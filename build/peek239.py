import io, os, re
ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
q = io.open(os.path.join(ROOT, 'build/queue32.py'), encoding='utf-8').read()
i = q.find('def main(')
print(q[i:i+5200])
print('=========== MERGE ===========')
d = io.open(os.path.join(ROOT, 'build/drain230.py'), encoding='utf-8').read()
j = d.find('def merge')
print(d[j:j+2600])
