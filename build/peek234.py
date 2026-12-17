import os
R = r'D:\Projects\Working\cowrevenge\pandora_xi'
q = open(os.path.join(R, 'build', 'queue32.py'), encoding='utf-8').read()
d = open(os.path.join(R, 'build', 'drain230.py'), encoding='utf-8').read()
i = q.index("if mode.endswith('.json')")
print('--- queue32 json branch ---')
print(q[i:i + 620])
j = d.index('def launch')
print('--- drain230 launch ---')
print(d[j:j + 1500])
k = d.index('def _remaining')
print('--- drain230 _remaining ---')
print(d[k:k + 900])
