"""Pass 247: the HONEST population - every installed row whose shim contains ANY stale by-name call.

Why this instrument exists: build/shimgen247.py compared a row's own header to its own shim, and I called
that the population. The rule (after the known answer on 10007ae0 showed the compiler blamed a call to
another installed unit) also aligns forwarding calls, so a row whose own pair agrees can still be rewritten -
measured by the can-fail arm, which caught 10003650 moving although it was outside my 1,216. The population
must be what the rule can reach, not what I first thought to measure.

Resolved WITHOUT re-walking src/native per call (native_files_for re-walks by design; 21k x several calls is
the nine-minute trap this file's own scar tissue records): the registry gives name -> entry, and the record
gives the bare file names, which resolve against src/native.
"""
import json
import os
import re
import sys
import time
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402
import shimalign247 as SA                                           # noqa: E402

OUT = os.path.join(ROOT, 'build', 'popscan247.json')
N = int(os.environ.get('N', '200000'))
BUDGET = float(os.environ.get('BUDGET', '1500'))

reg = JN._registry()
NATIVE = JN.NATIVE

# ONE walk of src/native to resolve bare file names: the registry stores 'header' as a BARE file name and a
# unit lives at src/native/<Class>/<name>_<entry>.(c|h), so joining NATIVE with the bare name silently
# misses (the trap this file exists to avoid re-stepping).
BY_BASE = {}
for _base, _dirs, _fs in os.walk(NATIVE):
    for _f in _fs:
        if _f.endswith(('.c', '.h')):
            BY_BASE.setdefault(_f, os.path.join(_base, _f))
print('src/native walk: %d files by basename' % len(BY_BASE), flush=True)


def header_for(entry):
    rec = reg.get(entry) or {}
    hdr = rec.get('header')
    if not hdr:
        return None, rec
    p = BY_BASE.get(os.path.basename(hdr))
    return (p, rec) if p else (None, rec)


name_to_entry = {}
for e, rec in reg.items():
    nm = (rec or {}).get('name')
    if nm:
        name_to_entry.setdefault(nm, e)
print('registry rows %d, resolvable names %d' % (len(reg), len(name_to_entry)), flush=True)

hdr_cache = {}


def header_text_for(ce):
    if ce in hdr_cache:
        return hdr_cache[ce]
    p, _rec = header_for(ce)
    t = None
    if p and os.path.isfile(p):
        t = open(p, encoding='utf-8', errors='replace').read()
    hdr_cache[ce] = t
    return t


def own_name(e):
    """the row's own function name, from its own unit file name"""
    p, _rec = header_for(e)
    if not p:
        return None
    return re.sub(r'_%s\.h$' % e, '', os.path.basename(p))


t0 = time.time()
shim_dir = JN.JUDGE_SRC
rows = [f for f in sorted(os.listdir(shim_dir)) if re.fullmatch(r'cow_[0-9a-f]{8}\.c', f)][:N]
stale_any, clean_any, skipped = [], [], Counter()
t0 = time.time()
for i, f in enumerate(rows):
    e = f[4:12]
    if i % 2000 == 0:
        print('  ... %d/%d (%ds)' % (i, len(rows), int(time.time() - t0)), flush=True)
    if time.time() - t0 > BUDGET:
        print('  BUDGET reached at %d rows' % i, flush=True)
        break
    try:
        if JN.is_machine_237(e):
            skipped['machine row (its shim is synthesised)'] += 1
            continue
    except Exception:                                              # noqa: BLE001
        pass
    shim = open(os.path.join(shim_dir, f), encoding='utf-8', errors='replace').read()
    if 'cow_lift' not in shim and 'cow_adapter' not in shim:
        skipped['not a generated shim'] += 1
        continue
    hits = []
    for nm in {m.group(1) for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', shim)}:
        ce = name_to_entry.get(nm)
        if not ce:
            continue
        ht = header_text_for(ce)
        if ht is None:
            continue
        cf = own_name(ce)
        if not cf:
            continue
        w = SA.declared_count(ht, cf)
        g = SA.handed_count(shim, cf)
        if w is None or g is None or w == g:
            continue
        new, rec = SA._align_call(shim, cf, ht)
        hits.append((cf, g, w, 'alignable' if new is not None else str(rec)[:44]))
    if hits:
        stale_any.append({'entry': e, 'calls': hits})
    else:
        clean_any.append(e)
res = {'scanned': len(rows), 'stale_any': stale_any, 'clean': clean_any, 'skipped': dict(skipped),
       'seconds': int(time.time() - t0)}
json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=0)
print('scanned %d shims in %ds' % (len(rows), res['seconds']))
print('rows with AT LEAST ONE stale installed call: %d' % len(stale_any))
print('rows with none (the can-fail population):    %d' % len(clean_any))
print('skipped: %s' % sorted(skipped.items(), key=lambda kv: -kv[1])[:6])
reasons = Counter(h[3] for r in stale_any for h in r['calls'])
print('alignable vs declined: %s' % sorted(reasons.items(), key=lambda kv: -kv[1])[:8])
alignable = sum(1 for r in stale_any if any(h[3] == 'alignable' for h in r['calls']))
print('rows where the rule could fix at least one call: %d' % alignable)
print('wrote %s' % OUT)
