import io, json, os, re, sys, collections
HERE = os.path.dirname(os.path.abspath(__file__)); ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT,'tools')); sys.path.insert(0, HERE)
import nativeize as NZ
FAM = json.load(io.open(os.path.join(HERE,'narrowcallers208.json'),encoding='utf-8'))
CALL = re.compile(r'\b(?:cow_thiscall|cow_cdecl|cow_stdcall|cow_fastcall|cow_call_regs|cow_bridge_\w+|cow_tailcall|cow_thiscall_cdecl)\s*\(\s*(g|NULL)\s*,\s*(?:COW_IMG\(\s*(0x[0-9a-fA-F]+)u?\s*\)|(\w+))')
reasons = collections.Counter()
narrow_targets = collections.Counter()
rows_with_forms = []
for e in FAM:
    p = os.path.join(NZ.LIFTED,'cow_%s.c'%e)
    if not os.path.exists(p): reasons['no vendor lift'] += 1; continue
    txt = io.open(p,encoding='utf-8',errors='replace').read()
    fired = 0
    for m in CALL.finditer(txt):
        t = m.group(2) or m.group(3)
        if not t or not t.startswith('0x'): continue
        tgt = t.lower().replace('0x','').rjust(8,'0')
        forms = NZ.callee_param_word_forms(tgt)
        tail = txt[m.end():m.end()+900]
        depth = 1; i = 0
        for i,ch in enumerate(tail):
            if ch=='(': depth+=1
            elif ch==')':
                depth-=1
                if depth==0: break
        argv = tail[:i]
        n = len([x for x in re.split(r',(?![^()]*\))', argv) if x.strip()]) 
        if forms is None:
            reasons['forms None (adapter unparseable)'] += 1; continue
        if all(f is None for f in forms):
            reasons['all forms None (plain rd32)'] += 1; continue
        narrow_targets[tgt] += 1
        if len(forms) > n:
            reasons['callee reads more words than the site supplies'] += 1; continue
        if len(forms) != n:
            reasons['length mismatch (%d forms vs %d args)' % (len(forms), n)] += 1; continue
        fired += 1
    if fired: rows_with_forms.append(e)
print('family rows:', len(FAM), ' rows where a site lines up with narrow forms:', len(rows_with_forms))
for k,v in reasons.most_common(12): print('  %-46s %d' % (k,v))
print('top narrow targets still refusing:')
for t,c in narrow_targets.most_common(8):
    print('  0x%s %d  forms=%s' % (t,c,NZ.callee_param_word_forms(t)))
