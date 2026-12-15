"""Pass 186: how many raw-address calls disappear just by REGENERATING with the current station?

Phase 2 says regenerate every unit so a call to a constant address becomes a call by name. The station already HAS
a named-call path: it emits the raw cast `((T (*)(...))(uintptr_t)0xADDR)(...)` only when the callee is not in the
registry at the moment the unit is rendered. The registry has grown by thousands of units since most of these were
shipped, so a large share of the 16,515 raw sites may already convert with NO new rule - which is the cheapest gold
available and the honest first measurement before writing any generator change.

Reads the current raw-call units (build/board185.json), re-renders each through the shipping station, and counts
raw sites before vs after. Also records whether the unit still renders classify-clean, because a regenerated unit
that the release gate would withdraw is not a win.
"""
import json
import os
import re
import sys
from collections import Counter

try:
    sys.stdout.reconfigure(encoding='utf-8', errors='replace')
except Exception:                                          # noqa: BLE001
    import io
    sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding='utf-8', errors='replace')

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import judge_stubs as STUBS                                 # noqa: E402

RAWCALL = re.compile(r'\(\(\s*[A-Za-z_][\w\s\*]*\(\s*\*\s*\w*\s*\)\s*(?:\([^)]*\))?\)\s*'
                     r'\(\s*uintptr_t\s*\)\s*(0x[0-9a-fA-F]+)u?\s*\)\s*\(')

NZ = STUBS  # placeholder to satisfy linters; the station is loaded below
import importlib.util                                       # noqa: E402


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


def main():
    NZ = load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nz186')
    import price_callees_52 as P52
    layout, names, oracle = P52.ctx()
    side = json.load(open(os.path.join(HERE, 'board185.json'), encoding='utf-8'))
    raw_units = side.get('raw_units') or []
    limit = int(os.environ.get('N', '80'))
    sample = raw_units[:limit]
    reg = NZ.__dict__ and STUBS.registry()
    print('raw-call units on disk: %d; sampling %d' % (len(raw_units), len(sample)))

    fully, partly, same, refused, raised = [], [], [], [], []
    converted_sites = kept_sites = 0
    for e in sample:
        files = STUBS.native_index().get(e) or {}
        cp = files.get('c')
        if not cp:
            continue
        old = open(cp, encoding='utf-8', errors='replace').read()
        old_raw = RAWCALL.findall(re.sub(r'/\*.*?\*/', '', old, flags=re.S))
        vp = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
        if not os.path.isfile(vp):
            continue
        try:
            r = NZ.transpile(e, open(vp, encoding='utf-8', errors='replace').read(),
                             layout, names, oracle.get(e, ''), reg)
        except Exception as exc:                             # noqa: BLE001
            raised.append((e, str(exc)[:60]))
            continue
        if not r or not r[0]:
            refused.append((e, (r[3] if r and len(r) > 3 else '?') or '?'))
            continue
        new_raw = RAWCALL.findall(re.sub(r'/\*.*?\*/', '', r[0], flags=re.S))
        if not new_raw and old_raw:
            fully.append(e)
            converted_sites += len(old_raw)
        elif len(new_raw) < len(old_raw):
            partly.append(e)
            converted_sites += len(old_raw) - len(new_raw)
            kept_sites += len(new_raw)
        else:
            same.append(e)
            kept_sites += len(new_raw)

    print('\nrendered %d of %d sampled raw-call units' % (len(fully) + len(partly) + len(same), len(sample)))
    print('  FULLY converted (no raw call left): %d' % len(fully))
    print('  PARTIALLY converted:                %d' % len(partly))
    print('  unchanged:                          %d' % len(same))
    print('  station now REFUSES the unit:       %d' % len(refused))
    print('  station raised:                     %d' % len(raised))
    print('  raw sites removed: %d, still there: %d' % (converted_sites, kept_sites))
    if refused:
        c = Counter(str(w)[:70] for (_e, w) in refused)
        print('\n  why regenerated units now refuse (top 8):')
        for (k, v) in c.most_common(8):
            print('    %3d  %s' % (v, k))
    if fully[:12] or partly[:6]:
        print('\n  fully converted sample: %s' % fully[:12])
        print('  partially converted sample: %s' % partly[:6])
    json.dump({'fully': fully, 'partly': partly, 'same': same,
               'refused': [[e, str(w)[:200]] for (e, w) in refused],
               'raised': raised, 'converted_sites': converted_sites, 'kept_sites': kept_sites},
              open(os.path.join(HERE, 'regen186.json'), 'w'), indent=1)
    print('\nwrote build/regen186.json')
    return 0


if __name__ == '__main__':
    sys.exit(main())
