import os
p = r'D:\Projects\Working\cowrevenge\pandora_xi\README.md'
d = open(p, 'rb').read()
print('size', len(d))
print('has BOM', d[:4])
print('LF', d.count(b'\n'), 'CRLF', d.count(b'\r\n'), 'CR', d.count(b'\r'))
try:
    t = d.decode('utf-8')
    print('decodes utf-8 ok')
except UnicodeDecodeError as exc:
    print('utf-8 FAIL', exc)
    t = d.decode('utf-16')
    print('utf-16 ok, first 200:', t[:200].replace('\n', '\\n'))
