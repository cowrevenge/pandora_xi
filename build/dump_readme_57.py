import io
t = io.open(r'D:\Projects\Working\cowrevenge\pandora_xi\README.md', encoding='utf-8').read().split('\n')
print('total lines', len(t))
for i, x in enumerate(t, 1):
    if x.strip():
        print('%4d| %s' % (i, x[:120]))
