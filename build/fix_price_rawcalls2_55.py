import io
import py_compile

p = 'build/price_rawcalls_55.py'
t = io.open(p, encoding='utf-8').read()
before = """RAW = re.compile(r'\\)\\s*\\(uintptr_t\\)\\s*\\(\\s*(0x[0-9a-fA-F]{6,8})u?\\s*\\)\\s*\\)\\s*\\(')
ANY_PTRCAST = re.compile(r'\\(uintptr_t\\)')"""
after = """ANY_PTRCAST = re.compile(r'\\(uintptr_t\\)')


def raw_targets(body):
    '''Every `... (uintptr_t) (0xX) ... (` call target in the text - a call made through a compile-time
    address instead of a real function name. Written as a scan, not one regex: the first version of this
    instrument demanded the target be parenthesised, the emitted form does not always parenthesise it,
    and it reported ZERO raw calls in a tree that has them (the control arm is what said so).'''
    out = []
    for m in ANY_PTRCAST.finditer(body):
        j = m.end()
        while j < len(body) and body[j] in ' \\t':
            j += 1
        if j < len(body) and body[j] == '(':
            j += 1
        while j < len(body) and body[j] in ' \\t':
            j += 1
        if body[j:j + 2] != '0x':
            continue
        k = j + 2
        while k < len(body) and body[k] in '0123456789abcdefABCDEF':
            k += 1
        if not (6 <= k - j - 2 <= 8):
            continue
        # and it must actually be CALLED: after the address and any closers comes a '('
        rest = body[k:k + 12]
        if not re.match(r'^u?[\\s)]*\\(', rest):
            continue
        out.append(body[j:k])
    return out"""
assert t.count(before) == 1
t = t.replace(before, after)
b2 = """        hits = RAW.findall(body)"""
a2 = """        hits = raw_targets(body)"""
assert t.count(b2) == 1
t = t.replace(b2, a2)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('scan rewritten structurally, compiles')
