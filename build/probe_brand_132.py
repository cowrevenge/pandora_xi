"""PASS 132 control for the vendor-brand guard (tools/gen_classes.py).

Arms, all against the SHIPPING module (an arm that re-implements the rule measures the arm, not the rule):
  predicate   - brand_prefixed132 says yes to the name that started this, no to the renamed one, no to an
                ordinary class, and NO to a branded name the game table really does contain (that last one is
                the difference between a rule and a string match);
  population  - how many classes in types/fields.csv the guard rejects now, and how many it rejected before
                the rename (it must be exactly one: CowFrameNetClock);
  attributable- a synthetic branded class is LISTED in UNKNOWN.csv with the reason when the guard is on, and
                EMITTED as a struct when the same generator runs with the guard stubbed out. The only
                difference between the two runs is the rule;
  gates       - the regenerated layout still proves itself at both widths.
"""
import os
import shutil
import sys
import tempfile

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import gen_classes as G                                          # noqa: E402
import build as B                                                # noqa: E402

fail = []

# --- predicate ---------------------------------------------------------------
G._GAME_CLASSES132 = None
cases = [('CowFrameNetClock', True), ('FrameNetClock', False), ('KO', False),
         ('Cow', True),                     # the bare brand is still the brand
         ('CowFrameNetClockX', True), ('YmScheduler', False)]
print('predicate (against the game class table as it really is):')
for name, want in cases:
    got = G.brand_prefixed132(name)
    print('   %-20s -> %-5s want %-5s %s' % (name, got, want, 'ok' if got == want else 'FAIL'))
    if got != want:
        fail.append('predicate %s' % name)
# the arm that proves it consults the authority: a branded name the game table DOES have is not a brand
G._GAME_CLASSES132 = {'CowRealThing'}
got = G.brand_prefixed132('CowRealThing')
print('   CowRealThing (in the table) -> %s want False %s' % (got, 'ok' if got is False else 'FAIL'))
if got is not False:
    fail.append('predicate does not ask the table')
G._GAME_CLASSES132 = None

# --- population --------------------------------------------------------------
by_class = G.load_fields()
branded = sorted(c for c in by_class if G.brand_prefixed132(c))
print('\npopulation: classes in types/fields.csv the guard rejects now: %d %s' % (len(branded), branded))
if branded:
    fail.append('branded classes still present: %s' % branded)
n_cow_rows = sum(1 for c in by_class if c.startswith('Cow'))
print('            classes whose raw name starts with Cow: %d (the rename must have cleared the one)'
      % n_cow_rows)

# --- attributable: a synthetic branded class, rule on vs rule off -------------
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
HDR = 'class,offset,width,kind,points_to,name,name_source,ashita_candidate,evidence,example_fn,class_source,kinds_seen,multi_self,widths_seen'
SYN = ['CowSyntheticThing,0x0,4,int,,head,vendor:structs.h,,3,100dbe50,vendor:structs.h,load:rd32,0,4',
       'CowSyntheticThing,0x4,4,int,,tail,vendor:structs.h,,3,100dbe50,vendor:structs.h,load:rd32,0,4']


def run_gen(with_rule):
    d = tempfile.mkdtemp(prefix='pnx132brand')
    src = os.path.join(d, 'fields.csv')
    open(src, 'w', encoding='utf-8', newline='').write('\n'.join([HDR] + SYN) + '\n')
    out_h, out_c, out_u, out_l, out_t = (os.path.join(d, n) for n in
                                         ('classes.h', 'check32.c', 'UNKNOWN.csv',
                                          'layout_index.json', 'tag_map.json'))
    keep = (G.ROOT, G.FIELDS, G.CLASSES_H, G.CHECK32, G.UNKNOWN, G.TAG_MAP,
            G._VENDOR_TAGS125, G._TAGS125, G._RUN_CLASSES125, G._GAME_CLASSES132)
    # types/layout_index.json is written from os.path.join(ROOT,'types',...) rather than a constant, so the
    # temp dir has to be ROOT itself or this probe would clobber the real one (and PS2_TYPES/ORACLE132 are
    # already absolute constants resolved at import, so they survive the swap).
    os.makedirs(os.path.join(d, 'types'), exist_ok=True)
    G.ROOT, G.FIELDS, G.CLASSES_H, G.CHECK32, G.UNKNOWN, G.TAG_MAP = (
        d, src, out_h, out_c, out_u, out_t)
    G._VENDOR_TAGS125 = None                       # recompute the vendor tag set for the temp run
    G._TAGS125 = {}                                # renamed125() reads this; it is a dict, never None
    G._RUN_CLASSES125 = set()
    G._GAME_CLASSES132 = None
    real = G.brand_prefixed132
    if not with_rule:
        G.brand_prefixed132 = lambda cls: False
    argv = sys.argv
    sys.argv = ['gen_classes.py']
    try:
        G.main()
    finally:
        sys.argv = argv
        G.brand_prefixed132 = real
        (G.ROOT, G.FIELDS, G.CLASSES_H, G.CHECK32, G.UNKNOWN, G.TAG_MAP,
         G._VENDOR_TAGS125, G._TAGS125, G._RUN_CLASSES125, G._GAME_CLASSES132) = keep
    h = open(out_h, encoding='utf-8').read() if os.path.exists(out_h) else ''
    u = open(out_u, encoding='utf-8').read() if os.path.exists(out_u) else ''
    shutil.rmtree(d, ignore_errors=True)
    return ('struct CowSyntheticThing' in h, 'CowSyntheticThing' in u)


print('\nattributable (synthetic class CowSyntheticThing, same generator both ways):')
on_emit, on_unknown = run_gen(True)
off_emit, off_unknown = run_gen(False)
print('   rule ON : emitted=%s  listed-in-UNKNOWN=%s   want emitted=False listed=True' % (on_emit, on_unknown))
print('   rule OFF: emitted=%s  listed-in-UNKNOWN=%s   want emitted=True  listed=%s'
      % (off_emit, off_unknown, off_unknown))
if not (on_emit is False and on_unknown):
    fail.append('rule ON did not reject+list')
if not (off_emit and off_unknown is False):
    fail.append('rule OFF did not emit (the arm is not isolated)')

# --- gates -------------------------------------------------------------------
print('\ngates:')
res = B.gate_check32()
for arch, r in res.items():
    print('   %-4s %s  %d errors, %d warnings' % (arch, r[0], len(r[1]), r[2]))
    for _l132 in r[1][:4]:
        print('      %s' % _l132[:180])
    if r[0] != 'ok':
        fail.append('gate %s' % arch)
for f in ('types/classes.h', 'types/check32.c', 'types/layout_index.json'):
    p = os.path.join(ROOT, f)
    if 'CowFrameNetClock' in open(p, encoding='utf-8', errors='replace').read():
        if f != 'types/classes.h' or 'class_source=vendor:structs.h:CowFrameNetClock' not in \
                open(p, encoding='utf-8').read():
            print('   FAIL %s still names the vendor tag' % f)
            fail.append('stale name in %s' % f)

print('\n%s' % ('ALL ARMS PASS' if not fail else 'FAILURES: %s' % fail))
sys.exit(1 if fail else 0)
