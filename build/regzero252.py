"""Pass 252: price the "a by-name callee's in_<reg> input is filled with 0u while the caller HAS the value".

Found by reading the smallest row of the `edx` group (100749e0, 686 B) against its own vendor lift.

  vendor site:   t1 = cow_thiscall(g, COW_IMG(0x10075060u), rd32(COW_IMG(0x1047d140u)), 1, self);
                 (the lift's own lines before it are `g->edx = in_edx;` - so the guest's edx AT THE CALL is
                  the unit's edx value, and eax is whatever the unit entered with)
  callee header: uint32_t YmTask_...(struct YmTask *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx);
  our call:      YmTask_...(XI_CAST(struct YmTask *, XI_GLOBAL(uint32_t,0x1047d140u)), self, 0u, 0u)
                                                            ^^^ ^^^  in_eax and in_edx handed ZERO

The callee's shim then seeds `g->eax/g->edx` from those parameters, so side B runs the callee with registers
the guest never had in them, and the row's first mismatch is exactly `edx`. The station already knows the
answer for edx: the caller models its live edx as the word `(*out_edx)` (and `in_edx` is the entry value), so
the value is IN SCOPE and being ignored. regvals at nativeize.py:7442 only ever carries `ecx` (the object) for
a thiscall, so a declared in_edx / in_eax falls through fill_reg_tail to a typed zero.

This measures, with the shipping header vocabulary as the authority for parameter names:
  POPULATION  rows with a by-name call to an INSTALLED callee whose header declares `in_<reg>` and where the
              emitted argument at that position is a bare 0u/0, AND the caller has a live word for that
              register (`(*out_<reg>)` or a declared `in_<reg>`).
  GOLD CONTROL the same rows that are gold today - the drift risk, because for a gold row today the callee is
              already being run with 0u and agrees with side A, which may mean the guest really had 0 there.
              That is why the rule must require PROOF the caller holds the value, not a guess.
  KNOWN ANSWERS 100749e0 must appear, naming in_eax and in_edx.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'tools'))
sys.path.append(os.path.join(ROOT, 'build'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
BY_ENTRY, BY_NAME = {}, {}
HDR_BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'(.*)_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(2), os.path.join(base, f))
            BY_NAME.setdefault(m.group(1), os.path.join(base, f))
            continue
        h = re.fullmatch(r'(.*)_([0-9a-f]{8})\.h', f)
        if h:
            HDR_BY_ENTRY.setdefault(h.group(2), os.path.join(base, f))
print('units indexed: %d by entry, %d by name; headers by entry: %d'
      % (len(BY_ENTRY), len(BY_NAME), len(HDR_BY_ENTRY)), flush=True)


def split_args(inner):
    parts, depth, cur = [], 0, ''
    for ch in inner:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            parts.append(cur)
            cur = ''
        else:
            cur += ch
    if inner.strip():
        parts.append(cur)
    return [p.strip() for p in parts]


def arg_list_at(text, fname):
    """balanced argument list of the FIRST call `fname(`; returns None if not found/unbalanced"""
    for m in re.finditer(r'(?<![\w.])' + re.escape(fname) + r'\s*\(', text):
        i = m.end() - 1
        depth = 0
        for k in range(i, len(text)):
            if text[k] == '(':
                depth += 1
            elif text[k] == ')':
                depth -= 1
                if depth == 0:
                    return split_args(text[i + 1:k])
        return None
    return None


def prototype_name(header_path):
    """the function name a generated header declares (the caller calls THAT, not the file name)"""
    if not header_path or not os.path.isfile(header_path):
        return None
    s = open(header_path, encoding='utf-8', errors='replace').read()
    m = re.search(r'\b([A-Za-z_]\w*)\s*\([^;]*\)\s*;', s)
    return m.group(1) if m else None


def header_params(header_path):
    """the parameter names of the generated prototype, in declaration order"""
    if not header_path or not os.path.isfile(header_path):
        return None
    s = open(header_path, encoding='utf-8', errors='replace').read()
    m = re.search(r'\b[A-Za-z_]\w*\s*\(([^;]*)\)\s*;', s, re.S)
    if not m:
        return None
    out = []
    for decl in split_args(m.group(1)):
        ids = re.findall(r'[A-Za-z_]\w*', decl)
        out.append(ids[-1] if ids else '')
    return out


rows = [k for k, v in STORE.items()
        if re.fullmatch(r'[0-9a-f]{8}', str(k)) and (v or {}).get('tier')]
pop = []
for e in rows:
    fp = BY_ENTRY.get(e)
    if not fp:
        continue
    txt = open(fp, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
    # ASK THE SHIPPING PREDICATE. The first version kept its own idea of 'the caller holds the value' and
    # disagreed with the station: it counted rows the fixed predicate rightly refuses (in_<reg> used while
    # *out_<reg> was assigned elsewhere, so the entry value is stale). Two implementations of one rule is how
    # pass 146 shipped an inert rule.
    import nativeize as NZQ                                          # noqa: F401,E402
    live_map = {}
    for r in GPR:
        try:
            w = NZQ.caller_reg_word_252(body, r)
        except Exception:                                           # noqa: BLE001
            w = None
        if w:
            live_map[r] = w
    live = set(live_map)
    if not live:
        continue
    hits = []
    # A by-name call names the FUNCTION, not the file: the caller includes "<name>_<entry>.h" and then calls
    # `<name>(...)`. The first version of this scan looked for a call whose name ENDS in the entry and found
    # nothing - it silently missed every row, including the one I had just read by eye. Resolve the callee
    # through the include line and take the callable name from that header's own prototype.
    callees = []
    for m in re.finditer(r'#\s*include\s+"(?:([A-Za-z_]\w*)_)?([0-9a-f]{8})\.h"', body):
        ce = m.group(2)
        if ce == e:
            continue                                        # the row's own header, not a callee
        rec = REG.get(ce)
        if not rec:
            continue
        # the header lives in the CALLEE's class directory, not the caller's - index it by entry
        hp = HDR_BY_ENTRY.get(ce)
        params = header_params(hp)
        fname = prototype_name(hp)
        if params and fname:
            callees.append((ce, fname, params))
    for ce, fname, params in callees:
        args = arg_list_at(body, fname)
        if args is None or len(args) != len(params):
            continue
        for pos, pn in enumerate(params):
            mm = re.fullmatch(r'in_(eax|ecx|edx|ebx|esi|edi|ebp)', pn or '')
            if not mm:
                continue
            reg = mm.group(1)
            if args[pos] not in ('0u', '0'):
                continue
            if reg not in live:
                continue
            hits.append((reg, pn, pos, ce, fname, live_map.get(reg)))
    if hits:
        pop.append({'e': e, 'tier': (STORE.get(e) or {}).get('tier'), 'why': (STORE.get(e) or {}).get('why'),
                    'bytes': os.path.getsize(fp), 'hits': hits})

gold = [p for p in pop if p['tier'] == 'gold']
failed = [p for p in pop if p['tier'] in ('fail', 'weak', 'silver')]
# KNOWN ANSWER asserted INSIDE the scan. This census printed a confident 107 while missing the very row I had
# read by eye - a blind instrument is worse than none, and it has fooled me four times this grind.
_kn = {p['e'] for p in pop}
assert '100749e0' in _kn, ('the scan cannot see 100749e0, the row this rule was written from - fix the '
                           'instrument before quoting any number')
_ka = [p for p in pop if p['e'] == '100749e0'][0]
assert {h[0] for h in _ka['hits']} >= {'edx'}, 'the known answer does not name edx: %s' % (_ka['hits'],)
print('known answer 100749e0: hits=%s' % (_ka['hits'],), flush=True)
print('\nPOPULATION rows with a zeroed in_<reg> the caller could have named: %d  (gold %d / failed %d)'
      % (len(pop), len(gold), len(failed)), flush=True)
ka = {p['e']: p for p in pop}
for probe in ('100749e0',):
    print('known answer %s present: %s  hits=%s'
          % (probe, probe in ka, [h[0] for h in (ka.get(probe) or {}).get('hits', [])]), flush=True)
print('\nsmallest failed rows:', flush=True)
for p in sorted(failed, key=lambda x: x['bytes'])[:12]:
    print('   %s %6d B %-18s regs %s' % (p['e'], p['bytes'], str(p['why'])[:18],
                                          ','.join(sorted({h[0] for h in p['hits']}))), flush=True)
print('\nwhy split over the failed rows in the shape:', flush=True)
from collections import Counter
c = Counter(p['why'] for p in failed)
for k, v in c.most_common(10):
    print('   %4d  %s' % (v, k), flush=True)
print('\nsmallest GOLD rows in the shape (drift set - these must be re-proved, not assumed):', flush=True)
for p in sorted(gold, key=lambda x: x['bytes'])[:8]:
    print('   %s %6d B regs %s' % (p['e'], p['bytes'], ','.join(sorted({h[0] for h in p['hits']}))), flush=True)
json.dump({'pop': pop}, open(os.path.join(ROOT, 'build', 'regzero252.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/regzero252.json', flush=True)
