import os
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = open(os.path.join(ROOT, 'tools', 'nativeize.py'), 'rb').read()
print('CRLF' if b'\r\n' in d else 'LF')
print("lf count", d.count(b"    'fputc',\n"))
print("crlf count", d.count(b"    'fputc',\r\n"))
