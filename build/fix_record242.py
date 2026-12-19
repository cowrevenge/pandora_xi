# -*- coding: utf-8 -*-
import io

p = r'build\record_242.py'
s = io.open(p, encoding='utf-8').read()
old = """    'machine_rows': len(mach),
    'machine_tiers': dict(mach_tiers),
})"""
new = """    'machine_rows': len(mach),
    'machine_tiers': dict(mach_tiers),
    # the pass-203 rule's price, read off the files that record it rather than from my memory of the run
    'frozen_at_head_242': len(lines(os.path.join(HERE_, 'freeclose242_plan.json')) and
                            (load_json_retry(os.path.join(HERE_, 'freeclose242_plan.json'),
                                             {'withheld': []}).get('withheld') or [])),
    'tree_green_242': _green_242(),
    'out_reg_units_242': (load_json_retry(os.path.join(HERE_, 'regword_effect242.json'),
                                          {'regword_units': 0}) or {}).get('regword_units'),
})"""
assert s.count(old) == 1, s.count(old)
s = s.replace(old, new)

helper = '''

def _green_242():
    """Did the compiler say 0 failures at both widths? Read it off build/fixloop242.log."""
    try:
        txt = open(os.path.join(HERE_, 'fixloop242.log'), encoding='utf-8', errors='replace').read()
    except OSError:
        return None
    return ('GREEN at round' in txt) and ('fail 0' in txt)


HERE_ = os.path.join(ROOT, 'build')
'''
s = s.replace("\nP = os.path.join(ROOT, 'notes', 'last_pass.json')", helper + "\nP = os.path.join(ROOT, 'notes', 'last_pass.json')")
s = s.replace("print('last_pass.json names pass 242')",
              "print('  frozen at HEAD %s ; tree green %s ; units reading (*out_reg) %s'\n"
              "      % (d['board']['frozen_at_head_242'], d['board']['tree_green_242'],\n"
              "         d['board']['out_reg_units_242']))\n"
              "print('last_pass.json names pass 242')")
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched record_242')
