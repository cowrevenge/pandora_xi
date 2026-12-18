import io, os
ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
q = io.open(os.path.join(ROOT, 'build/queue32.py'), encoding='utf-8').read()
i = q.find("queue_missing'")
while i != -1:
    print('--- occurrence at %d ---' % i)
    print(q[max(0, i-900):i+1500])
    i = q.find("queue_missing'", i + 1)
    if i > 0 and q.count("queue_missing'") > 3:
        break
