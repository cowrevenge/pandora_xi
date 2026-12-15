"""Fix the pass-173 patch script: the two tests must be ONE statement pattern.

The first draft asked `= name(` and, separately, `TYPE var =` anywhere in the adapter, so in
    const uint32_t hwnd = cow_ime_owner_hwnd(owner_addr);
    const uint32_t eax  = cow_ime_query_composition(hwnd, scratch, owner_addr);
BOTH definitions passed (the second test is a global truth). The claim I actually want is narrower and it is a
single statement: the variable the return names was assigned FROM this call.
"""
import io

P = 'build/patch_handentry173.py'
s = io.open(P, encoding='utf-8').read()

old = """                _entry173 = [d for d in called
                             if re.search(r'=\\s*%s\\s*\\(' % re.escape(d.group(2)), adapter)
                             and re.search(r'\\b(?:const\\s+|volatile\\s+)?(?:uint32_t|CowU32|unsigned\\s+int'
                                           r'|unsigned|size_t|int|long|bool|_Bool)\\s+%s\\s*=' % re.escape(_var173),
                                           adapter)]"""
new = """                _entry173 = [d for d in called
                             if re.search(r'\\b(?:const\\s+|volatile\\s+)?'
                                          r'(?:uint32_t|CowU32|unsigned\\s+int|unsigned|size_t|int|long'
                                          r'|bool|_Bool)\\s+%s\\s*=\\s*%s\\s*\\('
                                          % (re.escape(_var173), re.escape(d.group(2))), adapter)]"""
if old not in s:
    # tolerate the already-fixed file
    assert '_entry173 = [d for d in called' in s
    print('entry filter already in the combined form')
else:
    s = s.replace(old, new, 1)
    print('entry filter rewritten as one statement pattern')

old2 = '    # one called definition assigned it; anything looser keeps the refusal below, with its existing'
new2 = ('    # one called definition assigned THAT variable in the SAME statement (the two tests must be one\n'
        '    # pattern: asked separately, every definition passes the global `TYPE var =` test). Anything looser\n'
        '    # keeps the refusal below, with its existing')
if old2 in s:
    s = s.replace(old2, new2, 1)
    print('docstring updated')

io.open(P, 'w', encoding='utf-8', newline='').write(s)
print('patch script ready')
