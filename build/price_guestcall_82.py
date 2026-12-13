"""Pass 82 pricing: of the 97 rows left with a surviving guest CALL helper, how many have a target we
can call through a function pointer?

Pass 80 shipped exactly this shape for BRIDGES (build/patch_computedbridge_80.py): a non-literal target
becomes `((uint32_t (*)(uint32_t, ...))(uintptr_t)target)(args)` when every value handed to it is free of
guest plumbing. find_call_sites (tools/nativeize.py:6067) still refuses the same thing for the positional
call helpers with the comment "an indirect target is the next pass". This is that pass, priced first.

A row counts as releasable only if, for EVERY surviving call-helper site in it:
  - the target is not a literal COW_IMG (that is the literal path's business, and if it survived there it
    is a mis-read, not an unnameable target - the lesson of pass 80 hunk E),
  - the target and every argument are free of guest plumbing (g->, rd32/wr32, COW_IMG, CowU32, sp0),
  - the helper is one whose argument shape we can lay out (thiscall/cdecl/stdcall/fastcall/call_regs),
  - the site is not a tail call (a tail has outputs we would be dropping).
Anything else stays refused - a release that keeps a tell is the board lying.
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                              # noqa: E402
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
HELPERS = ('cow_thiscall_cdecl', 'cow_thiscall', 'cow_cdecl', 'cow_stdcall',
           'cow_fastcall', 'cow_call_regs')
PLUMB = re.compile(r'g->|\brdf?\d+\s*\(|\bwrf?\d+\s*\(|COW_IMG|CowU32|\bsp0\b|COW_AT|\bg\b\s*=')
LITERAL = re.compile(r'(?:COW_IMG\(\s*)?(?:0[xX][0-9a-fA-F]+|[0-9]+)[uU]?(?:\s*\))?')


def split_args(s):
    out, depth, cur = [], 0, ''
    for ch in s:
        if ch == '(':
            depth += 1
        elif ch == ')':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [a.strip() for a in out]


def sites(text):
    for helper in HELPERS:
        for m in re.finditer(r'\b%s\s*\(' % helper, text):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(text):
                if text[j] == '(':
                    depth += 1
                elif text[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(text):
                continue
            args = split_args(text[i + 1:j])
            if not args or args[0].strip() != 'g':
                continue
            yield helper, args


def main():
    rows = list(csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace')))
    want = [r for r in rows if 'guest call helper' in (r.get('why') or '')
            and 'bare Guest pointer g' in (r.get('why') or '')
            and 'guest plumbing left after rewrite' in (r.get('why') or '')]
    print('rows with the plumbing gate naming a guest call helper + bare g: %d' % len(want))
    why_not = collections.Counter()
    releasable = []
    target_shapes = collections.Counter()
    for r in want:
        e = r['entry'].lower().rjust(8, '0')
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            why_not['no vendor unit'] += 1
            continue
        text = open(p, encoding='utf-8', errors='replace').read()
        alls = list(sites(text))
        if not alls:
            why_not['no positional helper site (it is a bridge or a shape we do not parse)'] += 1
            continue
        ok = True
        refuse = 'unspecified'
        for helper, args in alls:
            tgt = args[1].strip()
            # THE AUTHORITY IS THE SHIPPING PLAN. My own PLUMB regex here is looser than nativeize's
            # _PLUMB (which also refuses any text containing a cow_ call), so pricing with it reported
            # 102 releasable where the generator accepts far fewer - and a harvest of rows the rule will
            # refuse is wasted budget plus a population nobody can reproduce.
            if NZ.call_site_indirect_plan(helper, args) is None:
                # NOTE the trap that made this script report 102 for a class of 5: assigning a REASON
                # STRING to the same variable used as a boolean makes `if ok:` true for every refused
                # row. The reason goes in its own variable; the flag stays a bool.
                refuse = 'the shipping plan refuses this site (%s, target %s)' % (helper, tgt[:24])
                ok = False
                break
            target_shapes[tgt[:28]] += 1
        if ok:
            releasable.append(e)
        else:
            why_not[refuse] += 1
        if os.environ.get('PDEBUG'):
            # a price script that will not show its own population is how 102 got reported for a class
            # the generator accepts 5 of
            print('   %s sites=%d accepted=%d' % (e, len(alls), sum(
                1 for h, a in alls if NZ.call_site_indirect_plan(h, a) is not None)))
    print('\nRELEASABLE by this rule as stated: %d' % len(releasable))
    print('\nwhy the rest stay refused:')
    for k, v in why_not.most_common():
        print('  %4d  %s' % (v, k))
    print('\nmost common computed targets:')
    for k, v in target_shapes.most_common(10):
        print('  %4d  %s' % (v, k))
    out = os.path.join(ROOT, 'build', 'reask_82.json')
    import json
    json.dump(releasable, open(out, 'w', encoding='utf-8'), indent=0)
    print('\nwrote %s' % out)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
