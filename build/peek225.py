import io
t = io.open('tools/nativeize.py', encoding='utf-8', newline='').read()
a = "p = _header_index().get(header_name or '')"
b = "p = _header_index().get(callee.get('header') or '')"
print('A', t.count(a))
print('B', t.count(b))
print('all _header_index() uses', t.count('_header_index()'))
i = t.index('def callee_params(header_name, fname):')
print(repr(t[i:i+520]))
for k in ('STUB_CRT224', 'def invalidate', '_header_path_225', 'PNX_HEADER_HEAL'):
    print(k, t.count(k))
