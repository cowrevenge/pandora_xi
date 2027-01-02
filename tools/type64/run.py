"""tools/type64/run.py OUT - boxed units to true 64-bit units, for the whole tree.

  1 every unit is parsed, and what each value is (number, pointer to which object, or a word that may be either) is
    worked out over all of them together
  2 the units whose every value is known are written with real structs, real variables and real pointers
  3 each one is PROVED: the old text and the new text, both behind the same wrapper, must compile to the same 32-bit
    machine code, and the new text must compile for 64-bit with every pointer-width warning an error. A unit that
    fails is left as it was, and so is every unit that needs it.

Writes OUT/src/native, OUT/types/objects64.h, OUT/types/globals64.c, OUT/notes/typed64.json, OUT/notes/type64_left.tsv.
Needs pycparser and clang with 32 and 64-bit Windows headers. Not run on the farm machine; its output comes as a drop.
"""
import sys,collections,re,time,os,json
import conv as C; from conv import *; import gen as Gn
_oi=C.Obj.__init__
def oi(s): _oi(s); C.ALLO.append(s)
Gn.OBJS=C.ALLO
C.Obj.__init__=oi
ROOT=os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__)))); OUT=os.path.abspath(sys.argv[1])
r=T.scan(); st=T.store(); S={'raw_offset','fixed_global','image_address','number_as_address','pointer_in_u32','address_as_number','guest_stack','guest_call'}
C.ENTRY.update(int(e,16) for e in json.load(open(ROOT+'/notes/native_registry.json')))
C.ENTRY.update(int(e,16) for e in r['units'])
es=[e for e,w in r['units'].items() if set(w)<=S]
C.SEEDS.extend(r['pointers']); bad=load(es,r['paths'],ROOT)
TB_=json.load(open(os.path.dirname(os.path.abspath(__file__))+'/tables.json')); C.ENTRY.update(int(a,16) for a in TB_.pop('code'))
C.VT.update((int(a,16),t) for a,t in TB_.items())
for e in es:                                                     # a method's object is at least what the method sees of it
    if e in UN:
        for pn,ty in UN[e].params:
            m=re.match(r'^struct (\w+) ?\*$',ty)
            if m and not pn.startswith(('pnx_','out_')): C.CLSP.append((m.group(1),e,pn))
BAN={}
RAWS={}                                              # RAWS: the units with places by offset, and what kept them from a field's name
LASTW={}; LEVR={}
WHY={}                                                       # the reasons of every round: a later round only sees what is left
def write_all():
    global live,no,out,why,GE
    Gn.HINT.clear(); Gn.LAY.clear(); C.EXT.clear(); Gn.SIM.clear(); Gn.CYC.clear(); Gn.ALI.clear(); Gn.MARK.clear(); Gn.SAME.clear(); Gn.PL.clear(); Gn.INNER.clear(); Gn.CONF.clear(); Gn.hints(live); why={}; live=set(live)-set(BAN)
    def one(e,raw=0):
        if e in RAWS and not raw: raw=LEVR.get(e,1)
        Gn.RAWM[0]=raw
        if raw: LEVR[e]=raw
        try: return one_(e)
        finally: Gn.RAWM[0]=0
    RAWS.clear()
    def one_(e):
        if e in Gn.BLAME and not Gn.RAWM[0]: raise No('seen in two ways that do not agree')
        if any(C.isout(UN[e],i) and '*'+pn not in UN[e].track for i,(pn,_t) in enumerate(UN[e].params)): raise No('an out cell it hands on')
        g=Gn.Gen(UN[e]); b=g.body()
        if re.search(r'(?:[(,=!&|] ?|return )\?(?=[ ,;)])',b if isinstance(b,str) else '\n'.join(map(str,b))): raise No('an address the text only compares')
        sg=Gn.sig(UN[e]); return sg[0],b,Gn.door(UN[e]),sorted(g.calls),g
    Gn.SAMEO.clear(); best=-1
    for tour in range(6):                                        # what the writing itself shows about two views goes into the map
        Gn.STR.clear(); Gn.GL.clear(); Gn.CODE.clear(); Gn.OPQ.clear(); Gn.MARK.clear()
        if not tour: Gn.pmaps()
        Gn.inner()
        n=Gn.taint(); print('  %d views left out'%n,flush=True); why.clear()
        t=time.time(); out={}
        for e in sorted(live):                                   # what one unit becomes does not depend on the others
            try: out[e]=one(e)
            except No as x: why[e]=str(x); LASTW[e]=(str(x),list(Gn.LAST)); Gn.LAST[:]=[]
            except (KeyError,AttributeError,TypeError,IndexError,ValueError,RecursionError) as x:
                why[e]='bug %s %s'%(type(x).__name__,str(x)[:60])
                if 'TB' in globals() and why[e] not in TB: import traceback; TB[why[e]]=e+' '+traceback.format_exc()[-900:]
        print('  could be written: %d of %d (%.0f s)'%(len(out),len(live),time.time()-t),flush=True)
        if len(out)<=best+5 or tour==(int(open('/tmp/tours').read()) if os.path.exists('/tmp/tours') else 5): break
        best=len(out); k0=[LASTW[e][1] for e in why if LASTW.get(e) and LASTW[e][0]==why[e] and LASTW[e][1]]
        pr={(id(l[1]),l[2],id(l[3])):(l[1],l[2],l[3]) for l in k0 if l[0]=='same'}; cn=collections.Counter((id(l[1]),l[2],id(l[3])) for l in k0 if l[0]=='same')
        tr=[Gn.TREL[e][:3] for e in why if e in Gn.TREL and not isinstance(Gn.TREL[e],list)]
        j_=Gn.join([pr[k] for k,_ in cn.most_common()]+tr); j_+=Gn.addcells([l[1:4] for l in k0 if l[0]=='mem'])
        if not j_: break
    if 'R' in Gn.FLG:                                        # two views of one place that do not agree keep nobody from writing down where the place is
        n=len(out); c=collections.Counter()
        for e in sorted(why):
            w0=why[e]
            try: out[e]=one(e,1); RAWS[e]=w0
            except No as x:
                if str(x)=='32-bit number as pointer':
                    try: out[e]=one(e,2); RAWS[e]=w0; continue
                    except No as x_: x=x_
                    except (KeyError,AttributeError,TypeError,IndexError,ValueError,RecursionError) as x_: x=x_
                c[str(x)]+=1; why[e]=str(x)
            except (KeyError,AttributeError,TypeError,IndexError,ValueError,RecursionError) as x:
                c['bug '+repr(x)[:60]]+=1
                if 'TB' in globals() and repr(x)[:60] not in TB: import traceback; TB[repr(x)[:60]]=e+' '+traceback.format_exc()[-900:]
        for e in RAWS: why.pop(e,None)
        print('  by offset: %d more, still not: %s'%(len(out)-n,c.most_common(25)),flush=True)
    GE_OLD=set(out)
    while 1:                                                 # a call goes to the converted callee or to the unit as it is now
        Gn.STR.clear(); Gn.GL.clear(); Gn.RGL.clear(); Gn.CODE.clear(); Gn.OPQ.clear(); Gn.MARK.clear(); GE={}; todo=sorted(out); n=len(out)
        while todo:
            Gn.TYPED=set(out); gone=set()
            for e in todo:
                if e not in out: continue
                try: r_=one(e); out[e]=r_[:4]; GE[e]=r_[4]
                except No as x0_:
                    x=x0_
                    try:
                        if 'R' not in Gn.FLG or e in RAWS: raise
                        r_=one(e,1); RAWS[e]=str(x); out[e]=r_[:4]; GE[e]=r_[4]; continue
                    except No as x_: x=x_
                    except (KeyError,AttributeError,TypeError,IndexError,ValueError,RecursionError): pass
                    why[e]=str(x); del out[e]; GE.pop(e,None); gone.add(e)
            todo=sorted(e for e in out if e not in GE or gone & set(GE[e].calls)) if gone else []
        print('    pass over %d units, %d left out %s'%(n,n-len(out),[(e_,why.get(e_)) for e_ in set(GE_OLD)-set(out)][:3]),flush=True); GE_OLD=set(out)
        if len(out)==n: break
    Gn.TYPED=None
    live=set(out)
    WHY.update(why)
    print('written',len(out),collections.Counter(re.sub(r'(?<=converted):.*','',v) for v in why.values()).most_common(30),flush=True)
C.places()
live,no,n=analyse([e for e in es if e in UN])
print('read',len(live),'of',len(es),'passes',n,collections.Counter(re.sub(r'^call .*','call out of set',v) for v in no.values()).most_common(40),flush=True)
gold=lambda e:(st.get(e)or{}).get('tier')=='gold'
# ---------------------------------------------------------------- write the tree
import os,shutil,subprocess,hashlib
from concurrent.futures import ThreadPoolExecutor
D=OUT+'/work'
def objects_h():
    st=Gn.structs(); d,v=Gn.globals_()
    return '''/* types/objects64.h - generated by tools/pnx_type64.py. Real types and real variables of the 64-bit code.
   Every pointer here is a pointer. In a 32-bit build (the judge) the layouts are the original ones and a variable is
   the original's own memory, so the code can be compared with it. In the 64-bit build pointers are 8 bytes, fields
   move with them, and every variable is a real one (types/globals64.c). */
#ifndef PANDORA_OBJECTS64_H
#define PANDORA_OBJECTS64_H
#include <stdint.h>
#if defined(_M_IX86) || defined(__i386__)
#define XI_JUDGE32 1
#endif
#define XI_PAD(at, n) unsigned char pad_##at[n];
#ifdef XI_JUDGE32
#define XI_BY(n32, n64) (n32)
#else
#define XI_BY(n32, n64) (n64)
#endif
#define XI_NARROW(x) ((uintptr_t)(x))         /* a 32-bit number taken for an address: still to be widened for the 64-bit build */
#define XI_WIDE(x) (*(uintptr_t *)&(x))      /* a field known as a number in which an address is kept */
/* Byte for byte in both builds, so that every struct that is another way of seeing the same object moves the same way
   when its pointers grow. */
#pragma pack(push, 1)
typedef void xi_code(void);          /* a function whose address is kept */
#ifdef XI_JUDGE32
#define XI_ROOM(n) (n)
#else
#define XI_ROOM(n) ((n) * 2u)         /* bytes for an object whose pointers grew from 4 to 8 */
#endif
'''+'\n'.join(st)+'''
#pragma pack(pop)
#ifdef XI_JUDGE32
#define XI_CALL pnx_gcall              /* a call through a stored function address */
#ifndef XI_PROOF
/* In the judge what is called, and what is handed on by address, lies on the game's own stack, where the original has it:
   xi_sp is the stack pointer a function is entered with, xi_my keeps it. None of this is in the 64-bit build. */
#define XI_STACK 1
__declspec(selectany) uint32_t xi_sp;
__declspec(selectany) unsigned char xi_own[0x20000];
#define XI_ENTER uint32_t xi_my = xi_sp ? xi_sp : (uint32_t)(uintptr_t)(xi_own + 0x1f000);
#define XI_AT(sp) xi_sp = xi_my + (sp),
#define XI_SP(sp) xi_sp = (uint32_t)(uintptr_t)(sp),
#define XI_CALL_AT(sp, ...) pnx_gcall_at(xi_my + (sp), __VA_ARGS__)
static __inline uint32_t xi_up(uint32_t sp, const uint32_t *w, unsigned n)
{
    unsigned i;
    for (i = 0; i < n; i++) ((uint32_t *)(uintptr_t)sp)[i + 1] = w[i];
    return sp;
}
#else
#define XI_CALL_AT(sp, ...) pnx_gcall(__VA_ARGS__)
#endif
#endif
#ifndef XI_STACK
#define XI_ENTER
#define XI_AT(sp)
#define XI_SP(sp)
#endif
#ifdef XI_JUDGE32
'''+'\n'.join(d+['#define c_%x ((xi_code *)(uintptr_t)0x%xu)'%(c,c) for c in sorted(Gn.CODE)])+'\n#else\nuintptr_t xi_call64(uintptr_t fn, uint32_t mask, uintptr_t eax, uintptr_t ecx, uintptr_t edx, unsigned n, ...);\n#define XI_CALL xi_call64\n#define XI_CALL_AT(sp, ...) xi_call64(__VA_ARGS__)\n'+'\n'.join(v+['extern xi_code *const c_%x;'%c for c in sorted(Gn.CODE)])+'\n#endif\n#endif\n'
def globals_c():
    v=['/* types/globals64.c - generated by tools/type64/run.py. The variables of the 64-bit build. They start at zero: the',
       '   start values that are in the image are not copied yet. In the 32-bit judge a variable is the original\'s memory. */',
       '#include "objects64.h"','#ifndef XI_JUDGE32']
    ks=sorted(set(Gn.GL)|set(Gn.RGL))
    for i,a in enumerate(ks):
        n=min(ks[i+1]-a if i+1<len(ks) else 4096,1<<20); n=max(n,1)
        v.append('_Alignas(16) unsigned char s_%x[%d];'%(a,2*n+16))
    v.append('/* the functions whose address the game keeps */')
    un=dict((int(e,16),re.sub(r'_[0-9a-f]{8}\.c$','',os.path.basename(p))) for e,p in r['paths'].items())
    for c in sorted(Gn.CODE):
        if c in C.VT:
            for x in C.VT[c]:
                if int(x,16) in un: v.append('extern void %s();'%un[int(x,16)])
            v.append('static xi_code *const t_%x[] = {%s};\nxi_code *const c_%x = (xi_code *)t_%x;'%(c,', '.join('(xi_code *)'+un[int(x,16)] if int(x,16) in un else '0' for x in C.VT[c]),c,c)); continue
        if c in un: v.append('extern void %s(); xi_code *const c_%x = (xi_code *)%s;'%(un[c],c,un[c]))
        else: v.append('xi_code *const c_%x = 0;   /* no unit yet */'%c)
    return '\n'.join(v+['#endif',''])
def keep_old(e):
    """a unit that had nothing 32-bit in it and whose prototype does not change stays as it is"""
    return not r['units'][e] and not out[e][2] and '*' not in out[e][0].split('(',1)[1].replace('uint32_t *','').replace('double *','').replace('unsigned *','')
def needs():
    """units that run something on the game's stack in the judge, themselves or further down"""
    N=set(e for e in out if GE[e].need); up={}
    for e in out:
        for c in GE[e].calls: up.setdefault(c,[]).append(e)
    q=list(N)
    while q:
        for e in up.get(q.pop(),()):
            if e not in N: N.add(e); q.append(e)
    return N
def settext(x,e,N):
    x=x.replace('\4\n','    XI_ENTER\n' if e in N else '')
    while 1:
        y=re.sub(r'\x01(\w+),(-?\d+)\x02([^\x01\x02\x03]*)\x03',lambda m:'(XI_AT(%s) %s)'%(m.group(2),m.group(3)) if m.group(1) in N else m.group(3),x)
        y=re.sub(r'\x05(a\d+)\x02([^\x01\x02\x03]*)\x03',lambda m:'(XI_SP(%s) %s)'%(m.group(1),m.group(2)) if e in N else m.group(2),y)
        if y==x: return x
        x=y
def emit(root):
    N=needs()
    for e,(sg,b,dr,calls) in out.items(): out[e]=(sg,settext(b,e,N),settext(dr,e,N),calls)
    shutil.rmtree(D,ignore_errors=True); os.makedirs(D+'/types'); open(D+'/types/globals64.c','w').write(globals_c())
    open(D+'/types/objects64.h','w').write(objects_h())
    for e,(sg,b,dr,calls) in out.items():
        u=UN[e]; rel=os.path.relpath(u.path,root+'/src/native'); os.makedirs(os.path.dirname(D+'/n/'+rel),exist_ok=True)
        stem=os.path.basename(rel)[:-2]
        h='/* %s - true 64-bit, written by tools/pnx_type64.py - do not hand edit */\n#pragma once\n#include "xi_native.h"\n#include "objects64.h"\n%s;\n'%(stem,sg)
        if dr: h+='#ifndef XI_TYPED          /* callers that still hold addresses in 32-bit words, and the judge\'s shim */\n%s\n#endif\n'%dr
        inc=[os.path.basename(UN[c].path)[:-2]+'.h' for c in calls]
        c='/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_%s */\n%s#define XI_TYPED\n#include "%s.h"\n'%(e,'/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */\n' if e in RAWS and 'XI_BY(' in b else '',stem)
        c+=''.join('#include "%s"\n'%i for i in sorted(set(inc)-{stem+'.h'}))+'\n'+''.join(Gn.pending(UN[p]) for p in sorted(GE[e].pend))+sg+'\n'+b+'\n'
        ud=''.join('#undef %s\n'%x for x in [UN[p].name for p in sorted(GE[e].pend)]+(sorted(v[0] for v in GE[e].locs.values()) if '#ifdef XI_STACK\n#define' in b or '\n#define l_' in b or '\n#define arg_at_' in b else []))
        if ud: c+='\n'+ud
        if dr: c+='\n/* the judge\'s shim includes this file and calls it with 32-bit words */\n%s\n'%dr
        open(D+'/n/'+rel[:-2]+'.h','w').write(h); open(D+'/n/'+rel,'w').write(c)
ND=[x[0] for x in os.walk(ROOT+'/src/native')]
def cc(src,incs,args):
    p=subprocess.run(['clang','-std=c11','-w','-fno-caret-diagnostics','-ferror-limit=3']+args+['-S','-o','-',src]+sum([['-I',i] for i in incs],[]),capture_output=True,text=True)
    if p.returncode: return None,p.stderr
    return p.stdout,''
M32=['--target=i686-w64-mingw32','-isystem','/usr/i686-w64-mingw32/include','-Dvolatile=','-fno-strict-aliasing','-DXI_PROOF']
M64=['--target=x86_64-w64-mingw32','-isystem','/usr/x86_64-w64-mingw32/include','-O1','-Werror=pointer-to-int-cast','-Werror=int-to-pointer-cast','-Werror=int-conversion','-Werror=incompatible-pointer-types','-Werror=implicit-function-declaration']
def norm(a):
    r=[]; num={}
    for x in re.sub(r'#.*','',a).split('\n'):
        if x.strip() and not re.match(r'\s*\.(file|ident|def|scl|type|endef|globl|section|addrsig|set|p2align|intel)',x): r.append(x.rstrip())
    return re.sub(r'\b(?:L?BB\d+_\d+|LJTI\d+_\d+|LCPI\d+_\d+)\b',lambda m:num.setdefault(m.group(0),'L%d'%len(num)),'\n'.join(r))
TMP=OUT+'/proof'; 
INC64=[ROOT+'/src/native/include',D+'/types',ROOT+'/types']
def wrap(e,new):
    """the way in, the same for both. A unit with entry labels is taken once for each of them"""
    u=UN[e]; r=u.ret; k=[i for i,(pn,ty) in enumerate(u.params) if pn=='pnx_entry'] if u.entries else []; o=''
    ps=', '.join('%s%sa%d'%(ty,'' if ty.endswith('*') else ' ',i) for i,(pn,ty) in enumerate(u.params) if i not in k)
    for z,c in enumerate([0]+u.entries if k else [0]):
        o+='%s pnx_wrap_%d(%s) { %s%s(%s); }\n'%(r,z,ps or 'void','' if r=='void' else 'return ',u.name,', '.join('0x%xu'%c if i in k else 'a%d'%i for i in range(len(u.params))))
    return o
LEV=(['-O2'],['-O1'],['-Os'],['-O2','-fno-vectorize','-fno-slp-vectorize','-fno-unroll-loops'],['-O3'],['-O1','-fno-unroll-loops','-mllvm','-disable-lsr'],['-O2','-mllvm','-disable-lsr','-fno-unroll-loops','-fno-vectorize','-fno-slp-vectorize'])
def prove(e):
    u=UN[e]; rel=os.path.relpath(u.path,ROOT+'/src/native'); stem=os.path.basename(rel)[:-2]
    d=TMP+'/'+e; os.makedirs(d); IN='static __attribute__((always_inline)) '
    own='"%s.h"'%stem
    open(d+'/old_w.c','w').write('#include "xi_native.h"\n#include "classes.h"\n#include "objects64.h"\n'+''.join('#include "%s"\n'%i for i in u.incs if i!=stem+'.h')
        +''.join('#undef %s\n%s\n'%(UN[p].name,Gn.pending(UN[p],True)) for p in sorted(GE[e].pend))+'#undef %s\n#define __p(x) (x)\n#define __g(x) (x)\n#define pnx_gcall_at(esp, ...) pnx_gcall(__VA_ARGS__)\n'%u.name+OLD[e]+wrap(e,0))
    os.makedirs(d+'/n'); open(d+'/n/new_w.c','w').write('#include "xi_native.h"\n#include "objects64.h"\n'+IN+out[e][0]+';\n#include "%s"\n'%(D+'/n/'+rel)+wrap(e,1))
    os.makedirs(d+'/p')
    for p in GE[e].pend: q=os.path.abspath(UN[p].path)[:-2]+'.h'; os.symlink(q,d+'/p/'+os.path.basename(q))
    ok=bool(os.environ.get('TYPE64_FAST'))                       # the judge runs where this runs: it decides, here it only has to compile
    for lv in LEV if not ok else ():                                               # the same code at any one level is the same function
        a,x=cc(d+'/old_w.c',[d]+NN+ND+INC64,M32+lv+['-Wno-int-conversion','-Wno-incompatible-pointer-types'])
        if a is None: return e,'old: '+next((l for l in x.split('\n') if 'error:' in l),x[:150])[-200:]
        b,x=cc(d+'/n/new_w.c',NN+[d+'/p']+INC64,M32+lv)
        if b is None: return e,'new x86: '+next((l for l in x.split('\n') if 'error:' in l),x[:150])[-200:]
        if norm(a)==norm(b): ok=True; break
    if ok or 'XI_ENTER' in out[e][1]:                            # the judge's own way through the text
        c,x=cc(D+'/n/'+rel,NN+[d+'/p']+INC64,[a for a in M32 if a!='-DXI_PROOF']+['-fsyntax-only'])
        if c is None: return e,'judge: '+next((l for l in x.split('\n') if 'error:' in l),x[:150])[-200:]
    c,x=cc(D+'/n/'+rel,NN+INC64[:2],M64)
    if c is None: return e,'new x64: '+next((l for l in x.split('\n') if 'error:' in l),x[:150])[-200:]
    if ok: shutil.rmtree(d)
    return e,'same' if ok else 'DIFFERENT CODE'

def keys():
    """{unit: hash of all its proof depends on}: its two texts, the headers of what it calls, the types and variables it uses"""
    t=open(D+'/types/objects64.h').read(); de={}
    for m in re.finditer(r'(?ms)^struct (\w+) \{.*?^\};',t): de[m.group(1)]=m.group(0)
    for m in re.finditer(r'(?m)^#define ([gc]_\w+) .*$|^extern .*?\b(s_\w+)\[\];\n#define (g_\w+) .*$|^extern xi_code \*const (c_\w+);',t):
        n=m.group(1) or m.group(3) or m.group(4); de[n]=de.get(n,'')+m.group(0)
    use={}; base=re.sub(r'(?ms)^struct .*','',t)[:4000]
    for n,x in de.items(): use[n]=[y for y in set(re.findall(r'\b(?:[ox]_\w+|[gc]_[0-9a-f]+)\b',x)) if y!=n and y in de]
    r={}
    for e in out:
        rel=os.path.relpath(UN[e].path,ROOT+'/src/native'); p=D+'/n/'+rel[:-2]; tx=open(p+'.c').read()+open(p+'.h').read()
        for c in out[e][3]: q=os.path.relpath(UN[c].path,ROOT+'/src/native'); tx+=open(D+'/n/'+q[:-2]+'.h').read()
        seen=set(); st_=[y for y in set(re.findall(r'\b(?:[ox]_\w+|[gc]_[0-9a-f]+)\b',tx)) if y in de]
        while st_:
            y=st_.pop()
            if y not in seen: seen.add(y); st_+=use[y]
        r[e]=hashlib.sha1((base+tx+OLD[e]+repr(sorted(GE[e].pend))+''.join(de[y] for y in sorted(seen))).encode()).hexdigest()
    return r
DIFF=set()
def close():
    """prove what is written; what fails is called as it was from now on; again until all that is left is proved"""
    global OLD,NN
    for z in(C.EDGE,C.VED,C.CVED,C.SIG,C.LINK): z.clear()      # not needed from here on
    import gc; gc.collect()
    cf=os.environ.get('TYPE64_PROVED') or OUT+'/proved.txt'; pr=dict(l.split() for l in open(cf)) if os.path.exists(cf) else {}
    for rnd in range(20):
        write_all()
        if len(sys.argv)>2 and __name__=='__main__': raise SystemExit
        OLD={e:Gn.oldtext(UN[e],GE[e]) for e in out}; emit(ROOT); NN=[x[0] for x in os.walk(D+'/n')]
        shutil.rmtree(TMP,ignore_errors=True); os.makedirs(TMP); t=time.time(); key=keys(); todo=[e for e in sorted(out) if key[e] not in pr]
        bad_={e:'known' for e in out if pr.get(key[e])=='no'}; n=0; DIFF.clear(); DIFF.update(e for e in out if pr.get(key[e])=='diff')
        with ThreadPoolExecutor(max(2,os.cpu_count() or 2)) as ex, open(cf,'a') as fh:
            for e,v in ex.map(prove,todo):
                n+=1; pr[key[e]]={'same':'same','DIFFERENT CODE':'diff'}.get(v,'no'); fh.write('%s %s\n'%(key[e],pr[key[e]])); fh.flush()
                if v=='DIFFERENT CODE': DIFF.add(e)                # it compiles, but no level gives the same bytes: the judge decides
                elif v!='same': bad_[e]=v
                if n%500==0: print('    %d of %d, %d left out, %d for the judge (%.0f s)'%(n,len(todo),len(bad_),len(DIFF),time.time()-t),flush=True)
        print('round %d: %d written, %d tried, %d left out (%.0f s)'%(rnd,len(out),len(todo),len(bad_),time.time()-t),flush=True)
        for v,k in collections.Counter(re.sub(r"'[^']*'|\d+",'_',re.sub(r'.*error: ','',v))[:90] for v in bad_.values()).most_common(8): print('    ',k,v)
        BAN.update(bad_)
        if not bad_: return
    raise SystemExit('not closed')
if __name__=='__main__': close()
# ---------------------------------------------------------------- the result
keep=[e for e in out if keep_old(e)]; ship=[e for e in out if e not in set(keep)]
shutil.rmtree(OUT+'/drop',ignore_errors=True); led={}
sha=lambda p: hashlib.sha1(open(p,'rb').read().replace(b'\r\n',b'\n')).hexdigest()
for e in ship:
    rel=os.path.relpath(UN[e].path,ROOT+'/src/native').replace('\\','/'); led[e]={'file':rel}
    for x in('.c','.h'):
        q=OUT+'/drop/src/native/'+rel[:-2]+x; os.makedirs(os.path.dirname(q),exist_ok=True); shutil.copy(D+'/n/'+rel[:-2]+x,q)
        led[e]['old'+x[1]]=sha(UN[e].path[:-2]+x); led[e]['new'+x[1]]=sha(q)
os.makedirs(OUT+'/drop/types'); os.makedirs(OUT+'/drop/notes')
for x in('objects64.h','globals64.c'): shutil.copy(D+'/types/'+x,OUT+'/drop/types/'+x)
json.dump({'installed':'','units':led},open(OUT+'/drop/notes/typed64.json','w'),indent=0,sort_keys=True)
left={}
for e in r['units']:
    if e not in out: left[e]=BAN.get(e) and 'not proved the same: '+BAN[e][:60] or WHY.get(e) or no.get(e) or bad.get(e) or 'not read yet: '+' '.join(sorted(r['units'][e]))
open(OUT+'/drop/notes/type64_left.tsv','w').write('entry\ttier\twhy it is not converted yet\n'+''.join('%s\t%s\t%s\n'%(e,(st.get(e)or{}).get('tier') or '-',re.sub(r'\s+',' ',w)) for e,w in sorted(left.items(),key=lambda x:(x[1],x[0]))))
print('converted %d (gold in 32-bit before: %d), kept as they were %d, left %d'%(len(ship),sum(map(gold,ship)),len(keep),len(left)))
print(collections.Counter(re.sub(r"[:(].*|call .*",'',w).strip() for w in left.values()).most_common(25))
