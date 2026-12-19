"""Pass 253: price the FLAGS follow-up that pass 252 deliberately excluded.

Pass 252 narrowed its rule to the seven GPRs (REG_WORDS_252) because a first draft fired on a FLAG parameter
(10002840 gained in_df) that the census had never priced - the honest move was to exclude it, not to relax the
control arm. This is the missing measurement for the same shape, over the flag vocabulary the station itself
uses: in_df / in_af / in_cf / in_zf / in_sf / in_of (the Guest tracks exactly cf,pf,af,zf,sf,of,df per
runtime/guest.h), plus the two x87/segment words that arrive as in_<field> inputs (in_fcw, in_fswx,
in_fs_base) reported SEPARATELY because they are a different model and must not be lumped in with the flags.

POPULATION = a row with a by-name call to an INSTALLED callee whose generated header declares in_<flag> AND
the emitted argument at that position is a bare 0u/0 AND the caller's own body USES in_<flag> (a use proves it
is in scope, which is pass 252's lesson: the ladder receives the body, not the declarations).

The bar for a rule is the standing one: a 1-row or 2-row class is a gap in an existing rule at best, and is
listed rather than fixed if it is that thin. Known answers asserted INSIDE the scan: 10002840, the row that
made me exclude flags, must appear and must name df.
"""
import json
import os
import re
import sys
from collections import Counter

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'tools'))
sys.path.append(os.path.join(ROOT, 'build'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
FLAGS = ('df', 'af', 'cf', 'zf', 'sf', 'of')
OTHER = ('fcw', 'fswx', 'fs_base')
WORDS = FLAGS + OTHER
BY_ENTRY, HDR_BY_ENTRY = {}, {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'(.*)_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(2), os.path.join(base, f))
            continue
        h = re.fullmatch(r'(.*)_([0-9a-f]{8})\.h', f)
        if h:
            HDR_BY_ENTRY.setdefault(h.group(2), os.path.join(base, f))
print('units %d by entry, headers %d by entry' % (len(BY_ENTRY), len(HDR_BY_ENTRY)), flush=True)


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
    if not header_path or not os.path.isfile(header_path):
        return None
    s = open(header_path, encoding='utf-8', errors='replace').read()
    m = re.search(r'\b([A-Za-z_]\w*)\s*\([^;]*\)\s*;', s)
    return m.group(1) if m else None


def header_params(header_path):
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


def caller_word(body, wd):
    """Does this body hold a live word for the flag? A USE proves scope (pass 252's lesson)."""
    rw = re.escape(wd)
    if re.search(r'(?<![\w.])in_' + rw + r'\b', body):
        return 'in_' + wd
    return None


rows = [k for k, v in STORE.items()
        if re.fullmatch(r'[0-9a-f]{8}', str(k)) and (v or {}).get('tier')]
pop = []
for e in rows:
    fp = BY_ENTRY.get(e)
    if not fp:
        continue
    txt = open(fp, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
    live_map = {}
    for wd in WORDS:
        w = caller_word(body, wd)
        if w:
            live_map[wd] = w
    if not live_map:
        continue
    hits = []
    for m in re.finditer(r'#\s*include\s+"(?:([A-Za-z_]\w*)_)?([0-9a-f]{8})\.h"', body):
        ce = m.group(2)
        if ce == e:
            continue
        rec = REG.get(ce)
        if not rec:
            continue
        hp = HDR_BY_ENTRY.get(ce)
        params = header_params(hp)
        fname = prototype_name(hp)
        if not (params and fname):
            continue
        args = arg_list_at(body, fname)
        if args is None or len(args) != len(params):
            continue
        for pos, pn in enumerate(params):
            mm = re.fullmatch(r'in_(' + '|'.join(re.escape(w) for w in WORDS) + r')', pn or '')
            if not mm:
                continue
            wd = mm.group(1)
            if args[pos] not in ('0u', '0'):
                continue
            if wd not in live_map:
                continue
            hits.append((wd, pn, pos, ce, fname, live_map.get(wd)))
    if hits:
        kinds = {h[0] for h in hits}
        pop.append({'e': e, 'tier': (STORE.get(e) or {}).get('tier'), 'why': (STORE.get(e) or {}).get('why'),
                    'bytes': os.path.getsize(fp), 'hits': hits,
                    'flags': sorted(kinds & set(FLAGS)), 'other': sorted(kinds & set(OTHER))})

flag_rows = [p for p in pop if p['flags']]
other_rows = [p for p in pop if p['other'] and not p['flags']]
fgold = [p for p in flag_rows if p['tier'] == 'gold']
ffail = [p for p in flag_rows if p['tier'] in ('fail', 'weak', 'silver')]
_kn = {p['e'] for p in pop}
assert '10002840' in _kn, ('the scan cannot see 10002840, the row that made pass 252 exclude flags - fix the '
                           'instrument before quoting any number')
_ka = [p for p in pop if p['e'] == '10002840'][0]
assert 'df' in _ka['flags'], 'the known answer does not name df: %s' % (_ka,)
print('known answer 10002840 flags=%s hits=%s' % (_ka['flags'], _ka['hits']), flush=True)
print('\nFLAG population (the six Guest flags): %d   gold %d / failed %d' % (len(flag_rows), len(fgold),
                                                                             len(ffail)), flush=True)
print('OTHER in_<field> population (fcw/fswx/fs_base, a different model): %d' % len(other_rows), flush=True)
print('\nper-flag row counts:', flush=True)
for k, v in Counter(f for p in flag_rows for f in p['flags']).most_common():
    print('   %4d  in_%s' % (v, k), flush=True)
print('\nwhy split over the failed flag rows:', flush=True)
for k, v in Counter(p['why'] for p in ffail).most_common(10):
    print('   %4d  %s' % (v, k), flush=True)
print('\nsmallest failed flag rows:', flush=True)
for p in sorted(ffail, key=lambda x: x['bytes'])[:12]:
    print('   %s %6d B %-16s flags %s' % (p['e'], p['bytes'], str(p['why'])[:16],
                                          ','.join(p['flags'])), flush=True)
print('\nGOLD rows in the flag shape (drift set, must be re-proved not assumed): %d' % len(fgold), flush=True)
for p in sorted(fgold, key=lambda x: x['bytes'])[:10]:
    print('   %s %6d B flags %s' % (p['e'], p['bytes'], ','.join(p['flags'])), flush=True)
json.dump({'flag_rows': flag_rows, 'other_rows': other_rows},
          open(os.path.join(ROOT, 'build', 'flagword253.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/flagword253.json', flush=True)
