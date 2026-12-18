import io, os
ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
q = io.open(os.path.join(ROOT, 'build/queue32.py'), encoding='utf-8').read()
i = q.find('def main(')
print(q[i+3000:i+9000])
