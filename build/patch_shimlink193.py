"""PASS 193: a candidate that arrived as a PATH skipped the seamed-callee rule entirely.

Pass 190's `link_files_for()` was wired at five places, but the admission loop in link_closure() takes
candidates from TWO sources: the registry (tagged `('entry', e)` -> goes through the accessor) and the copy
set (`copied`, which yields PLAIN PATHS). The plain-path branch took `p126 = cand` and never asked whether
that unit was seamed, so it admitted the unit .c - and a seamed unit compiled from its own .c references the
wrapper that only its shim defines. Measured, unmasked, on 10258ce0 judged alone:

    construct_static_rect_clear_stub_b_10258cf0.obj : error LNK2019: unresolved external symbol
        _pnx_tail_10257880_10258cf0 referenced in function _construct_static_rect_clear_stub_b

and `build/why193.py` proved the accessor itself is right: for 10258cf0 it returns
['cow_10258cf0.c', 'construct_static_rect_clear_stub_b_10258cf0.h'] - the shim, which #includes the unit .c
and defines pnx_tail_. So the rule was correct and unreachable for half the candidates.

Fix: send the path branch through the same accessor, keyed by the entry the file name carries. Nothing else
changes; the copy loop below still puts the unit .c and .h in the tree, which the shim's #include needs.
"""
import os
import py_compile
import sys

TARGET = os.path.join('tools', 'judge_native.py')
BAK = TARGET + '.bak193'
B = """            else:
                p126 = cand if isinstance(cand, str) else None
"""
A = """            else:
                p126 = cand if isinstance(cand, str) else None
                # PASS 193: a candidate from the COPY set is a plain path, so it skipped the accessor above
                # entirely - and a seamed unit compiled from its own .c references the wrapper that only its
                # shim defines (LNK2019 _pnx_tail_10257880_10258cf0 in _construct_static_rect_clear_stub_b).
                # Send the path through the same rule, keyed by the entry its file name carries.
                if p126 and p126.endswith('.c'):
                    _me193 = re.search(r'_([0-9a-f]{8})\\.c$', os.path.basename(p126))
                    if _me193:
                        _alt193 = [q for q in link_files_for(_me193.group(1)) if q.endswith('.c')]
                        if _alt193:
                            p126 = _alt193[0]
"""
MARKERS = ['PASS 193: a candidate from the COPY set is a plain path', '_alt193 = [q for q in link_files_for(']


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def main():
    revert = '--revert' in sys.argv
    text = open(TARGET, encoding='utf-8', newline='').read()
    restored = open(BAK, encoding='utf-8', newline='').read() if os.path.exists(BAK) else text
    if revert:
        open(TARGET, 'w', encoding='utf-8', newline='').write(restored)
        print('reverted from %s' % BAK)
        return 0
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    block = _nl(text, B)
    n = text.count(block)
    if n != 1:
        print('anchor found %d time(s); nothing written' % n)
        return 1
    new = text.replace(block, _nl(text, A))
    for m in MARKERS:
        if m not in new:
            print('marker not written, restored: %s' % m[:60])
            return 1
    open(TARGET, 'w', encoding='utf-8', newline='').write(new)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        open(TARGET, 'w', encoding='utf-8', newline='').write(restored)
        print('py_compile failed, restored: %s' % exc)
        return 1
    open(BAK, 'w', encoding='utf-8', newline='').write(text)
    print('applied 1 hunk; py_compile ok')
    return 0


if __name__ == '__main__':
    sys.exit(main())
