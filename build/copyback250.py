"""Pass 250: price the copy-back rule before writing it (read-only).

THE DEFECT, read off two rows. 102e1021 (674 B) is a tail thunk whose vendor lift says
    result = cow_thiscall_cdecl(g, COW_IMG(0x102e0f9cu), self, 0u);
    g->edx = g->edx;                        <-- a guest NO-OP
and whose generated unit says
    result = pnx_gcall(0x102e0f9cu, 0x0u, 0u, 0u, 0u, 0u);
    *out_edx = in_edx;                      <-- our rewrite of that no-op
10011950 is the same shape with the output only ever READ: it passes `(*out_edx)` to two callees and never
assigns it. In both cases the SHIM still does, after the unit returns,

    uint32_t out_edx_v = g->edx;            (seeded at entry, before the call)
    ...unit body, which calls the door and lets the callee write g->edx...
    g->edx = out_edx_v;                     (tools/nativeize.py:10008, emitted for every `outs` entry)

so side B resurrects the ENTRY value and erases what the callee legitimately left, while side A - which never
had such a line - keeps the callee's value. The judge then reports `reg=edx A:<callee value>/B:<entry value>`
with esp equal and blocks fully covered, which is exactly what the two raw lines say.

The rule would be: copy back an out_<reg> only if the unit can actually write it (assigns `*out_<reg>`, or
hands the pointer to a callee), and only bother when the body makes a call at all (with no call, g->reg cannot
have moved and the copy-back is a no-op, so skipping is equivalent).

What this file measures, with known answers, before anything is written:
  1. POPULATION - installed rows with at least one declared out_<reg> that the body never writes AND that do
     make a call. Split by verdict so the gold risk is visible.
  2. THE GOLD CONTROL - how many GOLD rows have that shape. Those are the rows a correct-faithfulness change
     could turn red, because today the restore may be masking a callee that writes the register on our side
     only. This number decides whether the rule ships gated and measured or not at all.
  3. THE TWO OBSERVED ROWS must be in the population (a known answer without which the scan is blind).
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                                 # noqa: E402

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
CELL = json.load(open(os.path.join(ROOT, 'build', 'cellrank248.json'), encoding='utf-8'))['cells']
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(1), os.path.join(base, f))

OUT_DECL = re.compile(r'uint\d+_t\s*\*\s*out_([A-Za-z_]\w*)')
# any write to the output: `*out_r = ...` or a compound assign
OUT_WRITE = r'\*\s*out_%s\s*(?:\+|-|\*|/|%|&|\^|\||<<|>>)?='
# the pointer handed to someone else, who may write it
OUT_PASSED = r'(?:&out_%s\b|[(,]\s*out_%s\b)'
# a call that can move a register: anything that is not a pure memory/helper intrinsic
PURE = ('rd32', 'rd16', 'rd8', 'wr32', 'wr16', 'wr8', 'rdf32', 'wrf32', 'xi_ld', 'xi_st', 'xi_as',
        'xi_fr', 'xi_f2', 'xi_bits', 'memset', 'memcpy', 'memmove', 'cow_f2bits', 'COW_IMG',
        'sizeof', 'if', 'while', 'for', 'return', 'switch')


def body_and_outs(fp):
    text = open(fp, encoding='utf-8', errors='replace').read()
    # strip comments so a commented-out write cannot count as a write
    body = re.sub(r'/\*.*?\*/', '', text, flags=re.S)
    body = re.sub(r'//[^\n]*', '', body)
    outs = sorted(set(OUT_DECL.findall(body)))
    return body, outs


def makes_call(body):
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s*\(', body):
        nm = m.group(1)
        if nm in PURE or nm.startswith(('xi_', 'cow_f', 'rd', 'wr')):
            continue
        if nm.startswith('cow_') or nm.startswith('pnx_') or nm.startswith('rt_'):
            return True
        # a by-name callee: its generated name is not one of the intrinsics
        if not nm.startswith('COW_'):
            return True
    return False


NOOP_RESTORE = r'\*\s*out_%s\s*=\s*(?:\([^)]*\)\s*)*in_%s\s*;'


def _write_pat(rr):
    # CONCATENATED, not %-formatted: the operator alternation contains a literal '%' and %-formatting
    # raises "not enough arguments for format string" at RUN time, which py_compile cannot see. This is
    # the same scar tissue nativeize.py:2160 carries.
    return r'\*\s*out_' + rr + r'\s*(?:\+|-|\*|/|%|&|\^|\||<<|>>)?='


def _passed_pat(rr):
    return r'(?:&out_' + rr + r'\b|[(,]\s*out_' + rr + r'\b)'


def _noop_pat(rr):
    return r'\*\s*out_' + rr + r'\s*=\s*(?:\([^)]*\)\s*)*in_' + rr + r'\s*;'


def shape_of(body, r):
    """What does the body do with this output?

      'written'       it really assigns it (or hands the pointer out) - the copy-back is the unit's own claim
      'noop-restore'  the ONLY write is `*out_r = in_r;`, our rewrite of the vendor's no-op `g->R = g->R;`.
                      in_r is seeded at shim ENTRY, so this restores a value the guest never restored.
      'never'         the body never writes it and never passes the pointer - the copy-back alone restores
                      the entry value over anything a callee legitimately left there.
    """
    rr = re.escape(r)
    assigns = [m.start() for m in re.finditer(_write_pat(rr), body)]
    passed = bool(re.search(_passed_pat(rr), body))
    if not assigns and not passed:
        return 'never'
    if assigns and not passed:
        # every assignment must be the no-op restore form, or it is a real claim
        rest = re.sub(_noop_pat(rr), '', body)
        if not re.search(_write_pat(rr), rest):
            return 'noop-restore'
    return 'written'


def unwritten(body, outs):
    """outs the copy-back should not resurrect the entry value for"""
    bad = []
    for r in outs:
        sh = shape_of(body, r)
        if sh in ('never', 'noop-restore'):
            bad.append('%s:%s' % (r, sh))
    return bad


rows = [k for k, v in STORE.items() if re.fullmatch(r'[0-9a-f]{8}', str(k)) and (v or {}).get('tier')]
pop_gold, pop_fail, pop_other = [], [], []
for e in rows:
    fp = BY_ENTRY.get(e)
    if not fp:
        continue
    body, outs = body_and_outs(fp)
    if not outs:
        continue
    uw = unwritten(body, outs)
    if not uw:
        continue
    if not makes_call(body):
        continue
    tier = (STORE.get(e) or {}).get('tier')
    rec = (tier, e, uw, os.path.getsize(fp))
    if tier == 'gold':
        pop_gold.append(rec)
    elif tier in ('fail', 'weak', 'silver'):
        pop_fail.append(rec)
    else:
        pop_other.append(rec)

print('rows asked: %d' % len(rows), flush=True)
print('POPULATION (declares an out_<reg> the body never writes AND makes a call):', flush=True)
print('   gold  : %d' % len(pop_gold), flush=True)
print('   fail  : %d' % len(pop_fail), flush=True)
print('   other : %d' % len(pop_other), flush=True)

for tag, lst in (('fail', pop_fail), ('gold', pop_gold)):
    lst.sort(key=lambda x: x[3])
    print('\n--- smallest %s rows in the shape ---' % tag, flush=True)
    for tier, e, uw, size in lst[:10]:
        print('   %s %7d B  unwritten %s' % (e, size, ','.join(uw)), flush=True)

# the two rows that motivated the rule MUST be there
flat = {e for _t, e, _u, _s in pop_gold + pop_fail + pop_other}
for probe in ('102e1021', '10011950'):
    print('known answer %s in the population: %s' % (probe, probe in flat), flush=True)

# how much of the target cells does it cover?
for cell in ('raw|edx', 'calls|edx'):
    rows_c = set(CELL.get(cell) or [])
    print('cell %-11s : %d rows, %d of them in the shape'
          % (cell, len(rows_c), len(rows_c & flat)), flush=True)

json.dump({'gold': [[t, e, u, s] for t, e, u, s in pop_gold],
           'fail': [[t, e, u, s] for t, e, u, s in pop_fail],
           'other': [[t, e, u, s] for t, e, u, s in pop_other]},
          open(os.path.join(ROOT, 'build', 'copyback250.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/copyback250.json', flush=True)
