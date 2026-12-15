r"""PASS 201: the prover must link the callees that only the SHIM names.

Pass 189 hit this exact wall for the tail seam and solved it by recording the dependency in the registry
(`tail_seam`) so `callee_closure` could find it - the comment there says it plainly: "the unit no longer
NAMES the callee (the shim's wrapper does), and the prover's callee_closure scans the caller's text to
decide what to link". Pass 201 does the same for ordinary calls and records `call_seams` (a list, because a
unit can have several), so this patch teaches the judge's closure reader to ask for both.

It is our judge (tools/judge_native.py), not the hashed vendor one, so this moves no verdict key: it only
decides which .c files the prover is handed.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'judge_native.py')
BAK = TARGET + '.bak201'

HUNKS = [
    (r"""            _ts189 = (reg.get(e) or {}).get('tail_seam')
            if isinstance(_ts189, str) and _ts189 in reg and _ts189 not in seen:
                seen.add(_ts189); out.extend(link_files_for(_ts189)); nxt.append(_ts189)""",
     r"""            _ts189 = (reg.get(e) or {}).get('tail_seam')
            if isinstance(_ts189, str) and _ts189 in reg and _ts189 not in seen:
                seen.add(_ts189); out.extend(link_files_for(_ts189)); nxt.append(_ts189)
            # PASS 201: an ordinary call routed through the harness seam is also named only in the shim,
            # so the registry records it - and the prover has to be told to link it or the row is a
            # LNK2019 on a callee that is installed, native and gold.
            for _cs201 in ((reg.get(e) or {}).get('call_seams') or []):
                if isinstance(_cs201, str) and _cs201 in reg and _cs201 not in seen:
                    seen.add(_cs201); out.extend(link_files_for(_cs201)); nxt.append(_cs201)""",
     1),
]

MARKERS = ["for _cs201 in ((reg.get(e) or {}).get('call_seams') or []):"]


def _read():
    return open(TARGET, encoding='utf-8', newline='').read()


def _write(t):
    open(TARGET, 'w', encoding='utf-8', newline='').write(t)


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def main():
    argv = sys.argv[1:]
    text = _read()
    if '--revert' in argv:
        if not os.path.exists(BAK):
            shutil.copyfile(TARGET, BAK)
            print('no backup; snapshotted, run --revert again')
            return
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted')
        return
    if _nl(text, MARKERS[0]) in text:
        print('already applied')
        return
    blocks = []
    for before, after, count in HUNKS:
        b = _nl(text, before)
        n = text.count(b)
        if n != count:
            print('anchor found %d time(s), expected %d; nothing written:\n%s' % (n, count, before[:200]))
            sys.exit(1)
        blocks.append((b, _nl(text, after)))
    if not os.path.exists(BAK):
        shutil.copyfile(TARGET, BAK)
    for b, a in blocks:
        text = text.replace(b, a)
    for m in MARKERS:
        if _nl(text, m) not in text:
            print('marker not written, restored:', m)
            _write(open(BAK, encoding='utf-8', newline='').read())
            sys.exit(1)
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                     # noqa: BLE001
        print('py_compile failed, restored:', exc)
        _write(open(BAK, encoding='utf-8', newline='').read())
        sys.exit(1)
    print('applied %d hunk(s) to tools/judge_native.py (py_compile clean)' % len(blocks))


if __name__ == '__main__':
    main()
