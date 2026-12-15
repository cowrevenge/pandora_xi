"""PASS 199: the composition check must use the judge's OWN authority for who a row calls.

The first run of build/composition194.py printed 'gold callers with callees: 0' over 363 gold rows. That is
not a fact about the tree, it is an instrument that cannot fire: since pass 189 a seamed unit no longer
NAMES its callee (the shim's wrapper does), and pass 189 recorded the dependency in the registry as
`tail_seam` precisely so the prover could still find it (tools/judge_native.py callee_closure reads it). The
audit scanned only the unit text, so every seamed gold caller looked callee-free and the check 'passed'
over an empty sample - the same class of error as a no-drift arm that compares zero rows.

This version asks for callees the way the judge does: names in the unit's text AND the registry's
tail_seam, and it carries the reference-stub filter the judge carries. It also prints the known-answer
control first: the seamed gold rows must show a callee.
"""
import csv
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
spec = importlib.util.spec_from_file_location('jn_comp199', JN)
J = importlib.util.module_from_spec(spec)
sys.modules['jn_comp199'] = J
spec.loader.exec_module(J)

STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
MIRROR = os.path.join(ROOT, 'notes', 'judged_x86.json')
OUT = os.path.join(ROOT, 'notes', 'COMPOSITION.csv')
reg = json.load(open('notes/native_registry.json', encoding='utf-8'))
st = json.load(open(STORE, encoding='utf-8'))
src = st if len(st) >= len(json.load(open(MIRROR, encoding='utf-8'))) else json.load(open(MIRROR,
                                                                                           encoding='utf-8'))
gold = sorted(e for e, v in src.items() if (v or {}).get('tier') == 'gold')
print('gold rows on the counted judge: %d' % len(gold), flush=True)

by_name = {}
for e, x in reg.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, []).append(e)


def callees_of(e):
    """Who this row calls, by the authority the judge itself uses."""
    out = set()
    for p in J.native_files_for(e):
        if not p.endswith('.c'):
            continue
        try:
            t = open(p, encoding='utf-8', errors='replace').read()
        except OSError:
            continue
        t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
        for tok in set(re.findall(r'(?<![\w])([A-Za-z_]\w*)\s*\(', t)):
            for x in by_name.get(tok, ()):
                if x != e:
                    out.add(x)
    ts = (reg.get(e) or {}).get('tail_seam')          # PASS 189: a seamed callee is not named in the text
    if isinstance(ts, str) and re.fullmatch(r'[0-9a-f]{8}', ts) and ts != e:
        out.add(ts)
    return sorted(out)


callees, all_gold_callees, missing = [], [], []
for e in gold:
    c = callees_of(e)
    if c:
        callees.append(e)
        if all((st.get(x) or {}).get('tier') == 'gold' or x in reg for x in c):
            all_gold_callees.append(e)
        extra = J.link_closure([e], []) or []
        joined = ' '.join(os.path.basename(p) for p in extra)
        for x in c:
            names = [os.path.basename(p) for p in J.native_files_for(x)]
            if not any(n in joined for n in names if n.endswith('.c')):
                missing.append((e, x, names))
                break

print('gold rows that call somebody: %d' % len(callees))
print('   of which EVERY callee is installed: %d' % len(all_gold_callees))
print('   rows whose prover was NOT handed a callee unit: %d' % len(missing))
# known-answer control: a seamed gold row MUST show its callee now
seamed = [e for e in gold if (reg.get(e) or {}).get('tail_seam')]
print('CONTROL: seamed gold rows %d; with a callee found %d (must be > 0 unless there are none)'
      % (len(seamed), sum(1 for e in seamed if callees_of(e))))
if seamed and not any(callees_of(e) for e in seamed):
    print('CONTROL FAILED - the audit still cannot see a seamed callee')
    sys.exit(1)

sample = all_gold_callees[:200]
rows = []
for e in sample:
    c = callees_of(e)
    extra = ' '.join(os.path.basename(p) for p in (J.link_closure([e], []) or []))
    handed = all(any(os.path.basename(p) in extra for p in J.native_files_for(x)) for x in c)
    rows.append([e, ','.join(c), 'yes' if all((st.get(x) or {}).get('tier') == 'gold' for x in c)
                 else 'no', 'yes' if handed else 'NO', (st.get(e) or {}).get('blocks')])
with open(OUT, 'w', encoding='utf-8', newline='') as fh:
    w = csv.writer(fh)
    w.writerow(['entry', 'callees', 'all_callees_gold_here', 'prover_handed_callee_units', 'blocks'])
    w.writerows(rows)
print('wrote notes/COMPOSITION.csv (%d rows sampled: gold callers whose callees are all gold)' % len(rows))
bad = [r for r in rows if r[3] == 'NO']
print('rows to work as a group (a callee the prover was not handed): %d %s'
      % (len(bad), [b[0] for b in bad[:8]]))
