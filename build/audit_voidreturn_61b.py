"""Audit the installed tree for the pass-61b defect: a void unit whose call was deleted by `return;`.

build/patch_voidcall_61b.py stops nativeize.py:5166 from rewriting `return f(x);` in a void unit into a bare
`return;`, which deletes the call. The radius sampler (build/radius_61b.py) regenerated 300 installed units
and found 0 movers, but that is a sample. This is the whole-tree version, done statically so it is cheap: a
unit is SUSPECT only when

  - the vendor lift is a void-contract unit (COW_CONTRACT ret=void),
  - the lift contains a `return` whose operand is a call (`return cow_*(` or `return name(`), and
  - the installed body has a bare `return;` and does NOT contain that call's target name.

That last test is what makes it a finding rather than a statistic: if the shipped body never mentions the
callee the lift jumped to, the call is gone.
"""
import os
import re

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')


def main():
    total = suspect = 0
    hits = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            e = m.group(1)
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            total += 1
            lt = open(lift, encoding='utf-8', errors='replace').read()
            if 'COW_CONTRACT ret=void' not in lt:
                continue
            rets = [(h, '') for h in re.findall(
                r'\breturn\s+cow_\w+\(\s*g\s*,\s*COW_IMG\(\s*0x([0-9a-f]+)u\s*\)', lt)]
            rets += [('', n) for n in re.findall(r'\breturn\s+([A-Za-z_]\w*)\s*\(', lt)]
            rets = [(a, b) for (a, b) in rets if not b.startswith(('if', 'for', 'while', 'return'))]
            if not rets:
                continue
            bt = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
            if 'return;' not in bt:
                continue
            lost = []
            for hexv, name in rets:
                if hexv:
                    # the callee's native name is what would appear; look it up by entry in the body text
                    if not re.search(r'\b\w+_%s\s*\(' % re.escape(hexv.lower()), bt) \
                            and ('0x%s' % hexv.lower()) not in bt:
                        lost.append('0x%s' % hexv)
                elif name and not re.search(r'(?<![\w.])%s\s*\(' % re.escape(name), bt):
                    lost.append(name)
            if lost:
                suspect += 1
                if len(hits) < 12:
                    hits.append((e, os.path.relpath(os.path.join(dp, f), ROOT), lost[:3]))
    print('installed units compared: %d' % total)
    print('SUSPECT (void unit, the lift returns a call, the body has a bare return; and never names the '
          'callee): %d' % suspect)
    for e, p, lost in hits:
        print('   %-9s %-58s lost %s' % (e, p, ', '.join(lost)))
    print('\nNOTE: a suspect is a candidate, not a verdict - the lift may legitimately return a value the'
          ' judge forgives, and the judge, not this script, decides the row. What this script can show is'
          ' whether the pass-61b defect is widespread in the installed tree.')
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
