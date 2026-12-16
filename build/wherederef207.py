"""PASS 207: where exactly is deref(), and at what indentation? (my first insertion guessed wrong)"""
import io

t = io.open('tools/nativeize.py', encoding='utf-8', newline='').read()
lines = t.split('\n')
needle = "def deref(expr, want_write=False, op='rd32'):"
idx = [i for i, l in enumerate(lines) if needle in l]
print('matches at lines:', [i + 1 for i in idx])
for i in idx:
    print('\nline %d indent=%d  %r' % (i + 1, len(lines[i]) - len(lines[i].lstrip()), lines[i][:90]))
    for j in range(max(0, i - 6), i):
        print('   prev %d indent=%d %r' % (j + 1, len(lines[j]) - len(lines[j].lstrip()), lines[j][:90]))
    for j in range(i + 1, min(len(lines), i + 4)):
        print('   next %d indent=%d %r' % (j + 1, len(lines[j]) - len(lines[j].lstrip()), lines[j][:90]))
