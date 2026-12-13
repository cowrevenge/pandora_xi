"""Pass 67 debug: run the two synthetic bodies through the live and reversed miner and print the records.

The control's predicate arm reported that even the REVERSED (original) miner did not set `addr` for
`rd16(rd32(self + 0x54u) + 0x4cu)`, which should be the clearest pointer evidence there is. Either the miner
needs something else in the body (a vtable, a second self use), or `note()` only marks offsets already in
`acc`, or the nested path is not where I think it is. Print what actually happened.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import mine_fields as MF                                          # noqa: E402
import patch_miner_baseaddr_67 as PT                               # noqa: E402
import types

src = open(PT.TARGET, encoding='utf-8', newline='').read()
for before, after, _n in PT.HUNKS:
    src = src.replace(after, before, 1)
REV = types.ModuleType('rev67')
REV.__file__ = PT.TARGET
exec(compile(src, PT.TARGET, 'exec'), REV.__dict__)               # noqa: S102

FALSE_POS = '''
int cow_fn_101263b0(Guest *g) {
  uint32_t self = g->ebx;
  if (rd32(self + 0x18u) != 0u) { eax = rd32(self + 0x18u); }
  wr32(self + 0x18u, eax - 1u);
  return eax;
}
'''
GENUINE = '''
int cow_fn_1015dd90(Guest *g) {
  uint32_t self = g->ebx;
  if (rd16(rd32(self + 0x54u) + 0x4cu) == 0u) { return 1u; }
  return 0u;
}
'''
GENUINE2 = '''
int cow_fn_1015dd91(Guest *g) {
  uint32_t self = g->ebx;
  uint32_t p = rd32(self);
  uint32_t q = rd32(self + 0x54u);
  if (rd16(q + 0x4cu) == 0u) { wr32(p + 4u, q); return 1u; }
  return 0u;
}
'''
for name, txt, off in (('false positive', FALSE_POS, 0x18), ('genuine nested', GENUINE, 0x54),
                       ('genuine via local', GENUINE2, 0x54)):
    for mod, label in ((MF, 'live'), (REV, 'reversed')):
        acc, n = mod.mine_unit(txt)
        rec = (acc or {}).get(off)
        print('%-18s %-9s binds=%d acc=%s' % (name, label, n, sorted(acc or {})))
        if rec:
            print('%-18s %-9s   0x%x -> addr=%s arith=%s ops=%s kinds_seen=%s kind_of=%s'
                  % ('', '', off, rec.get('addr'), rec.get('arith'), sorted(rec.get('ops') or []),
                     mod.kinds_seen(rec), mod.kind_of(rec)))
    print('')
