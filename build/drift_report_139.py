"""PASS 139: typing a member makes the station re-render units of that class. Which installed units move,
are any of them JUDGED GOLD (whose verdict the change would invalidate), and what actually differs?

Writes build/union139_drift.json so the number is auditable and the backlog is named rather than remembered.
"""
import difflib
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import price_callees_52 as P52                                     # noqa: E402
import control_union_139 as C                                      # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
ROWS = STORE['rows'] if isinstance(STORE, dict) and 'rows' in STORE else STORE


def tier(e):
    r = ROWS.get(e) if isinstance(ROWS, dict) else None
    if not r:
        return 'unjudged'
    return r.get('tier') or 'unjudged'


touched = sorted({r['class'] for r in C._unknown_rows() if r['state'].startswith('recovered')})
inst = {}
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    cls = os.path.basename(dp)
    if cls not in touched:
        continue
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                inst[m.group(1)] = (cls, os.path.join(dp, f))

print('classes the union rule typed : %d' % len(touched))
print('installed units of them      : %d' % len(inst))

# the station reads layout_index.json (and classes.h for what it emits), so BOTH must be swapped or the
# comparison is vacuous - my first cut swapped only classes.h and reported a comfortable zero
def _render_all(hdr_variant):
    """hdr_variant: 'on' or 'off' - regenerate the artefacts that way, then render every installed unit."""
    out = {}
    C._gen(hdr_variant == 'on')
    # ctx() re-reads types/layout_index.json, so it must run AFTER the swap; reusing the layout object
    # loaded before it is what made the first cut blind (it reported 0 of 495 on a sabotage that moved units)
    global layout, names, oracle
    layout, names, oracle = P52.ctx()
    for e, (cls, path) in sorted(inst.items()):
        body = open(os.path.join(NZ.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            o = NZ.transpile(e, body, layout, names, cls, REG)
        except Exception as exc:                                   # noqa: BLE001
            out[e] = 'RAISED %s' % type(exc).__name__
            continue
        out[e] = (o[0] if o else None) or 'REFUSED'
    return out


C._save()
try:
    off_txt = _render_all('off')
    on_txt = _render_all('on')
finally:
    C._restore()

moved, samples = [], {}
for e in sorted(inst):
    if off_txt.get(e) != on_txt.get(e):
        moved.append((e, inst[e][0], tier(e)))
        if len(samples) < 3 and off_txt[e] not in ('REFUSED', 'RAISED', None) \
                and on_txt[e] not in ('REFUSED', 'RAISED', None):
            samples[e] = list(difflib.unified_diff(off_txt[e].splitlines(), on_txt[e].splitlines(),
                                                   'off', 'on', lineterm='', n=0))[:14]
        elif off_txt[e] == 'REFUSED' and on_txt[e] != 'REFUSED':
            samples[e] = ['the rule RELEASES this installed-row re-render (it was refused OFF)']
C._restore()

gold = [m for m in moved if m[2] == 'gold']
print('\nunits that MOVE with the ON header : %d' % len(moved))
print('   of which judged GOLD            : %d %s' % (len(gold), [g[0] for g in gold][:12]))
print('   of which unjudged               : %d' % len([m for m in moved if m[2] == 'unjudged']))
print('   other tiers                     : %s'
      % {t: len([m for m in moved if m[2] == t]) for t in {m[2] for m in moved} - {'gold', 'unjudged'}})
byclass = {}
for e, cls, t in moved:
    byclass[cls] = byclass.get(cls, 0) + 1
print('   by class                        : %s' % sorted(byclass.items(), key=lambda x: -x[1])[:8])
for e, d in samples.items():
    print('\n--- what changes in %s ---' % e)
    for line in d:
        print('   ' + line[:130])

json.dump({'touched_classes': touched, 'installed': len(inst),
           'moved': [{'entry': e, 'class': c, 'tier': t} for e, c, t in moved],
           'gold_moved': [g[0] for g in gold]},
          open(os.path.join(ROOT, 'build', 'union139_drift.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/union139_drift.json')
