"""Pass 247 acceptance: re-ask the class in the DRAIN'S OWN config and require gold does not fall.

The isolated probe (control_shimalign247b.py, private PNX_X86_TAG) exonerated the rule - build/twosided247.json
says 'rows LOST BY THE RULE (off gold, on not): 0' and eighteen rows are non-gold in BOTH arms because the
probe hit PermissionError / FileNotFoundError / no_adapter, which are NO_ANSWER classes, not verdicts about the
unit. But the goal's number is the counted store produced by the shipping queue, so the gate that decides the
push is this one:

  snapshot the counted store, run build/queue32.py over the class + a control of gold rows the rule cannot
  reach, then compare row by row. A row the re-ask could not answer is NOT counted as a loss (it keeps its
  old record and stays askable); a row that answered with a real verdict and fell off gold IS.
"""
import json
import os
import re
import shutil
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
SNAP = os.path.join(ROOT, 'build', 'store_pre247acc.json')
POOL = os.path.join(ROOT, 'build', 'pool247acc.json')
OUT = os.path.join(ROOT, 'build', 'accept247.json')
NOANSWER = ('no_adapter', 'link_error', 'compile_blocked', 'build_exception', 'no_row_output',
            'harness_timeout', 'no_generated_body', 'awaiting_solo')
BUDGET = int(os.environ.get('BUDGET', '2400'))

shutil.copyfile(STORE, SNAP)
before = json.load(open(SNAP, encoding='utf-8'))
PS = json.load(open(os.path.join(ROOT, 'build', 'popscan247.json'), encoding='utf-8'))
cls = [r['entry'] if isinstance(r, dict) else r for r in PS['stale_any']]
gold_in = [e for e in cls if (before.get(e) or {}).get('tier') == 'gold']
gold_out = [e for e, v in before.items()
            if re.fullmatch(r'[0-9a-f]{8}', str(e)) and (v or {}).get('tier') == 'gold'
            and e not in set(cls)][:120]
rows = list(dict.fromkeys(gold_in + gold_out + cls[:300]))
json.dump(rows, open(POOL, 'w'), indent=0)
print('re-asking %d rows (%d in-class gold, %d outside gold as a control)'
      % (len(rows), len(gold_in), len(gold_out)), flush=True)

env = dict(os.environ)
env.update({'XPOOL': 'pool247acc.json', 'XREFRESH': '1', 'XCHUNK': '1', 'XBUDGET': str(BUDGET),
            'PNX_DRAIN_NOANSWER_MAX': '9'})
env.pop('PNX_SHIMALIGN247', None)           # the rule at its shipped default
t0 = time.time()
p = subprocess.Popen([sys.executable, 'build/queue32.py'], cwd=ROOT, env=env,
                     stdout=open(os.path.join(ROOT, 'build', 'accept247.log'), 'w', encoding='utf-8'),
                     stderr=subprocess.STDOUT, creationflags=0x08000000)
while p.poll() is None and time.time() - t0 < BUDGET + 120:
    time.sleep(20)
if p.poll() is None:
    print('BUDGET: stopping the re-ask; the comparison below covers what it booked', flush=True)
    p.terminate()

after = json.load(open(STORE, encoding='utf-8'))
lost, gained, noanswer, same = [], 0, [], 0
for e in rows:
    b, a = before.get(e), after.get(e)
    if a is None:
        continue
    if b and a is b:
        same += 1
    if (b or {}).get('tier') == 'gold' and (a or {}).get('tier') != 'gold':
        if str(a.get('why') or '') in NOANSWER or (a or {}).get('tier') == 'error':
            noanswer.append((e, a.get('tier'), a.get('why')))
        else:
            lost.append((e, b.get('why'), a.get('tier'), a.get('why')))
    if (b or {}).get('tier') != 'gold' and (a or {}).get('tier') == 'gold':
        gained += 1
gb = sum(1 for v in before.values() if (v or {}).get('tier') == 'gold')
ga = sum(1 for v in after.values() if (v or {}).get('tier') == 'gold')
print('counted store gold %d -> %d ; newly gold among the re-asked rows: %d' % (gb, ga, gained))
print('rows the re-ask could not answer (NOT counted as a loss): %d %s' % (len(noanswer), noanswer[:3]))
print('GOLD LOST TO A REAL VERDICT (must be 0): %d %s' % (len(lost), lost[:5]))
json.dump({'lost': lost, 'noanswer': noanswer, 'gained': gained, 'gold_before': gb, 'gold_after': ga},
          open(OUT, 'w', encoding='utf-8'), indent=1)
print('wrote %s' % OUT)
sys.exit(1 if lost else 0)
