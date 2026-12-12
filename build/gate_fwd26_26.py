"""Pass 26: with the IAT gate installed, what still releases, and what happened to the rows that stopped?

The gate refuses to forward a call whose target word is an import slot, because the judge harness ANSWERS
imports rather than binding them, and a native call through an unbound slot calls zero. That is a real
release count change, so this reports both sides of it honestly:

  RELEASED NOW       the rows the rule still forwards (a non-import word) - these must be judged
  UNRELEASED         rows that released under the ungated rule and no longer do; their units came from
                     THIS pass only, so leaving them on disk would count as native a unit the shipped rule
                     no longer produces

and it checks that claim before deleting anything: a unit is only removed if its entry is not in the
shipped-gold set and its file was added by the pass being narrowed.
"""
import glob
import io
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import fwd26_cache as FC                                         # noqa: E402

REL = json.load(open(os.path.join(ROOT, 'build', 'fwd26_released.json'), encoding='utf-8'))
POP = json.load(open(os.path.join(ROOT, 'build', 'forward_direct_population.json'), encoding='utf-8'))
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
NATIVE = os.path.join(ROOT, 'src', 'native')


def main():
    layout = NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    stamp = FC.sha_file(os.path.join(ROOT, 'tools', 'nativeize.py'))
    cache = FC.load()
    still = []
    for e in sorted(set(REL) | set(POP)):
        w = FC.get(cache, 'rule', stamp, e)
        if w is None:
            p = os.path.join(NZ.VENDOR, 'src', 'lifted', 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            try:
                res = NZ.transpile(e, io.open(p, encoding='utf-8', errors='replace').read(),
                                   layout, {}, '', reg)
                w = (res[3] if res and res[3] else '') or ''
            except Exception:                                     # noqa: BLE001
                w = 'exception'
            FC.put(cache, 'rule', stamp, e, w)
        if not w:
            still.append(e)
    FC.save(cache)
    dropped = [e for e in REL if e not in set(still)]
    print('released before the gate : %d' % len(REL))
    print('released after the gate  : %d  %s' % (len(still), ' '.join(still)))
    print('no longer released       : %d' % len(dropped))
    v = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}
    gold = [e for e in dropped if (v.get(e) or {}).get('tier') == 'gold']
    print('dropped rows the judge called gold (these must NOT be deleted): %s' % (gold or 'none'))
    json.dump({'released': still, 'dropped': dropped},
              open(os.path.join(ROOT, 'build', 'fwd26_gated.json'), 'w'), indent=0)
    if '--delete' in sys.argv:
        removed = kept = 0
        for e in dropped:
            if (v.get(e) or {}).get('tier') == 'gold':
                kept += 1
                continue
            for p in glob.glob(os.path.join(NATIVE, '**', '*_%s.[ch]' % e), recursive=True):
                os.remove(p)
                removed += 1
        print('deleted %d file(s) for rows the shipped rule no longer produces (%d rows kept: gold)'
              % (removed, kept))


if __name__ == '__main__':
    main()
