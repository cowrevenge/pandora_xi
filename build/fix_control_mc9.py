# -*- coding: utf-8 -*-
import io

p = r'build\control_mcallee243.py'
s = io.open(p, encoding='utf-8', newline='').read()

old = """    def calls_machine(e):
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(p):
            return False
        return bool(mach_addr.search(open(p, encoding='utf-8', errors='replace').read()))"""
new = """    mach_name_re = re.compile(r'(?<![\\w.])(' + '|'.join(re.escape((reg[x] or {}).get('name'))
                                                  for x in sorted(mach) if (reg[x] or {}).get('name'))
                              + r')\\s*\\(')

    def calls_machine(e, off_text=None, on_text=None):
        \"\"\"Did the guard have anything to do with this row?

        Asking only the VENDOR text is the wrong question - build/why243.py showed two rows whose vendor text
        names no machine address but whose renders differ exactly at a call the OFF arm emits as
        `(YmTask_GetDepthScale_step_empty_b(), 0u)` and the ON arm keeps as a raw cast to 0x10072e00 (a
        machine row). So the proof lives in the RENDERED text: OFF calls a machine row's C name, or ON carries
        a raw-address cast to a machine entry.
        \"\"\"
        for t in (off_text, on_text):
            if not t:
                continue
            if mach_name_re.search(t):
                return True
            for m in re.finditer(r'\\(\\s*\\(uint32_t \\*\\(\\w*\\)\\)\\s*\\(uintptr_t\\)\\s*0x([0-9a-fA-F]{6,8})u?\\s*\\)', t):
                if ('000000' + m.group(2).lower())[-8:] in mach:
                    return True
        p = os.path.join(LIFTED, 'cow_%s.c' % e)
        return bool(mach_addr.search(open(p, encoding='utf-8', errors='replace').read())) if os.path.isfile(p) else False"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

old2 = """        cm = calls_machine(e)
        t_off, _w0 = render(off, e)
        t_on, _w1 = render(on, e)"""
new2 = """        t_off, _w0 = render(off, e)
        t_on, _w1 = render(on, e)
        cm = calls_machine(e, t_off, t_on)"""
assert s.count(old2) == 1, s.count(old2)
s = s.replace(old2, new2)
io.open(p, 'w', encoding='utf-8', newline='').write(s)
print('patched arm 2 to read the RENDERED text')
