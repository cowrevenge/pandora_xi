import io, json, os, re, sys, collections
sys.path.insert(0,'tools'); import build as B
S86 = json.load(io.open('build/judge/verdicts_x86.json',encoding='utf-8'))
S64 = json.load(io.open('build/judge/verdicts.json',encoding='utf-8'))
PAT = re.compile(r'XI_PTR\(\s*unsigned char\s*\*,\s*(\w+)\s*\)\s*\+\s*\(\s*(0x[0-9a-f]+|\d+)u?\s*\)')
aff=[]; sites=0
for _p, rel, text in B.units():
    if not rel.startswith('VCalibrate2/'): continue
    e = re.search(r'_([0-9a-f]{8})\.c$', rel).group(1)
    hits=[m for m in PAT.finditer(text) if m.group(1)!='self']
    if hits:
        aff.append(e); sites+=len(hits)
print('VCalibrate2 units whose object sits in a non-self variable:', len(aff), 'sites', sites)
print('  gold on the counted 32-bit judge:', [e for e in aff if (S86.get(e) or {}).get('tier')=='gold'])
print('  gold in the x64 backlog         :', [e for e in aff if (S64.get(e) or {}).get('tier')=='gold'][:12])
print('  never judged on 32-bit          :', len([e for e in aff if e not in S86]))
print('  verdict mix:', dict(collections.Counter((S86.get(e) or {}).get('tier','never') for e in aff)))
