"""Pass 191: make the 32-bit lane link like the x64 lane already does.

EVIDENCE (build/which191.py, judge_x86 on one row at a time, unmasked compiler output):

   10004060  closure: 64 file(s)
      recv_0x00E_char_npc_update_1009b550.obj : error LNK2019: unresolved external
      symbol _SetPctypeEquip referenced in function _recv_0x00E_char_npc_update
      ... _XiEvent_CodeEntityRenderFlagsMulti_shared_step, _ZoneSetUp_do_npc_table_set_name_display_mode
   100013c0  closure: 24 file(s)
      fn_10312f57_10312f57.obj : error LNK2019: unresolved external symbol _free_unlock_1031d077

Every one of those names is an INSTALLED native unit (checked against notes/native_registry.json), so
this is not the dependency lane and not a station rule: the prover was simply never told to compile the
callee. The x86 path builds COW_LIFT_EXTRA_SRCS straight from callee_closure(), whose budget stops at 24
files / depth 3 and RETURNS EARLY once the cap is reached - so a row four calls deep into the menu system
loses the fifth. The x64 path has used link_closure() for the same job since the queue produced 12,446
verdicts with it: that function admits a source when it sees a REFERENCE to it, follows #include, and
reads references from the entries' own units AND their shims (which is what a row whose tail call now goes
through the seam's wrapper needs, because after pass 189 the shim is the only file that names the callee).

So this is not a guess and not a budget tweak: it points the x86 lane at the instrument the other lane
already proves works. It does not change what the judge compares and weakens no check - it only adds .c
files to a link. Measured by (build/link191.py): the 32 error rows must produce verdicts, and not one of
the 52 committed gold rows may move (that driver restores the store if any does).

Spliced by two single-line anchors with fingerprints asserted on the lines between them, because this
file's CRLF plus a regex literal with backslashes is where exact multi-line anchors keep dying.
"""
import os
import py_compile
import sys

TARGET = 'tools/judge_native.py'
BAK = TARGET + '.bak191c'
START = "    _extras, _seen = [], set()"
END = "    os.environ['COW_LIFT_EXTRA_SRCS'] = ','.join("
FINGERPRINTS = ['for e in entries:', 'for p in callee_closure(e):', 'REF_STUBS',
                'LAST_STUBBED', '>= 300']
MARKER = 'PASS 191: the x64 lane has used link_closure()'

NEW = [
    "    _extras, _seen = [], set()",
    "    # PASS 191: the x64 lane has used link_closure() for this since the queue produced 12,446",
    "    # verdicts with it; this lane was hand-rolling the source set from callee_closure(), whose",
    "    # 24-file/depth-3 budget returns early once the cap is reached, so a row a few calls deep into",
    "    # the menu system lost a callee and was filed link_error - an answer about OUR link being",
    "    # booked as a verdict about the UNIT. Same instrument as run() now, so the only difference",
    "    # between the two harnesses is the target again.",
    "    for p in link_closure(entries, LAST_COPIED) or []:",
    "        if not p.endswith('.c') or p in _seen:",
    "            continue",
    "        _seen.add(p)",
    "        # A callee covered by a reference stub must not be compiled here or the exe gets two",
    "        # definitions of it (the LNK2005 this filter exists for).",
    "        _me185 = re.search(r'_([0-9a-f]{8})' + chr(92) + chr(92) + '.c$', os.path.basename(p))",
    "        if REF_STUBS and _me185 and _me185.group(1) in LAST_STUBBED:",
    "            continue",
    "        _extras.append(p)",
    "",
]


def _eol(text):
    return '\r\n' if '\r\n' in text else '\n'


def main():
    revert = '--revert' in sys.argv
    text = open(TARGET, encoding='utf-8', newline='').read()
    restored = open(BAK, encoding='utf-8', newline='').read() if os.path.exists(BAK) else text
    if revert:
        with open(TARGET, 'w', encoding='utf-8', newline='') as f:
            f.write(restored)
        print('reverted from %s' % BAK)
        return 0
    if MARKER in text:
        print('already applied')
        return 0
    eol = _eol(text)
    lines = text.split(eol)
    idx = [i for i, l in enumerate(lines) if l == START]
    if len(idx) != 1:
        print('start anchor found %d time(s); nothing written' % len(idx))
        return 1
    i = idx[0]
    j = next((k for k in range(i, min(i + 40, len(lines)))
              if lines[k] == END), None)
    if j is None:
        print('end anchor not found within 40 lines; nothing written')
        return 1
    between = eol.join(lines[i:j])
    for f in FINGERPRINTS:
        if f not in between:
            print('fingerprint missing: %r; nothing written' % f)
            return 1
    out = lines[:i] + NEW + lines[j:]
    new = eol.join(out)
    if MARKER not in new or 'link_closure(entries, LAST_COPIED)' not in new:
        print('marker not written, restored')
        return 1
    with open(TARGET, 'w', encoding='utf-8', newline='') as f:
        f.write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        with open(TARGET, 'w', encoding='utf-8', newline='') as f:
            f.write(restored)
        print('py_compile failed, restored: %s' % exc)
        return 1
    with open(BAK, 'w', encoding='utf-8', newline='') as f:
        f.write(text)
    print('applied: replaced lines %d-%d with %d lines; py_compile ok' % (i + 1, j + 1, len(NEW)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
