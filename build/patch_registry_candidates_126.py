"""PASS 126 rule: the compile set is decided by the REGISTRY, not by what the tree happened to copy.

Measured. After pass 125b, grading those rows one at a time still leaves `error / link_error`, and the names are
informative: MathVector_ReturnThis, YmCameraManager_fn_1001e2f0, YmDB_SetCamera_P15YmCameraManager,
CTkMenuCtrlData_ReqWindowClose, CTkMenuMng_fn_10123ea0, MemBlock_CallEnabledEntries. Every one of them is an
INSTALLED native unit, present in notes/native_registry.json with its own .c and .h. They are unresolved because
link_closure() built its candidate map from `copied` - the files assemble() put in the tree - and a unit is only
copied when callee_closure() reaches it through the registry call graph or some file #includes its header. A unit
that is CALLED but never #included and never reached is therefore invisible to the very rule meant to rescue it:
the candidate set was pre-narrowed by the mechanism that had the bug. The registry is the authority on what is
installed, so ask it.

Admitting a file also has to bring it into the tree: the prover compiles the chunk with /I on the tree, so an
admitted unit's header must be there or its callers stop compiling. That copy is done in run(), next to the
decision, and printed.

PNX_CANDIDATES=copied restores the pass-125b behaviour (registry candidates off) so the control's attributable
arm is a real A/B and not an assertion.
"""
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')

MARKERS = [
    "registry candidates: %d",
    "_cand = {} if _off126 else {}",
    "for _e126, _x126 in (reg or {}).items()",
    "link_closure: copied %d admitted source(s) into the tree",
]

HUNKS = [
    # --- candidates come from the registry (with the copied set folded in), and an env switch restores the
    #     pre-pass behaviour for the control
    ("""    call = re.compile(r'(?<![\\w.])([A-Za-z_]\\w*)\\s*\\(')
    by_name = {}
    for p in copied:
        m = re.search(r'_([0-9a-f]{8})\\.c$', os.path.basename(p))
        if not m:
            continue
        nm = (reg.get(m.group(1)) or {}).get('name')
        if nm:
            by_name.setdefault(nm, p)
""",
     r"""    call = re.compile(r'(?<![\w.])([A-Za-z_]\w*)\s*\(')
    # Candidates are every unit the REGISTRY says is installed, plus (redundantly) whatever the tree copied.
    # Restricting this to `copied` was pass 125b's mistake and it is the same shape as every other bug this
    # session has found: the set was narrowed by the very mechanism that was failing, so a unit called but never
    # #included could never be rescued by the rule that was supposed to notice it. PNX_CANDIDATES=copied puts
    # the old behaviour back for the control arm.
    _off126 = (os.environ.get('PNX_CANDIDATES') or '').strip().lower() == 'copied'
    by_name = {}
    _cand = {} if _off126 else {}
    for p in copied:
        m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(p))
        if m:
            _cand[m.group(1)] = p
    for _e126, _x126 in (reg or {}).items():
        if _e126 in _cand:
            continue
        _nm126 = (_x126 or {}).get('name')
        if not _nm126:
            continue
        _cand[_e126] = None           # marker: resolve through native_files_for when it is admitted
    _registry_candidates126 = dict(_cand)
    for _e126, _p126 in _cand.items():
        _nm126 = (reg.get(_e126) or {}).get('name')
        if not _nm126:
            continue
        if _p126 is None:
            _hits = [q for q in native_files_for(_e126) if q.endswith('.c')]
            if not _hits:
                continue
            _p126 = _hits[0]
        by_name.setdefault(_nm126, _p126)
    print('  link_closure: registry candidates: %d%s'
          % (len(by_name), ' (copied-only, control)' if _off126 else ''))
"""),

    # --- admit it AND make sure the tree can see it
    ("""    if added:
        print('  link_closure: +%d copied unit(s) the call graph needs and the compile list lacked'
              % len(added))
    return (base + added)[:cap]
""",
     """    if added:
        print('  link_closure: +%d unit(s) the call graph needs and the compile list lacked' % len(added))
        # an admitted unit has to be IN the tree too: the prover compiles the chunk with the tree on the
        # include path, so pulling in a definition without its header would trade LNK2019 for C4013/C2065
        _copied_now = 0
        for p in added:
            m = re.search(r'_([0-9a-f]{8})\\.c$', os.path.basename(p))
            for q in (native_files_for(m.group(1)) if m else [p]):
                if os.path.basename(q) not in os.listdir(TREE):
                    try:
                        shutil.copy(q, TREE)
                        _copied_now += 1
                    except OSError:
                        pass
        if _copied_now:
            print('  link_closure: copied %d admitted source(s) into the tree' % _copied_now)
    return (base + added)[:cap]
"""),
]


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        bak = TARGET + '.bak126'
        if os.path.exists(bak):
            _write(TARGET, open(bak, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak126')
            return 0
        print('no .bak126; use patch_linkclosure_125b.py --revert to go back further')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after) in enumerate(HUNKS):
        c = text.count(before)
        if c != 1:
            print('FAIL hunk %d: expected 1 match, found %d' % (i, c))
            print('   before: %r' % before[:110])
            return 1
        text = text.replace(before, after, 1)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    bad = [ch for ch in text if ord(ch) < 9 or (13 < ord(ch) < 32)]
    if bad:
        print('FAIL: control characters: %r' % bad[:4])
        return 1
    open(TARGET + '.bak126', 'w', encoding='utf-8', newline='\n').write(text)
    _write(TARGET, text, nl)
    print('applied %d hunk(s) to tools/judge_native.py' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
