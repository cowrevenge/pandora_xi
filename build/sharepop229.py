r"""Population for the x87 STACK-SHARING rule (pass 229), measured in the emitted text.

THE DEFECT (vendor-proven, read-only authority). The guest has ONE floating-point stack. In
vendor/cow_ffxi_disassembly/src/lifted/cow_10002e80.c the callee pushes and the caller pops the SAME stack:

    cow_cdecl(g, COW_IMG(0x10002ee0u), 1, arg1);      /* callee fld's its result */
    d3 = cow_take_float(g);                             /* caller pops it */

Our station today emits, for a unit that is itself on the x87 path (its signature carries
`double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw`, seeded and copied back by the shim):

    double pnx_callee_st = 0.0;  unsigned pnx_callee_top = 0u;
    Gfx_GetAspectTableB(arg1, &pnx_callee_st, &pnx_callee_top, 0u);   /* callee writes a scratch */
    d3 = xi_fpop(pnx_st, pnx_top);                                     /* caller pops its OWN array */

so the callee's value is dropped on the floor and the caller pops words the callee never wrote. That is why the
x87 rows fault or disagree on st0. The fix is to pass the caller's OWN view down when the callee declares the
same slots at the same types - the same decision the file already makes for out_<reg> (pass 61) and for the
control word (pass 163).

THIS SCRIPT measures, over the installed tree and the counted store:
  * rows whose emitted text contains the scratch-and-pop split (the gate that holds the row)
  * of those, how many are judged / gold / fail, and their first-mismatch kinds
  * how many callees declare pnx_st/pnx_top exactly as the caller's own parameters are declared (the admission
    test), so the rule can fail closed on a type mismatch rather than alias two different shapes.
It changes nothing.
"""
import collections
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

CALL_SCRATCH = re.compile(r'&pnx_callee_st\b')
POP = re.compile(r'xi_fpop\s*\(\s*pnx_st\s*,\s*pnx_top\s*\)')
USES_VIEW = re.compile(r'\bxi_f(?:push|pop|st|sw)\s*\(\s*pnx_st\b')
OUT = os.path.join(ROOT, 'build', 'sharepop229.json')


def main():
    idx = JS.native_index()
    reg = JS.registry()
    st32 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
    st64 = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
    hits = []
    kinds = collections.Counter()
    for e, path in idx.items():
        p = path.get('c')
        if not p or not os.path.isfile(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        if CALL_SCRATCH.search(txt) and USES_VIEW.search(txt):
            # the unit owns an x87 view AND hands a callee a scratch it never threads back
            params = JS.prototype(path.get('h')) or []
            names = [n for (_c, n) in params]
            own = ('pnx_st' in names and 'pnx_top' in names)
            rec = st32.get(e) or {}
            hits.append({'entry': e, 'own_view_params': own,
                         'x64_tier': (st64.get(e) or {}).get('tier'),
                         'x86_tier': rec.get('tier'), 'why': rec.get('why'),
                         'blocks': rec.get('blocks'), 'clean': rec.get('clean')})
            kinds[(rec.get('tier') or 'unjudged', rec.get('why') or '')] += 1
    print('rows with the scratch-and-pop split: %d (of %d units on disk)' % (len(hits), len(idx)))
    print('  own x87 view declared: %d' % sum(1 for h in hits if h['own_view_params']))
    print('  x64 tiers:', collections.Counter(h['x64_tier'] for h in hits).most_common())
    print('  x86 tiers/why:', kinds.most_common(12))
    # the admission test: for every callee in those call sites, is its declared type EQUAL to the caller's own?
    admit = collections.Counter()
    for h in hits:
        if not h['own_view_params']:
            continue
        p = idx[h['entry']]['c']
        txt = open(p, encoding='utf-8', errors='replace').read()
        for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(([^;]*?)&pnx_callee_st\b([^;]*?)\)', txt, re.S):
            nm = m.group(1)
            c = None
            for (e2, x) in reg.items():
                if (x or {}).get('name') == nm:
                    c = e2
                    break
            if not c:
                admit['callee not in registry'] += 1
                continue
            cp = JS.prototype((idx.get(c) or {}).get('h')) or []
            cd = dict((n, ct) for (ct, n) in cp)
            ok = cd.get('pnx_st') == 'double *' and cd.get('pnx_top') in ('unsigned *', 'uint32_t *')
            admit['admits' if ok else 'declared differently: %s/%s' % (cd.get('pnx_st'), cd.get('pnx_top'))] += 1
    print('  admission test on those call sites:', admit.most_common(6))
    json.dump({'rows': hits, 'admission': admit.most_common(10)}, open(OUT, 'w', encoding='utf-8'), indent=1)
    print('wrote', OUT)
    print('cheapest 8 (smallest unit, unjudged or fail):')
    def size(e):
        p = (idx.get(e) or {}).get('c')
        return os.path.getsize(p) if p and os.path.isfile(p) else 1 << 30
    cand = sorted((h['entry'] for h in hits if h['own_view_params']), key=size)
    for e in cand[:8]:
        print('   ', e, size(e), 'x86', (st32.get(e) or {}).get('tier'), (st32.get(e) or {}).get('why'),
              '| x64', (st64.get(e) or {}).get('tier'))


if __name__ == '__main__':
    main()
