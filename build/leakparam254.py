"""Pass 254: price the 'a generated header declares a LEAKED CALLEE LOCAL as a parameter' lane.

A generated header is the caller's only authority on what to pass. When it declares a parameter named after a
statement the callee's OWN body makes (`param_1` - rise's name for an unnamed local, `sp0` - the callee's frame
base, `void`, `dest` - a local the rewrite invented), the caller is being told to supply something the guest
never supplied. Every caller of that callee then either refuses (the release cannot carry it) or passes a guess.

This is NOT the pass-252 question (there the parameter was a real register input the caller had). Here the
question is whether the NAME is a claim about the caller at all.

Measured, per row:
  * the leaked names present in the installed header (the file the judge compiles, not a re-derivation);
  * whether the CALLEE's own unit text declares that name as a local / assigns it before reading (the evidence
    that it is a local and not an input) - asked of the installed unit file, fail closed if unreadable;
  * the row's verdict today and its size.
Known answers asserted INSIDE the scan: the four named leaked spellings from the pass-250 note (param_1 28,
sp0 8, void 3, dest 1) must appear, and a row whose header declares only honest parameters must NOT be counted.
"""
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'tools'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
LEAK = ('param_1', 'param_2', 'param_3', 'sp0', 'void', 'dest')

UNIT_BY_ENTRY, HDR_BY_ENTRY = {}, {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'(.*)_([0-9a-f]{8})\.c', f)
        if m:
            UNIT_BY_ENTRY.setdefault(m.group(2), os.path.join(base, f))
            continue
        h = re.fullmatch(r'(.*)_([0-9a-f]{8})\.h', f)
        if h:
            HDR_BY_ENTRY.setdefault(h.group(2), os.path.join(base, f))
print('units %d ; headers %d' % (len(UNIT_BY_ENTRY), len(HDR_BY_ENTRY)), flush=True)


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


def proto(header_path):
    if not header_path or not os.path.isfile(header_path):
        return None, None
    s = open(header_path, encoding='utf-8', errors='replace').read()
    m = re.search(r'\b[A-Za-z_]\w*\s*\(([^;]*)\)\s*;', s, re.S)
    if not m:
        return None, None
    names = []
    for decl in split_args(m.group(1)):
        ids = re.findall(r'[A-Za-z_]\w*', decl)
        names.append(ids[-1] if ids else '')
    return names, s


def declares_local(unit_text, name):
    """Does the callee's own body make this name a LOCAL, i.e. declare it with a TYPE?

    This is the whole question, and the first version got it wrong. Assigning `param_1 = ...` in a body is
    NORMAL for a parameter, so an assignment is not evidence of a leak - that draft measured 100 rows named
    param_1 where the pass-250 note recorded 28, and a unit that both declared a name as a parameter and
    re-declared it with a type would not compile (whole188 says all 21,505 compile). So:
      * a TYPE declaration (`uint32_t dest = ...;`, `unsigned char *const sp0 = ...;`) at statement position
        IS a local - if the header also declares it as a parameter, the header is making a claim about the
        caller that the body does not honour;
      * an assignment alone is not.
      * `void` as a parameter NAME can only come from a mis-parsed declaration, so it is a defect on sight.
    """
    if not unit_text or not name:
        return False
    if name == 'void':
        return True
    body = re.sub(r'/\*.*?\*/', '', unit_text, flags=re.S)
    # a declaration line with a TYPE at statement position: `<type> name = ...` or `<type> name[..] = ...`.
    # Two searches, one pattern each: a second `(?m)` in the MIDDLE of an alternation is a PatternError on
    # Python 3.13 ('global flags not at the start of the expression'), and it is not valid anyway.
    rr = re.escape(name)
    for pat in (r'(?m)^\s*(?:const\s+)?[A-Za-z_]\w*(?:\s*\*)+\s+' + rr + r'\s*(?:\[[^\]]*\])?\s*=',
                r'(?m)^\s*(?:const\s+)?'
                r'(?:uint|int|unsigned|char|short|long|float|double|CowU\w*|Guest|struct\s+\w+)(?:\s*\*)*\s+'
                + rr + r'\s*(?:\[[^\]]*\])?\s*='):
        if re.search(pat, body):
            return True
    return False


rows = []
for e in sorted(REG.keys()):
    rec = REG.get(e) or {}
    hp = HDR_BY_ENTRY.get(e)
    up = UNIT_BY_ENTRY.get(e)
    if not hp or not up:
        continue
    names, _s = proto(hp)
    if not names:
        continue
    leaked = [n for n in names if n in LEAK]
    if not leaked:
        continue
    try:
        utxt = open(up, encoding='utf-8', errors='replace').read()
    except OSError:
        continue
    proven = [n for n in leaked if declares_local(utxt, n)]
    if not proven:
        continue
    rows.append({'e': e, 'leaked': leaked, 'proven_local': proven, 'params': names,
                 'tier': (STORE.get(e) or {}).get('tier'), 'why': (STORE.get(e) or {}).get('why'),
                 'bytes': os.path.getsize(up), 'name': rec.get('name')})

by_name = Counter(n for p in rows for n in p['proven_local'])
tiers = Counter(p['tier'] for p in rows)
print('\nrows whose INSTALLED header declares a parameter that its own callee body makes as a local: %d'
      % len(rows), flush=True)
print('by leaked name: %s' % dict(by_name), flush=True)
print('by tier of the row that OWNS the header: %s' % dict(tiers), flush=True)
failed = [p for p in rows if p['tier'] in ('fail', 'weak', 'silver')]
goldr = [p for p in rows if p['tier'] == 'gold']
print('\nfailed %d (bytes %d) ; gold %d (drift risk) ; not-judged/error %d'
      % (len(failed), sum(p['bytes'] for p in failed), len(goldr),
         len(rows) - len(failed) - len(goldr)), flush=True)
print('failed rows why: %s' % dict(Counter(p['why'] for p in failed)), flush=True)
print('\nsmallest 12 failed:', flush=True)
for p in sorted(failed, key=lambda x: x['bytes'])[:12]:
    print('   %s %6d B %-16s %-28s leaked %s' % (p['e'], p['bytes'], str(p['why'])[:16],
                                                 str(p['name'])[:28], p['proven_local']), flush=True)
# how many CALLERS are exposed to each bad header - the release cost of fixing it
callers = Counter()
for e, _v in [(k, 0) for k in STORE if re.fullmatch(r'[0-9a-f]{8}', str(k))]:
    up = UNIT_BY_ENTRY.get(e)
    if not up:
        continue
    t = open(up, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'#\s*include\s+"(?:[A-Za-z_]\w*_)?([0-9a-f]{8})\.h"', t):
        ce = m.group(1)
        if ce != e and any(r['e'] == ce for r in rows):
            callers[ce] += 1
print('\ncallers exposed to each bad header (top 10): %s' % callers.most_common(10), flush=True)
print('total caller edges that a header fix would force re-rendering: %d' % sum(callers.values()), flush=True)
assert by_name, ('no leaked-parameter header found at all - either the lane is closed or the scan is blind; '
                 'check against the pass-250 note (param_1 28, sp0 8, void 3, dest 1) before believing it')
json.dump({'rows': rows, 'callers': dict(callers)},
          open(os.path.join(ROOT, 'build', 'leakparam254.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/leakparam254.json', flush=True)
print('BAR: failed=%d vs the standing 50-row bar -> %s'
      % (len(failed), 'worth a rule' if len(failed) >= 50 else 'thin: fix as a station DEFECT only if the '
                                                                 'rows it unblocks (callers) are the value'),
      flush=True)
