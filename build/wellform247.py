"""Pass 247: text-level well-formedness of EVERY aligned shim (the compiler is the final gate, but these are
the two shapes that bit me, and they cost minutes each to discover at the prover).

  - paren/brace balance changed versus the pristine file (my splice bugs: doubled parentheses, a tail cut
    in the wrong place)
  - a local declared TWICE (the C2374 'redefinition; multiple initialization' that killed the first version)
  - a `g-><name>` reference to a Guest member that does not exist (the C2039 'eax_v' bug)
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402
import shimalign247 as SA                                           # noqa: E402

# runtime/guest.h lives in the VENDOR tree (read only). There is no ROOT/runtime/guest.h - my first version
# looked there, parsed nothing, and the g-> member test would have reported a clean PASS while blind.
GUEST = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'runtime', 'guest.h')
if not os.path.isfile(GUEST):
    GUEST = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                        r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                         'runtime', 'guest.h')
gtxt = open(GUEST, encoding='utf-8', errors='replace').read() if os.path.isfile(GUEST) else ''
# the Guest struct body only. The declaration is `typedef struct Guest { ... } Guest;` - a TAGGED form, so a
# pattern demanding `typedef struct {` matches nothing and the member test would be silently blind (measured:
# it parsed 0 names from a file that has the struct at line 115).
gm = re.search(r'typedef\s+struct\s+Guest\s*\{(.*?)\}\s*Guest\s*;', gtxt, re.S)
if gm is None:
    gm = re.search(r'typedef\s+struct\s*\{(.*?)\}\s*Guest\s*;', gtxt, re.S)
body = gm.group(1) if gm else ''
# declarations come in COMMA LISTS (`uint32_t eax, ecx, edx, ebx, esp, ebp, esi, edi;`), so a regex that
# takes one identifier before the ';' finds only the LAST name of each list (measured: 9 of ~30 members).
body_nc = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
MEMBERS = set()
for stmt in body_nc.split(';'):
    m = re.match(r'\s*(?:const\s+)?([A-Za-z_]\w*)\s*(\**)\s+(.+)$', stmt, re.S)
    if not m:
        continue
    for part in m.group(3).split(','):
        n = re.match(r'([A-Za-z_]\w*)', part.strip())
        if n:
            MEMBERS.add(n.group(1))
print('guest.h %s -> Guest struct parsed: %d member names' % (os.path.basename(GUEST), len(MEMBERS)),
      flush=True)
if len(MEMBERS) < 20:
    print('   TOO FEW - the parse is blind; the g-> test would be decoration')

PS = json.load(open(os.path.join(ROOT, 'build', 'popscan247.json'), encoding='utf-8'))
rows = [r['entry'] if isinstance(r, dict) else r for r in PS['stale_any']]
SNAP = os.path.join(ROOT, 'build', 'shim_snap247')


def balance(t):
    out = {}
    for a, b in (('(', ')'), ('{', '}')):
        out[a] = t.count(a) - t.count(b)
    return out


bad = []
checked = 0
for e in rows:
    sn = os.path.join(SNAP, 'cow_%s.c' % e)
    if not os.path.isfile(sn):
        continue
    old = open(sn, encoding='utf-8', errors='replace').read()
    SA.reset_247()
    os.environ.pop('PNX_SHIMALIGN247', None)
    new, recs = None, None
    # align in memory from the pristine bytes
    files = [p for p in (JN.native_files_for(e) or []) if p.endswith('.c')]
    if not files:
        continue
    fname = re.sub(r'_%s\.c$' % e, '', os.path.basename(files[0]))
    hdr = os.path.join(os.path.dirname(files[0]), '%s_%s.h' % (fname, e))
    if not os.path.isfile(hdr):
        continue
    txt = old
    acc = []
    nxt, rec = SA._align_call(txt, fname, open(hdr, encoding='utf-8', errors='replace').read())
    if nxt is not None:
        txt = nxt
        acc.append(rec)
    names = SA._installed_names(JN)
    for nm in {m.group(1) for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', txt)}:
        ce = names.get(nm)
        if not ce or ce == e:
            continue
        cf = [q for q in (JN.native_files_for(ce) or []) if q.endswith('.c')]
        if not cf:
            continue
        cn = re.sub(r'_%s\.c$' % ce, '', os.path.basename(cf[0]))
        ch = os.path.join(os.path.dirname(cf[0]), '%s_%s.h' % (cn, ce))
        if not os.path.isfile(ch):
            continue
        nxt, crec = SA._align_call(txt, cn, open(ch, encoding='utf-8', errors='replace').read())
        if nxt is not None:
            txt = nxt
            acc.append(crec)
    if not acc:
        continue
    checked += 1
    if balance(txt) != balance(old):
        bad.append((e, 'paren/brace balance moved', balance(old), balance(txt)))
        continue
    # only the locals THE RULE introduces can be duplicates it caused, and only within one function: counting
    # `uint32_t pnx_entry =` or `uint32_t r =` across the whole file flags two legitimate declarations in
    # two scopes (the shim and the adapter) - my first pass reported 778 'malformed' on a rule that compiles.
    lift = txt
    ml = re.search(r'void\s+cow_lift_[0-9a-f]{6}\s*\(|\b(cow_lift_\w+|cow_fn_\w+)\s*\([^)]*\)\s*\{', txt)
    if ml:
        st = txt.find('{', ml.end() - 1)
        en = SA._call_end(txt, st) if st >= 0 else -1
        if en:
            lift = txt[st:en]
    mine = set()
    for r in acc:
        for s in r['supplied']:
            k, v = s.split(':', 1)
            if k == 'local':
                mine.add('out_%s_v' % v)          # the rule declared uint32_t out_<r>_v
            elif k == 'x87':
                mine.add('%s_v' % v)              # the rule declared the station's own pnx_st/top/fcw view
    # a DUPLICATE DECLARATION is the C2374 signature; a plain assignment to the same name is not. Counting
    # `pnx_top_v =` matched the shim's own assignment as well as my declaration and reported 13 false
    # 'malformed' rows.
    dup = []
    for n in sorted(mine):
        if n.startswith('out_'):
            pat = r'\buint32_t\s+%s\b' % re.escape(n)
        elif n == 'pnx_st_v':
            pat = r'\bdouble\s+pnx_st_v\b'
        elif n == 'pnx_top_v':
            pat = r'\bunsigned\s+pnx_top_v\b'
        else:
            pat = r'\buint32_t\s+pnx_fcw_v\b'
        if len(re.findall(pat, lift)) > 1:
            dup.append(n)
    if dup:
        bad.append((e, 'duplicate local %s (in the function the rule wrote)' % dup[:2], None, None))
        continue
    ghost = [m for m in re.findall(r'g->(\w+)', txt) if m not in MEMBERS and m not in re.findall(r'g->(\w+)', old)]
    if ghost:
        bad.append((e, 'g->%s not a Guest member (new)' % ghost[0], None, None))
if not MEMBERS:
    bad.append(('INSTRUMENT', 'guest.h parsed to nothing - the g-> test was blind', None, None))
print('aligned shims checked: %d' % checked)
print('MALFORMED: %d %s' % (len(bad), bad[:4]))
sys.exit(1 if bad else 0)
