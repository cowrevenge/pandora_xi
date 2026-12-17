r"""Pass 226: split the `fault` cell the way notes/WALL.md demands before spending another pass on it.

The wall entry says, in its own words: 'Do not spend another pass on a call-shape rule for this family without
first saying which of the three sub-populations the rule is aimed at; the last three attempts each measured the
wrong one.' The three it names are

  (1) why=fault with clean HIGH and blocks PARTIAL  -> a coverage group (state authoring / fuzz reach)
  (2) why=fault with clean = 0                      -> side B faults on every state: a fidelity gap
  (3) raw_call x fault behind the no-vendor-lift addresses -> the external-call wrapper subsystem

Reference stubs went ON (pass 219) and the stub write rule landed (pass 221) after that wall was written, and both
change what a 'fault' can mean: a callee that used to run its own body on side B (and fault) is now answered by a
stub that calls the vendor version. So the populations have to be RE-MEASURED, not inherited.

Kind labels come from tools/status.py's own definitions where I can reuse them; this script only counts and lists.
"""
import json
import os
import re
import sys
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
GOLD_CLEAN = 100


def load(p):
    import time
    for _i in range(6):
        try:
            return json.load(open(p, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            time.sleep(3)
    return {}


store = load(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
fails = {e: v for e, v in store.items() if (v or {}).get('tier') not in (None, 'gold')}
fault = {e: v for e, v in fails.items() if (v or {}).get('why') == 'fault'}
print('failed rows %d, of which why=fault: %d' % (len(fails), len(fault)))

# unit text per entry, for the kind labels (raw call / pnx_frame / x87 / calls)
unit = {}
for dp, _d, fs in os.walk(NATIVE):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                p = os.path.join(dp, f)
                unit[m.group(1)] = open(p, encoding='utf-8', errors='replace').read()


def kind(e):
    t = unit.get(e)
    if t is None:
        return 'no unit'
    body = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    body = re.sub(r'//[^\n]*', '', body)
    if re.search(r'\(uintptr_t\)\s*0x[0-9a-f]+u?\)\s*\(', body):
        return 'raw call'
    if 'pnx_frame' in body:
        return 'frame'
    if re.search(r'\bxi_f|\bfr\(|pnx_st\b|fcom', body):
        return 'x87'
    if re.search(r'\b\w+_\w+\s*\(', body):
        return 'calls'
    return 'leaf'


buckets = collections.Counter()
by_kind = collections.defaultdict(collections.Counter)
rows_by_bucket = collections.defaultdict(list)
for e, v in fault.items():
    clean = int(v.get('clean') or 0)
    blocks = v.get('blocks') or ''
    m = re.match(r'^(\d+)/(\d+)$', str(blocks).strip())
    have, total = (int(m.group(1)), int(m.group(2))) if m else (0, 0)
    if clean == 0:
        b = '(2) clean=0 (side B faults on every state)'
    elif clean >= GOLD_CLEAN and total and have < total:
        b = '(1) clean high, blocks PARTIAL (coverage)'
    elif clean >= GOLD_CLEAN and total and have >= total:
        b = '(1b) clean high, blocks FULL (a real divergence to localise)'
    else:
        b = '(0) clean low but nonzero'
    buckets[b] += 1
    by_kind[b][kind(e)] += 1
    rows_by_bucket[b].append((e, clean, have, total))

print('\nfault sub-populations, measured now (with reference stubs ON):')
for (b, n) in buckets.most_common():
    print('  %-56s %4d   kinds: %s' % (b, n, dict(by_kind[b].most_common(5))))

# the raw_call x fault wall item (3): are the gating targets the no-vendor-lift addresses?
raw = [e for (e, _c, _h, _t) in rows_by_bucket.get('(2) clean=0 (side B faults on every state)', [])
       if kind(e) == 'raw call']
print('\nraw call rows inside clean=0: %d' % len(raw))
targets = collections.Counter()
for e in raw[:400]:
    for m in re.finditer(r'\(uintptr_t\)\s*(0x[0-9a-f]+)u?\)', unit.get(e, '')):
        targets[m.group(1).lower().replace('0x', '').rjust(8, '0')] += 1
print('  most-waited raw targets:', targets.most_common(8))
missing = [t for t, _n in targets.items() if not os.path.exists(os.path.join(NATIVE, 'free'))
           or not any(f.endswith('_%s.c' % t) for dp, _d, fs in os.walk(NATIVE) for f in fs)]
print('  of those, with NO unit on disk: %d %s' % (len(missing), missing[:8]))

for b in ('(1) clean high, blocks PARTIAL (coverage)', '(1b) clean high, blocks FULL (a real divergence to localise)'):
    rows = sorted(rows_by_bucket.get(b, []), key=lambda r: r[1])
    print('\n%s: %d rows; clean range %s..%s' % (b, len(rows), rows[0][1] if rows else '-',
                                                 rows[-1][1] if rows else '-'))
    for (e, clean, have, total) in rows[:8]:
        print('   %s clean=%s blocks=%s/%s kind=%s' % (e, clean, have, total, kind(e)))

json.dump({'buckets': dict(buckets),
           'by_kind': {k: dict(v) for (k, v) in by_kind.items()},
           'rows': {k: v[:400] for (k, v) in rows_by_bucket.items()}},
          open(os.path.join(HERE, 'faultsplit226.json'), 'w'), indent=1)
print('\nwrote build/faultsplit226.json')
