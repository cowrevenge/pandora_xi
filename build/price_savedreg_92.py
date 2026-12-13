"""Pass 92 pricing: the `saved_<reg>` parameter spelling (pass-18 / pass-57-B family, 4th member).

fill_reg_tail recognises a callee's register slot under five spellings (nativeize.py:1456-1459):
`in_<reg>`, `machine_<reg>`, bare `<reg>`, `callee_<reg>`, `entry_<reg>`. The live panel says 119
not-installed rows still refuse with

    callee parameter saved_edx is neither a register slot we model nor a call argument

because the sixth spelling the vendor lifts use - `saved_<reg>` - was never added. The vendor writes

    const uint32_t saved_edx = g->edx;      (cow_101598a0.c:15)   g->edx = saved_edx;   (:27)
    const uint32_t saved_ebx = g->ebx;      (cow_10118220.c:19)   ...

i.e. a parameter named `saved_R` IS the caller's value of register R, by the callee's own text. So the
value is available from the same three sources the other spellings use, and there is nothing to invent.

Unlike `callee_`/`entry_` (names this generator chose), `saved_` is the VENDOR's vocabulary, so the bar
here is stricter: the rule asks the callee's vendor unit to show `saved_R = g->R;` for THAT name before
treating it as the slot R. That is what this prices - how many rows have every unnameable position covered
by a name the vendor proves, and how many are left owed something we cannot name.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
GPR = ('eax', 'ebx', 'ecx', 'edx', 'esi', 'edi', 'ebp')
SAVED = re.compile(r'\bsaved_(eax|ebx|ecx|edx|esi|edi|ebp)\b')


def vendor_proves_saved(entry, name, reg):
    """Does the callee's own vendor unit assign `name` from `g->reg`?"""
    for k in (entry, entry.lstrip('0') or '0'):
        p = os.path.join(LIFTED, 'cow_%s.c' % k)
        if os.path.exists(p):
            try:
                t = open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                return False
            return bool(re.search(r'\b%s\b\s*=\s*g\s*->\s*%s\s*;' % (re.escape(name), reg), t))
    return False


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if SAVED.search(r.get('live_why') or '')]
    rows = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('live not-installed rows naming a saved_<reg> name: %d' % len(rows))
    verdict = collections.Counter()
    callees = collections.Counter()
    names = collections.Counter()
    ready = []
    for r in rows:
        w = r['live_why']
        # the positions the refusal says it cannot name
        missing = re.findall(r'callee parameter (\w+) is neither a register slot', w)
        missing += re.findall(r'callee register input (\w+) is not a nameable value', w)
        if not missing:
            m = re.search(r'the callee declares ([\w, ]+) and', w)
            missing = [x.strip() for x in m.group(1).split(',')] if m else []
        if not missing:
            verdict['the sentence names no missing parameter'] += 1
            continue
        cal = re.search(r'(?:callee|bridge target) 0x([0-9a-f]{4,8})', w)
        if not cal:
            verdict['the sentence names no callee'] += 1
            continue
        callees[cal.group(1)] += 1
        unproved = []
        for nm in missing:
            m = re.fullmatch(r'saved_(eax|ebx|ecx|edx|esi|edi|ebp)', nm)
            if not m:
                unproved.append('%s (not a saved_ name)' % nm)
                continue
            names[nm] += 1
            if not vendor_proves_saved(cal.group(1), nm, m.group(1)):
                unproved.append('%s (vendor does not say = g->%s)' % (nm, m.group(1)))
        if unproved:
            verdict['still owed: %s' % '; '.join(sorted(set(unproved))[:3])[:120]] += 1
        else:
            verdict['ALL missing positions are saved_ names the vendor proves'] += 1
            ready.append(r['entry'].lower().rjust(8, '0'))
    for k, v in verdict.most_common(10):
        print('  %5d  %s' % (v, k))
    print('\ndistinct callees %d, top: %s' % (len(callees), callees.most_common(6)))
    print('names: %s' % names.most_common(10))
    uniq = sorted(set(ready))
    json.dump(uniq, open(os.path.join(ROOT, 'build', 'savedreg_92.json'), 'w'), indent=1)
    print('\nrows whose every missing position the vendor proves: %d (unique %d) -> '
          'build/savedreg_92.json' % (len(ready), len(uniq)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
