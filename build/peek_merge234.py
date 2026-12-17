import os
R = r'D:\Projects\Working\cowrevenge\pandora_xi'
d = open(os.path.join(R, 'build', 'drain230.py'), encoding='utf-8').read()
i = d.index('def merge')
print(d[i:i + 3000])
