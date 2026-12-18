import io, os
ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
q = io.open(os.path.join(ROOT, 'build/queue32.py'), encoding='utf-8').read()
i = q.find("v.get(e) or {'tier': 'error', 'why': 'queue_missing'}")
if i < 0:
    i = q.find("'why': 'queue_missing'")
print(q[max(0, i-1200):i+2400])
