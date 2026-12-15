"""Pass 185 Phase 1: judge each unit on its OWN body via reference stubs.

Today tools/judge_native.py links the REAL native body of every callee, so one bad callee fails all its callers
(calls-by-name pass 0.5%, raw-address 0%, and only 8 gold of 706 callers whose callees were all gold). In the
JUDGE BUILD ONLY, each call the unit under test makes to another native unit is answered by a stub with the
callee's own C signature whose body calls the vendor's PROVEN version through the vendor's own call helpers
(tools/judge_stubs.py). Then a failing callee cannot fail its callers and the queue can drain in any order.

Three edits, all behind PNX_REF_STUBS (default on; =0 restores linking real bodies word for word):
  1. import the stub generator and add the paste/bind helpers;
  2. assemble(): write a TRANSFORMED COPY of the shim into the tree - stubs after the includes, before cow_fn,
     plus one line binding the guest - and stop copying the .c of any callee a stub now covers;
  3. link_closure(): never compile a covered callee's body, so the stub is the only definition (otherwise LNK2005).

src/native and the x64 DLL are untouched: the transformation is applied to this file's copy of the shim, which is a
judge artefact. Stubs are never written into the product.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak185'

H1_BEFORE = """VENDOR_WORKING = os.environ.get(
    'COW_VENDOR_WORKING', r'D:\\Projects\\ffxi_disassembly\\Cow_kuluu_xi_anything')"""

H1_AFTER = """VENDOR_WORKING = os.environ.get(
    'COW_VENDOR_WORKING', r'D:\\Projects\\ffxi_disassembly\\Cow_kuluu_xi_anything')

# PHASE 1: reference stubs. In the JUDGE BUILD ONLY, every call the unit under test makes to another native unit is
# answered by a stub that runs the vendor's PROVEN version through the vendor's own call helpers, so a failing
# callee can no longer fail its callers and the judge queue can run in any order. The stubs live in THIS file's
# copy of the shim: src/native and the x64 DLL never see them. PNX_REF_STUBS=0 restores linking the real bodies.
if HERE not in sys.path:
    sys.path.insert(0, HERE)
import judge_stubs as STUBS                                        # noqa: E402
REF_STUBS = (os.environ.get('PNX_REF_STUBS', '1').strip().lower()
             not in ('0', 'off', 'no', 'false'))
LAST_STUBBED = set()


def _ref_stub_block(entry, caller_text):
    \"\"\"Stubs for the callees this unit calls by name, the entries covered, and why the rest are not.\"\"\"
    texts, covered, refused = [], set(), {}
    for ce in STUBS.caller_callees(caller_text, exclude=entry):
        t, reason = STUBS.stub_for(ce)
        if t:
            texts.append(t)
            covered.add(ce)
        else:
            refused[ce] = reason
    if not texts:
        return '', covered, refused
    head = ('\\n/* ===== judge-only REFERENCE STUBS (tools/judge_stubs.py) =====\\n'
            '   The unit under test never runs another native unit\\'s body: each call it makes is answered by a'
            ' stub\\n   carrying the callee\\'s own C signature whose body calls the vendor\\'s proven version'
            ' through the\\n   vendor\\'s own call helpers. Judge build only - never in src/native, never in the'
            ' x64 DLL. */\\n'
            'Guest *pnx_ref_guest;\\n')
    return head + '\\n\\n'.join(texts) + '\\n/* ===== end reference stubs ===== */\\n', covered, refused


def _paste_stubs(shim_txt, entry, stub_src):
    \"\"\"Stubs after the shim's includes but before cow_fn_<entry>, plus the one line that binds the guest.\"\"\"
    m = re.search(r'^[A-Za-z_][\\w\\s\\*]*\\bcow_fn_%s\\s*\\(' % entry, shim_txt, re.M)
    if not m:
        return None                              # nothing to bind to: leave the shim exactly as the station wrote it
    out = shim_txt[:m.start()] + stub_src + shim_txt[m.start():]
    m2 = (re.search(r'^[A-Za-z_][\\w\\s\\*]*\\bcow_fn_%s\\s*\\([^)]*\\)\\s*\\{' % entry, out, re.M)
          or re.search(r'^[A-Za-z_][\\w\\s\\*]*\\bcow_fn_%s\\s*\\([^)]*\\)\\s*\\n\\s*\\{' % entry, out, re.M))
    if not m2:
        return None
    return (out[:m2.end()]
            + '\\n    pnx_ref_guest = g;   /* reference stubs run the vendor version in THIS guest */'
            + out[m2.end():])"""

H2_BEFORE = """        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.exists(shim):
            continue
        shutil.copy(shim, os.path.join(TREE, 'cow_%s.c' % e))"""

H2_AFTER = """        shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % e)
        if not os.path.exists(shim):
            continue
        shim_txt = open(shim, encoding='utf-8', errors='replace').read()
        if REF_STUBS:
            caller_txt = ''
            for _up in native_files_for(e):
                if _up.endswith('.c'):
                    caller_txt += open(_up, encoding='utf-8', errors='replace').read()
            stub_src, covered, refused = _ref_stub_block(e, caller_txt)
            if stub_src:
                bound = _paste_stubs(shim_txt, e, stub_src)
                if bound is None:
                    # no cow_fn to bind g to means the stub could not see a guest: use the real body instead of
                    # emitting a stub that would read an uninitialised pointer
                    covered = set()
                else:
                    shim_txt = bound
                    LAST_STUBBED |= covered
            elif refused:
                print('  stubs %s: %d callee(s) kept their real body (%s)'
                      % (e, len(refused), list(refused.values())[0][:60]))
        with open(os.path.join(TREE, 'cow_%s.c' % e), 'w', encoding='utf-8') as _fh:
            _fh.write(shim_txt)"""

H3_BEFORE = """    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in seen:
                seen.add(p)
                base.append(p)"""

H3_AFTER = """    for e in entries:
        for p in callee_closure(e):
            if p.endswith('.c') and p not in seen:
                # a callee covered by a reference stub must NOT be compiled here: the stub in the shim already
                # defines that name, and two definitions of it is LNK2005 - which books a good verdict as bad
                _me = re.search(r'_([0-9a-f]{8})\\.c$', os.path.basename(p))
                if REF_STUBS and _me and _me.group(1) in LAST_STUBBED:
                    seen.add(p)
                    continue
                seen.add(p)
                base.append(p)"""

H4_BEFORE = """    for _e126, _x126 in ({} if _off126 else (reg or {})).items():
        if _e126 in _cand:
            continue"""

H4_AFTER = """    for _e126, _x126 in ({} if _off126 else (reg or {})).items():
        if _e126 in _cand:
            continue
        if REF_STUBS and _e126 in LAST_STUBBED:
            continue        # covered by a stub: admitting its body would collide with it"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1),
         (H3_BEFORE, H3_AFTER, 1), (H4_BEFORE, H4_AFTER, 1)]
MARKERS = [
    "import judge_stubs as STUBS",
    "def _ref_stub_block(entry, caller_text):",
    "pnx_ref_guest = g;   /* reference stubs run the vendor version in THIS guest */",
    "if REF_STUBS and _me and _me.group(1) in LAST_STUBBED:",
    "if REF_STUBS and _e126 in LAST_STUBBED:",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _apply(text, before, after, count):
    b, a = _nl(text, before), _nl(text, after)
    n = text.count(b)
    if n != count:
        raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, count, before[:200]))
    return text.replace(b, a, 1)


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for m in MARKERS:
            if _nl(text, m) not in text:
                raise SystemExit('revert: not present %s' % m[:60])
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted')
        return 0
    assert 'import sys' in text, 'the module does not import sys'
    assert 'import re' in text, 'the module does not import re'
    for m in MARKERS:
        if _nl(text, m) in text:
            raise SystemExit('already applied %s' % m[:60])
    for (b, a, c) in HUNKS:
        _apply(text, b, a, c)                 # prove every anchor before touching the file
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for (b, a, c) in HUNKS:
        text = _apply(text, b, a, c)
    for m in MARKERS:
        if _nl(text, m) not in text:
            raise SystemExit('marker not written %s' % m[:60])
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
