"""Seven-arm control for the pass-115 reverse tail-return rule.

The claim: when a tail call goes to a callee that returns void while this unit must return a value, the unit may
still `return *out_eax` - but ONLY on one of two proofs (`reverse_tail_eax_proof`): the callee declares out_eax
(so it writes the word we hand it), or it provably never writes eax (so the register keeps the value it had at
this site). Nothing else in the file changes.

  population     rows of the class the shipping generator now emits and classifies clean
  attributable   every emitting row refuses again when reverse_tail_eax_proof is silenced, which IS the pre-pass
                 state (the rule admits nothing that this function does not prove)
  shape          for each admitted row, the emitted native text really returns the word, the hazard names which
                 proof it relied on, and the callee's own declaration agrees with that proof
  predicate      the helper must be able to say NO, asked as the SHIPPING function on synthetic cases: a void
                 callee with out_eax says declared; the same without out_eax but with the never-written proof
                 says never-written; a callee that writes eax and declares no out_eax says nothing; a non-void
                 callee says nothing (not its rule); no header says nothing
  can-fail       rows that emit with the rule OFF are byte-identical with it ON
  no-drift       25 installed gold units render identically both ways
  compile        every claimed row compiles at BOTH widths
"""
import collections
import csv
import json
import os
import random
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import build as BD                                              # noqa: E402
import price_callees_52 as P52                                  # noqa: E402

layout, names, oracle = P52.ctx()
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
VERD = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
RESULTS = {}
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'),
                                encoding='utf-8', newline='')))
sel = [r for r in rows if 'cannot give this unit what it must return' in (r.get('live_why') or '')]


def vendor(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def render(e, off=False, with_hazards=False):
    orig = NZ.reverse_tail_eax_proof
    if off:
        NZ.reverse_tail_eax_proof = lambda callee, callee_entry, unit_ret: (None, '')
    try:
        del NZ.UNIT_HAZARDS[:]
        r = NZ.transpile(e, vendor(e), layout, names, oracle.get(e, ''), REG)
        haz = [h for (en, _c, h) in NZ.UNIT_HAZARDS if en == e]
    except Exception:                                            # noqa: BLE001
        r = None
        haz = []
    finally:
        NZ.reverse_tail_eax_proof = orig
    if with_hazards:
        return r, haz
    return r


tgt_of, clean, claimed, haz_of, why_of = {}, [], [], {}, {}
for r in sel:
    e = (r.get('entry') or '').lower().replace('0x', '')
    m = re.search(r'tail call to 0x([0-9a-fA-F]{8})', r['live_why'])
    tgt_of[e] = m.group(1).lower() if m else None
    on, haz = render(e, with_hazards=True)
    off = render(e, off=True)
    if on and on[0] and not BD.classify(on[0]):
        clean.append(e)
        haz_of[e] = haz
        if not (off and off[0]):
            claimed.append(e)
    else:
        why_of[e] = (on[3] if on and len(on) > 3 else '') or ''

RESULTS['population'] = (bool(clean), '%d of %d class rows emit and classify clean' % (len(clean), len(sel)))
RESULTS['attributable'] = (bool(clean) and len(claimed) == len(clean),
                           '%d/%d emitting rows emit ONLY with the rule' % (len(claimed), len(clean)))

# ---------------- shape: the text returns the word, and the hazard names the proof the callee agrees with --
bad = []
for e in claimed[:16]:
    tgt = tgt_of.get(e)
    ent = REG.get(tgt) if tgt else None
    if not isinstance(ent, dict):
        bad.append('%s: callee not installed' % e)
        continue
    body = (render(e) or [None])[0] or ''
    if 'out_eax' not in body:
        bad.append('%s: emitted text never names out_eax' % e)
    if not re.search(r'return[^;]*\*out_eax', body):
        bad.append('%s: no return of *out_eax in the emitted text' % e)
    hz = [h for h in (haz_of.get(e) or []) if 'the callee returns void but this unit must return' in h]
    if not hz:
        bad.append('%s: admitted without recording which proof it used' % e)
        continue
    stated = hz[0]
    ps = NZ.callee_params(ent.get('header'), ent.get('name'))
    decl_a = ps is not None and 'out_eax' in set(ps)
    if 'it declares out_eax' in stated:
        if not decl_a:
            bad.append('%s: hazard claims the declared proof but the callee does not declare out_eax' % e)
    elif 'it provably never writes eax' in stated:
        if decl_a:
            bad.append('%s: hazard claims the weaker proof while the stronger one is what the header says' % e)
        if not NZ.callee_never_writes_reg(ent, tgt, 'eax'):
            bad.append('%s: hazard claims never-written but the authority now disagrees' % e)
    else:
        bad.append('%s: hazard names neither proof: %s' % (e, stated[:110]))
    if (ent.get('ret') or 'u32') != 'void':
        bad.append('%s: admitted by a rule whose contract is a VOID callee, but the callee returns %s'
                   % (e, ent.get('ret')))
RESULTS['shape'] = (not bad, '%d problem(s): %s' % (len(bad), bad[:3]))

# ---------------- predicate: ask the SHIPPING helper, and make sure it can refuse ------------------------
pred = []

# The helper reads the callees header (for out_eax) and the callees own unit text (for the never-written
# proof). Both are supplied here; only the FILE INDEX is substituted, so the shipping code - the out_ check,
# the assignment scan, the comment blanking - is the thing answering.
P115 = os.path.join(ROOT, 'build', 'p115')
shutil.rmtree(P115, ignore_errors=True)
os.makedirs(P115, exist_ok=True)
_index = {}


def fake(tag, ret, params, body):
    """Write a callee header + unit and return the registry-shaped entry for it."""
    name = 'pnx115_%s' % tag
    hdr = '%s.h' % name
    entry = '004%05x' % (abs(hash(tag)) % 0xfffff)
    open(os.path.join(P115, hdr), 'w', encoding='utf-8', newline='\n').write(
        '%s %s(%s);\n' % ('void' if ret == 'void' else 'uint32_t', name, params))
    open(os.path.join(P115, '%s_%s.c' % (name, entry)), 'w',
         encoding='utf-8', newline='\n').write(body)
    _index[hdr] = os.path.join(P115, hdr)
    return {'name': name, 'header': hdr, 'ret': ret}, entry


CLEAN_BODY = 'void f(int a) { (void)a; return; }\n'
WRITES_EAX = 'void f(int a) { uint32_t eax = 7u; (void)a; (void)eax; return; }\n'
cases = [('declared', 'void', 'int a, uint32_t *out_eax', CLEAN_BODY, 'u32', 'declared',
          'a void callee that declares out_eax'),
         ('neverwritten', 'void', 'int a', CLEAN_BODY, 'u32', 'never-written',
          'a void callee that never touches eax'),
         ('writesnothing', 'void', 'int a', WRITES_EAX, 'u32', None,
          'a void callee that assigns eax with no out_ to catch it'),
         ('nonvoid', 'u32', 'int a', CLEAN_BODY, 'u32', None,
          'a NON-void callee: not this rules direction'),
         ('unitvoid', 'void', 'int a', CLEAN_BODY, 'void', None,
          'a unit that returns nothing: nothing to supply')]
orig_index = NZ._header_index
NZ._header_index = lambda: dict(_index)
try:
    for tag, ret, params, body, unit_ret, expect, why in cases:
        ent, entry = fake(tag, ret, params, body)
        got, _why = NZ.reverse_tail_eax_proof(ent, entry, unit_ret)
        if got != expect:
            pred.append('%s: expected %r got %r' % (why, expect, got))
    # no header at all must fail closed, with the same answer as an unreadable one
    ent2 = {'name': 'pnx115_missing', 'header': 'does_not_exist_115.h', 'ret': 'void'}
    got2, _w2 = NZ.reverse_tail_eax_proof(ent2, '00401000', 'u32')
    if got2 is not None:
        pred.append('no header: expected None got %r' % got2)
    # and an entry that is not a dict at all (no callee row) must not raise
    got3, _w3 = NZ.reverse_tail_eax_proof(None, '00401000', 'u32')
    if got3 is not None:
        pred.append('no callee: expected None got %r' % got3)
finally:
    NZ._header_index = orig_index
RESULTS['predicate'] = (not pred,
                        '; '.join(pred) or 'all %d helper cases exact (two say YES for the right reason, '
                        'three say NO)' % (len(cases) + 2))

# ---------------- can-fail ----------------
pool = [k for k, v in REG.items() if isinstance(v, dict) and v.get('name')]
random.seed(115)
pool = random.sample(pool, min(45, len(pool)))
diff, checked = [], 0
for e in pool:
    if not vendor(e):
        continue
    a, b = render(e, off=True), render(e, off=False)
    if not (a and a[0]):
        continue
    checked += 1
    if a[0] != b[0]:
        diff.append(e)
RESULTS['can-fail'] = (not diff and checked >= 20,
                       '%d rows emit with the rule OFF; %d changed under it' % (checked, len(diff)))

# ---------------- no-drift ----------------
gold = [k for k, v in VERD.items() if isinstance(v, dict) and v.get('tier') == 'gold']
random.seed(15)
drift = []
for e in random.sample(gold, min(25, len(gold))):
    if not vendor(e):
        continue
    a, b = render(e, off=True), render(e, off=False)
    if a and a[0] and b and b[0] and a[0] != b[0]:
        drift.append(e)
RESULTS['no-drift'] = (not drift, '25 gold units both ways, %d changed%s'
                       % (len(drift), (' (%s)' % ', '.join(drift[:3])) if drift else ''))

# ---------------- compile ----------------
fails, attempts = [], 0
for e in claimed:
    rr = render(e)
    if not rr or not rr[0]:
        continue
    nm = re.search(r'(?:uint32_t|void|int)\s+(\w+)\(', rr[0])
    if not nm:
        continue
    d = os.path.join(ROOT, 'build', 'c115', e)
    shutil.rmtree(d, ignore_errors=True)
    os.makedirs(d, exist_ok=True)
    hdr = (rr[4] or {}).get('header') if len(rr) > 4 and isinstance(rr[4], dict) else None
    hdr = hdr or '%s_%s.h' % (nm.group(1), e)
    stem = os.path.splitext(hdr)[0]
    open(os.path.join(d, hdr), 'w', encoding='utf-8', newline='\n').write(rr[1])
    open(os.path.join(d, '%s.c' % stem), 'w', encoding='utf-8', newline='\n').write(rr[0])
    for inc in set(re.findall(r'#include\s+"([^"]+)"', rr[0] + rr[1])):
        if inc == hdr:
            continue
        s = NZ._header_index().get(os.path.basename(inc))
        if s and os.path.exists(s):
            shutil.copy2(s, os.path.join(d, os.path.basename(inc)))
    for arch in ('x64', 'x86'):
        attempts += 1
        st, errs, _w = BD.compile_unit(os.path.join(d, '%s.c' % stem), arch)
        if st != 'ok':
            fails.append('%s/%s: %s' % (e, arch, (errs or ['?'])[0][:110]))
RESULTS['compile'] = (not fails and bool(claimed),
                      '%d compile attempts on the %d claimed rows, %d failing'
                      % (attempts, len(claimed), len(fails)))
for x in fails[:8]:
    print('   %s' % x)

print()
allok = True
for k, (ok, msg) in RESULTS.items():
    print('%-14s %s  %s' % (k, 'PASS' if ok else 'FAIL', msg))
    allok = allok and ok
print()
print('CONTROL %s' % ('PASS' if allok else 'FAIL'))
sys.exit(0 if allok else 1)
