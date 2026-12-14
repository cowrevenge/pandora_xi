"""PASS 130: fold the finding into notes/last_pass.json (class + next), nothing else."""
import json
import os
import subprocess

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = json.load(open(P, encoding='utf-8'))
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
d['class'] = ('pass 130 established that the 20-row rt_call_indirect class is a missing shim-hoisting path, not a '
              'missing name (a unit body that still makes a guest call is not native typed C, and the classifier is '
              'right); pass 129 disproved the pass-126 regression with the rule switch')
d['measured']['pass130'] = (
    'the tempting rename (xi_call_indirect in xi_native.h, the pass-121 pattern) was tested against the shipping '
    'classifier: every cow_/xi_ spelling of the indirect call still leaves a guest call in the body, while '
    'installed units are clean because their guest calls were hoisted into the judge shim. So the fix is to '
    'extend the hoisting path to rt_call_indirect(g, expr) sites, not to rename the helper. rt_cpuid (27 rows) '
    'is the same shape of problem.')
d['next'] = ('Implement shim hoisting for rt_call_indirect(g, <expr>) (20 rows) in the same place that hoists a '
             'cow_thiscall site, with the seven-arm control and installed-gold no-drift (a shim change touches '
             'every judged row). Then rt_cpuid (27, also an open judge-model question on the disassembly side), '
             '58 esp (needs the esp-as-a-value redesign), 34 indirect-bridge targets, 31 arity, 16 no-cow_fn, '
             '13 writes to [sp0]. Judge queue: 71 error + 35 nocompile unexplained, ~9,300 installed rows never '
             'judged.')
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=2)
print('last_pass updated for pass 130')
