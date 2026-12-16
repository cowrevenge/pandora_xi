import io, os, re, sys, collections
sys.path.insert(0,'tools')
import build as B
hits = collections.Counter(); who = {}
PAT = re.compile(r'XI_PTR\(\s*unsigned char\s*\*,\s*(\w+)\s*\)\s*\+\s*\(\s*(0x[0-9a-f]+|\d+)u?\s*\)')
for _p, rel, text in B.units():
    if not rel.startswith('VCalibrate2/'): continue
    m = re.search(r'_([0-9a-f]{8})\.c$', rel); e = m.group(1)
    for mm in PAT.finditer(text):
        n = mm.group(1)
        if n != 'self':
            hits[n] += 1
            who.setdefault(n, e)
print('non-self names used as an object base in installed VCalibrate2 units:')
for n, c in hits.most_common(8):
    print('   %-12s %4d sites   e.g. unit %s' % (n, c, who[n]))
# now show the vendor binding for the most common one
if hits:
    n = hits.most_common(1)[0][0]; e = who[n]
    p = os.path.join('vendor','cow_ffxi_disassembly','src','lifted','cow_%s.c' % e)
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    print('\nvendor cow_%s.c lines binding %r or using it as a base:' % (e, n))
    for l in txt.splitlines():
        if re.search(r'\b%s\b' % re.escape(n), l):
            print('   ', l.strip()[:130])
