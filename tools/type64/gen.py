"""tools/type64/gen.py - writes the true 64-bit text. Used by tools/type64/run.py."""
import bisect,re,os,sys,collections,subprocess,json
import conv as C
from conv import *
KIND={}
def kind(t):
    t=f(t)
    if t.obj is None: return 'word' if t.cp else 'u32'
    return 'word' if t.num else 'ptr'
# ---------------------------------------------------------------- names and layouts
FLG=open('/tmp/fl').read() if os.path.exists('/tmp/fl') else 'ABC'
HINT={}; LAY={}; GN={}; ALI={}
def hints(live):
    for u in UN.values(): u.st={}
    for e in sorted(live):
        u=UN[e]
        for i,(pn,ty) in enumerate(u.params):
            t=f(dtv(u,('p',pn)) if pn in u.track else dtv(u,('p','*'+pn)) if '*'+pn in u.track else u.vars[pn][1])
            if t.obj: HINT.setdefault(id(fo(t.obj)),'o_%s_%d'%(e,i))
        for n,v in sorted(u.vars.items()):
            t=f(v[1])
            if t.obj: HINT.setdefault(id(fo(t.obj)),'o_%s_%s'%(e,n))
        for j,t in enumerate(u.ut.values()):                         # the places are met in the order of the text
            t=f(t)
            if t.obj: HINT.setdefault(id(fo(t.obj)),'o_%s_v%d'%(e,j))
        t=f(u.rtv)
        if t.obj: HINT.setdefault(id(fo(t.obj)),'o_%s_r'%e)
def oname(o):
    o=fo(o)
    if o.names: return 'x_'+min(o.names,key=lambda n:(n.startswith('field'),len(n),n))
    if o.imgs: return 'o_%x'%min(o.imgs)
    if id(o) not in HINT: HINT[id(o)]='o_n%d'%len(HINT)
    return HINT[id(o)]
ADDED=C.__dict__.setdefault('ADDED',[])
def unslot():
    """the slots an earlier round gave are taken back"""
    for o_,x_ in ADDED: fo(o_).cells.pop((x_,4),None)
    ADDED.clear(); SLOT.clear()
HIT=collections.Counter(); TREL={}; LAST=[]
AEND={}          # (object, start, stride) -> where the array ends in some view of the same bytes
SLOT={}          # object -> offsets where a pointer lies in another view of the same bytes: that slot is pointer-wide here too
if not hasattr(C,'haswide_'): C.haswide_=C.haswide
def haswide(o,_a=()):
    o=fo(o)
    if SLOT.get(id(o)) or PM.get(id(o)): return True
    return C.haswide_(o,_a)
C.haswide=haswide
SIM={}; ACT=[]; CYC=set()
CAPB=1<<18; CAPM=(1<<CAPB)-1          # what lies further out in one object than this is looked at field by field only
PM={}            # object -> bit per byte offset: a pointer lies there. ONE map for the whole program, every layout is made from it
def simple(o):
    """T when the object is only ever a T or an array of T"""
    o=fo(o); k=id(o)
    if k in SIM: return SIM[k]
    if k in ACT: CYC.add(k); return None          # a pointer to itself needs a name
    ACT.append(k)
    try: r=simple_(o)
    finally: ACT.pop()
    SIM[k]=None if k in CYC else r
    return SIM[k]
def simple_(o):
    if o.names or o.subs or o.step and o.step!=max([w for _z,w in o.cells]+[0]): return None
    if (o.wm|PM.get(id(o),0))&~1 or o.bad or SLOT.get(id(o)): return None
    ks=set(o.cells); ws=set(w for _o,w in ks)|set(st for _o,st in o.idx)
    if any(off for off,_ in ks) or any(off for off,_ in o.idx) or len(ws)!=1: return None
    w=ws.pop()
    if o.siz>w or o.wm and w!=4: return None
    ts=[o.cells[k] for k in ks]
    for eo in o.idx.values():
        eo=fo(eo)
        if set(eo.cells)!={(0,w)} or eo.names or eo.subs or eo.idx or eo.siz>w or eo.wm&~1: return None
        ts.append(eo.cells[(0,w)])
    r=[ctype(t,w) for t in ts]
    if len(set(r))!=1: return None
    return r[0]
def ctype(t,w=4):
    t=f(t)
    if w==1: return 'uint8_t'
    if w==2: return 'uint16_t'
    if w==8: return 'double' if t.flt else 'uint64_t'
    k=kind(t)
    if t.flt==1 and k=='word' and t.obj is None: return 'float'
    if k=='u32':
        if t.flt==1: return 'float'
        return 'uint32_t'
    if k=='word': return 'uintptr_t'
    return ptype(t.obj)
def ptype(o):
    o=fo(o)
    if not o.cells and not o.idx and not o.subs and not o.imgs and not o.siz and not o.wm and not o.step: return 'void *'
    s=simple(o)
    if not s and RAWM[0]: OPQ.setdefault(id(o),o)
    return (s+' *' if not s.endswith('*') else s+'*') if s else 'struct %s *'%oname(o)
def scal(t,w):
    c=ctype(t,w); return not c.endswith('*') and c!='uintptr_t'
MARK={}
def arrn(b,st,u=False): return 'a_%x%s'%(b,'_%d'%st if u else '')
def layout(o):
    """[(off, size, kind, what)] in order. kinds: cell value | uni [cells and plain arrays] | arr (stride, count, element object, plain type)"""
    o=fo(o)
    if id(o) in LAY:
        if isinstance(LAY[id(o)],No): raise LAY[id(o)]
        return LAY[id(o)]
    LAY[id(o)]=No('an object inside itself')
    try: LAY[id(o)]=_layout(o)
    except No as x: LAY[id(o)]=x; raise
    return LAY[id(o)]
def _layout(o):
    size=C.extent(o); ali={}; ALI[id(o)]=ali; ar=[]; lost=[]
    for (b,st),e in sorted(o.idx.items()):
        if b<0: continue
        e=fo(e); sm=simple(e) if set(e.cells)=={(0,st)} else None
        if sm is None and not(e.cells or e.idx or e.wm or e.subs): e.cells[(0,1)]=TV(); f(e.cells[(0,1)]).num=1     # nothing read, only pointed at
        if sm is None:
            try:
                layout(e)
                if C.extent(e)>st and not e.step: lost.append((b,st)); continue      # a window that moves by less than it sees: no array of these
            except No: lost.append((b,st)); continue
        ar.append((b,st,e,sm))
    def element(x,w,ct,a):
        """cell (x, w) is a field of an element of array a"""
        b,st,e,sm=a; q,d=divmod(x-b,st)
        if x<b or q>=256: return None
        if sm: return (q,None) if d==0 and w==st and sm==ct else None
        if (d,w) in e.cells and ctype(e.cells[(d,w)],w)==ct: return q,look(e,d,w)
        return None
    pm=pmof(o); gr=lambda a: (pm&((1<<a-3)-1)).bit_count() if a>3 else 0; have=set(o.cells); nb=bits_(pm); fit={}; inarr=set()
    for b,st,e,sm in ar:                                          # an array goes on as long as the map repeats what an element holds
        if not haswide(e): continue
        one=(1<<st)-1; P=pmof(e)&one; n=0
        while n<4096 and (pm>>(b+n*st))&one==P: n+=1
        fit[(b,st)]=n
        for k_ in range(n): inarr.update(b+k_*st+z for z in bits_(P))
    lost+=[(b,st) for b,st,_e,_s in ar if fit.get((b,st))==0]; ar=[a for a in ar if fit.get((a[0],a[1]))!=0]
    sl=set(nb)
    left=[a for a in nb if (a,4) not in have and a not in inarr]
    it=[]; al={}
    for (x,w),t in o.cells.items():
        if x<0: continue
        if x in sl and w==4 and not wide(t) and x not in inarr: it.append((x,w,'cell',WT)); continue
        ct=ctype(t,w); hit=None
        for a in ar:
            r=element(x,w,ct,a)
            if r is not None: hit=(a,r); break
        if hit: al[(x,w)]=hit
        else: it.append((x,w,'cell',t))
    out=list(it)
    for a in ar:
        b,st,e,sm=a
        nx=[x for x,w,_k,_t in it if x>=b+st]+[c[0] for c in ar if c[0]>=b+st]+left[bisect.bisect_left(left,b+st):][:1]
        cnt=(min(nx)-b)//st if nx else max((size-b)//st,1)
        if (b,st) in fit: cnt=max(1,min(cnt,fit[(b,st)]))
        out.append((b,cnt*st,'arr',(st,cnt,e,sm)))
    end={(b,z[0]):z[1] for b,_n,k,z in out if k=='arr'}
    for (x,w),(a,r) in al.items():
        q,inner=r; b,st,e,sm=a
        if q<end[(b,st)]: ali[(x,w)]=((b,st),'[%d]%s'%(q,'' if inner is None else inner[0]),e.cells[(0,st)] if inner is None else inner[1])
        else: out.append((x,w,'cell',o.cells[(x,w)]))
    cov=sorted((v[0],v[0]+v[1]) for v in out); st_=[c[0] for c in cov]; mx=[]; m_=0; run=[]
    for c in cov: m_=max(m_,c[1]); mx.append(m_)
    for a in left+[None]:                                         # pointers other views know: one word, or many in a row
        fr=a is not None and not((lambda i: i>=0 and mx[i]>a)(bisect.bisect_left(st_,a+4)-1))
        if run and (not fr or a!=run[-1]+4):
            out.append((run[0],4,'cell',WT) if len(run)==1 else (run[0],4*len(run),'arr',(4,len(run),WOBJ,'uintptr_t'))); run=[]
        if fr: run.append(a)
        elif a is not None: out.append((a,4,'cell',WT))
    num=lambda v: scal(v[3],v[1]) if v[2]=='cell' else (v[3][3] is not None and not v[3][3].endswith('*') and v[3][3]!='uintptr_t' if v[3][3] is not None or 'C' not in FLG else not haswide(v[3][2]))
    while 1:
        big=[v for v in out if not num(v)]; cf=CONF[id(o)]=set((b,-st) for b,st in lost); keep=[]
        big.sort(key=lambda x:(x[0],x[2]!='cell',-x[1])); at_=-1
        for v in big:                                                 # pointers stay, what overlaps them cannot be read
            if v[0]<at_:
                cf.add((v[0],v[1] if v[2]=='cell' else -v[3][0])); continue
            keep.append(v); at_=v[0]+v[1]
        iv=[(v[0],v[0]+v[1]) for v in keep]; big_=list(keep)
        for v in out:
            if num(v):
                if v[2]=='cell' and (lambda h: len(h)==1 and h[0][0]<=v[0] and (h[0][2]=='cell' and v[0]+v[1]<=h[0][0]+4 or h[0][2]=='arr' and v[0]+v[1]<=h[0][0]+h[0][1] and gr(v[0])==gr(v[0]+v[1]-1)))([z for z in big_ if z[0]<v[0]+v[1] and v[0]<z[0]+z[1]]): keep.append(v)     # low bytes of the pointer: they lie the same in 64-bit
                elif any(a<v[0]+v[1] and v[0]<b for a,b in iv): cf.add((v[0],v[1]) if v[2]=='cell' else (v[0],-v[3][0]))
                else: keep.append(v)
        kept=set((v[0],v[3][0]) for v in keep if v[2]=='arr'); mv=[k_ for k_,v in ali.items() if v[0] not in kept]
        if not mv: break
        for k_ in mv: del ali[k_]; out.append((k_[0],k_[1],'cell',o.cells[k_]))     # its array is not there: a field of its own
    out=keep; out.sort(key=lambda x:(x[0],-x[1])); res=[]
    for a in out:
        if res and res[-1][0]+res[-1][1]>a[0]:
            p=res[-1]; vs=p[3] if p[2]=='uni' else [p]
            end_=max(p[0]+p[1],a[0]+a[1]); res[-1]=(p[0],end_-p[0],'uni',vs+[a])
        else: res.append(a)
    if res and res[-1][0]+res[-1][1]>size and o.step: raise No('elements overlap')
    return res
CONF={}
WT=TV(); WT.cp=1; WOBJ=C.Obj(); WOBJ.cells[(0,4)]=WT
def inuni(o,off,k,st=None):
    for x in layout(o):
        if x[2]=='uni' and any(v[0]==off and v[2]==k and (v[1]==st if k=='cell' else v[3][0]==st) for v in x[3]): return True
    return False
def look(o,off,w,fk=None):
    """text after an lvalue of o for its w bytes at off, and their variable. Starts with '.'"""
    layout(o); o=fo(o)
    if (off,w) in ALI[id(o)]:
        (b,st),tx,t=ALI[id(o)][(off,w)]; return '.%s%s'%(arrn(b,st,inuni(o,b,'arr',st)),tx),t
    if (off,w) not in o.cells: LAST[:]=['mem',o,off,w]; raise No('no member')
    if (off,w) in CONF.get(id(o),()): LAST[:]=['conf',o,off,w]; raise No('a pointer overlaps another field')
    return ('.f_%x_%d'%(off,w) if inuni(o,off,'cell',w) else '.'+fname(o,off,w)),o.cells[(off,w)]
def arrof(o,off,st):
    """the array of stride st that covers off: (start, element object, offset in the element, plain type)"""
    for x in layout(o):
        for y in x[3] if x[2]=='uni' else [x]:
            if y[2]=='arr' and y[3][0]==st and y[0]<=off<y[0]+st: return y[0],y[3][2],off-y[0],y[3][3]
    LAST[:]=['arr',fo(o),off,st]; raise No('an array over other fields' if any(z[1]<0 for z in CONF.get(id(fo(o)),())) else 'no array member')
def looki(o,off,st,w,ix):
    b,e,d,sm=arrof(o,off,st); n='.%s[%s]'%(arrn(b,st,inuni(o,b,'arr',st)),ix)
    if sm:
        if d or w!=st: raise No('part of a plain element')
        return n,e.cells[(0,st)]
    r,t=look(e,d,w); return n+r,t
def star(ct): return ct+('*' if ct.endswith('*') else ' *')
def at(o,off,ix=None,st=None):
    """(text after an lvalue of o, type of a pointer to it) for the byte at off (ix: in element ix of the array there)"""
    if ix is None and (id(fo(o)),off) in BADAT: raise No('one spot seen in two ways')
    L=layout(o); o=fo(o)
    if ix is not None:
        b,e,d,sm=arrof(o,off,st); n='.%s[%s]'%(arrn(b,st,inuni(o,b,'arr',st)),ix)
        if not d: return n,star(sm) if sm else 'struct %s *'%oname(e)
        if sm: raise No('part of a plain element')
        r,ty=at(e,d); return n+r,ty
    for x in L:
        for y in x[3] if x[2]=='uni' else [x]:
            if y[2]=='cell' and y[0]==off and not(punned(x) and not wide(y[3])): return look(o,off,y[1])[0],star(ctype(y[3],y[1]))
        for y in x[3] if x[2]=='uni' else [x]:
            if y[2]=='arr' and y[0]<=off<y[0]+y[1]:
                q,d=divmod(off-y[0],y[3][0]); n='.%s[%d]'%(arrn(y[0],y[3][0],x[2]=='uni'),q)
                if not d: return n,star(y[3][3]) if y[3][3] else 'struct %s *'%oname(y[3][2])
                if y[3][3]: continue
                r,ty=at(y[3][2],d); return n+r,ty
        for y in x[3] if x[2]=='uni' else [x]:
            if y[0]<=off<y[0]+y[1]:
                if y[2]=='cell' and (scal(y[3],y[1]) or wide(y[3]) and off-y[0]<4): return look(o,y[0],y[1])[0],'+%d'%(off-y[0])       # the low bytes of a pointer lie where they lay
                if y[2]=='arr' and y[3][3]=='uintptr_t' and off-y[0]&3: return '.%s[%d]'%(arrn(y[0],y[3][0],x[2]=='uni'),(off-y[0])//4),'+%d'%(off-y[0]&3)
                if y[2]=='arr' and y[3][3] and scal(next(iter(fo(y[3][2]).cells.values())),y[3][0]): return '.%s'%arrn(y[0],y[3][0],x[2]=='uni'),'+%d'%(off-y[0])
    if o.step and off>=o.step: raise No('past the element')
    LAST[:]=['mid',o,off]
    if any(y[0]<off<y[0]+y[1] for x in L for y in (x[3] if x[2]=='uni' else [x]) if y[2] in('cell','arr')): raise No('the middle of a field')
    MARK.setdefault(id(o),set()).add(off); need(o); return '.p_%x'%off,'unsigned char *'
PL={}
def pmof(o):
    """bit per byte offset where a pointer lies in o: the shared map, or for an object nobody else sees its own fields"""
    o=fo(o); k=id(o)
    if k in PM: return PM[k]
    if k in PL: return PL[k]
    PL[k]=0; m=o.wm&CAPM&ALIGNED
    for (a,w),t in o.cells.items():
        if w==4 and a>=0 and not a&3 and wide(t): m|=1<<a
    st_=sorted([a for a,_w in o.cells]+[a for a,_s in o.idx])
    for (b,st),e in o.idx.items():
        e=fo(e)
        if b<0 or e is o or not haswide(e): continue
        P=pmof(e)&((1<<st)-1); i=bisect.bisect_left(st_,b+st)
        end=st_[i] if i<len(st_) else max(b+st,min(o.siz,b+4096*st))
        for n in range(max(1,min((end-b)//st,4096))): m|=P<<(b+n*st) if b+n*st<CAPB else 0
    PL[k]=m; return m
def grown(o,a):
    """by how many bytes the 64-bit layout has moved byte a of o. The low bytes of a pointer stay with it"""
    return 4*(pmof(o)&((1<<a-3)-1)).bit_count() if a>3 else 0
def ptrs(o): return bits_(pmof(o))
def punned(x): return x[2]=='uni' and any(y[2]=='cell' and y[1]==4 and wide(y[3]) or y[2]=='arr' and haswide(y[3][2]) for y in x[3])
SAME={}; RAWM=[0]; RGL={}      # RAWM: this unit is written with places given by their offset in both builds (XI_BY)
def same_bytes(s_,off,v):
    """what is read through v must lie, in the 64-bit layout too, where s_ has it"""
    s_,v=fo(s_),fo(v)
    if s_ is v and not off or RAWM[0]: return
    k=(id(s_),off,id(v))
    if k not in SAME:
        SAMEO[k]=(s_,off,v)
        try: SAME[k]=same_(s_,off,v)
        except No as x: SAME[k]=None if v.bad or s_.bad and not haswide(v) and not haswide(s_) else str(x)
    if SAME[k]: LAST[:]=['same',s_,off,v]; raise No(SAME[k])
def same_(s_,off,v):
    """the pointers of v lie where s_ has pointers, and nowhere else: then every byte of v is where s_ has it, in 64-bit too"""
    ms,mv=pmof(s_),pmof(v)
    if not ms and not mv: return None
    e=C.extent(v); one=(1<<e)-1; S=s_.step
    if S:
        off%=S
        if not v.step and e>S: return 'a view of several elements'
        ms=C.spreadout(ms&((1<<S)-1),S,min(off+e+S,64*S)) if e+off>S else ms
    if off+e>CAPB: one=(1<<max(CAPB-off,0))-1
    if (ms>>off)&one!=mv&one:
        x=(ms>>off&one)^(mv&one); return 'two kinds of object in one place' if x&(x-1) else 'a pointer to one, a number to the other'
    if v.step and v.step!=S and not S:
        q=v.step; n=1; o1=(1<<q)-1
        while off+(n+1)*q<=C.extent(s_) and n<64:
            if (ms>>off+n*q)&o1!=mv&o1: return 'an array seen as something else' if n==1 else None
            n+=1
    return None
TAINT=set(); BLAME={}; SAMEO={}
def fresh_():
    for z in(LAY,SAME,PL,ALI,CONF,INNER,MARK,SIM,CYC): z.clear()
    C.HW.clear()
def free4(o,x,odd=0):
    """the four bytes at x of o are one number or nothing at all"""
    if x<0 or x&3 and not odd or x>=1<<16: return False
    if o.step and x+4>o.step: return False
    c=o.cells.get((x,4))
    if c is not None and ctype(c,4)=='float': return False
    if any(a<x+4 and x<a+w and (a,w)!=(x,4) for a,w in o.cells if w in(1,2,4,8)): return False
    for b,st in o.idx:
        if b<=x:
            for z in layout(o):
                for y in z[3] if z[2]=='uni' else [z]:
                    if y[2]=='arr' and y[0]<x+4 and x<y[0]+y[1]: return False
    return True
def rels():
    seen=set()
    for a,d,b,tg in C.REL+C.CUTREL:
        a,b=fo(a),fo(b)
        if a is b or tg[0]=='a' and not C.junk(tg) or (id(a),d,id(b)) in seen: continue
        seen.add((id(a),d,id(b))); yield a,d,b
    for a,d,b in list(SAMEO.values()):
        a,b=fo(a),fo(b)
        if a is b and not d or (id(a),d,id(b)) in seen: continue
        seen.add((id(a),d,id(b))); yield a,d,b
def items(o): return [y for x in layout(o) for y in (x[3] if x[2]=='uni' else [x])]
def bits_(m):
    r=[]
    while m: b=m&-m; r.append(b.bit_length()-1); m^=b
    return r
NOPM=collections.Counter(); CUTR=set()
ALIGNED=int('1000'[::-1]*((1<<18)//4),2)&CAPM if 0 else (((1<<(1<<18))-1)//15)
def plainpair(a,d,b):
    a,b=fo(a),fo(b); return not(a.step or b.step or a.idx or b.idx or a.bad or b.bad) and 4<C.ext0(b)<=4096 and 0<=d<=4096 and len(b.cells)>1
def pmaps():
    """where the pointers are, for every object at once: what one view of the bytes knows, every view of them knows. A place
    that some view uses as a float or as part of a plain array stays what it is there, and that one spot is reported"""
    from collections import deque
    restore(); SLOT.clear(); AEND.clear(); ADDED.clear(); PM.clear(); NOPM.clear(); fresh_()
    M={}; X={}; NO={}; O={}
    def put(o):
        k=id(o)
        if k in M: return
        O[k]=o; m=(o.wm|(C.arrbits(o) if C.ext0(o)<=CAPB else 0))&CAPM; no=0
        for (a,w),t in o.cells.items():
            if a<0: continue
            if w==4 and wide(t): m|=1<<a
            elif w==4 and f(t).flt and not f(t).num: no|=1<<a
            elif w==8: no|=(1<<a)|(1<<(a+4))
        for (a,w),t in o.cells.items():                  # a pointer cannot start in the middle of another field, nor end in one
            if a<0: continue
            if w<=4: no|=(7<<(a+1) if w==4 else ((1<<w)-1)<<(a+1)&~(1<<(a+w))) if w>1 else 0; no|=(7<<a)>>3 if a>=3 else (1<<a)-1
            elif w==8: no|=((1<<11)-1)<<a>>3
        m&=ALIGNED; M[k]=m; X[k]=C.ext0(o); NO[k]=no&~m       # packed packets hold numbers: the game keeps every pointer on a multiple of 4
    R=[]; seen=set(); RK={}; CUTR.clear()
    for a,d,b in [x[:3] for x in C.REL]+[x for x in SAMEO.values() if plainpair(*x)]:
        a,b=fo(a),fo(b)
        if a is b or a.bad or b.bad: continue
        if a.step: d%=a.step
        if (id(a),d,id(b)) in seen or d<0: continue
        seen.add((id(a),d,id(b))); put(a); put(b)
        if b.step and b.step!=a.step and b.step<8: continue
        if a.step&3 or b.step&3: continue                              # walked byte by byte or in halves: no pointer lives in such a view
        R.append((id(a),d,id(b),a.step,0)); RK[len(R)-1]=(id(a),d,id(b))
    for o in {id(q):q for q in (fo(q) for q in C.ALLO)}.values():
        if o.bad: continue
        for (b,st),e in o.idx.items():
            e=fo(e)
            if b<0 or st<8 or e is o or e.bad: continue
            if C.ext0(e)>st: continue
            put(o); put(e); R.append((id(o),b,id(e),0,st))
    adj={}
    for i,(a,d,b,st,el) in enumerate(R): adj.setdefault(a,[]).append(i); adj.setdefault(b,[]).append(i)
    V=os.environ.get('PMV') or (open('/tmp/pmv').read().strip() if os.path.exists('/tmp/pmv') else 'a')
    M0=dict(M); CUT=set(); n=0
    for tour in range(12 if 'x' in V else 1):
        M.update(M0); bad=set(); q=deque(range(len(R))); inq=[True]*len(R)
        n+=spread(q,inq,R,M,X,NO,adj,V,CUT,bad)
        if 'x' not in V or not bad: break
        CUT|=bad
        print('      links that contradict what is known: %d'%len(CUT),flush=True)
    CUTR.update(RK[i] for i in CUT if i in RK); PM.update(M); PS.clear(); PS.update(R=R,M=M,X=X,NO=NO,O=O,adj=adj,CUT=CUT,put=put,V=V)
    new=sum((m&~O[k].wm).bit_count() for k,m in PM.items()); fresh_()
    print('    pointer map: %d objects, %d places more than their own view knew, %d steps, %d links cut'%(len(PM),new,n,len(CUT)),flush=True)
PS={}; WN=collections.Counter(); WX=collections.Counter(); WP={}
O_=lambda k: PS['O'][k]
def inner():
    """what the program reads inside an element by way of the whole object is a field of the element too; and an array whose one
    element is longer than all that is known of the object came from some other kind that shares a method: it is no part of this one"""
    n=k=0
    for o in {id(q):q for q in (fo(q) for q in C.ALLO)}.values():
        if o.bad or not o.idx: continue
        end=max([a+w for a,w in o.cells if a>=0]+[0])
        for (b,st),e in list(o.idx.items()):
            if b<0: continue
            if 'B' in FLG and st>=2048 and st>end and len(o.cells)+len(o.idx)>2: del o.idx[(b,st)]; k+=1; continue
            e=fo(e)
            if 'A' not in FLG or e is o or e.bad or st<8 or len(o.cells)>4000 or C.ext0(e)>st: continue
            one=(1<<st)-1; P=pmof(e)&one; m=pmof(o); q=0
            while q<256 and (m>>(b+q*st))&one==P and b+q*st<max(end,1): q+=1
            for (a,w),t in list(o.cells.items()):
                if a<b or a>=b+q*st: continue
                d=(a-b)%st
                if d+w<=st and (d,w) not in e.cells and len(e.cells)<2000: e.cells[(d,w)]=t; n+=1
    C.EXT.clear(); fresh_(); print('      inside elements: %d fields, %d arrays of another kind dropped'%(n,k),flush=True)
def join(pairs,limit=2048):
    """views the text brings together that the map never linked: linked now, one by one, where nothing known anywhere contradicts
    it and it stays a small matter"""
    from collections import deque
    def lo_(o):                                                   # the low four bytes of a slot lie the same in both builds: small fields there are no evidence
        r=0
        for (a,w),t in o.cells.items():
            if a<0: continue
            if w==4 and not a&3 and f(t).flt and not f(t).num: r|=1<<a
            elif w==8 or (a&3)+w>4: r|=1<<(a&~3)|1<<((a&~3)+4)
        return r
    R,M,X,NO,adj,CUT=(PS[k] for k in('R','M','X','NO','adj','CUT')); ok=no=0
    for a,d,b in pairs:
        a,b=fo(a),fo(b)
        if a is b or a.bad or b.bad or d&3 or d<0: no+=1; WN['odd']+=1; continue
        if 'D' not in FLG and (a.step or b.step): no+=1; WN['step']+=1; continue
        if (a.step or b.step)&3 or b.step&3 or b.step and b.step!=a.step and b.step<8: no+=1; WN['step']+=1; continue
        if a.step: d%=a.step
        NL={id(a):lo_(a)&~M.get(id(a),0),id(b):lo_(b)&~M.get(id(b),0)} if 'E' in FLG else {}
        PS['put'](a); PS['put'](b); i=len(R); R.append((id(a),d,id(b),a.step,0)); adj.setdefault(id(a),[]).append(i); adj.setdefault(id(b),[]).append(i)
        old={}; q=deque([i]); n=0; good=True
        while q and good:
            j=q.popleft()
            if j in CUT: continue
            ka,dd,kb,st,el=R[j]; e=el or X[kb]
            if dd&3 or not e: continue
            one=(1<<e)-1; ma,mb=M[ka],M[kb]
            if st:
                if e>64*st: continue
                y=C.spreadout((ma>>dd)|(ma<<(st-dd))&((1<<st)-1),st,e)&one; x=C.fold((mb&one)<<dd,st)
            else: y=ma>>dd&one; x=(mb&one)<<dd
            nb_,na_=(NL.get(kb,NO[kb]),NL.get(ka,NO[ka])) if j==i else (NO[kb] if kb not in NL else NL[kb],NO[ka] if ka not in NL else NL[ka])
            if y&nb_ or x&na_:
                good=False; WN['direct' if j==i else 'further on']+=1; k_,z_=(kb,y&nb_) if y&nb_ else (ka,x&na_); WX[(oname(O_(k_)),(z_&-z_).bit_length()-1)]+=1; WP.setdefault((oname(O_(k_)),(z_&-z_).bit_length()-1),(a,d,b)); break
            nb,na=mb|y,ma|x
            if el: nb,na=mb,ma
            for k,v,w in((ka,na&CAPM,ma),(kb,nb&CAPM,mb)):
                if v!=w:
                    old.setdefault(k,w); n+=(v^w).bit_count(); M[k]=v; q.extend(adj[k])
            if n>(limit if 'L' in FLG else 96): good=False; WN['too wide']+=1
        if good: ok+=1; continue
        for k,v in old.items(): M[k]=v
        R.pop(); adj[id(a)].pop(); adj[id(b)].pop() if id(a)!=id(b) else None; no+=1
    PM.update(M); fresh_()
    print('      joined %d pairs, %d cannot be'%(ok,no),flush=True); return ok
def addcells(ms):
    """a place the text reads that the shared view has no field for"""
    n=0
    for o,off,w in ms:
        o=fo(o)
        if o.bad or off<0 or (off,w) in o.cells or o.step and off+w>o.step: continue
        t=TV(); f(t).num=1; o.cells[(off,w)]=t; n+=1
        try: o.ext=max(getattr(o,'ext',0) or 0,off+w)
        except Exception: pass
    C.EXT.clear(); fresh_(); print('      %d fields added'%n,flush=True); return n
def spread(q,inq,R,M,X,NO,adj,V,CUT,bad):
    n=0
    while q:
        i=q.popleft(); inq[i]=False; n+=1
        if i in CUT or i in bad: continue
        a,d,b,st,el=R[i]; e=el or X[b]
        if d&3 and 'u' not in V: continue
        if not e: continue
        one=(1<<e)-1; ma,mb=M[a],M[b]
        if st:
            if e>64*st: continue
            if el: pass
            y=C.spreadout((ma>>d)|(ma<<(st-d))&((1<<st)-1),st,e)&one; x=C.fold((mb&one)<<d,st)
        else: y=ma>>d&one; x=(mb&one)<<d
        if (y&NO[b] or x&NO[a]) and 'x' in V: bad.add(i); continue
        nb=mb|(y&~NO[b]); na=ma|(x&~NO[a])
        if el and 'e' not in V: nb=mb
        if el and 'o' not in V: na=ma
        na&=CAPM; nb&=CAPM
        for k,v,w in((a,na,ma),(b,nb,mb)):
            if v!=w:
                M[k]=v
                for z in adj[k]:
                    if not inq[z]: inq[z]=True; q.append(z)
    return n
def restore():
    """the objects as the analysis left them: what a layout added since is taken off again"""
    S=C.__dict__.setdefault('SNAP',{})
    if not S:
        for o in C.ALLO:
            o=fo(o); S[id(o)]=(o,len(o.cells))
    for o,n in S.values():
        while len(o.cells)>n: o.cells.popitem()
BADAT=set(); BADG=set()
def small(o):
    o=fo(o); return C.extent(o)<=4 and not o.idx and len(o.cells)<=1 and not o.step>4
def plain_(o):
    try: return C.extent(o)<=8
    except No: return False
def taint():
    """a relation between two views that no single line of text shows is checked here. Where the layouts do not agree, the
    unit whose text brings them together is not written; when they meet in the data (one field, one variable inside another)
    nobody may look through the smaller view"""
    NF.clear(); BADAT.clear(); BADG.clear(); TAINT.clear(); BLAME.clear(); TREL.clear(); HIT.clear(); done=set()
    for a,d,b,tg in C.REL+C.CUTREL:
        a,b=fo(a),fo(b); e=C.whose(tg)
        if a is b or tg[0]=='a' and not C.junk(tg) or (id(a),d,id(b),e) in done: continue
        done.add((id(a),d,id(b),e))
        try: same_bytes(a,d,b)
        except No as z:
            if not e and (id(a),d%a.step if a.step else d,id(b)) in CUTR: continue   # one field, objects of different kinds: each reader has its own
            if not e and (a.bad or b.bad) and plain_(b): continue               # one or two plain numbers: nothing in them can move
            if e: BLAME[e]=1; TREL[e]=(a,d,b,tg,str(z))
            elif tg=='inside' or tg[0]=='nest':      # a plain number or one pointer: every place of the program
                if tg=='inside': BADAT.add((id(a),d))                          # shares its type. The one spot is closed, not the type
                else: BADG.add(tg[2])
            else: k=id(a) if simple(b) or small(b) else id(b); TAINT.add(k); TREL.setdefault(k,[]).append((a,d,b,tg,str(z)))
    return len(TAINT)
FN={}
def fname(o,off,w):
    o=fo(o)
    for c in sorted(o.names):
        for n,(fo_,fw,cnt,ty) in CL.get(c,{}).items():
            if fo_==off and fw==w and cnt==1 and not n.startswith('field_0x'): return n
    return 'f_%x'%off
STR=set(); GL={}
OPQ={}
NF={}
def need(o):
    """o is read here: its layout must be known. What it only points at may stay a name."""
    o=fo(o); k=id(o)
    if k in STR: return
    if k in TAINT: HIT[k]+=1; LAST[:]=['taint']+[x for x in (TAINT[k] if isinstance(TAINT,dict) and isinstance(TAINT[k],(list,tuple)) else [])][:4]; raise No('seen in two ways that do not agree')
    if k in NF: HIT[NF[k][1]]+=1; raise No(NF[k][0])
    L=layout(o); STR.add(k)
    try:
        for t in list(o.cells.values()): point(t)
        for x in L:
            for y in x[3] if x[2]=='uni' else [x]:
                if y[2]=='arr':
                    if y[3][3] is None: need(y[3][2])
                    else: point(next(iter(fo(y[3][2]).cells.values())))
    except No as z:                                                # who asks next gets the same answer
        STR.discard(k); NF[k]=(str(z),next((id(fo(y[3][2])) for x in L for y in (x[3] if x[2]=='uni' else [x]) if y[2]=='arr' and (id(fo(y[3][2])) in TAINT or id(fo(y[3][2])) in NF)),k)); raise
def point(t):
    t=f(t)
    while t.obj is not None and kind(t)=='ptr':
        o=fo(t.obj)
        if simple(o) is None:
            try: need(o)
            except No: OPQ[id(o)]=o
            return
        c=list(o.cells.values())+[x for e in o.idx.values() for x in fo(e).cells.values()]
        t=f(c[0])
CODE=set()
INNER={}
def inner_():
    """variables that hold another variable at some byte: always a struct"""
    if INNER.get('n')!=len(OWN): INNER.clear(); INNER.update((r,1) for r,d in OWN.values() if d); INNER['n']=len(OWN)
    return INNER
def gvar(a):
    """(name, 'scalar'|'array'|'struct', Obj) of the variable at image address a"""
    if a<0: raise No('constant address')
    if a in BADG: raise No('one spot seen in two ways')
    o=img(a); sm=simple(o) if a not in inner_() else None
    if sm is None:
        need(o); GL[a]=('struct',o); return 'g_%x'%a,'struct',o
    GL[a]=('array' if o.idx else 'scalar',o); return 'g_%x'%a,GL[a][0],o
def stor(u,v):
    """(kind, value) a followed variable is kept as: what all its values are, or a pointer-wide word"""
    if v in u.st: return u.st[v]
    if v[0]=='*' or any(x[0]==v for x in u.pas): r=('word',None)
    else:
        ts=[u.dt[d] for d in u.flow.defs[v] if d in u.dt and not(d[0]=='p' and v not in [p for p,_t in u.params])]+[u.ut[i] for i in u.rd.get(v,()) if i in u.ut]
        ks=set(kind(t) for t in ts)-({'u32'} if False else set())
        if ks<={'u32'}: r=('u32',None)
        elif ks=={'ptr'} and len(set(ptype(f(t).obj) for t in ts))==1: r=('ptr',ts[0])
        else: r=('word',None)
    u.st[v]=r; return r
def pstor(c,pn):
    """the same for a parameter as its callers see it"""
    if pn in c.track: return stor(c,pn)
    t=c.vars[pn][1]; return kind(t),t
class G:
    __slots__=('s','k','t','c','lin','p','w')
    def __init__(x,s,k='u32',t=None,c=None,lin=None,p=0): x.s=s;x.k=k;x.t=t;x.c=c;x.lin=lin;x.p=p;x.w=None   # p: 1 = needs brackets
def br(g):
    if g.s=='?' and RAWM[0] and CURG: return '(%s)'%CURG[0].co(g,'word')
    return '(%s)'%g.s if g.p and not isinstance(g.p,str) else g.s
def lab(u,c):
    if not c: return 0
    if c not in u.entries: raise No('entry label not known')
    return u.entries.index(c)+1
def ent(c,g):
    v=int(re.sub('[uU]','',g.s),0) if re.match(r'^\(*(0[xX][0-9a-fA-F]+|\d+)[uU]?\)*$',g.s) else None
    if g.k=='code': v=int(g.s[2:],16)
    if v is None: raise No('entry label not known')
    return '%du'%lab(c,v)
def ixs(x,g):
    if g.k=='n' or g.c is not None: return x
    return '(int32_t)(%s)'%x if not re.match(r'^\w+$',x) else '(int32_t)'+x
def gfx(b): return b=='F' or isinstance(b,int)      # an address that is not held in a variable
def sized(c,pn,x):
    """a number of bytes asked from the allocator: pointers in it take twice the room in 64-bit"""
    return 'XI_ROOM(%s)'%x if C.ALLOC.search(c.name) and re.search(r'size|len|bytes',pn) else x
TYPED=None       # the units that are written; a call to any other goes to the unit as it is now
UPS=re.compile(r'\bpnx_sp0(?:_src)?\)*\s*\+\s*\(*(?:uint32_t\)\s*\(*)?(?:0x[0-9a-fA-F]+|\d)')
def reads_up(c):
    """it takes arguments from the caller's stack by address: there is none any more"""
    if not hasattr(c,'ups'): c.ups=bool(UPS.search(re.sub(r'pnx_esp\s*=[^;]*;','',T.code(open(c.path,encoding='utf-8',errors='replace').read()))))
    return c.ups
def ptypes(c):
    """how a unit that is not converted yet is called from converted code"""
    r=[]
    for pn,ty in c.params:
        if STK.match(pn): r.append(None)
        elif pn=='pnx_entry' or pn.startswith('pnx_'): r.append(ty)
        elif '*'+pn in c.track or C.isout(c,[x for x,_t in c.params].index(pn)): r.append('uintptr_t *')
        elif width_of(ty)[1]=='u32': r.append('uintptr_t')
        else: r.append(ty)
    return r
def onstack(c): return any(STK.match(pn) for pn,_t in c.params)
def pending(c,old=False):
    """the text that lets converted code call it: in the judge the unit itself, on the game's own stack; in the 64-bit
    build a function that is still to be written"""
    ts=ptypes(c); ps=[]; as_=[]; up=reads_up(c); st=onstack(c)          # up: the words that lay on the stack for it come last
    for i,((pn,ty),t) in enumerate(zip(c.params,ts)):
        if t is None:
            if old: ps.append('a%d'%i)
            as_.append('\0(%s)(uintptr_t)'%ty); continue
        ps.append('a%d'%i)
        as_.append('(%s)(uintptr_t)(a%d)'%(ty,i) if t in('uintptr_t','uintptr_t *') else '(a%d)'%i)
    r=c.ret
    if st and not old: ps.insert(0,'sp')
    if up: ps.append('...')
    def m(fr):
        call='(%s)(%s)'%(c.name,', '.join(a[1:]+fr if a[0]=='\0' else a for a in as_))
        if r in('uint32_t','int32_t') and not old: call='((uintptr_t)(uint32_t)%s)'%call
        return '#define %s(%s) %s'%(c.name,', '.join(ps),call)
    pf=m('((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)' if up else '((unsigned char[0x8000]){0} + 0x7c00)')
    if old: return pf
    if st: pf='#ifdef XI_STACK\n%s\n#else\n%s\n#endif'%(m('xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)' if up else '(xi_my + (sp))'),pf)
    stem=os.path.basename(c.path)[:-2]
    return '/* not converted yet: %s */\n#ifdef XI_JUDGE32\n#include "%s.h"\n%s\n#else\nextern %s %s(%s);\n%s#endif\n'%(c.name,stem,pf,'uintptr_t' if r in('uint32_t','int32_t') else r,c.name,', '.join([t for t in ts if t]+['...']*up) or 'void','#define %s(sp, ...) (%s)(__VA_ARGS__)\n'%(c.name,c.name) if st else '')
RAWN=TV(); RAWN.num=1; CURG=[]; U32P=collections.Counter(); NARROW=set()      # NARROW: units in which a 32-bit number is taken for an address
def pt_(t): return ptype(f(t).obj)
class Gen:
    def __init__(s,u): s.u=u; s.calls=set(); s.pend=set(); s.upx={}; s.esp=None; s.stk=set(); s.need=0; s.anyc=0
    def co(s,g,want,t=None,poly=False):
        """text of g as `want`: 'u32','word','ptr' (of t)"""
        k=g.k
        if g.c is not None and not g.lin:
            if want=='ptr':
                if g.c==0: return '0'
                if g.c<0x10000 or 0xffff0000<=g.c<=0xffffffff: return '(%s)(intptr_t)%s'%(ptype(f(t).obj),'(int32_t)%s'%br(g) if g.c>=0x10000 else br(g))     # a mark, no place
                if RAWM[0]: return '(%s)(uintptr_t)%s'%(pt_(t),br(g))
                raise No('number as pointer')
            return g.s
        if want=='ptr' and isinstance(g.p,str): return '%s(%s)0)'%(g.p,ptype(f(t).obj))
        if want=='ptr':
            pt=ptype(f(t).obj); v_=f(t).obj
            if k=='code': return '(%s)%s'%(pt,g.s)
            if k in('addr','off'):
                x,ty,o_,d_=s.addrof(g); same_bytes(o_,d_,v_); return x if ty==pt else '(%s)(%s)'%(pt,x)
            if g.t is not None and f(g.t).obj is not None: same_bytes(f(g.t).obj,0,v_)
            if k=='ptr': return '(%s)%s'%(pt,br(g)) if g.t is None or f(g.t).obj is None or ptype(f(g.t).obj)!=pt or g.s.startswith('XI_CALL') else g.s
            if k=='word': return '(%s)%s'%(pt,br(g))
            if RAWM[0] and g.s.startswith('*(uint32_t *)('): return '(%s)*(uintptr_t *)%s'%(pt,g.s[13:])      # it is used as an address: that is what lies there
            if RAWM[0] and re.match(r'^[\w.\[\]>-]+$',g.s) and '->' in g.s: return '(%s)XI_WIDE(%s)'%(pt,g.s)
            U32P[(s.u.e,g.s[:60])]+=1
            if RAWM[0]>1: NARROW.add(s.u.e); return '(%s)XI_NARROW(%s)'%(pt,g.s)
            raise No('32-bit number as pointer')
        if k=='code':
            if want=='word': return '(uintptr_t)'+g.s
            if RAWM[0]: return '(uint32_t)(uintptr_t)'+g.s
            raise No('code address used as a number')
        if k in('addr','off'):
            g=G(s.addrof(g)[0],'ptr',p=1); k='ptr'
        if want=='word':
            if k=='ptr': return '(uintptr_t)%s'%br(g)
            return g.s
        if want=='u32':
            if k in('u32',): return g.s
            if k=='word': return '(uint32_t)%s'%br(g)
            if k=='ptr': return '(uint32_t)(uintptr_t)%s'%br(g)           # nobody takes it for a pointer again: that is known of the whole program
        return g.s
    def root(s,b,off):
        """(name, kind, Obj, offset) of the variable the fixed address lies in"""
        if b=='F':
            r,d=s.u.fown.get(off,(off,0)); o=fo(C.frame(s.u,r)); n='l_%x'%-r if r<0 else 'arg_at_%x'%r; sm=simple(o) if not any(q[0]==r and q[1] for q in s.u.fown.values()) else None
            if sm is None:
                need(o); kd='struct'
            else: kd='array' if o.idx else 'scalar'
            s.locs[r]=(n,kd,o); return n,kd,o,d
        a=b+off; r,d=OWN.get(a,(a,0)); n,kd,o=gvar(r); return n,kd,o,d
    def inner(s,b,off):
        """the same for a place inside a larger variable, or in an array of structs: a pointer to what is there"""
        n,kd,o,d=s.root(b,off)
        if kd!='struct' or not d and not o.step: return None
        w=fo(s.u.fro[off] if b=='F' else img(b+off))
        if not d: return '(&%s)'%n,w
        r,ty=at(o,d); same_bytes(o,d,w); x='&%s%s'%(n,r) if ty[0]!='+' else '((unsigned char *)&%s%s + %s)'%(n,r,ty[1:])
        return ('((%s)%s)'%(ptype(w),x) if ptype(w)!=ty else '(%s)'%x),w
    def addrof(s,g):
        if not RAWM[0]: return s.addrof_(g)
        try: return s.addrof_(g)
        except No:
            x,o,d=s.rawat(g.lin); return x,'unsigned char *',o,d
    def rawat(s,lin):
        """a place by its distance from a pointer or a variable, in bytes: one number for the 32-bit layout and one for the 64-bit layout"""
        (b,bt),off,idx=lin
        if b=='F':
            try: n,kd,o,d=s.root(b,off); base='(unsigned char *)%s'%(n if kd=='array' else '&'+n); off=d
            except No:
                r_,d=s.u.fown.get(off,(off,0)); o=fo(C.frame(s.u,r_)); base='l_%x'%-r_ if r_<0 else 'arg_at_%x'%r_
                if r_ in s.locs and s.locs[r_][1]!='raw': raise
                s.locs[r_]=(base,'raw',o); off=d
        elif gfx(b):
            a=b+off
            if a<0: raise No('constant address')
            r_,d=OWN.get(a,(a,0)); o=img(r_); RGL[r_]=o; base='r_%x'%r_; off=d
        else:
            k=kind(bt)
            if k=='u32': raise No('32-bit number as pointer')
            o=fo(f(bt).obj); base='(unsigned char *)%s'%(b if re.match(r'^\w+$',b) or b[0]=='(' and b[-1]==')' else '(%s)'%b)
        pm=pmof(o); S=o.step
        def wide_(a): return (pm&((1<<a-3)-1)).bit_count()*4 if a>3 else 0
        if S and (off>=S or off<0): q,d=divmod(off,S); o64=q*(S+4*(pm&((1<<S)-1)).bit_count())+d+wide_(d)
        else: o64=off+(wide_(off) if off>0 else 0)
        if off: base+=' + %s'%(off if o64==off else 'XI_BY(0x%x, 0x%x)'%(off,o64) if off>0 else 'XI_BY(%d, %d)'%(off,o64)) if off>0 else ' - %s'%(-off if o64==off else 'XI_BY(%d, %d)'%(-off,-o64))
        for ix,st in idx:
            if S and st%S==0: w_=st//S*4*(pm&((1<<S)-1)).bit_count()
            else:
                at_=next((z for z,x in sorted(o.idx) if x==st and 0<=z<=max(off,0)<z+st),None)
                e=fo(o.idx[(at_,st)]) if at_ is not None else None
                w_=4*max(((pm>>(at_ if at_ is not None else max(off,0)))&((1<<st)-1)).bit_count(),(pmof(e)&((1<<st)-1)).bit_count() if e is not None and e is not o else 0) if 0<st<1<<16 else 0
            base+=' + (%s)%s'%(ix,'' if st==1 and not w_ else ' * %d'%st if not w_ else ' * XI_BY(%d, %d)'%(st,st+w_))
        return '(%s)'%base,o,off
    def rawplace(s,lin,w,fk):
        x,o,off=s.rawat(lin); idx=lin[2]; t=None; d=off%o.step if o.step else off
        for z in [d]+([(d-b)%st+b for b,st in o.idx for _i,q in idx if q==st and b<=d] if idx else []):
            if t is None: t=o.cells.get((z,w))
        if t is None:
            for (b,st),e in o.idx.items():
                if 0<=b<=d and (any(q==st for _i,q in idx) or not idx) and ((d-b)%st,w) in fo(e).cells: t=fo(e).cells[((d-b)%st,w)]; break
        if w!=4: return '*(%s *)%s'%({1:'uint8_t',2:'uint16_t',8:'double' if fk=='d' else 'uint64_t'}[w],x),fk,t or RAWN
        if fk=='f': return '*(float *)%s'%x,fk,t or RAWN
        k=kind(t) if t is not None else 'u32'
        if k=='u32' and not d&3 and d>=0 and pmof(o)>>d&1: t=t or RAWN; return '*(uintptr_t *)%s'%x,'word',t
        if k=='u32': return '*(uint32_t *)%s'%x,'u32',t or RAWN
        return '*(%s)%s'%(star(ctype(t,4)) if k=='ptr' else 'uintptr_t *',x),k,t
    def addrof_(s,g):
        """(the address g stands for, its type, object, offset)"""
        g=G(g.s,g.k,g.t,g.c,s.outer(g.lin)); b,off,idx=g.lin; ix=st=None; q=None
        if idx: ix,st=idx[0]
        if gfx(b[0]): q=s.inner(b[0],off)
        if gfx(b[0]) and q is None:
            n,kd,o,d=s.root(b[0],off)
            if kd!='struct':
                w=max([w for _z,w in o.cells]+[w for _z,w in o.idx])
                if ix is None and not d: return (n if kd=='array' else '&'+n),star(simple(o)),o,0
                if kd=='array' and not d and st==w: return '&%s[%s]'%(n,ix),star(simple(o)),o,0
                if kd=='array' and ix is None and d%w==0: return '&%s[%d]'%(n,d//w),star(simple(o)),o,0
                raise No('inside a plain value')
            pre=n+'.'; base='&'+n
            if ix is None and not d: return base,'struct %s *'%oname(o),o,0
        else:
            if q is not None: e,o=q; d=0
            else: o=fo(f(b[1]).obj); d=off; e=b[0] if kind(b[1])=='ptr' else '((%s)%s)'%(ptype(o),b[0])
            if simple(o):
                w=max([w for _z,w in o.cells]+[w for _z,w in o.idx])
                if ix is not None and not d and st%w==0: return '&%s[%s%s]'%(e,ix if st==w else '(%s)'%ix,'' if st==w else ' * %d'%(st//w)),star(simple(o)),o,0
                if ix is None and d%w==0: return ('%s + (%d)'%(e,d//w) if d else e),star(simple(o)),o,0
                raise No('inside a plain value')
            if o.step:
                q,d=divmod(d,o.step)
                if q: e='(%s + (%d))'%(e,q)
                if ix is not None and not d and st%o.step==0: return '%s + (%s)%s'%(e,ix,'' if st==o.step else ' * %d'%(st//o.step)),ptype(o),o,0
            pre=e+'->'; base=e; need(o)
        if ix is None and not d: return base,ptype(o),o,0
        r,ty=at(o,d,ix,st)
        if ty[0]=='+': return '((unsigned char *)&%s + %s)'%(pre+r[1:],ty[1:]),'unsigned char *',o,d
        if ix is not None:
            b_,e_,d_,sm=arrof(o,d,st); return '&'+pre+r[1:],ty,e_,d_
        return '&'+pre+r[1:],ty,o,d
    def outer(s,lin):
        """an address with several indexes as one with the last: the others are followed to an element"""
        (b,bt),off,idx=lin; q=C.steps(idx)
        q=[('(%s)'%' + '.join(i) if len(i)>1 else i[0],st) for i,st in q]
        if len(q)<2: 
            if off<0 and not gfx(b) and not q:
                o=fo(f(bt).obj)
                if o.step: return lin if simple(o) or off%o.step==0 or 1 else lin
                p=(o.neg or {}).get(-off)
                if p is None: raise No('negative offset')
                p=fo(p); g=grown(p,-off) if simple(p) is None else 0; same_bytes(p,-off,o); e=b if kind(bt)=='ptr' else '((%s)%s)'%(ptype(o),b)
                t=TV(); t.obj=p; return (('((%s)((unsigned char *)%s - %s))'%(ptype(p),e,'XI_BY(%d, %d)'%(-off,-off+g) if g else -off),t),0,[])
            return (b,bt),off,q
        for i,(ix,st) in enumerate(q[:-1]):
            x,ty,o,d=s.addrof(G('?','off',lin=((b,bt),off,[(ix,st)])))
            t=TV(); t.obj=o; b,bt,off='((%s)%s)'%(ptype(o),x if ptype(o)==ty else '(%s)'%x),t,0
            if d: b='((%s)(%s))'%('unsigned char *',x); raise No('two indexes')
        return (b,bt),off,q[-1:]
    def place(s,lin,w,fk):
        if not RAWM[0]: return s.place_(lin,w,fk)
        try: return s.place_(lin,w,fk)
        except No: return s.rawplace(lin,w,fk)
    def place_(s,lin,w,fk):
        """(lvalue text, kind, tv)"""
        lin=s.outer(lin); (b,bt),off,idx=lin; v_=s.inner(b,off) if gfx(b) else None
        if idx and w>idx[0][1]:                                  # a word out of an array of bytes
            ix,st=idx[0]; z,_k,_t=s.place(lin,st,'n')
            return '*(%s *)&%s'%({2:'uint16_t',4:'float' if fk=='f' else 'uint32_t',8:'double' if fk=='d' else 'uint64_t'}[w],z if z[0]!='*' else '(%s)'%z),fk if fk!='u32' else 'u32',RAWN
        if gfx(b) and v_ is None: base,kd,o,d=s.root(b,off); pre=base+'.' if kd=='struct' else None
        else:
            if v_ is not None: base,o=v_; d=0; sm=simple(o)
            else:
                o=fo(f(bt).obj); d=off; sm=simple(o)
                base=b if kind(bt)=='ptr' else '((%s)%s)'%(ptype(o),b)
            pre=None if sm else base+'->'; kd='ptr'
            if not sm:
                need(o)
                if o.step and (d>=o.step or d<0): q,d=divmod(d,o.step); pre='%s[%d].'%(base,q)
        if pre is None:
            z=max([w_ for _z,w_ in o.cells]+[w_ for _z,w_ in o.idx])
            if w!=z or d%z: raise No('inside a plain value')
            if idx:
                ix,sc=idx[0]
                if sc!=w: raise No('stride')
                r='%s[%s%s]'%(base,ix,' + %d'%(d//z) if d else ''); t=fo(o.idx[(0,sc)]).cells[(0,w)] if (0,sc) in o.idx else o.cells[(0,w)]
            elif d: r='%s[%d]'%(base,d//z); t=o.cells[(0,w)] if (0,w) in o.cells else fo(o.idx[(0,w)]).cells[(0,w)]
            else:
                t=o.cells[(0,w)] if (0,w) in o.cells else fo(o.idx[(0,w)]).cells[(0,w)]; r=base if kd=='scalar' else base+'[0]' if o.idx else '*'+base
        else:
            q,t=looki(o,d,idx[0][1],w,idx[0][0]) if idx else look(o,d,w,fk)
            r=pre+q[1:]
        ct=ctype(t,w)
        if w==4:
            if fk=='f' and ct!='float':
                if ct.endswith('*'): raise No('float and pointer in one place')
                return '*(float *)&%s'%(r if r[0]!='*' else '(%s)'%r),fk,t
            if fk!='f' and ct=='float': return '*(uint32_t *)&%s'%(r if r[0]!='*' else '(%s)'%r),'u32',t
        if w==8 and ((fk=='d')!=(ct=='double')): return '*(%s *)&%s'%('double' if fk=='d' else 'uint64_t',r if r[0]!='*' else '(%s)'%r),fk,t
        return r,(kind(t) if w==4 and fk!='f' else fk),t
    # expressions
    def ev(s,n): return getattr(s,'e_'+type(n).__name__)(n)
    def rd(s,name,t):
        """a followed variable read here"""
        k,_t=stor(s.u,name); x=name if name[0]!='*' else '(%s)'%name; u=kind(t)
        if k=='word' and u=='ptr': x='((%s)%s)'%(ptype(f(t).obj),x)
        elif k=='word' and u=='u32': return G('(uint32_t)'+x,'u32',t,lin=(('(uint32_t)'+x,t),0,[]),p=1)
        elif k=='u32': u='u32'
        return G(x,u,t,lin=((x,t),0,[]))
    def wr(s,n,name,r):
        k,t=stor(s.u,name); return '%s = %s'%(name,s.co(r,k,t) if r.k in('u32','word','ptr','addr','off','code') else r.s)
    def e_ID(s,n):
        if n.name=='XI_RD': return G('0',c=0)
        if n.name in C.FRM: return G('?','addr',lin=(('F',None),0,[]))
        if n.name=='pnx_entry': return G('pnx_entry','e')
        if n.name in s.u.track: return s.rd(n.name,utv(s.u,n))
        v=s.u.vars[n.name]; ty=v[0]
        if STK.match(n.name): return G('0','s')
        if v[2]=='param' and n.name.startswith('pnx_'): return G(n.name,'x')
        if '*' in ty: return G(n.name,kind(v[1]),v[1],lin=((n.name,v[1]),0,[]))
        w,k=width_of(ty)
        if k=='u32': return G(n.name,kind(v[1]),v[1],lin=((n.name,v[1]),0,[]))
        return G(n.name,k)
    def e_Constant(s,n):
        x=n.value
        if 'float' in n.type or 'double' in n.type: return G(x,'f' if x[-1] in 'fF' else 'd')
        if n.type=='string': return G(x,'x')
        if n.type=='char': return G(x,c=eval(x).encode('latin1')[0])
        c=int(re.sub('[uUlL]+$','',x),0)
        if IMG_LO<=c<TEXT_HI and re.match('0[xX]',x):
            if c not in C.ENTRY:
                if RAWM[0]: return G(x,c=c)
                raise No('a number that looks like a code address')
            CODE.add(c); return G('c_%x'%c,'code',c=None)
        if c in C.VT and re.match('0[xX]',x): CODE.add(c); return G('c_%x'%c,'code',c=None)
        if isimg(c): return G(x,'addr',c=c,lin=((c,None),0,[]))
        return G(x,c=c)
    def e_ExprList(s,n):
        r=[s.ev(x) for x in n.exprs]
        for x in r[:-1]:
            if x.k=='addr': raise No('address in a list')
        l=r[-1]; 
        if l.k in('addr','off'): x,ty,o_,d_=s.addrof(l); l=G('(uintptr_t)'+x,'word',p=1)
        q=G('(%s)'%', '.join(x.s for x in r[:-1]+[l]),l.k,l.t,lin=None)
        if l.c==0: q.p='(%s, '%', '.join(x.s for x in r[:-1])
        return q
    def e_Cast(s,n):
        ty=re.sub(r'\s+',' ',tystr(n.to_type)).replace('const ','').replace('volatile ','').strip()
        g=s.ev(n.expr)
        if g.k=='s': return g
        if '*' in ty: return g
        if ty=='void': return G('(void)%s'%(g.s if g.k!='addr' else '0'),'v')
        w,k=width_of(ty)
        if k=='u32':
            sg='int' in ty and not ty.startswith('u')
            if g.k=='u32' and not sg: return G('(uint32_t)%s'%br(g),'u32',g.t,g.c,g.lin,1) if g.c is None and g.t is None and not g.lin else g
            if g.k in('ptr','word','addr','off','code','s','e') and not sg: return g
            if sg and g.k in('ptr','addr','off','code'): return g
            if sg and g.k=='word': q=G('(%s)%s'%(ty,br(g)),'u32',p=1); q.w=g; return q
            return G('(%s)%s'%(ty,br(g)),'u32',None,g.c,None,1)
        if g.k in('ptr','addr','off'): x=s.co(g,'word'); return G('(%s)(%s)'%(ty,x),k,p=1)      # the low bytes of an address
        if g.k=='code': raise No('pointer cut to a narrow number')
        return G('(%s)%s'%(ty,br(g)),k,c=g.c,p=1)
    def lin(s,g):
        if g.lin: return g.lin
        if g.t is not None: return ((br(g),g.t),0,[])
        raise No('computed address')
    def wsum(s,n,top=1):
        """an address nobody can name the start of, as plain arithmetic in words as wide as an address"""
        while isinstance(n,c_ast.Cast) and (width_of(re.sub(r'\s+',' ',tystr(n.to_type)).replace('const ','').replace('volatile ','').strip() if '*' not in tystr(n.to_type) else 'uint32_t')[1]=='u32') or isinstance(n,c_ast.FuncCall) and isinstance(n.name,c_ast.ID) and n.name.name in('__p','__g'):
            n=n.expr if isinstance(n,c_ast.Cast) else n.args.exprs[0]
        if isinstance(n,c_ast.BinaryOp) and n.op in('+','-') and C.ptrw(s.u,n.left)==1 and C.ptrw(s.u,n.right)==1:
            a,wa=s.wsum(n.left,0); b,wb=s.wsum(n.right,0); r=('%s %s %s'%(a,n.op,b if n.op=='+' or ' ' not in b else '(%s)'%b),wa or wb)
        else:
            g=s.ev(n)
            if g.k in('f','d','q','x','v','o','s','e'): raise No('computed address')
            if g.c is not None and not g.lin: r=('%d'%(g.c-(g.c>>31<<32)) if not top else '(uintptr_t)%s'%g.s,0)
            elif g.k in('word','ptr','addr','off','code'): r=(s.co(g,'word'),1)
            else:
                m=re.match(r'^\*\(uint32_t \*\)(\(.*)$',g.s)
                r=('*(uintptr_t *)'+m.group(1),1) if m and 0 else ('(intptr_t)(int32_t)%s'%br(g),0)
        if not top: return r
        if not r[1]: NARROW.add(s.u.e); return 'XI_NARROW(%s)'%r[0]
        return '(%s)'%r[0]
    def far(s,n,w,k):
        x=s.wsum(n); m=n
        while isinstance(m,c_ast.Cast) or isinstance(m,c_ast.FuncCall) and isinstance(m.name,c_ast.ID) and m.name.name in('__p','__g'): m=m.expr if isinstance(m,c_ast.Cast) else m.args.exprs[0]
        t=KEEP.get(id(m)); o=fo(f(t).obj) if t is not None and f(t).obj is not None else None; t=o.cells.get((0,w)) if o is not None else None
        ty={1:'uint8_t',2:'uint16_t',8:'double' if k=='d' else 'uint64_t',4:'float'}[w] if w!=4 or k=='f' else None
        if ty: return '*(%s *)%s'%(ty,x),k,t or RAWN
        q=kind(t) if t is not None else 'u32'
        return '*(%s)%s'%('uint32_t *' if q=='u32' else 'uintptr_t *' if q=='word' else star(ctype(t,4)),x),q,t or RAWN
    def spot(s,g,w,k,n):
        if not RAWM[0] or n is None: return s.place(s.lin(g),w,k)
        try: return s.place(s.lin(g),w,k)
        except (No,AttributeError): return s.far(n,w,k)
    def load(s,g,w,k,n=None):
        r,kk,t=s.spot(g,w,k,n)
        if w==4 and k!='f': return G(r,kk,t,lin=((r if r[0]!='*' else '(%s)'%r,t),0,[]),p=int(r[0]=='*'))
        return G(r,k,p=int(r[0]=='*'))
    def store(s,g,w,k,v,n=None):
        r,kk,t=s.spot(g,w,k,n)
        if w==4 and k!='f': return '%s = %s'%(r,s.co(v,kk,t))
        if v.k in('ptr','addr','word','off','code'): raise No('pointer stored narrow')
        return '%s = %s'%(r,v.s if v.p==0 or w!=1 and w!=2 else v.s)
    def e_FuncCall(s,n):
        nm=n.name.name; args=n.args.exprs if n.args else []
        if nm in('__p','__g'): return s.ev(args[0])
        if nm in LD: w,k=LD[nm]; return s.load(s.ev(args[0]),w,k,args[0])
        if nm=='xi_st32' and s.espval(args[0]) is not None: s.stk.add(s.espval(args[0]))
        if nm in ST: w,k=ST[nm]; return G(s.store(s.ev(args[0]),w,k,s.ev(args[1]),args[0]),'v',p=1)
        oc=UN[NAMES[nm][0]] if nm in NAMES else None; an_=An(s.u)
        gs=[]
        for i,a in enumerate(args):
            if not i and nm=='pnx_gcall_at': gs.append(None); continue
            if oc and i<len(oc.params) and oc.params[i][0]=='pnx_entry' and an_.ev(a).c: gs.append(G('c_%x'%an_.ev(a).c,'code')); continue
            v=an_.outcell(a) if oc and ('*'+C.outname(oc,i) in oc.track or C.isout(oc,i)) else None
            gs.append(G(v[1:] if v[0]=='*' else '&'+v,'o') if v else s.ev(a))
        if nm in('pnx_gcall','pnx_gcall_at'):
            if nm=='pnx_gcall_at': gs=gs[1:]
            a=[]
            for i,g in enumerate(gs):
                if i in(1,5): a.append(g.s); continue
                x=s.co(g,'word') if g.k in('u32','word','ptr','addr','off','code') else g.s
                a.append(x if x.startswith('(uintptr_t)') else '(uintptr_t)'+(br(g) if x==g.s else '(%s)'%x))
            s.anyc=1
            if nm=='pnx_gcall_at': s.need=1; r='XI_CALL_AT(%d, %s)'%(s.at_(args[0]),', '.join(a))
            else: r='XI_CALL(%s)'%', '.join(a)
            t=KEEP[id(n)]
            return G(r,kind(t),t,lin=((r,t),0,[]))
        es=NAMES.get(nm)
        if es:
            c=UN[es[0]]; a=[]
            if TYPED is not None and c.e not in TYPED and c.e!=s.u.e:
                upw=s.words(n,c,args,gs) if reads_up(c) else []
                s.pend.add(c.e); s.anyc=1
                sp_=[str(s.at_(next(x for x,(pn,_t) in zip(args,c.params) if STK.match(pn))))] if onstack(c) else []
                if sp_: s.need=1
                for g,(pn,pt),ty in zip(gs,c.params,ptypes(c)):
                    if ty is None: continue
                    if pn=='pnx_entry':
                        v=int(g.s[2:],16) if g.k=='code' else int(re.sub('[uU]','',g.s.strip('()')),0); a.append('0x%xu'%v); continue
                    a.append(s.co(g,'word') if ty=='uintptr_t' and g.k in('u32','word','ptr','addr','off','code') else g.s)
                r='%s(%s)'%(nm,', '.join(sp_+a+upw))
                if c.ret in('uint32_t','int32_t'):
                    t=KEEP[id(n)]; u=kind(t)
                    if u=='ptr': r='((%s)%s)'%(ptype(f(t).obj),r)
                    elif u=='u32': r='((uint32_t)%s)'%r
                    return G(r,u,t,lin=((r,t),0,[]))
                return G(r,'v' if c.ret=='void' else width_of(c.ret)[1])
            if TYPED is not None and any(C.isout(c,i) and '*'+pn not in c.track for i,(pn,_t) in enumerate(c.params)): raise No('out cell of another kind')
            s.calls.add(es[0])
            for g,(pn,pt) in zip(gs,c.params):
                if STK.match(pn): continue
                if pn=='pnx_entry': a.append(ent(c,g)); continue
                if pn.startswith('pnx_'): a.append(g.s); continue
                if '*'+pn in c.track: a.append(g.s); continue
                if width_of(pt)[1]=='u32' and g.k in('u32','word','ptr','addr','off','code'):
                    k,t=pstor(c,pn)
                    if '*' in pt and k=='u32': raise No('untyped pointer')
                    try: x=s.co(g,k,t,(c.e,pn) in C.POLY)
                    except (No,AttributeError):
                        if not RAWM[0]: raise
                        x=s.wsum(args[[q for q,_t in c.params].index(pn)]); x='(%s)%s'%(ptype(f(t).obj),x) if k=='ptr' else x if k=='word' else '(uint32_t)'+x
                    a.append(sized(c,pn,x))
                else: a.append(g.s)
            s.anyc=1; k_=next((x for x,(pn,_t) in zip(args,c.params) if STK.match(pn)),None)
            r='\1%s,%d\2%s(%s)\3'%(c.e,s.at_(k_),nm,', '.join(a))
            if c.ret in('uint32_t','int32_t'):
                t=KEEP[id(n)]; k=kind(c.rtv); u=kind(t)
                if k in('word','ptr') and u=='ptr' and not(k=='ptr' and ptype(f(c.rtv).obj)==ptype(f(t).obj)):
                    if k=='ptr': same_bytes(f(c.rtv).obj,0,f(t).obj)
                    r='((%s)%s)'%(ptype(f(t).obj),r); k='ptr'
                elif k=='ptr' and u!='ptr': t=c.rtv
                return G(r,k,t,lin=((r,t),0,[]))
            return G(r,'v' if c.ret=='void' else width_of(c.ret)[1])
        r='%s(%s)'%(nm,', '.join(s.co(g,'u32') if g.k in('word','ptr','addr') else g.s for g in gs))
        if nm in('xi_fr','sqrt','fabs','sin','cos','floor','ceil','atan','atan2','tan','exp2','pow','log','log2','log10','xi_fpop','xi_frnd_cw'): return G(r,'d')
        if nm=='xi_as_f32': return G(r,'f')
        if nm in('cow_mulu','cow_muls','xi_fist64','xi_st80','xi_ld80'): return G(r,'q')
        return G(r,'u32')
    def at_(s,n):
        """where the old stack pointer stood for a call, from the frame: the judge runs what is called there"""
        k=s.espval(n) if n is not None else None
        return k if k is not None else min([0]+list(s.u.fro))-0x40
    def espval(s,n):
        """a value of the old stack pointer as an offset from the frame"""
        n=strip(n)
        if isinstance(n,c_ast.ID): return 0 if n.name in C.FRM else s.esp if n.name=='pnx_esp' else None
        if isinstance(n,c_ast.BinaryOp) and n.op in('+','-') and isinstance(strip(n.right),c_ast.Constant):
            a=s.espval(n.left); k=int(re.sub('[uUlL]','',strip(n.right).value),0); k-=0x100000000 if k>=0x80000000 else 0
            return None if a is None else a+k if n.op=='+' else a-k
        return None
    def words(s,n,c,args,gs):
        """what was pushed for a function that reads its arguments off the stack: those words, in order"""
        k=next((s.espval(a) for a,(pn,_t) in zip(args,c.params) if pn in('pnx_sp0_src','pnx_esp','in_esp')),None)
        r=[]; w=[]; o=k+4 if k is not None else 0
        while o<0 and o in s.stk and len(r)<24: r.append(o); w.append(s.co(s.load(G('?','addr',lin=(('F',None),o,[])),4,'u32'),'word')); o+=4
        if not r:                                                 # nothing was written there: what is known are the arguments themselves
            at_={}
            for i,((pn,ty),g) in enumerate(zip(c.params,gs)):
                m=re.match(r'^(?:arg|param_)(\d+)$',pn); j=int(m.group(1)) if m else int(pn[6:],16)//4 if pn.startswith('arg_0x') else None
                if j and width_of(ty)[1]=='u32' and g.k in('u32','word','ptr','addr','off','code'):
                    if any(isinstance(x,c_ast.Assignment) or isinstance(x,c_ast.FuncCall) and x.name.name not in LD and x.name.name[0]!='_' for x,_u in walk(args[i])): raise No('callee takes arguments from our stack')
                    at_[j]=(i,s.co(g,'word'))
            if not at_: raise No('callee takes arguments from our stack')
            for j in range(1,max(at_)+1): r.append((at_[j][0],) if j in at_ else None); w.append(at_[j][1] if j in at_ else '0u')
        s.upx[id(n)]=r; return w
    def ptype(s,x): return An(s.u).ptype(x)
    def e_UnaryOp(s,n):
        if n.op=='*' and s.u.flow.cell(n): return s.rd(s.u.flow.cell(n),utv(s.u,n))
        if n.op=='*' and C.pnxp(s.u,n.expr): return G('(*%s)'%strip(n.expr).name,C.pnxp(s.u,n.expr))
        if n.op=='*':
            w,k=width_of(s.ptype(n.expr)); return s.load(s.ev(n.expr),w,k,n.expr)
        if n.op=='&':
            v=s.u.vars[n.expr.name]
            if len(v)<4: return G('&'+n.expr.name,'x')
            return G('&'+n.expr.name,'ptr',v[3],lin=(('(&%s)'%n.expr.name,v[3]),0,[]))
        if n.op in('++','--','p++','p--') and s.u.flow.cell(n.expr):
            v=s.u.flow.cell(n.expr); x=v if v[0]!='*' else '(%s)'%v; k=stor(s.u,v)[0]
            if k=='ptr': raise No('arithmetic on a pointer')
            return G(x+n.op[1:] if n.op[0]=='p' else n.op+x,k,utv(s.u,n.expr))
        g=s.ev(n.expr)
        if n.op=='!':
            if g.k=='addr' and not RAWM[0]: raise No('not of address')
            return G('!'+br(g),'u32')
        if n.op in('p++','p--'): return G(br(g)+n.op[1:],g.k,g.t)
        if n.op in('++','--'): return G(n.op+br(g),g.k,g.t)
        x=s.co(g,'u32') if g.k in('word','ptr','addr','off','code') else br(g)
        return G('%s%s'%(n.op,x),g.k if g.k in('f','d','q') else 'u32',c=None if g.c is None or g.lin else -g.c if n.op=='-' else ~g.c&0xffffffff,p=1)
    def e_ArrayRef(s,n):
        k=C.pnxp(s.u,n.name)
        if k is None: raise No('array ref')
        g=s.ev(n.subscript); return G('%s[%s]'%(strip(n.name).name,s.co(g,'u32') if g.k in('u32','word') else g.s),k)
    def e_StructRef(s,n):
        g=s.ev(n.name); b=n.name
        ty=s.u.vars[b.name][0] if isinstance(b,c_ast.ID) else re.sub(r'\s+',' ',tystr(b.to_type))
        c=re.match(r'^(?:const )?struct (\w+) ?\*$',ty.strip()).group(1); off,w,cnt,ft=CL[c][n.field.name]
        w,k=width_of(ft) if '*' not in ft else (4,'u32'); l=s.lin(g)
        return s.load(G(g.s,g.k,g.t,lin=(l[0],l[1]+off,l[2])),w,k)
    def e_TernaryOp(s,n):
        c=s.ev(n.cond); a=s.ev(n.iftrue); b=s.ev(n.iffalse)
        ks={x.k for x in(a,b) if not(x.c is not None and not x.lin)}
        if ks<={'u32'} or not ks & {'ptr','word','addr','u32'}: return G('%s ? %s : %s'%(br(c),br(a),br(b)),(ks or {'u32'}).pop(),p=1)
        if ks=={'ptr'}: 
            t=a.t or b.t; return G('(%s ? %s : %s)'%(br(c),br(a),br(b)),'ptr',t,lin=(('(%s ? %s : %s)'%(br(c),br(a),br(b)),t),0,[]))
        return G('(%s ? %s : %s)'%(br(c),s.co(a,'word'),s.co(b,'word')),'word',a.t or b.t)
    def e_Assignment(s,n):
        if isinstance(n.lvalue,c_ast.ID) and STK.match(n.lvalue.name):
            if n.lvalue.name=='pnx_esp': s.esp=s.espval(n.rvalue)
            return G('','gone')
        c=s.u.flow.cell(n.lvalue)
        if c:
            r=s.ev(n.rvalue); k,_t=stor(s.u,c)
            if n.op=='=': return G(s.wr(n,c,r),k,dtv(s.u,('n',id(n))),p=1)
            if k=='ptr': raise No('arithmetic on a pointer')
            if k=='word': return G('%s = (uint32_t)%s %s %s'%(c,c if c[0]!='*' else '(%s)'%c,n.op[:-1],'(%s)'%(s.co(r,'u32') if r.k in('ptr','addr','word','off','code') else r.s)),k,dtv(s.u,('n',id(n))),p=1)
            return G('%s %s %s'%(c,n.op,s.co(r,'u32') if r.k in('ptr','addr','word','off','code') else r.s),k,dtv(s.u,('n',id(n))),p=1)
        l=s.ev(n.lvalue); r=s.ev(n.rvalue)
        if l.k in('u32','word','ptr'):
            if n.op=='=': return G('%s = %s'%(l.s,s.co(r,l.k,l.t) if r.k in('u32','word','ptr','addr','off','code') or l.k=='ptr' else r.s),l.k,l.t,p=1)
            if l.k=='ptr': raise No('arithmetic on a pointer')
            return G('%s %s %s'%(l.s,n.op,s.co(r,'u32') if r.k in('ptr','addr','word','off','code') else r.s),l.k,l.t,p=1)
        return G('%s %s %s'%(l.s,n.op,r.s if r.k not in('ptr','addr','off','code') else s.co(r,'u32')),l.k,p=1)
    def e_BinaryOp(s,n):
        op=n.op; an=An(s.u)
        for x,y in((n.left,n.right),(n.right,n.left)):
            while isinstance(x,c_ast.Cast): x=x.expr
            if isinstance(x,c_ast.ID) and x.name=='pnx_entry': return G('pnx_entry %s %d'%(op,lab(s.u,int(re.sub('[uU]','',y.value),0))),'u32',p=1)
        tl,tr=(C.tconst(n.left),C.tconst(n.right)) if op=='+' else (None,None)
        if tl is not None and tr is None and an.ev(n.right).c is None: a=G('?','addr',c=None,lin=((tl,None),0,[])); b=s.ev(n.right)
        elif tr is not None and tl is None and an.ev(n.left).c is None: a=s.ev(n.left); b=G('?','addr',c=None,lin=((tr,None),0,[]))
        else: a=s.ev(n.left); b=s.ev(n.right)
        if a.k=='s' or b.k=='s': return G('0','s')
        A=lambda g:g.k in('ptr','word','addr','off','code')
        if op in('&&','||'):
            return G('%s %s %s'%(br(a),op,br(b)),'u32',p=1)
        if op in('==','!='):
            if A(a) or A(b):
                if a.k=='ptr' and b.k=='ptr' and a.t is not None and b.t is not None and f(a.t).obj and f(b.t).obj and fo(f(a.t).obj) is fo(f(b.t).obj): x,y=br(a),br(b)
                elif b.c==0 and not b.lin: x,y=br(a),'0'
                elif a.c==0 and not a.lin: x,y='0',br(b)
                else: x,y=s.co(a,'word'),s.co(b,'word')
                return G('%s %s %s'%(x,op,y),'u32',p=1)
            return G('%s %s %s'%(br(a),op,br(b)),'u32',p=1)
        if op in('+','-') and (a.lin or b.lin) and not ((a.k in('f','d','q')) or (b.k in('f','d','q'))):
            pw=C.ptrw(s.u,n.left)
            for x,y,yn in((a,b,n.right),(b,a,n.left)):
                if x.lin is None: continue
                if op=='-' and x is b: break
                isp=gfx(x.lin[0][0]) or f(x.lin[0][1]).obj is not None
                if not isp: continue
                two=s.u.b2.get(id(n)) if op=='+' else None
                if two is not None and y.c is None:
                    if (two==0)!=(x is a): continue
                    return G('?','off',lin=(x.lin[0],x.lin[1],x.lin[2]+[(br(G(s.co(y,'u32'),'u32',p=1)),pw if x is a else 1)]))
                if y.c is not None and not y.lin:
                    c=y.c if op=='+' else -y.c
                    if c>=0x80000000: c-=0x100000000
                    if x is a: c*=pw
                    num=None
                    if x.k=='word' and pw==1: num='%s %s %s'%(br(x),op,br(y))
                    return G(num or '?','word' if x.k=='word' else 'addr' if gfx(x.lin[0][0]) else 'off',x.t if x.k=='word' else None,lin=(x.lin[0],x.lin[1]+c,x.lin[2]),p=1)
                if op=='+' and not(y.lin and (gfx(y.lin[0][0]) or f(y.lin[0][1]).obj is not None)):
                    sc=an.scale(yn) or (yn,1); ig=s.ev(sc[0])
                    return G('?','off',lin=(x.lin[0],x.lin[1],x.lin[2]+[(ixs(s.co(ig,'u32') if ig.k in('word','ptr') else ig.s,ig),sc[1]*(pw if x is a else 1))]))
        if op in('<','>','<=','>='):                             # addresses are compared as addresses, whatever the old text cast them to
            if a.w is not None and b.k in('off','addr','ptr','word'): a=a.w
            if b.w is not None and a.k in('off','addr','ptr','word'): b=b.w
        if op in('<','>','<=','>=') and a.k in('off','addr','ptr') and b.k in('off','addr','ptr','word') or op in('<','>','<=','>=') and a.k=='word' and b.k in('off','addr','ptr'):
            q=lambda g: s.co(g,'word') if g.k!='word' else br(g)
            return G('%s %s %s'%(q(a),op,q(b)),'u32',p=1)
        if op=='-' and a.k in('off','addr','ptr','word') and b.k in('off','addr','ptr','word') and not(a.k==b.k=='word'):
            for z in(a,b):                                       # how many bytes apart: the same in both builds only without pointers between
                if z.k in('off','addr'): o_=s.addrof(z)[2]
                else: o_=f(z.t).obj if z.t is not None else None
                if o_ is not None and haswide(o_):
                    if not RAWM[0]: raise No('distance between pointers')
                    o_=fo(o_); q_=o_.step or next((st for (b,st) in sorted(o_.idx) if b==0),0) or (4 if pmof(o_)&0xff==0x11 or pmof(o_)==1 else 0)
                    if not q_: return G('(uint32_t)(%s - %s)'%(s.co(a,'word'),s.co(b,'word')),'u32',p=1)
                    w_=q_+4*((pmof(o_) if o_.step else pmof(fo(o_.idx[(0,q_)])) if (0,q_) in o_.idx else 1)&((1<<q_)-1)).bit_count()
                    return G('(uint32_t)((%s - %s) / XI_BY(1, %d) * XI_BY(1, %d))'%(s.co(a,'word'),s.co(b,'word'),w_,q_),'u32',p=1)
            if C.ptrw(s.u,n.left)>1 and C.ptrw(s.u,n.right)>1: raise No('distance between pointers')
            return G('(uint32_t)(%s - %s)'%(s.co(a,'word'),s.co(b,'word')),'u32',p=1)
        if op=='&' and (b.c or 0) in(0xffffff00,0xffff0000) and a.k in('off','addr','ptr'): return G('(uint32_t)(%s & 0x%xu)'%(s.co(a,'word'),b.c),'u32',p=1)      # what is left over in the rest of a register
        if RAWM[0] and 'e' not in(a.k,b.k) and op in('+','-','&','|','^') and any(z.k in('code','off','addr','ptr') for z in(a,b)) and not any(z.k in('f','d','q') for z in(a,b)):
            return G('(%s %s %s)'%tuple(s.co(z,'word') if i!=1 else z for i,z in enumerate((a,op,b))),'word',p=0)
        if a.k in('code','e') or b.k in('code','e') or op in('+','-') and (a.k in('off','addr') or b.k in('off','addr')): raise No('address used as a number')
        if op in('+','-') and (a.k=='ptr' or b.k=='ptr'): raise No('pointer used as a number')
        if a.k in('off','addr','ptr') or b.k in('off','addr','ptr'):   # bits of an address, or where it lies against a fixed mark
            if op=='&' and not((b.c or 0)<0x10000 and b.c is not None or (a.c or 0)<0x10000 and a.c is not None): raise No('address used as a number')
            q=lambda g: s.co(g,'word') if g.k in('off','addr','ptr') else br(g)
            return G('%s %s %s'%(q(a),op,q(b)) if op in('<','>','<=','>=') else '(uint32_t)((%s) %s %s)'%(q(a),op,q(b)),'u32',p=1)
        x=s.co(a,'u32') if a.k=='word' else br(a); y=s.co(b,'u32') if b.k=='word' else br(b)
        fl=[z.k for z in(a,b) if z.k in('f','d','q')]
        c=None
        if a.c is not None and b.c is not None:
            c={'+':a.c+b.c,'-':a.c-b.c,'*':a.c*b.c}.get(op)
        return G('%s %s %s'%(x,op,y),('d' if 'd' in fl else fl[0]) if fl else 'u32',c=c,p=1)
    # statements
    def out(s,x,d): s.o.append('    '*d+x)
    def es(s,n,cond=0):
        g=s.ev(n)
        if g.k in('off','addr'): return br(g) if RAWM[0] and g.s=='?' and cond else '(void)0'
        return g.s
    def st(s,n,d):
        t=type(n).__name__
        if n is None or t=='EmptyStatement': return
        if t=='Decl':
            if n.name=='pnx_esp' and n.init is not None: s.esp=s.espval(n.init)
            if not STK.match(n.name): s.out(s.dc(n)+';',d)
        elif t=='DeclList':
            for x in n.decls: s.st(x,d)
        elif t=='Compound':
            s.out('{',d)
            for x in n.block_items or []: s.st(x,d+1)
            s.out('}',d)
        elif t=='If':
            s.out('if (%s)'%s.es(n.cond,1),d); s.blk(n.iftrue,d)
            if n.iffalse is not None and type(n.iffalse).__name__!='EmptyStatement': s.out('else',d); s.blk(n.iffalse,d)
        elif t=='While': s.out('while (%s)'%s.es(n.cond,1),d); s.blk(n.stmt,d)
        elif t=='DoWhile': s.out('do',d); s.blk(n.stmt,d); s.out('while (%s);'%s.es(n.cond,1),d)
        elif t=='For':
            if isinstance(n.init,c_ast.DeclList) and len(n.init.decls)==1: i=s.dc(n.init.decls[0])
            else: i=s.es(n.init) if n.init is not None else ''
            s.out('for (%s; %s; %s)'%(i,s.es(n.cond) if n.cond is not None else '',s.es(n.next) if n.next is not None else ''),d); s.blk(n.stmt,d)
        elif t=='Switch' and s.isent(n.cond):
            s.out('switch (pnx_entry)',d); s.sw+=1; s.blk(n.stmt,d); s.sw-=1
        elif t=='Switch':
            g=s.ev(n.cond); s.out('switch (%s)'%(s.co(g,'u32') if g.k in('word','ptr') else g.s),d); s.blk(n.stmt,d)
        elif t=='Case':
            if s.sw and isinstance(n.expr,c_ast.Constant) and int(re.sub('[uU]','',n.expr.value),0) in s.u.entries: s.out('case %d:'%lab(s.u,int(re.sub('[uU]','',n.expr.value),0)),d)
            else: s.out('case %s:'%s.ev(n.expr).s,d)
            for x in n.stmts or []: s.st(x,d+1)
            if not n.stmts: s.out(';',d+1)
        elif t=='Default':
            s.out('default:',d)
            for x in n.stmts or []: s.st(x,d+1)
            if not n.stmts: s.out(';',d+1)
        elif t=='Label':
            s.out('%s:;'%n.name,max(d-1,0)); s.st(n.stmt,d)
        elif t=='Goto': s.out('goto %s;'%n.name,d)
        elif t=='Break': s.out('break;',d)
        elif t=='Continue': s.out('continue;',d)
        elif t=='Return':
            if n.expr is None: s.out('return;',d); return
            g=s.ev(n.expr)
            if s.u.ret in('uint32_t','int32_t') and g.k in('u32','word','ptr','addr','off','code'): s.out('return %s;'%s.co(g,kind(s.u.rtv),s.u.rtv),d)
            elif g.k in('ptr','addr','off','code'): raise No('pointer returned narrow')
            else: s.out('return %s;'%g.s,d)
        else:
            x=s.es(n)
            if x: s.out(x+';',d)
    def blk(s,n,d):
        if type(n).__name__=='Compound': s.st(n,d)
        else: s.out('{',d); s.st(n,d+1); s.out('}',d)
    def dc(s,n):
        if n.name in s.u.track:
            k,t=stor(s.u,n.name); ct={'u32':'uint32_t','word':'uintptr_t'}.get(k) or ptype(f(t).obj)
            if k=='ptr': point(t)
            if k=='u32' and s.u.vars.get(n.name,[''])[0]=='int32_t': ct='int32_t'
            if n.init is None: return ct+('' if ct.endswith('*') else ' ')+n.name
            return ct+('' if ct.endswith('*') else ' ')+s.wr(n,n.name,s.ev(n.init))
        v=s.u.vars[n.name]; ty=v[0]
        w,k=(4,'u32') if '*' in ty else width_of(ty)
        ct=ctype_v(v[1]) if k=='u32' else ty
        if ty=='int32_t' and ct=='uint32_t': ct='int32_t'
        sp='' if ct.endswith('*') else ' '
        if n.init is None: return '%s%s%s'%(ct,sp,n.name)
        g=s.ev(n.init)
        return '%s%s%s = %s'%(ct,sp,n.name,s.co(g,kind(v[1]),v[1]) if k=='u32' and (g.k in('u32','word','ptr','addr','off','code') or kind(v[1])=='ptr') else g.s)
    def body(s):
        s.u.st={}; s.o=[]; s.locs={}; s.upx={}; s.esp=None; s.stk=set(); s.need=0; s.anyc=0; s.sw=0; s.ovl=0; CURG[:]=[s]; s.st(s.u.fn.body,0)
        try: s.ldecl=s.locals(); s.ovl=0
        except No as x:
            if not RAWM[0] or str(x)!='locals overlap': raise
            s.ovl=1; s.ldecl=s.locals()
        dl=[x if x[0]=='#' else '    '+x for x in s.ldecl+s.init]
        if s.locs and s.anyc:                                     # what is handed on lies on the game's stack in the judge, where the original has it
            s.need=1; dl=['#ifdef XI_STACK']+s.lmac+['#else']+dl+['#endif']
        return '\n'.join([s.o[0],'\4']+dl+s.o[1:])
    def isent(s,n):
        while isinstance(n,c_ast.Cast): n=n.expr
        return isinstance(n,c_ast.ID) and n.name=='pnx_entry'
    def locals(s):
        """declarations of what lived on the old stack; no two may share a byte"""
        r=[]; ks=sorted(s.locs); top=sorted(a for a in s.u.fro if a not in s.u.fown)
        s.init=[]; s.oinit=[]; s.lmac=[]
        for a in ks:
            n,kd,o=s.locs[a]; nx=min([k for k in top if k>a]+([0] if a<0 else [a+0x80]))
            if a>=0: s.homes(a,n,kd,o)
            if kd=='raw':
                s.lmac.append('#define %s ((unsigned char *)(uintptr_t)(xi_my + (%d)))'%(n,a)); w_=max(min(nx-a,max(C.extent(o),4)),4); r.append('_Alignas(8) unsigned char %s[XI_BY(%d, %d)];'%(n,w_,2*w_)); continue
            t_='struct %s '%oname(o) if kd=='struct' else simple(o); t_+='' if t_.endswith(('*',' ')) else ' '
            s.lmac.append('#define %s (%s(%s*)(uintptr_t)(xi_my + (%d)))'%(n,'' if kd=='array' else '*',t_,a))
            if kd=='struct':
                if a+max(C.extent(o),1)>nx and not s.ovl: raise No('locals overlap')
                r.append('struct %s %s;'%(oname(o),n)); continue
            ct=simple(o); sp='' if ct.endswith('*') else ' '
            if kd=='array':
                st=min(x for _z,x in o.idx); r.append('%s%s%s[%d];'%(ct,sp,n,(nx-a)//st))
                if (nx-a)//st<1 and not s.ovl: raise No('locals overlap')
            else:
                if a+C.extent(o)>nx and not s.ovl: raise No('locals overlap')
                r.append('%s%s%s;'%(ct,sp,n))
        if s.ovl:                                                 # some of them share bytes: all of them lie in one block, as far apart as they were
            lo=min(ks); hi=max(a+max(C.extent(s.locs[a][2]),4) for a in ks)
            r=['_Alignas(16) unsigned char xi_block[%d];'%(2*(hi-lo)+64)]
            for z in s.lmac:
                m=re.search(r'\(xi_my \+ \((-?\d+)\)\)',z); k=int(m.group(1))-lo; r.append(z[:m.start()]+'(xi_block + XI_BY(%d, %d))'%(k,2*k)+z[m.end():])
        return r
    def homes(s,a,n,kd,o):
        """an argument that is read or changed where the caller had put it starts with its value"""
        for x in range(a,a+max(C.extent(o),4),4):
            p=next((pn for pn,ty in s.u.params if C.argpos(pn)==x//4 and width_of(ty)[1]=='u32'),None)
            if p is None:
                if x==a: raise No('stack argument read by address')
                raise No('more arguments than are known')
            k,t=pstor(s.u,p); g=G(p,k,t,lin=((p,t),0,[]) if t is not None else None)
            try: r,kk,tt=s.place((('F',None),x,[]),4,'u32')
            except No:
                if kd=='struct' and k=='u32' and not haswide(o): r,kk,tt='*(uint32_t *)((unsigned char *)&%s + %d)'%(n,x-a),'u32',None
                else: raise
            s.init.append('%s = %s;'%(r,s.co(g,kk,tt))); s.oinit.append('*(uint32_t *)((unsigned char *)&%s + %d) = (uint32_t)(uintptr_t)(%s);'%(n,x-a,p))
def ctype_v(t):
    """a value in a variable, parameter or return: never float (it travels as a word)"""
    k=kind(t)
    if k!='ptr': return 'uint32_t' if k=='u32' else 'uintptr_t'
    r=ptype(f(t).obj)
    if 'struct' in r: point(t)
    return r
def ptext(u,pn,ty):
    """the type of a parameter"""
    if '*'+pn in u.track: return 'uintptr_t *'
    if pn in u.track:
        k,t=stor(u,pn)
        if k!='ptr': return ('int32_t' if ty=='int32_t' else 'uint32_t') if k=='u32' else 'uintptr_t'
        return ctype_v(t)
    return ctype_v(u.vars[pn][1])
def sig(u):
    a=[]
    for pn,ty in u.params:
        if STK.match(pn): continue
        if pn.startswith('pnx_') or width_of(ty)[1]!='u32': ct=ty
        else:
            ct=ptext(u,pn,ty)
            if ty=='int32_t' and ct=='uint32_t': ct=ty
            if '*' in ty and '*' not in ct and ct!='uintptr_t': raise No('untyped pointer')
        a.append(ct+('' if ct.endswith('*') else ' ')+pn)
    r=u.ret if u.ret not in('uint32_t','int32_t') else ctype_v(u.rtv)
    if r=='uint32_t': r=u.ret
    return '%s%s%s(%s)'%(r,'' if r.endswith('*') else ' ',u.name,', '.join(a) or 'void'),r
def door(u):
    """boxed callers and the judge's shim still hold 32-bit words: the macro turns them into what the function takes"""
    ps=[]; as_=[]
    chg=False
    for i,(pn,ty) in enumerate(u.params):
        ps.append('a%d'%i)
        if STK.match(pn): chg=True; continue
        if pn=='pnx_entry':
            if u.entries: as_.append('('+''.join('(a%d) == 0x%xu ? %du : '%(i,c,j+1) for j,c in enumerate(u.entries))+'0u)'); chg=True
            else: as_.append('(a%d)'%i)
            continue
        if pn.startswith('pnx_') or width_of(ty)[1]!='u32': as_.append('(a%d)'%i); continue
        ct=ptext(u,pn,ty)
        if ct!=ty and ct not in('uint32_t',): as_.append('(%s)(uintptr_t)(a%d)'%(ct,i)); chg=True
        else: as_.append('(a%d)'%i)
    s,r=sig(u); c='%s(%s)'%(u.name,', '.join(as_)); q=[i for i,(pn,_t) in enumerate(u.params) if STK.match(pn)]
    if q: q=([i for i in q if u.params[i][0]=='pnx_sp0_src'] or q)[0]; c='\5a%d\2%s\3'%(q,c)
    if r not in(u.ret,): c='((uint32_t)(uintptr_t)%s)'%c; chg=True
    return '#define %s(%s) %s'%(u.name,', '.join(ps),c) if chg and u.params else ('#define %s() %s'%(u.name,c) if chg else '')
def decl(ct,n): return ct+('' if ct.endswith('*') else ' ')+n+';'
def views(vs,base,ind,o):
    """members that share bytes. What lies behind pointers of the longest one is pushed back with them in 64-bit"""
    L=[ind+'union {']
    for v in vs:
        x=member(v,True); g=grown(o,v[0])-grown(o,base)
        L.append(ind+'    '+(x if v[0]==base else 'struct { char over_%x_%d[%s]; %s };'%(v[0],v[1],'%d + (sizeof(void *) - 4) / 4 * %d'%(v[0]-base,g) if g else v[0]-base,x)))
    return L+[ind+'};']
def member(v,u=False,o=None):
    if v[2]=='cell': return decl(ctype(v[3],v[1]),'f_%x_%d'%(v[0],v[1]) if u else fname(o,v[0],v[1]))
    st,cnt,e,sm=v[3]; n=arrn(v[0],st,u)+'[%d]'%cnt
    return decl(sm,n) if sm else 'struct %s %s;'%(oname(e),n)
def structs():
    objs={}
    for o in [fo(x) for x in list(OBJS)]:
        if id(o) in STR: objs[id(o)]=o
    dup=[n for n,c in collections.Counter(oname(o) for o in objs.values()).items() if c>1]
    if dup: raise SystemExit('names twice %s'%dup[:5])
    out=['struct %s;'%n for n in sorted(set(oname(o) for o in list(objs.values())+[fo(x) for x in OPQ.values()]))]; done=set()
    def put(o):
        o=fo(o)
        if id(o) in done: return
        done.add(id(o)); LY=layout(o)
        for x in items(o):                                        # what is inside must be complete first
            if x[2]=='arr' and x[3][3] is None: put(x[3][2])
        L=['struct %s {'%oname(o)]; at_=0; mk=sorted(MARK.get(id(o),()))
        def gap(a,b):
            c=[m for m in mk if a<=m<b]
            for i,m in enumerate(c+[b]):
                p=a if i==0 else c[i-1]
                if m>p: L.append('    XI_PAD(%x, %d)'%(p,m-p) if i==0 else '    unsigned char p_%x[%d];'%(p,m-p))
        for x in LY:
            if x[0]>at_: gap(at_,x[0])
            if x[2]=='uni': L.extend(views(x[3],x[0],'    ',o))
            else: L.append('    '+member(x,False,o))
            at_=x[0]+x[1]
        size=max(C.extent(o),max(mk+[-1])+1 if not o.step else 0)
        if size>at_: gap(at_,size)
        if len(L)==1: L.append('    unsigned char none;')
        L.append('};'); out.append('\n'.join(L))
    for o in sorted(objs.values(),key=oname): put(o)
    return out
OBJS=[]
def globals_():
    d=[];v=[]
    for a,(kd,o) in sorted(GL.items()):
        n='g_%x'%a; ct='struct %s '%oname(o) if kd=='struct' else simple(o); ct=ct if ct.endswith(('*',' ')) else ct+' '
        d.append(('#define %s ((%s*)(uintptr_t)0x%xu)' if kd=='array' else '#define %s (*(%s*)(uintptr_t)0x%xu)')%(n,ct,a))
        v.append(('extern unsigned char s_%x[];\n#define %s ((%s*)s_%x)' if kd=='array' else 'extern unsigned char s_%x[];\n#define %s (*(%s*)s_%x)')%(a,n,ct,a))
    for a in sorted(RGL):
        d.append('#define r_%x ((unsigned char *)(uintptr_t)0x%xu)'%(a,a)); v.append('extern unsigned char s_%x[];\n#define r_%x s_%x'%(a,a,a))
    return d,v
class Old(cg.CGenerator):
    """the OLD text again, for the proof: the bytes it kept on the old stack are the same locals the new text uses, so
    that the two differ in nothing but how they are written"""
    def __init__(s,u,locs,upx): super().__init__(); s.u=u; s.locs=locs; s.upx=upx
    def visit_FuncCall(s,n):
        r=super().visit_FuncCall(n)
        if id(n) not in s.upx: return r
        def w(o):
            if o is None: return '0u'
            if isinstance(o,tuple): return '(uint32_t)(uintptr_t)(%s)'%s.visit(n.args.exprs[o[0]])
            a,d=s.u.fown.get(o,(o,0)); return '*(uint32_t *)((unsigned char *)&%s + %d)'%(s.locs[a][0],d)
        return r[:-1]+', '+', '.join(w(o) for o in s.upx[id(n)])+')'
    def off(s,n):
        t=type(n).__name__
        if t=='ID' and n.name in C.FRM: return 0
        if t=='Cast' and tystr(n.to_type).replace('const','').split()[0] in('uint32_t','uintptr_t','unsigned'): return s.off(n.expr)
        if t=='BinaryOp' and n.op in('+','-'):
            a=s.off(n.left); k=s.num(n.right)
            if a is not None and k is not None: return a+(k if n.op=='+' else -k)
            a=s.off(n.right); k=s.num(n.left)
            if n.op=='+' and a is not None and k is not None: return a+k
        return None
    def num(s,n):
        if isinstance(n,c_ast.Cast): return s.num(n.expr)
        if isinstance(n,c_ast.UnaryOp) and n.op=='-': k=s.num(n.expr); return None if k is None else -k
        if isinstance(n,c_ast.Constant) and re.match(r'^(0[xX][0-9a-fA-F]+|\d+)[uU]?$',n.value):
            k=int(re.sub('[uU]','',n.value),0); return k-0x100000000 if k>=0x80000000 else k
        return None
    def visit(s,n,*a,**k):
        if type(n).__name__ in('ID','Cast','BinaryOp'):
            o=s.off(n)
            if o is not None:
                r,d=s.u.fown.get(o,(o,0))
                return '((unsigned char *)&%s + %d)'%(s.locs[r][0],d) if r in s.locs else '((unsigned char *)0)'
        return super().visit(n,*a,**k)
def oldtext(u,g):
    c=Old(u,g.locs,g.upx); b=c.visit(u.fn.body)
    ps=', '.join('%s%s%s'%(ty,'' if ty.endswith('*') else ' ',pn) for pn,ty in u.params) or 'void'
    b=b.replace('{','{ '+' '.join(g.ldecl+g.oinit)+' ',1)
    return 'static __attribute__((always_inline)) %s %s(%s)\n%s\n'%(u.ret,u.name,ps,b)
