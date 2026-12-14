"""PASS 146: station-level A/B of the walk-local rule over the esp class.

My probe said 11 rows were resolvable and the station disagreed, so this measures with the SHIPPING function
only: transpile the same 58 rows with PNX_ESP_LOCALES off and on, and count how many stop refusing with the esp
sentence. Nothing is inferred from a re-implementation this time.
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import build as BD                                                # noqa: E402
import price_callees_52 as P52                                     # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
ROWS = STORE['rows'] if isinstance(STORE, dict) and 'rows' in STORE else STORE
live = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
# the ORIGINAL esp population (captured before this rule ran): take every row that carries the sentence now,
# plus the ones that left it, by asking the station both ways over the union of rows it can name
esp_rows = [r['entry'] for r in live if 'esp used beyond' in (r.get('live_why') or '')]
extra = json.load(open(os.path.join(ROOT, 'build', 'espwhy_before.json'), encoding='utf-8')) \
    if os.path.exists(os.path.join(ROOT, 'build', 'espwhy_before.json')) else []
UNION = sorted(set(esp_rows) | set(extra))
print('rows to measure: %d (%d still carrying the sentence, %d recovered from the pre-rule list)'
      % (len(UNION), len(esp_rows), len(set(extra) - set(esp_rows))))


def tier(e):
    r = ROWS.get(e) if isinstance(ROWS, dict) else None
    return (r or {}).get('tier') or 'unjudged'


def run(label):
    import importlib
    os.environ['PNX_ESP_LOCALS'] = label
    importlib.reload(NZ)
    out = {}
    for e in UNION:
        p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(p):
            out[e] = ('NO LIFT', None)
            continue
        body = open(p, encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        except Exception as ex:                                  # noqa: BLE001
            out[e] = ('RAISED %s' % type(ex).__name__, None)
            continue
        if r and r[0]:
            out[e] = ('RENDERS', r[0])
        else:
            out[e] = (str((r[3] if r and len(r) > 3 else '?'))[:70], None)
    return out


off = run('0')
on = run('1')
os.environ['PNX_ESP_LOCALS'] = '1'
import importlib
importlib.reload(NZ)

moved = [e for e in UNION if off[e][0] != on[e][0]]
esp_off = [e for e in UNION if 'esp used beyond' in off[e][0]]
esp_on = [e for e in UNION if 'esp used beyond' in on[e][0]]
renders_on = [e for e in UNION if on[e][0] == 'RENDERS']
renders_off = [e for e in UNION if off[e][0] == 'RENDERS']
print('\nrows refusing with the esp sentence : OFF %d -> ON %d' % (len(esp_off), len(esp_on)))
print('rows that RENDER classify-clean     : OFF %d -> ON %d' % (len(renders_off), len(renders_on)))
newly = [e for e in renders_on if e not in renders_off]
print('newly rendering because of the rule : %d %s' % (len(newly), newly[:10]))
print('rows whose verdict changed at all   : %d %s' % (len(moved), moved[:10]))
gold_new = [e for e in newly if tier(e) == 'gold']
print('   of which judged GOLD             : %d %s' % (len(gold_new), gold_new))

# do the newly-rendering rows pass the release gate?
if newly:
    d = os.path.join(ROOT, 'build', 't146g')
    os.makedirs(d, exist_ok=True)
    shipped = []
    for e in newly:
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        r = NZ.transpile(e, body, layout, names, oracle.get(e, ''), REG)
        if not r or not r[0]:
            continue
        m = re.search(r'(?:uint32_t|void)\s+(\w+)\(', r[0])
        stem = '%s_%s' % (m.group(1) if m else 'fn', e)
        open(os.path.join(d, '%s.h' % stem), 'w', encoding='utf-8').write(r[1] or '')
        cp = os.path.join(d, '%s.c' % stem)
        open(cp, 'w', encoding='utf-8').write(r[0])
        sts = [BD.compile_unit(cp, a)[0] for a in ('x64', 'x86')]
        if all(v == 'ok' for v in sts):
            shipped.append(e)
    print('   and pass the release gate        : %d %s' % (len(shipped), shipped))
json.dump({'esp_off': esp_off, 'esp_on': esp_on, 'newly': newly},
          open(os.path.join(ROOT, 'build', 'espab_146.json'), 'w'), indent=1)
print('\nwrote build/espab_146.json')
