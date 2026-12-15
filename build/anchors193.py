"""Check that the seamed-callee shim patches can still anchor after pass 191 rewrote judge_x86."""
import io

t = io.open('tools/judge_native.py', encoding='utf-8', newline='').read()
CRLF = '\r\n' in t


def n(block):
    if CRLF:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


ANCHORS = [
    "    return _NATIVE_INDEX.get(entry, [])\n\n\nLAST_COPIED = []",
    "            for p in native_files_for(e):\n                if not p.endswith('.c'):\n                    continue",
    "                        out.extend(native_files_for(ce))",
    "                out.extend(native_files_for(_ts189))",
    "                _hits = [q for q in native_files_for(cand[1]) if q.endswith('.c')]",
    "    shim = os.path.join(JUDGE_SRC, 'cow_%s.c' % entry)\n    if not os.path.exists(shim):\n        return files                       # nothing better to compile; keep what we have\n    return [shim]",
]
for i, a in enumerate(ANCHORS, 1):
    print('%d: %d  %r' % (i, t.count(n(a)), a.split('\n')[0][:60]))
print()
print('link_files_for already present:', 'def link_files_for(entry):' in t)
print('my pass-191 marker present:', 'PASS 191: the x64 lane has used link_closure()' in t)
print('file uses CRLF:', CRLF)
