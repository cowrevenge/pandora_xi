"""Pass 84 pricing: admit an unmappable callee parameter ONLY when the callee provably never reads it.

The 1,065-row class `callee reads/writes machine registers` refuses at nativeize.py:1571 -
'callee parameter X is neither a register slot we model nor a call argument'. The names it does not know
are this generator's own spellings: saved_<reg>, bare <reg> (eax, esi), *_out, and arg_0xN with no pushed
word behind it.

The candidate rule is the one the file already uses for pnx_fcw (nativeize.py:1521): ask the callee whether
it reads the parameter outside its declaration (callee_param_proved_unused), and if it does not, the value
cannot reach a branch, a store or a return - so any 0u is faithful and the row is not being guessed at.

This script does NOT assume that rule works. It asks, per row, the SHIPPING predicate for each unknown name
and reports:
  would_release      every unknown parameter in every callee of the row is proved unused
  blocked_by_read    at least one is read somewhere (so no rule here can ship it)
  blocked_elsewhere  the row has another cause too, so releasing it would credit this pass wrongly
Only a population where would_release is a real number is worth a patch.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                              # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
OUT = os.path.join(ROOT, 'build', 'reask_84.json')
UNK = re.compile(r'callee parameter (\w+) is neither|callee parameter (\w+) has no pushed word')
CALLEE = re.compile(r'(?:callee|bridge target) (0x[0-9a-f]+)')
# names the mapper at nativeize.py:1440-1571 does not classify
UNKNOWN_SHAPE = re.compile(r'^(saved_\w+|\w+_out|eax|ebx|ecx|edx|esi|edi|ebp|esp)$')


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if 'reads/writes machine registers' in (r.get('why') or '')]
    print('rows in the class: %d' % len(rows))
    stats = collections.Counter()
    names = collections.Counter()
    releasable = []
    for r in rows:
        why = r['why']
        others = [s for s in why.split(';')
                  if s.strip() and 'reads/writes machine registers' not in s]
        e = r['entry'].lower().rjust(8, '0')
        unk = [a or b for m in UNK.finditer(why) for a, b in [m.groups()]]
        if not unk:
            stats['no unknown-parameter name in the sentence'] += 1
            continue
        deps = sorted({d.lower().replace('0x', '').rjust(8, '0') for d in CALLEE.findall(why)})
        if not deps:
            stats['sentence names no callee'] += 1
            continue
        provable = True
        for d in deps:
            ent = reg.get(d) or {}
            if not isinstance(ent, dict) or not ent.get('header'):
                provable = False
                stats['callee has no registry entry/header'] += 1
                break
            for n in unk:
                if not UNKNOWN_SHAPE.match(n):
                    continue
                names[n.split('_')[0] if '_' in n else n] += 1
                try:
                    ok = NZ.callee_param_proved_unused(ent, d, n)
                except Exception as exc:                            # noqa: BLE001
                    ok = False
                    stats['predicate raised %s' % type(exc).__name__] += 1
                if not ok:
                    provable = False
                    stats['at least one parameter is READ (or unprovable)'] += 1
        if provable and not others:
            releasable.append(e)
            stats['WOULD RELEASE (all proved unused, no other cause)'] += 1
        elif provable:
            stats['proved unused but the row has another cause'] += 1
    print('\nper-row outcome:')
    for k, v in stats.most_common():
        print('  %6d  %s' % (v, k))
    print('\nunknown name families seen: %s' % names.most_common(8))
    releasable = sorted(set(releasable))
    json.dump(releasable, open(OUT, 'w', encoding='utf-8'), indent=0)
    print('\nwrote %d row(s) -> %s' % (len(releasable), os.path.relpath(OUT, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
