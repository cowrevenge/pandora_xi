"""PASS 129: record notes/last_pass.json for passes 128-129 (class line, deltas, findings, next)."""
import glob
import json
import os
import re
import subprocess
import sys
import time
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as B                                                # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
doc = json.load(open(P, encoding='utf-8')) if os.path.exists(P) else {}
v = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
rows = v.get('rows', v)
tiers = Counter((r or {}).get('tier') for r in rows.values())
gold = [e for e, r in rows.items() if isinstance(r, dict) and r.get('tier') == 'gold' and r.get('verified')]
clean = 0
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    if not B.classify(open(p, encoding='utf-8', errors='replace').read()):
        clean += 1
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()

doc.update({
    'class': ('pass 128 priced two classes from a fresh panel and shipped neither (register-named callee '
              'parameters are a name game; the 61-row guest-plumbing class is rt_call_indirect x48 + rt_cpuid x27 '
              'and needs a semantic crossing each); pass 129 disproved a suspected regression in the pass-126 '
              'rule with its own switch (+2 native free ships)'),
    'native_delta': 2,
    'gold_delta': 6,
    'x64_before': 0,
    'x64_after': 0,
    'rows_asked': 318 + 143,
    'units_released': 17,
    'withdrawn': 4,
    'measured': {
        'pass128': ('57-row machine-registers class splits 10 argN / 6 register-shaped / 5 arbitrary Ghidra names '
                    '- no single rule, and binding eax0 or edx_after_call by name would be a guess; 61-row '
                    'guest-plumbing class is dominated by rt_call_indirect (48 mentions) and rt_cpuid (27), both '
                    'semantic crossings, recorded not rushed.'),
        'pass129': ('four gold rows lost verified right after the judge queue ran, and the suspect was my own '
                    'pass-126 registry widening (extra objects in the chunk could hide the poisoned shim). '
                    'Re-graded each row twice with PNX_CANDIDATES=copied and clearing the cached chunk: gold, '
                    'verified=True, identical blocks/clean BOTH ways, and lc+0 - the rule was never in the path. '
                    'The real cause was the prover race recorded in pass 127 (queue and single-row batch sharing '
                    'build/lift_pnx under the pnx tag). Trusted 4,857 -> 4,861, board judged gold 4,848 -> 4,852.'),
        'queue': ('12,152 rows judged this window (from 12,009); store %s.' % dict(tiers.most_common(6))),
    },
    'findings': ('The two most valuable outcomes of the window were both negative results that saved future work. '
                 'Pricing a class before writing a rule stopped a guess: the machine-registers family looks like '
                 'one sentence and is three unrelated questions, and the tempting fix (bind a parameter named '
                 'eax0 to eax) has no evidence behind it for old_ebx, target_byte or r. And when four certified '
                 'gold rows wobbled, the switch the control had already forced me to build in pass 126 answered '
                 'the question in one run instead of a refactor: the rule was innocent and the cause was the '
                 'prover race I had documented two passes earlier. Serialise anything that touches the chunk '
                 'directory; suspect your own harness last and prove it with the switch.'),
    'choices': ('Left both 128 classes unshipped with their measurements in the worklog rather than ship a '
                'name-matching rule for ~6 units. Did not treat uncertified gold as lost - the board counts only '
                'verified rows, so re-grading serially was the fix and no number was hand-restored. Kept native '
                'and judged gold as two separate numbers on the board.'),
    'next': ('The two named crossings are the next real native levers: rt_call_indirect (20 rows in one shape; '
             'vendor runtime.c defines it as void rt_call_indirect(Guest*, uint32_t target)) and rt_cpuid (27) - '
             'each needs a native spelling the classifier tolerates plus a control. Then 58 esp (needs the '
             'esp-as-a-value redesign, priced in pass 122), 34 indirect-bridge targets, 31 arity, 16 no-cow_fn, '
             '13 writes to [sp0]. Judge queue: 71 error + 35 nocompile rows still unexplained; ~9,300 installed '
             'rows never judged.'),
    'board': {'native': clean, 'universe': 21505, 'native_pct': 96.5,
              'judged_gold': len(set(gold)), 'dll': 'LINKED (21,965 objects)', 'x64_errors': 0,
              'ptrw_warnings': 0, 'x86_errors': 0, 'units_on_disk': 20925},
    'recorded_at': time.strftime('%Y-%m-%d %H:%M JST'),
    'recorded_at_commit': sha,
})
json.dump(doc, open(P, 'w', encoding='utf-8'), indent=2)
print('last_pass written: native %d, judged_gold %d, tiers %s'
      % (clean, len(set(gold)), dict(tiers.most_common(5))))
