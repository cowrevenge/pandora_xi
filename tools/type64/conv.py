"""tools/type64/conv.py - what every value is. Used by tools/type64/run.py.

boxed unit text -> true 64-bit text. Whole-program inference over the units given, then code generation."""
import sys,re,os,time,json
CUTF=os.environ.get('TYPE64_CUTS') or os.path.join(os.path.dirname(os.path.abspath(__file__)),'cuts.json')
from math import gcd
VERB=1; T0=time.time()
sys.setrecursionlimit(20000)
sys.path.insert(0,os.path.dirname(os.path.dirname(os.path.abspath(__file__)))); sys.path.insert(0,os.path.dirname(os.path.abspath(__file__)))
import pnx_true64 as T
from pycparser import c_parser,c_ast,c_generator as cg
def macro(c):
    # XI_PTR(T, e) -> ((T)(uint32_t)(e)) with a marker call
    out=[];i=0
    rx=re.compile(r'\b(XI_PTRP|XI_PTR|XI_CAST|XI_GLOBAL)\s*\(')
    while True:
        m=rx.search(c,i)
        if not m: out.append(c[i:]); break
        a=T.args_at(c,m.end()-1)
        if not a or len(a)!=2: out.append(c[i:m.end()]); i=m.end(); continue
        # find end
        d=0
        for j in range(m.end()-1,len(c)):
            d+=(c[j]=='(')-(c[j]==')')
            if d==0: break
        ty=a[0].strip(); e=macro(a[1])
        if m.group(1)=='XI_GLOBAL': r='(*(volatile %s *)__g(%s))'%(ty,e)
        elif m.group(1)=='XI_PTRP': r='((%s)(%s))'%(ty,e)
        else: r='((%s)__p(%s))'%(ty,e)
        out.append(c[i:m.start()]+r); i=j+1
    return ''.join(out)
PRE=('typedef unsigned int uint32_t;typedef int int32_t;typedef unsigned short uint16_t;typedef short int16_t;typedef unsigned char uint8_t;'
     'typedef signed char int8_t;typedef unsigned long long uint64_t;typedef long long int64_t;typedef unsigned int uintptr_t;typedef unsigned int size_t;\n')
IMG_LO,IMG_HI=0x10001000,0x109FB000
TEXT_HI=0x10329000
class No(Exception): pass

class TV:
    __slots__=('p','obj','num','flt','cp','wr')
    def __init__(s): s.p=None; s.obj=None; s.num=0; s.flt=0; s.cp=0; s.wr=0
def f(t):
    while t.p is not None:
        if t.p.p is not None: t.p=t.p.p
        t=t.p
    return t
class Obj:
    """what is known of the bytes behind one pointer. subs: the objects that start inside it (they share its bytes)"""
    __slots__=('p','cells','idx','names','imgs','bad','subs','step','siz','al','dep','wm','neg','oi')
    def __init__(s): s.p=None; s.cells={}; s.idx={}; s.names=set(); s.imgs=set(); s.bad=None; s.subs={}; s.step=0; s.siz=0; s.al=0; s.dep=0; s.wm=0; s.neg=None; s.oi=None
def fo(o):
    while o.p is not None:
        if o.p.p is not None: o.p=o.p.p
        o=o.p
    return o
MLOG=[]; CUR=[None,None]     # which named classes were joined, and where
W=[]   # pending unions
CH=[0]
def uni(a,b):
    W.append((a,b)); drain()
def unio(a,b):
    W.append((a,b)); drain()
_busy=[0]
def drain():
    if _busy[0]: return
    _busy[0]=1
    while W:
        a,b=W.pop()
        if isinstance(a,TV):
            a,b=f(a),f(b)
            if a is b: continue
            CH[0]+=1
            b.p=a; a.num|=b.num; a.flt|=b.flt; a.cp|=b.cp; a.wr|=b.wr
            if b.obj is not None:
                if a.obj is None: a.obj=b.obj
                else: W.append((a.obj,b.obj))
        else:
            a,b=fo(a),fo(b)
            if a is b: continue
            CH[0]+=1
            if a.names and b.names and len(MLOG)<4000: MLOG.append((sorted(a.names)[:3],len(a.names),sorted(b.names)[:3],len(b.names),CUR[0],CUR[1]))
            b.p=a; a.names|=b.names; a.imgs|=b.imgs; a.bad=a.bad or b.bad
            for k,v in b.cells.items():
                if k in a.cells: W.append((a.cells[k],v))
                else: a.cells[k]=v
            for (o_,st_),v in b.idx.items(): ixput(a,o_,st_,v)
            a.siz=max(a.siz,b.siz); a.al|=b.al; a.wm|=b.wm
            if b.oi: a.oi=(a.oi or set())|b.oi
            for k_,q_ in (b.neg or {}).items():
                if a.neg is None: a.neg={}
                if k_ in a.neg: W.append((a.neg[k_],q_))
                else: a.neg[k_]=q_
            a.dep=max(a.dep,b.dep)
            a.step=gcd(a.step,b.step)
            for k,v in b.subs.items():
                if k in a.subs: W.append((a.subs[k],v))
                else: a.subs[k]=v
    _busy[0]=0
def ixo(o,off,st,new=None):
    """(element object, offset in it) of the array of stride st that covers byte off of o"""
    o=fo(o)
    if o.step and off>=o.step: off%=o.step
    e=o.idx.get((off,st))
    if e is not None: return fo(e),0
    for (b,s_),e in o.idx.items():
        if s_==st and b<=off<b+st: return fo(e),off-b
    if new is not None:                                          # another part of an array that is known
        for (b,s_),e in o.idx.items():
            if s_==st and (off-b)%st==0 and abs(off-b)<=64*st: return fo(e),0
        for (b,s_),e in o.idx.items():
            if s_!=st and b<=off<b+s_ and haswide(e):
                x_=fo(e).idx.get((off-b,st))
                if x_ is not None: return fo(x_),0
                return fo(new),0                                  # two arrays in one place: not passed on, the check at the end sees it
            if s_!=st and off<b<off+st and haswide(e) and st%s_: return fo(new),0
    if new is None:
        n=Obj(); n.siz=st; n.dep=o.dep+1
        if n.dep>6: raise No('arrays in arrays without end')
        o.oi=(o.oi or set())|{(off,st)}
    else: n=fo(new)
    CH[0]+=1; ixput(o,off,st,n); drain(); return ixo(o,off,st)
def ixput(o,off,st,n):
    """n is an element of the array of stride st at byte off of o"""
    for (b,s_),e in list(o.idx.items()):
        if s_!=st: continue
        if b==off: W.append((e,n)); return
        if b<=off<b+st: addsub(fo(e),off-b,n); return
        if off<b<off+st: del o.idx[(b,st)]; addsub(fo(n),b-off,e)
    o.idx[(off,st)]=n
def addsub(o,d,x):
    if d in o.subs: W.append((o.subs[d],x))
    elif fo(x) is not o: o.subs[d]=x; CH[0]+=1
def pobj(t):
    t=f(t)
    if t.obj is None: t.obj=Obj(); CH[0]+=1
    return fo(t.obj)

# classes.h : field offsets
SZ={'uint32_t':4,'int32_t':4,'float':4,'uint16_t':2,'int16_t':2,'uint8_t':1,'int8_t':1,'char':1,'double':8,'uint64_t':8,'int64_t':8,'int':4,'unsigned':4}
def classes(root):
    out={};cur=None;off=0
    for ln in open(root+'/types/classes.h',encoding='utf-8',errors='replace'):
        m=re.match(r'^struct (\w+) \{',ln)
        if m: cur=m.group(1);off=0;out[cur]={};continue
        if cur and ln.startswith('}'): cur=None;continue
        if cur:
            for m in re.finditer(r'((?:struct |const |volatile |unsigned |signed )*\w+(?: ?\*+)?)\s*\b(\w+)(?:\[(\d+)\])?;',ln):
                ty=m.group(1).strip(); n=int(m.group(3) or 1); nm=m.group(2)
                w=4 if '*' in ty else SZ.get(ty.replace('volatile ','').strip())
                if w is None:
                    base=ty.replace('struct ',''); w=max([a+b*c for a,b,c,_ in out.get(base,{}).values()] or [0])
                    if not w: cur=None; break
                h=re.match(r'^(?:field_0x|pad_)([0-9a-f]+)',nm)
                if h: off=int(h.group(1),16)                     # the name says where it is, also inside a union
                if not nm.startswith(('pad_','tail_')): out[cur][nm]=(off,w,n,ty)
                off+=w*n
    return out

class Unit: pass
STK=re.compile(r'^(pnx_esp|pnx_sp0_src|pnx_sp0|in_esp)$')   # parameters and locals a 64-bit unit does not have
FRM=('pnx_sp0','pnx_sp0_src')
UN={}      # entry -> Unit
NAMES={}   # function name -> entry
IMGO={}    # address -> Obj
CLSO={}    # class -> Obj
CL={}
def img(a):
    if a not in IMGO: o=Obj(); o.imgs.add(a); IMGO[a]=o
    return fo(IMGO[a])
def clso(c):
    if c not in CLSO: o=Obj(); o.names.add(c); CLSO[c]=o
    return fo(CLSO[c])
def sub(o,off):
    """the object that starts at byte `off` of o"""
    o=fo(o)
    if off==0 or o.step and off%o.step==0: return o
    if off not in o.subs: o.subs[off]=Obj(); o.subs[off].dep=o.dep; CH[0]+=1
    return fo(o.subs[off])
def tvo(o):
    t=TV(); t.obj=o; return t
KEEP={}
def once(n,mk):
    """one variable per place in the text, whatever the number of passes"""
    if id(n) not in KEEP: KEEP[id(n)]=mk()
    return KEEP[id(n)]
ENTRY=set()      # every function start of the game
def tystr(d):
    g=cg.CGenerator(); return re.sub(r'\s+',' ',g.visit(d)).strip()
def parsed(P,raw):
    import hashlib,pickle
    d=os.environ.get('TYPE64_CACHE')
    if not d: return slim(P.parse(PRE+macro(re.sub(r'\bvolatile\b',' ',T.code(raw)))))
    q=os.path.join(d,hashlib.sha1(raw.encode()).hexdigest())
    if os.path.exists(q):
        x=pickle.load(open(q,'rb'))
        if isinstance(x,str): raise SyntaxError(x)
        return x
    try: x=P.parse(PRE+macro(re.sub(r'\bvolatile\b',' ',T.code(raw))))
    except Exception as e: pickle.dump(str(e)[-60:],open(q,'wb')); raise
    x=slim(x); pickle.dump(x,open(q,'wb'),4); return x
def slim(x):
    x.ext=[n for n in x.ext if not isinstance(n,c_ast.Typedef)]; q=[x]
    while q:
        n=q.pop(); n.coord=None; q+=[k for _a,k in n.children()]
    return x
def load(entries,paths,root):
    CL.update(classes(root)); P=c_parser.CParser(); bad={}
    for e in entries:
        raw=open(paths[e],encoding='utf-8',errors='replace').read()
        u=Unit(); u.e=e; u.path=paths[e]; u.raw=None
        u.incs=re.findall(r'(?m)^[ \t]*#[ \t]*include[ \t]*"([^"]+)"',raw)
        try: ast=parsed(P,raw)
        except Exception as x: bad[e]='parse: '+str(x)[-50:]; continue
        fn=[x for x in ast.ext if isinstance(x,c_ast.FuncDef)]
        if len(fn)!=1 or [x for x in ast.ext if not isinstance(x,(c_ast.FuncDef,c_ast.Typedef))]: bad[e]='shape'; continue
        u.fn=fn[0]; u.name=u.fn.decl.name; u.fro={}; u.ast=u.fn
        u.entries=sorted(set(int(x,16) for m in re.findall(r'switch\s*\(\s*pnx_entry\s*\)\s*\{(.*?)\n\s*default',T.code(raw),re.S) for x in re.findall(r'case\s+(0x[0-9a-fA-F]+)',m)))
        u.vars={}; u.params=[]
        a=u.fn.decl.type.args
        for p in (a.params if a else []):
            if not isinstance(p,c_ast.Decl): continue
            ty=re.sub(r'\b%s\b$'%p.name,'',tystr(p)).strip(); ty=re.sub(r'\bconst\b','',ty).strip(); ty=re.sub(r'\s+',' ',ty).replace('* ','*')
            u.params.append((p.name,ty)); u.vars[p.name]=[ty,TV(),'param']
            if ty.endswith('*') and not p.name.startswith('pnx_') and not re.match(r'^(float|double|uint8_t|uint16_t|int16_t|int8_t|uint64_t) ?\*$',ty): pobj(u.vars[p.name][1])
        u.ret=re.sub(r'\s*\b%s\b.*'%u.name,'',tystr(u.fn.decl)).strip(); u.rtv=TV()
        UN[e]=u; NAMES.setdefault(u.name,[]).append(e)
    return bad
class V:
    __slots__=('tv','c','lin','w','k','k2','n')   # k: 'u32','f','d','n'(narrow),'v','x'(opaque)
    def __init__(s,tv=None,c=None,lin=None,k='u32',w=4): s.tv=tv; s.c=c; s.lin=lin; s.k=k; s.w=w; s.k2=None; s.n=None
def ptrw(u,n):
    """bytes one step of this pointer expression is, 1 for a number"""
    if isinstance(n,c_ast.ID):
        ty=u.vars[n.name][0] if n.name in u.vars else ''
    elif isinstance(n,c_ast.Cast): ty=re.sub(r'\s+',' ',tystr(n.to_type)).replace('const ','').replace('volatile ','').strip()
    elif isinstance(n,c_ast.BinaryOp) and n.op in('+','-'): return ptrw(u,n.left)
    else: return 1
    if not ty.endswith('*'): return 1
    ty=ty[:-1].strip()
    if ty in('void','char'): return 1
    if ty.endswith('*'): return 4
    w=SZ.get(ty) or {'int':4,'unsigned int':4,'short':2,'unsigned short':2,'long':4,'unsigned long':4,'unsigned char':1,'signed char':1}.get(ty)
    if w is None: raise No('steps of '+ty)
    return w
def tconst(n):
    """a constant that lies between the functions but starts none: a table"""
    while isinstance(n,c_ast.Cast) or isinstance(n,c_ast.FuncCall) and isinstance(n.name,c_ast.ID) and n.name.name=='__p': n=n.expr if isinstance(n,c_ast.Cast) else n.args.exprs[0]
    if isinstance(n,c_ast.Constant) and re.match(r'^0[xX][0-9a-fA-F]+[uU]?$',n.value):
        c=int(n.value.rstrip('uU'),16)
        if IMG_LO<=c<TEXT_HI and c not in ENTRY: return c
    return None
def isimg(c): return c is not None and TEXT_HI<=c<IMG_HI
def num(v):
    if v.tv is not None:
        t=f(v.tv)
        if not t.num: t.num=1
LD={'xi_ld8':(1,'n'),'xi_ld16':(2,'n'),'xi_ld32':(4,'u32'),'xi_ld64':(8,'q'),'xi_ldf32':(4,'f'),'xi_ldf64':(8,'d')}
ST={'xi_st8':(1,'n'),'xi_st16':(2,'n'),'xi_st32':(4,'u32'),'xi_st64':(8,'q'),'xi_stf32':(4,'f'),'xi_stf64':(8,'d')}
def negof(o,k):
    """the object that starts k bytes before o: o is a part of it"""
    if o.neg is None: o.neg={}
    if k not in o.neg: o.neg[k]=Obj(); CH[0]+=1; REL.append((o.neg[k],k,o,'inside'))
    return fo(o.neg[k])
def back_(o,off,w=0):
    """a negative offset of o as (object, offset)"""
    if not o.step and w and id(o) not in NOSTEP and off%w==0 and not o.idx and not o.subs and o.siz<=w and set(o.cells)<={(0,w)}: o.step=w; CH[0]+=1
    if o.step: return o,off%o.step
    return negof(o,-off),0
def argpos(pn):
    m=re.match(r'^(?:arg|param_)(\d+)$',pn); return int(m.group(1)) if m else int(pn[6:],16)//4 if pn.startswith('arg_0x') else None
def frame(u,off):
    if off>=0:                                                    # an argument, where the caller had put it: a local that starts with its value
        a=off&~3; p=next((pn for pn,ty in u.params if argpos(pn)==a//4 and width_of(ty)[1]=='u32'),None) if 0<a<0x80 else None
        if p is None: raise No('stack argument read by address')
        if a not in u.fro: u.fro[a]=Obj(); CH[0]+=1
        x=fo(u.fro[a]); x.siz=max(x.siz,4)
        u.home[a]=p
    if off not in u.fro: u.fro[off]=Obj(); CH[0]+=1
    return fo(u.fro[off])
def fixed(b): return not isinstance(b,TV)
def base_obj(lin,u=None):
    """(Obj, offset, idx) of an address in linear form; the base must be a pointer."""
    b,off,idx=lin
    if b is None: raise No('address with no base')
    if isinstance(b,int): 
        if b+off<TEXT_HI and not idx: raise No('code read as data')
        return img(b+off),0,idx
    if b=='F': return frame(u,off),0,idx
    return pobj(b),off,idx
RAWT={}
def steps(idx):
    """the indexes of an address, the widest stride first; two of one stride are one"""
    r=[]
    for ix,st in idx:
        for x in r:
            if x[1]==st: x[0].append(ix); break
        else: r.append(([ix],st))
    return sorted(r,key=lambda x:-x[1])
def chain(o,off,idx):
    """(object, offset, stride) of the last index: the others lead to an element of an array"""
    q=steps(idx)
    if any(st<=0 for _i,st in q): raise No('stride')
    for _i,st in q[:-1]: 
        o,off=ixo(o,off,st)
    return fo(o),off,q[-1][1]
def cell(lin,w,k,u):
    if not fixed(lin[0]) and (lin[1]>0x100000 or lin[1]<-0x10000 or False): raise No('absurd offset')
    o,off,idx=base_obj(lin,u)
    kk='f' if k in('f','d') else 'i'
    if idx:
        o,off,st=chain(o,off,idx)
        o,off=ixo(o,off,st)
        if w>st:                                                 # a word out of an array of bytes: never a pointer
            if st>2 or off: raise No('stride smaller than what is read')
            if (0,st) not in o.cells: o.cells[(0,st)]=TV(); CH[0]+=1
            f(o.cells[(0,st)]).num=1; u.last=(o,off); t=RAWT.get((id(o),w))
            if t is None: t=RAWT[(id(o),w)]=TV()
            f(t).num=1; return t
    elif off<0: o,off=back_(o,off,w)
    elif o.step and off>=o.step: off%=o.step
    u.last=(o,off)
    t=o.cells.get((off,w))
    if t is None: t=o.cells[(off,w)]=TV(); CH[0]+=1
    if kk=='f': f(t).flt=1
    else: 
        if w!=4: f(t).num=1
    return t
def width_of(ty):
    ty=re.sub(r'\b(volatile|const|register)\b','',ty).strip()
    ty={'short':'int16_t','unsigned short':'uint16_t','unsigned char':'uint8_t','signed char':'int8_t','unsigned int':'uint32_t','uintptr_t':'uint32_t','_Bool':'uint8_t','size_t':'uint32_t','unsigned long':'uint32_t','long':'int32_t'}.get(ty,ty)
    if '*' in ty: return 4,'u32'
    w=SZ.get(ty)
    if w is None: raise No('type '+ty)
    return w,('f' if ty=='float' else 'd' if ty=='double' else 'u32' if w==4 else 'q' if w==8 else 'n')
def pnxp(u,n):
    """kind of what a pointer of the machine model points at, None when it is no such pointer"""
    n=strip(n)
    if not(isinstance(n,c_ast.ID) and n.name.startswith('pnx_') and n.name in u.vars and u.vars[n.name][0].endswith('*')): return None
    ty=u.vars[n.name][0][:-1].strip(); return {'double':'d','float':'f'}.get(ty) or ('u32' if ty in('int','unsigned','unsigned int','uint32_t','int32_t') else 'n')
class An:
    """one pass over one unit"""
    def __init__(s,u): s.u=u
    def run(s):
        for a,p in s.u.home.items(): 
            c_=fo(s.u.fro[a]).cells.get((0,4))
            if c_ is not None and not LOCAL[0]: VED[('h',s.u.e,a)]=(ptv(s.u,p),c_)
        for d in s.u.fn.body.block_items or []: s.st(d)
    def decl(s,n):
        ty=re.sub(r'\b%s\b.*$'%n.name,'',tystr(c_ast.Decl(n.name,n.quals,n.align,n.storage,n.funcspec,n.type,None,None))).strip()
        ty=re.sub(r'\b(const|register|static|volatile)\b','',ty).strip(); ty=re.sub(r'\s+',' ',ty)
        if isinstance(n.type,c_ast.ArrayDecl): raise No('array local')
        if n.name not in s.u.vars: s.u.vars[n.name]=[ty,TV(),'local']
        if n.init is not None:
            r=s.ev(n.init)
            if STK.match(n.name): return
            if n.name in s.u.track: s.nos(r); s.flow(dtv(s.u,('n',id(n))),r,('n',id(n))); return
            l=s.ev(c_ast.ID(n.name))
            if r.k=='e': raise No('entry label kept')
            if (r.k=='s')!=(l.k=='s') : raise No('old stack address kept')
            s.asg(l,r)
    def nos(s,r):
        if r.k in('s','e'): raise No('old stack address kept')
    def st(s,n):
        if n is None: return
        CUR[0]=s.u.e; CUR[1]=n
        t=type(n).__name__
        if t=='Decl': s.decl(n)
        elif t=='DeclList':
            for d in n.decls: s.decl(d)
        elif t=='Compound':
            for x in n.block_items or []: s.st(x)
        elif t=='If': s.ev(n.cond); s.st(n.iftrue); s.st(n.iffalse)
        elif t in('While','DoWhile'): s.ev(n.cond); s.st(n.stmt)
        elif t=='For':
            for x in(n.init,n.cond,n.next):
                if x is not None: s.st(x)
            s.st(n.stmt)
        elif t=='Switch':
            c=s.ev(n.cond)
            if c.k!='e': num(c)
            s.st(n.stmt)
        elif t in('Case','Default'):
            for x in n.stmts or []: s.st(x)
        elif t=='Label': s.st(n.stmt)
        elif t=='Return':
            if n.expr is not None:
                v=s.ev(n.expr)
                if v.k=='s': raise No('old stack address returned')
                if s.u.ret in('uint32_t','int32_t') : s.flow(s.u.rtv,v,('r',id(n)),CVED if ('r',id(n)) in SKIP.get((s.u.e,'r'),()) else VED)
        elif t in('Goto','Break','Continue','EmptyStatement'): pass
        else: s.ev(n)
    def tvof(s,v):
        """the type variable of a value, or None for a plain number"""
        if v.k not in('u32',): return None
        if v.lin:
            b,off,idx=v.lin
            if fixed(b) or f(b).obj is not None and (off or idx):
                o,off,idx=base_obj(v.lin,s.u)
                if idx:
                    o,off,st=chain(o,off,idx); e,d=ixo(o,off,st); return tvo(sub(e,d) if d else e)
                if off<0 and not fixed(b):
                    o,off=back_(o,off); return tvo(sub(o,off) if off else o)
                return tvo(sub(o,off))
            if off==0 and not idx: return b
        return v.tv
    def flow(s,dst,r,site,ed=None):
        """r is copied into the value dst"""
        if r.k!='u32': NOP.add(id(dst)); return
        if r.k2=='code': f(dst).cp=1; NOP.add(id(dst)); return
        if r.c is not None and not isimg(r.c): NOP.add(id(dst)); return
        if r.lin and (r.lin[1] or r.lin[2]) and not fixed(r.lin[0]) and (f(r.lin[0]).obj is None or f(r.lin[0]).num):
            num(V(dst))
            NOP.add(id(dst)); return
        t=s.tvof(r)
        if t is not None: (EDGE if ed is None else ed)[site]=(t,dst)
        else: NOP.add(id(dst))
    def asg(s,l,r,site=None):
        if l.k!='u32' or r.k!='u32':
            return
        a=s.tvof(l) if l.tv is None else l.tv
        if a is None: return
        if r.k2=='code':
            f(a).cp=1
            if site in LASTO and r.c in VT: VTS[site]=(LASTO[site],r.c)
            return
        if r.c is not None and not isimg(r.c):
            return
        if r.lin and (r.lin[1] or r.lin[2]) and not fixed(r.lin[0]):
            b=r.lin[0]
            if f(b).obj is None or f(b).num: num(V(a)); return
        t=s.tvof(r)
        if t is None: return
        if site is None: uni(a,t); return
        f(a).wr=1; VED[site]=(t,a)                                  # stored in a field: what goes in is at least what the field says
    def ev(s,n):
        t=type(n).__name__
        return getattr(s,'e_'+t,s.other)(n)
    def other(s,n): raise No('expr '+type(n).__name__)
    def e_ID(s,n):
        v=s.u.vars.get(n.name)
        if n.name=='XI_RD': return V(c=0)
        if v is None: raise No('name '+n.name)
        ty=v[0]
        if n.name in s.u.track: t=utv(s.u,n); return V(t,lin=(t,0,[]))
        if n.name in FRM: return V(lin=('F',0,[]))
        if STK.match(n.name): return V(k='s')
        if n.name=='pnx_entry': return V(k='e')
        if v[2]=='param' and n.name.startswith('pnx_') : return V(k='x')
        if '*' in ty:
            m=re.match(r'^(?:struct |unsigned )?(\w+) ?\*$',ty)
            if not m: raise No('type '+ty)
            pobj(v[1])
            return V(v[1],lin=(v[1],0,[]))
        w,k=width_of(ty)
        if k=='u32': return V(v[1],lin=(v[1],0,[]))
        return V(k=k,w=w)
    def e_Constant(s,n):
        if n.type=='string': return V(k='x')
        x=n.value
        if n.type=='char': return V(c=eval(x if x.startswith("'") else repr(x)).encode('latin1')[0])
        if 'float' in n.type or 'double' in n.type: return V(k='f' if x[-1] in 'fF' else 'd')
        try: c=int(re.sub('[uUlL]+$','',x),0)
        except ValueError: raise No('constant '+x)
        if IMG_LO<=c<TEXT_HI and re.match('0[xX]',x):
            v=V(c=c)
            if c in ENTRY: v.k2='code'
            return v
        if c in VT and re.match('0[xX]',x): v=V(c=c); v.k2='code'; return v
        return V(c=c,lin=(c,0,[]) if isimg(c) else None)
    def e_ExprList(s,n):
        r=None
        for x in n.exprs: r=s.ev(x)
        return r
    def e_Cast(s,n):
        ty=re.sub(r'\s+',' ',tystr(n.to_type)).replace('const ','').strip()
        v=s.ev(n.expr)
        if v.k=='s': return v
        if '*' in ty:
            if v.k=='x': return v
            v2=V(v.tv,v.c,v.lin,'u32'); v2.n=v.n; v2.k2=v.k2; return v2
        if ty=='void': return V(k='v')
        w,k=width_of(ty)
        if k=='u32':
            if v.k in('f','d','n','q','x','v'): return V()
            v2=V(v.tv,v.c,v.lin,'u32'); v2.n=v.n; v2.k2=v.k2; return v2
        if v.k=='u32': num(v)
        return V(k=k,w=w,c=v.c if k in('n','q') else None)
    def far(s,v,n):
        """the last round still does not say what this address starts from: it is a place of its own, and everything it is made of is kept as wide as an address"""
        for t in s.terms(n):
            if s.scale(t) is not None: continue
            x=s.ev(t)
            if x.k=='u32' and x.tv is not None and x.c is None and f(x.tv).obj is None and not f(x.tv).cp: f(x.tv).cp=1; CH[0]+=1
        while isinstance(n,c_ast.Cast) or isinstance(n,c_ast.FuncCall) and isinstance(n.name,c_ast.ID) and n.name.name in('__p','__g'): n=n.expr if isinstance(n,c_ast.Cast) else n.args.exprs[0]
        FAR.add(id(n)); t=once(n,TV); pobj(t); return t
    def addr(s,v,n=None):
        if v.k!='u32': raise No('address of kind '+v.k)
        if v.lin is None:
            if v.c is not None:
                if PASSNO[0]>=LATE and n is not None: return (s.far(v,n),0,[])
                raise No('constant address')
            if v.tv is not None: return (v.tv,0,[])
            if v.n is not None and s.pick(v.n):
                v=s.ev(v.n)
                if v.lin is not None: return v.lin
            if PASSNO[0]>=LATE and n is not None: return (s.far(v,n),0,[])
            raise No('computed address')
        return v.lin
    def outcell(s,a):
        x=strip(a)
        if isinstance(x,c_ast.UnaryOp) and x.op=='&' and isinstance(x.expr,c_ast.ID) and x.expr.name in s.u.track: return x.expr.name
        if isinstance(x,c_ast.ID) and '*'+x.name in s.u.track: return '*'+x.name
        return None
    def e_FuncCall(s,n):
        nm=n.name.name if isinstance(n.name,c_ast.ID) else None
        if nm is None: raise No('call through a pointer')
        args=n.args.exprs if n.args else []
        if nm in('__p','__g'): return s.ev(args[0])
        if nm in LD:
            w,k=LD[nm]; l=s.addr(s.ev(args[0]),args[0]); t=cell(l,w,k,s.u)
            return V(t,lin=(t,0,[])) if k=='u32' else V(k=k,w=w)
        if nm in ST:
            w,k=ST[nm]; l=s.addr(s.ev(args[0]),args[0]); t=cell(l,w,k,s.u); la=s.u.last; r=s.ev(args[1]); LASTO[('s',id(n))]=la
            if r.k=='s': raise No('old stack address stored')
            if k=='u32': s.asg(V(t),r,('s',id(n)))
            return V(k='v')
        es=NAMES.get(nm)
        oc=UN[es[0]] if es and len(es)==1 else None
        vs=[V(k='o') if oc and '*'+outname(oc,i) in oc.track and s.outcell(a) else s.ev(a) for i,a in enumerate(args)]
        if nm in('pnx_gcall','pnx_gcall_at'):
            if nm=='pnx_gcall_at': vs=vs[1:]
            for v in vs[:1]+vs[2:5]+vs[6:]:
                if v.k in('s','e','x','v'): raise No('old stack address passed as a value')
                if v.k2=='code' or v.c is not None and not v.lin: continue
                if v.k!='u32': continue
                if v.lin and v.lin[0]=='F':                          # who is called is not known, so how far it looks is not either: all up to the next one
                    if v.lin[2]: raise No('a local handed to a call whose target is not known')
                    frame(s.u,v.lin[1]); s.u.gh.add(v.lin[1]); continue
                t=s.tvof(v)
            t=once(n,TV); f(t).cp=1
            return V(t,lin=(t,0,[]))
        if es:
            if len(es)!=1: raise No('two functions of one name')
            c=UN[es[0]]; s.u.callees.add(es[0]); SITE[id(n)]=(c.e,s.u.e)
            if len(vs)!=len(c.params): raise No('argument count')
            if LOCAL[0]: RESA[id(n)]=(c.e,{})
            for i_,(v,(pn,pt)) in enumerate(zip(vs,c.params)):
                if STK.match(pn):
                    if v.k!='s' and v.c is None and not(v.lin and v.lin[0]=='F'): raise No('stack word passed')
                    if pn in FRM and c.fro.get('up'): raise No('callee reads our stack')
                    continue
                if pn=='pnx_entry':
                    if v.k=='e' or v.c is None or (v.c and v.c not in c.entries): raise No('entry label not known')
                    continue
                if v.k=='e': raise No('entry label used as a value')
                if v.k=='s': raise No('old stack address passed as a value')
                if pn.startswith('pnx_'):
                    if v.k!='x' and v.c is None: raise No('model word passed')
                    continue
                if LOCAL[0]:
                    x=argtv(s,c,args,vs,i_)
                    if x is not None: PASS.append((s.u.e,c.e,pn,x))
                    RESA[id(n)][1][i_]=x
                    if '*'+pn in c.track and s.outcell(args[i_]): RESN[id(dtv(s.u,('c',id(n),i_)))]=(id(n),'*'+pn)
                    continue
                if (c.e,pn) in POLY:
                    if v.k=='u32' and not v.k2 and (v.c is None or v.lin):
                        x=s.tvof(v)
                        if x is not None: inst(x,POLY[(c.e,pn)]); CVED[('a',id(n),i_)]=(x,ptv(c,pn))
                    continue
                if '*'+pn in c.track:                               # an out cell: what goes in and what comes back
                    a=args[i_]; cn=s.outcell(a)
                    if cn is None:
                        if v.c==0 and not v.lin: continue
                        raise No('out cell of another kind')
                    VED[('i',id(n),i_)]=(utv(s.u,a),dtv(c,('p','*'+pn)))
                    d=dtv(s.u,('c',id(n),i_))
                    if not back(s,c,'*'+pn,args,vs,d,('o',id(n),i_)): VED[('o',id(n),i_)]=(otv(c,'*'+pn),d)
                    continue
                if isout(c,i_):                                     # the callee does not say what it leaves there
                    if s.outcell(args[i_]) is None:
                        if v.c==0 and not v.lin: continue
                        raise No('out cell of another kind')
                    d=dtv(s.u,('c',id(n),i_)); f(d).cp=1; CVED[('i',id(n),i_)]=(utv(s.u,args[i_]),d); continue
                if pn in c.track:
                    s.flow(dtv(c,('p',pn)),v,('a',id(n),i_),VED); continue
                if v.k=='u32' and width_of(pt)[1]=='u32':
                    p=c.vars[pn]
                    if '*' in pt:
                        if v.c is not None and not v.lin and v.k2!='code': continue
                        if PASSNO[0] and v.lin and v.lin[1] and not v.lin[2] and not fixed(v.lin[0]) and f(v.lin[0]).obj is None and not f(v.lin[0]).num and abs(v.lin[1])<0x10000: pobj(v.lin[0])   # so many bytes into something: that is where the pointer comes from
                        tv=s.tvof(v)
                        if tv is None and v.n is not None and s.pick(v.n): v=s.ev(v.n); tv=s.tvof(v)
                        if tv is None and PASSNO[0]>=LATE: tv=s.far(v,args[i_])
                        if tv is None: raise No('computed address passed')
                        pobj(p[1]); VED[('a',id(n),i_)]=(tv,p[1])
                    else: s.flow(p[1],v,('a',id(n),i_),VED)
            for i,a_,j in STO.get(c.e,()) if not LOCAL[0] else ():
                x,y=argtv(s,c,args,vs,i),argtv(s,c,args,vs,j)
                if x is not None and y is not None:
                    o=pobj(x); a_=a_%o.step if o.step else a_
                    if (a_,4) not in o.cells: o.cells[(a_,4)]=TV(); CH[0]+=1
                    f(o.cells[(a_,4)]).wr=1; VED[('w',id(n),i,a_)]=(y,o.cells[(a_,4)])
            if c.ret in('uint32_t','int32_t'): 
                t=once(n,TV)
                if LOCAL[0]: RESN[id(t)]=(id(n),'r')
                elif not back(s,c,'r',args,vs,t,('v',id(n))): VED[('v',id(n))]=(c.rtv,t)
                return V(t,lin=(t,0,[]))
            if c.ret=='void': return V(k='v')
            w,k=width_of(c.ret); return V(k=k,w=w)
        if re.match(r'^(xi_|cow_|PARITY|XI_TRAP|sqrt|fabs|sin|cos|floor|ceil|atan2?|tan$|exp2$|pow$|log\w*$|tolower$|toupper$|memcpy$)',nm) and nm!='memcpy':
            if any(v.k in('s','e') or v.lin and v.lin[0]=='F' for v in vs): raise No('old stack address used')
            for v in vs: num(v)
            if nm in('xi_fr','sqrt','fabs','sin','cos','floor','ceil','atan','atan2','tan','exp2','pow','log','log2','log10','xi_fpop','xi_frnd_cw'): return V(k='d')
            if nm in('xi_as_f32',): return V(k='f')
            if nm in('cow_mulu','cow_muls','xi_fist64','xi_st80','xi_ld80'): return V(k='q')
            return V()
        raise No('call '+nm+' (not in this set)')
    def e_UnaryOp(s,n):
        if n.op=='*' and s.u.flow.cell(n): t=utv(s.u,n); return V(t,lin=(t,0,[]))
        if n.op=='*' and pnxp(s.u,n.expr): return V(k=pnxp(s.u,n.expr))
        if n.op=='*':
            l=s.addr(s.ev(n.expr),n.expr); ty=s.ptype(n.expr); w,k=width_of(ty); t=cell(l,w,k,s.u)
            return V(t,lin=(t,0,[])) if k=='u32' else V(k=k,w=w)
        if n.op=='&':
            if isinstance(n.expr,c_ast.ID):
                v=s.u.vars.get(n.expr.name)
                if v is None or '*' in v[0]: raise No('address of '+n.expr.name)
                if n.expr.name.startswith('pnx_') and v[0] in('double','unsigned','unsigned int'): return V(k='x')
                w,k=width_of(v[0])
                if len(v)<4: o=Obj(); o.cells[(0,w)]=v[1]; f(v[1]).flt|=k in('f','d'); tv=TV(); tv.obj=o; v.append(tv)
                return V(v[3],lin=(v[3],0,[]))
            raise No('address of an expression')
        v=s.ev(n.expr)
        if n.op in('++','--','p++','p--') and s.u.flow.cell(n.expr):
            d=dtv(s.u,('n',id(n))); num(v); num(V(d)); EDGE[('n',id(n))]=(v.tv,d); return V(v.tv,lin=v.lin)
        if n.op in('-','~'):
            num(v); return V(c=None if v.c is None or v.lin else -v.c if n.op=='-' else ~v.c&0xffffffff,k=v.k if v.k in('f','d','q') else 'u32')
        if n.op=='!': return V()
        if n.op in('++','--','p++','p--'):
            num(v); return V(v.tv,lin=v.lin,k=v.k)
        raise No('unary '+n.op)
    def ptype(s,x):
        """pointee type of a pointer expression in the old text"""
        if isinstance(x,c_ast.Cast):
            ty=re.sub(r'\s+',' ',tystr(x.to_type)).replace('const ','').strip()
            if ty.endswith('*'): return ty[:-1].strip()
        if isinstance(x,c_ast.ID):
            ty=s.u.vars[x.name][0]
            if ty.endswith('*'): return ty[:-1].strip()
        if isinstance(x,c_ast.BinaryOp): return s.ptype(x.left)
        raise No('pointee')
    def e_StructRef(s,n):
        if n.type!='->': raise No('dot')
        v=s.ev(n.name); b=n.name
        ty=None
        if isinstance(b,c_ast.ID): ty=s.u.vars[b.name][0]
        elif isinstance(b,c_ast.Cast): ty=re.sub(r'\s+',' ',tystr(b.to_type))
        m=re.match(r'^(?:const )?struct (\w+) ?\*$',(ty or '').strip())
        if not m or n.field.name not in CL.get(m.group(1),{}): raise No('field')
        off,w,cnt,ft=CL[m.group(1)][n.field.name]
        if cnt!=1: raise No('array field')
        w,k=width_of(ft) if '*' not in ft else (4,'u32')
        l=s.addr(v); t=cell((l[0],l[1]+off,l[2]),w,k,s.u)
        if '*' in ft: pobj(t)
        return V(t,lin=(t,0,[])) if k=='u32' else V(k=k,w=w)
    def e_ArrayRef(s,n):
        k=pnxp(s.u,n.name); s.ev(n.subscript)
        if k is None: raise No('array ref')
        return V(k=k)
    def e_TernaryOp(s,n):
        s.ev(n.cond); a=s.ev(n.iftrue); b=s.ev(n.iffalse)
        if a.k=='u32' and b.k=='u32':
            t=once(n,TV); s.asg(V(t),a); s.asg(V(t),b); return V(t,lin=(t,0,[]))
        return V(k=a.k if a.k!='u32' else b.k)
    def e_Assignment(s,n):
        if isinstance(n.lvalue,c_ast.ID) and STK.match(n.lvalue.name): s.ev(n.rvalue); return V(k='s')
        c=s.u.flow.cell(n.lvalue)
        if c:
            r=s.ev(n.rvalue); s.nos(r); d=dtv(s.u,('n',id(n)))
            if n.op=='=': s.flow(d,r,('n',id(n)))
            else: v=s.ev(n.lvalue); num(v); num(r); num(V(d)); EDGE[('n',id(n))]=(v.tv,d)
            return V(d,lin=(d,0,[]))
        l=s.ev(n.lvalue); mem=not isinstance(strip(n.lvalue),c_ast.ID); la=getattr(s.u,'last',None); r=s.ev(n.rvalue)
        if mem: LASTO[('s',id(n))]=la
        if r.k in('s','e') or l.k in('s','e'): raise No('old stack address stored')
        if n.op=='=': s.asg(l,r,('s',id(n)) if mem else None)
        else: num(l); num(r)
        return V(l.tv,lin=l.lin,k=l.k,w=l.w)
    def terms(s,n):
        while isinstance(n,c_ast.Cast) and (tystr(n.to_type).strip() in('uint32_t','int32_t','uintptr_t','int','unsigned int') or '*' in tystr(n.to_type)) or isinstance(n,c_ast.FuncCall) and n.name.name=='__p':
            n=n.expr if isinstance(n,c_ast.Cast) else n.args.exprs[0]
        if isinstance(n,c_ast.BinaryOp) and n.op=='+': return s.terms(n.left)+s.terms(n.right)
        if isinstance(n,c_ast.BinaryOp) and n.op=='-' and s.ev(n.right).c is not None: return s.terms(n.left)
        return [n]
    def pick(s,n):
        """an address that is a sum: the one term that can be the object. True when it was found"""
        c=[]
        for t in s.terms(n):
            if s.scale(t) is not None or isinstance(t,c_ast.Cast): continue
            v=s.ev(t)
            if v.k!='u32' or v.k2 or v.c is not None or v.tv is None: continue
            if any(f(v.tv) is f(x) for x in c): return False
            c.append(v.tv)
        c0=c; c=[x for x in c if not f(x).num]
        if len(c)>1 and PASSNO[0] and PREFARG:                                # two that nobody told apart: what was handed in is the object, a register counts
            q=[v.tv for t in s.terms(n) if isinstance(t,c_ast.ID) and re.match(r'^(self$|arg|param_|p\d)',t.name) for v in [s.ev(t)] if v.tv is not None]
            q=[x for x in c if any(f(x) is f(y) for y in q)]
            if len(q)==1: c=q
        if len(c)!=1: return False
        if f(c[0]).obj is None: pobj(c[0]); return True
        return False
    def scale(s,n):
        """(index node, scale) of `k * x`, `x * k`, `x << k`"""
        while isinstance(n,c_ast.Cast) and tystr(n.to_type).strip() in('uint32_t','int32_t'): n=n.expr
        if isinstance(n,c_ast.BinaryOp):
            for a,b in((n.left,n.right),(n.right,n.left)):
                c=s.ev(b).c if isinstance(b,(c_ast.Constant,c_ast.Cast)) else None
                if n.op=='*' and c: return a,c
                if n.op=='<<' and c is not None and b is n.right: return a,1<<c
        return None
    def e_BinaryOp(s,n):
        op=n.op; a=s.ev(n.left); b=s.ev(n.right)
        if op=='+':                                              # a table the compiler put between the functions
            for x,y,m in((a,b,n.left),(b,a,n.right)):
                if tconst(m) is not None and y.c is None and y.k=='u32': x.lin=(x.c,0,[]); x.k2=None
        if a.k=='e' or b.k=='e':
            if op in('==','!=') and (a.c is not None or b.c is not None): return V()
            raise No('entry label used as a value')
        if a.k=='s' or b.k=='s':
            if op in('+','-') and (a.c is not None or b.c is not None): return V(k='s')
            raise No('old stack address used')
        if a.k in('x',) or b.k in('x',): raise No('x87 pointer arithmetic')
        if op in('&&','||'): return V()
        if op in('==','!='):
            if a.k=='u32' and b.k=='u32' and a.c is None and b.c is None:
                ta,tb=s.tvof(a),s.tvof(b)
                if ta is not None and tb is not None:
                    for p_,q_ in((f(ta),f(tb)),(f(tb),f(ta))):
                        if p_.obj is not None and q_.obj is None and not q_.cp: q_.cp=1; CH[0]+=1
            elif (a.c or 0)>0xffff or (b.c or 0)>0xffff: pass
            elif a.c or b.c: num(a); num(b)
            return V()
        if op in('<','>','<=','>='): num(a); num(b); return V()
        fl=[x.k for x in(a,b) if x.k in('f','d','q')]
        if fl: num(a); num(b); return V(k='d' if 'd' in fl else fl[0])
        if a.k2 or b.k2:
            if op in('==','!='):
                for x in(a,b):
                    if x.tv is not None: f(x.tv).cp=1
                return V()
            raise No('code address used as a number')
        if a.c is not None and b.c is not None and not a.lin and not b.lin:
            try: c={'+':a.c+b.c,'-':a.c-b.c,'*':a.c*b.c,'&':a.c&b.c,'|':a.c|b.c,'<<':a.c<<(b.c&31)}.get(op)
            except Exception: c=None
            return V(c=c)
        if op=='+' or (op=='-' and b.c is not None):
            pw=ptrw(s.u,n.left)
            for x,y,yn in((a,b,n.right),(b,a,n.left)):
                if x.lin is None or x.k!='u32': continue
                if op=='-' and x is b: break
                if y.c is not None and not y.lin:
                    c=y.c if op=='+' else -y.c
                    if c>=0x80000000: c-=0x100000000
                    if x is a: c*=pw
                    return V(None,lin=(x.lin[0],x.lin[1]+c,x.lin[2]))
            cand=[]
            for x,y,yn in((a,b,n.right),(b,a,n.left)):
                if x.lin is None: continue
                isp=fixed(x.lin[0]) or (f(x.lin[0]).obj is not None)
                if isp: cand.append((x,y,yn))
            if len(cand)==1:
                x,y,yn=cand[0]; sc=s.scale(yn) or (yn,1)
                num(s.ev(sc[0])); return V(None,lin=(x.lin[0],x.lin[1],x.lin[2]+[(sc[0],sc[1]*(pw if x is a else 1))]))
            if len(cand)==2:
                def worth(x,yn):
                    b_=x.lin[0]; m=a_n(yn)
                    if fixed(b_): return (3,0)
                    o=fo(f(b_).obj); return (2 if m and re.match(r'^(self$|arg|param_)',m) else 1,len(o.cells)+4*len(o.idx))
                def a_n(z):
                    while isinstance(z,(c_ast.Cast,)) or isinstance(z,c_ast.BinaryOp): z=z.expr if isinstance(z,c_ast.Cast) else z.left
                    return z.name if isinstance(z,c_ast.ID) else None
                wa,wb=worth(a,n.left),worth(b,n.right)
                if wa==wb or a.lin[2] and b.lin[2]: raise No('sum of two pointers')
                i_=0 if wa>wb else 1; s.u.b2[id(n)]=i_; x,y,yn=cand[i_]          # one of them only counts: its variable was used for a pointer somewhere else
                return V(None,lin=(x.lin[0],x.lin[1],x.lin[2]+[(yn,pw if x is a else 1)]))
            r=V(None,lin=None); r.n=n; return r
        if op=='-':
            if a.tv is not None and b.tv is not None and (f(a.tv).obj or f(b.tv).obj): return V()
        num(a); num(b); return V()
def reset():
    del MLOG[:]
    del ALLO[:]; IMGO.clear(); CLSO.clear(); KEEP.clear(); OWN.clear(); EDGE.clear(); VED.clear(); LASTO.clear(); VTS.clear(); LINK.clear(); SIG.clear(); KV.clear(); SHR.clear(); TU.clear(); RAWT.clear(); NOSTEP.clear(); CVED.clear(); NW[0]=0; ELM.clear()
    for u in UN.values():
        u.dt={}; u.ut={}; u.ph={}
        u.fro={}; u.fown={}; u.home={}; u.gh=set(); u.b2={}
        for v in u.vars.values(): v[1]=TV(); del v[3:]
        for k in [k for k,v in u.vars.items() if v[2]=='local']: del u.vars[k]
        u.rtv=TV()
        for n,ty in u.params:
            if ty.endswith('*') and not n.startswith('pnx_') and not re.match(r'^(float|double|uint8_t|uint16_t|int16_t|int8_t|uint64_t) ?\*$',ty): pobj(u.vars[n][1])
OWN={}           # image address -> (address of the variable it lies in, offset)
NOSTEP=set()
EXT={}
VED={}           # place in the text -> (what is handed over, how the taker sees it): the taker may know less of it
LINK={}          # two fields that are the same bytes seen from two objects -> as wide in both
VT={}            # address of a table of functions -> its functions
VTS={}           # place -> ((object, offset) a table's address is stored in, table)
LASTO={}; KV={}; SIG={}
def extent(o):
    """bytes o is known to cover, in the 32-bit layout"""
    o=fo(o); k=id(o)
    if o.bad: raise No(o.bad)
    if k in EXT: return EXT[k]
    for a,x in list(o.subs.items()):
        if fo(x) is o: 
            if a and id(o) not in NOSTEP: o.step=gcd(o.step,abs(a)); CH[0]+=1             # p + k is the next p: o is an element of an array
            del o.subs[a]
    if o.step:
        st=o.step
        for (a,w),t in list(o.cells.items()):
            if a>=st and (a,w) in o.cells: 
                del o.cells[(a,w)]; q=(a%st,w)
                if q in o.cells: uni(o.cells[q],t)
                else: o.cells[q]=t
                CH[0]+=1
        for a,x in list(o.subs.items()):
            if a not in o.subs: continue
            if not 0<=a<st:
                del o.subs[a]
                if a%st==0: unio(o,x)
                elif a%st in o.subs: unio(o.subs[a%st],x)
                else: o.subs[a%st]=x
                CH[0]+=1; o=fo(o)
        for (a,s_),x in list(o.idx.items()):
            if (a,s_) not in o.idx: continue
            if a>=st:
                if s_==st and a%st==0: del o.idx[(a,s_)]; unio(o,x); o=fo(o); CH[0]+=1
                else: del o.idx[(a,s_)]; ixput(o,a%st,s_,x); drain(); CH[0]+=1
            elif s_==st and a==0:
                del o.idx[(a,s_)]; 
                if fo(x) is not o: unio(o,x); o=fo(o)
                CH[0]+=1
        k=id(o)
    m=max([a+w for a,w in o.cells]+[a+st for a,st in o.idx if st<=0x4000]+[0])
    # what lies before the start belongs to another object: no view passes it on
    if o.step and m>o.step: NOSTEP.add(id(o)); o.step=0; CH[0]+=1        # larger than the way from one to the next: no array
    if o.step: m=o.step
    else: m=max(m,o.siz)
    EXT[k]=m; return m
def ext0(o):
    try: return extent(o)
    except No: return 0
def wide(t): t=f(t); return t.obj is not None or t.cp
def wides(o):
    """[(offset, value)] of the fields that hold a pointer the game follows, [(offset, stride, element)] of the arrays that hold any"""
    o=fo(o); return [(a,t) for (a,w),t in o.cells.items() if w==4 and a>=0 and f(t).obj is not None],[(a,st,x) for (a,st),x in o.idx.items() if a>=0 and haswide(x)]
HW={}
def haswide(o,_a=()):
    o=fo(o)
    if o.wm: return True
    if id(o) in HW: return HW[id(o)]
    if id(o) in _a: return False
    r=any(w==4 and wide(t) for (_o,w),t in o.cells.items()) or any(haswide(x,_a+(id(o),)) for x in o.idx.values())
    HW[id(o)]=r; return r
def link(s_,v_):
    a,b=f(s_),f(v_)
    if a is not b and (id(a),id(b)) not in LINK: LINK[(id(a),id(b))]=(a,b); CH[0]+=1
def putw(o,a,t):
    """o is the actual object, t is how a view of it knows the field at a"""
    if o.step: a%=o.step
    c=o.cells.get((a,4))
    if c is None:
        for (b,st),x in o.idx.items():
            if b<=a<b+64*st:
                c=fo(x).cells.get(((a-b)%st,4))
                if c is not None: break
    if c is None: o.cells[(a,4)]=t; SHR.add((id(o),a)); CH[0]+=1; HW.pop(id(o),None); EXT.pop(id(o),None)
    else: link(c,t)
ELM={}
def elem(x,y):
    """x and y are elements of one array"""
    x,y=fo(x),fo(y)
    if x is not y and (id(x),id(y)) not in ELM: ELM[(id(x),id(y))]=(x,y); CH[0]+=1; REL.append((x,0,y,'element')); REL.append((y,0,x,'element'))
def sync(s_,off,v):
    """bytes off.. of s_ are the object v: both must agree on where the pointers are"""
    s_,v=fo(s_),fo(v)
    if s_ is v:
        if off: s_.subs[off]=v; EXT.pop(id(s_),None); ext0(s_)
        return
    e=ext0(v); es=ext0(s_)
    if v.bad or s_.bad: return
    for o in(s_,v):
        if len(o.idx)>120: o.bad='arrays without end'; CH[0]+=1; return
    s_,v=fo(s_),fo(v)
    if s_ is v: return
    if s_.step: off%=s_.step
    k=(id(s_),off,id(v)); g=(len(s_.cells),len(s_.idx),es,s_.step,len(v.cells),len(v.idx),e,v.step,NW[0])
    if SIG.get(k)==g: return
    SIG[k]=g
    if v.step: vw=vi=si=()
    else: vw,vi=wides(v); si=wides(s_)[1]
    if v.step:
        if not haswide(v) and not (off==0 and s_.step==v.step): 
            return
        if s_.step==v.step and off==0: unio(s_,v); return
        if s_.step and s_.step<=v.step: return
        x,d=ixo(s_,off,v.step,v)
        if fo(x) is not v:
            if d: addsub(x,d,v); drain()
            else: elem(x,v)
        return
    for a,t in vw: putw(s_,off+a,t)
    for a,st,x in vi:
        y,d=ixo(s_,off+a,st,x)
        if fo(y) is fo(x): continue
        if d: addsub(y,d,x); drain()
        else: elem(x,y)
        s_,v=fo(s_),fo(v)
        if s_ is v: return
    for a,st,x in si:
        if off<=a<off+e:
            y,d=ixo(v,a-off,st,x)
            if fo(y) is fo(x): continue
            if d: addsub(y,d,x); drain()
            else: elem(x,y)
            s_,v=fo(s_),fo(v)
            if s_ is v: return
def fold(m,k):
    """a mask over an array of k bytes, as one of one element"""
    r=0; one=(1<<k)-1
    while m: r|=m&one; m>>=k
    return r
def spreadout(m,k,e):
    """the mask of one element, repeated over e bytes"""
    r=0
    for i in range(0,min(e,64*k),k): r|=m<<i
    return r&((1<<e)-1)
def arrbits(o):
    """the pointers in arrays of a known length, one by one: another view may know the same bytes as single fields"""
    m=0
    for (b,st),e in o.idx.items():
        if b<0 or st&3 or b&3 or not haswide(e): continue
        e=fo(e); q=e.wm
        for (x,w),t in e.cells.items():
            if w==4 and not x&3 and x>=0 and wide(t): q|=1<<x
        if not q: continue
        nx=[x for (x,w) in o.cells if x>=b+st and ((x-b)%st,w) not in e.cells]+[x for (x,s_) in o.idx if x>=b+st and (s_!=st or (x-b)%st)]
        n=min((min(nx)-b)//st,256) if nx else 1
        q&=(1<<st)-1
        for i in range(max(n,1)): m|=q<<(b+i*st)
    return m
MSN=[0]
def masks():
    """where the pointers are: one bit per byte offset, brought to every object that shares the bytes"""
    R=[]; O={}; done=set(); dead=set()
    for s_,d,v,_tg in REL:
        s_,v=fo(s_),fo(v)
        if s_ is v or s_.bad or v.bad: continue
        if s_.step<0: continue
        if s_.step: d%=s_.step
        if d&3 or s_.step&3 or (id(s_),d,id(v)) in done: continue
        done.add((id(s_),d,id(v)))
        for o in(s_,v):
            if id(o) not in O:
                m=0
                for (a,w),t in o.cells.items():
                    if w==4 and a>=0 and not a&3 and wide(t): m|=1<<a
                O[id(o)]=[o,o.wm|m|arrbits(o),ext0(o),o.al]
        if v.step and v.step!=s_.step and (v.step&3 or v.step<8): continue      # plain bytes or words
        R.append((O[id(s_)],d,O[id(v)],s_.step))
    from collections import deque
    adj={}; q=deque(range(len(R))); inq=[True]*len(R); grow={}; n=0
    for i,(s_,d,v,st) in enumerate(R): adj.setdefault(id(s_),[]).append(i); adj.setdefault(id(v),[]).append(i)
    while q:
        i=q.popleft(); inq[i]=False; s_,d,v,st=R[i]; e=v[2]; n+=1; cs=cv=False
        if not e or s_[0].bad or v[0].bad: continue
        one=(1<<e)-1
        if st:
            if e>64*st: continue
            for k in(1,3):
                if not s_[k] and not v[k]: continue
                x=spreadout((s_[k]>>d)|(s_[k]<<(st-d))&((1<<st)-1),st,e)&one
                if x&~v[k]: v[k]|=x; cv=True
                y=fold((v[k]&one)<<d,st)
                if y&~s_[k]: s_[k]|=y; cs=True
        else:
            if d+e>s_[2]:
                s_[2]=d+e; cs=True; g=grow[id(s_)]=grow.get(id(s_),0)+(d>0)
                if g>60 or d+e>0x200000: s_[0].bad='without end'; CH[0]+=1; continue
            for k in(1,3):
                if not s_[k] and not v[k]: continue
                x=s_[k]>>d&one
                if x&~v[k]: v[k]|=x; cv=True
                y=(v[k]&one)<<d
                if y&~s_[k]: s_[k]|=y; cs=True
            if d and v[1] and not s_[3]>>d&1: s_[3]|=1<<d; cs=True
        for c,o in((cs,s_),(cv,v)):
            if c:
                for k in adj[id(o)]:
                    if not inq[k]: inq[k]=True; q.append(k)
    MSN[0]=(n,len(R))
    for o,m,e,al in O.values():
        if o.bad: continue
        if e>0x200000: o.bad='without end'; CH[0]+=1; continue
        if m!=o.wm:
            if m&~o.wm: CH[0]+=1
            o.wm=m; HW.clear()
        if al!=o.al: o.al=al; CH[0]+=1
        if not o.step and e>ext0(o): o.siz=e; CH[0]+=1
        if m:
            for (a,w),t in o.cells.items():
                if w==4 and a>=0 and m>>a&1 and not wide(t): f(t).cp=1; CH[0]+=1
def handed(u):
    """a local whose address goes to an unknown function: it ends where the next such local, or a pointer, begins"""
    ks=sorted(u.fro)
    for off in u.gh:
        if off>=0: continue
        o=fo(u.fro[off]); end=0
        if (0,4) in o.cells and wide(o.cells[(0,4)]): end=off+4
        else:
            for k in ks:
                if k<=off: continue
                x=fo(u.fro[k]); c=x.cells.get((0,4))
                if k>=0 or k in u.gh or c is not None and wide(c): end=min(k,0); break
        o.siz=max(getattr(o,'ext',0) or 0,max([a+w for a,w in o.cells if a>=0]+[0]),end-off); EXT.pop(id(o),None)
def nest(space):
    """variables of one address space, by address: one that starts inside another is a part of it"""
    own={}; run=None
    for a in sorted(space):
        if run is not None and a<run+ext0(space[run]):
            own[a]=(run,a-run); REL.append((space[run],a-run,space[a],('nest',run,a)))
        else: run=a
    return own
REL=[]; NW=[0]; CLSP=[]
def loops():
    """objects that are each at least the other are one; when the way round moves on by k bytes it is an array of k"""
    g={}; ob={}
    for a,d,b,_tg in REL:
        a,b=fo(a),fo(b)
        if a.bad or b.bad: continue
        ob[id(a)]=a; ob[id(b)]=b; g.setdefault(id(a),[]).append(id(b))
    num={}; low={}; st=[]; on=set(); comp={}; n=0
    for r in list(g):
        if r in num: continue
        work=[(r,iter(g.get(r,())))]; num[r]=low[r]=n; n+=1; st.append(r); on.add(r)
        while work:
            v,it=work[-1]
            for w in it:
                if w not in num:
                    num[w]=low[w]=n; n+=1; st.append(w); on.add(w); work.append((w,iter(g.get(w,())))); break
                if w in on: low[v]=min(low[v],num[w])
            else:
                work.pop()
                if work: low[work[-1][0]]=min(low[work[-1][0]],low[v])
                if low[v]==num[v]:
                    c=[]
                    while 1:
                        w=st.pop(); on.discard(w); c.append(w)
                        if w==v: break
                    if len(c)>1:
                        for w in c: comp[w]=v
    adj={}
    for a,d,b,_tg in REL:
        a,b=id(fo(a)),id(fo(b))
        if a in comp and comp.get(a)==comp.get(b): adj.setdefault(a,[]).append((b,d)); adj.setdefault(b,[]).append((a,-d))
    pos={}
    for r in set(comp.values()):                                 # where each lies against the first, and by how much the ways differ
        pos[r]=0; q=[r]; k=0
        while q:
            a=q.pop()
            for b,d in adj.get(a,()):
                if b in pos: k=gcd(k,abs(pos[a]+d-pos[b]))
                else: pos[b]=pos[a]+d; q.append(b)
        m=[w for w in comp if comp[w]==r] if len(comp)<2000 else MEM.setdefault(r,[])
        if not m:
            if not MEM.get('_'):
                MEM['_']=1
                for w,c in comp.items(): MEM.setdefault(c,[]).append(w)
            m=MEM[r]
        if k and len(m)>LOOPN[1]:                                # too many kinds in one round: the walk by k is not taken for an array
            for a,d,b,tg in REL:
                if d and comp.get(id(fo(a)))==r and comp.get(id(fo(b)))==r: fo(a).bad='objects of several kinds in one loop'; CH[0]+=1
            continue
        if k:
            for w in m:
                x=fo(ob[w]); p=pos[w]%k
                if id(x) not in NOSTEP: x.step=gcd(x.step,k); CH[0]+=1
        if len(m)>LOOPN[0] and DIAG: DIAG[0](('loop',k,m,ob))
        same={}
        for w in m if k else (): same.setdefault(pos[w]%k if k else pos[w],[]).append(w)
        for v in same.values():
            for w in v[1:]: unio(ob[v[0]],ob[w])
    MEM.clear(); EXT.clear(); HW.clear()
MEM={}; DIAG=[]; LOOPN=[40,16]; STOPL=[1<<30]
def solve(live,most=40):
    """everything known about one place is brought to all the places it is seen from, until nothing moves"""
    for n_ in range(most):
        c0=CH[0]; EXT.clear(); HW.clear(); del REL[:]; TM=[time.time()-T0]
        spread()
        del CUTREL[:]
        for tg,(s_,v) in list(VED.items()):
            a,b=f(s_),f(v)
            if a is b: continue
            if junk(tg) or cutkey(tg) in CUTS:                          # known to join what does not belong together: checked at the end instead
                if a.obj is not None and b.obj is not None: CUTREL.append((a.obj,0,b.obj,tg)); continue
                if b.obj is not None:
                    if not a.cp: a.cp=1; CH[0]+=1; NW[0]+=1
                    continue
            if b.obj is not None:
                if a.obj is None: a.obj=Obj(); CH[0]+=1; NW[0]+=1
                REL.append((a.obj,0,b.obj,tg))
            elif a.obj is not None or a.cp:
                if (b.num or b.flt) and not b.cp: b.cp=1; CH[0]+=1; NW[0]+=1
            else:
                if b.cp and not a.cp: a.cp=1; CH[0]+=1; NW[0]+=1
                if b.num and not a.num: a.num=1; CH[0]+=1
                if b.flt and not a.flt: a.flt=1; CH[0]+=1
        ln={}
        for s_,v in LINK.values():
            a,b=f(s_),f(v)
            if a is not b: ln[(id(a),id(b))]=(a,b)
        LINK.clear(); LINK.update(ln); del ln
        ALLO[:]=[o for o in ALLO if o.p is None]
        for s_,v in list(LINK.values()):
            a,b=f(s_),f(v)
            if a is b: continue
            if a.obj is not None and b.obj is not None:
                REL.append((a.obj,0,b.obj,'field'))
                if a.wr or b.wr: REL.append((b.obj,0,a.obj,'field written'))
            elif b.obj is not None: a.obj=b.obj; CH[0]+=1; NW[0]+=1
            elif (a.obj is not None or a.cp) and not b.cp: b.cp=1; CH[0]+=1; NW[0]+=1
            elif b.cp and not a.cp and a.obj is None: a.cp=1; CH[0]+=1; NW[0]+=1
        OWN.clear(); OWN.update(nest(IMGO))
        for e in live:
            if UN[e].gh: handed(UN[e])
            UN[e].fown=nest(UN[e].fro)
        for x,y in ELM.values(): REL.append((x,0,y,'element')); REL.append((y,0,x,'element'))
        for site,((o,d),c) in VTS.items(): REL.append((o,d,KV.setdefault(c,Obj()),('table',c,site[1])))
        for c,k in KV.items():
            for e in VT[c]:
                if e in UN and UN[e].params and ('method',c,e) not in CUTS and ('method',e) not in CUTS:
                    t=f(selfp(UN[e])) if selfp(UN[e]) is not None else None
                    if t is not None and t.obj is not None: REL.append((k,0,t.obj,('method',c,e)))
        for c,e,pn in CLSP:
            if e in UN and ('class',c,e) not in CUTS:
                t=f(ptv(UN[e],pn))
                if t.obj is not None: REL.append((clso(c),0,t.obj,('class',c,e)))
        seen=set()
        for o in ALLO:
            o=fo(o)
            if id(o) in seen or not o.subs: continue
            seen.add(id(o)); ext0(o); o=fo(o)
            for d,x in list(o.subs.items()):
                if d>0: REL.append((o,d,x,'inside'))
        seen=set()
        for o in ALLO:
            o=fo(o)
            if o.neg and id(o) not in seen:
                seen.add(id(o))
                for d,x in o.neg.items(): REL.append((x,d,o,'inside'))
        TM.append(time.time()-T0); loops(); TM.append(time.time()-T0); done=set()
        for s_,d,v,_tg in REL:                                    # grows while it is walked
            s_,v=fo(s_),fo(v); k=(id(s_),d,id(v))
            if k in done: continue
            done.add(k)
            try: sync(s_,d,v)
            except No as x: fo(s_).bad=fo(s_).bad or str(x)
        TM.append(time.time()-T0); EXT.clear(); HW.clear(); masks()
        if VERB>2: print('        %d: %d relations, %d links, %d objects, %d changes %.0f s'%(n_,len(done),len(LINK),len(ALLO),CH[0]-c0,time.time()-T0),MSN[0][0],'%.0f %.0f %.0f %.0f'%tuple(TM),flush=True)
        if DIAG: DIAG[0](n_)
        if len(LINK)>STOPL[0]: raise SystemExit('too many links')
        SZ_=(len(LINK),len(ALLO),sum(len(o.cells)+4*len(o.idx) for o in ALLO if o.p is None)); print('          solve %d: links %d objects %d parts %d, %d changes, %.0f s'%((n_,)+SZ_+(CH[0]-c0,time.time()-T0)),flush=True)
        if n_==0: SZ0=SZ_
        if n_>2 and (SZ_[2]>1.6*SZ0[2] or SZ_[1]>1.6*SZ0[1] or SZ_[0]>2.5*SZ0[0]+100000):
            big=sorted((o for o in ALLO if o.p is None),key=lambda o:-(len(o.cells)+4*len(o.idx)))[:12]
            for o in big: print('          grows: %s ext %x step %x cells %d idx %d %s'%(sorted(o.names)[:3] or ['%x'%x for x in sorted(o.imgs)[:3]],ext0(o),o.step,len(o.cells),len(o.idx),sorted(o.idx)[:6]),flush=True)
            print('          stopped growing here',flush=True); break
        if CH[0]==c0: break
    return n_
NU={}; TU={}; LASTN=[13]          # from about 20 rounds on a few wrong joins feed each other and everything grows
def places():
    for u in UN.values():
        for n,_up in walk(u.fn.body):
            if isinstance(n,(c_ast.Assignment,c_ast.Return)) or isinstance(n,c_ast.FuncCall) and isinstance(n.name,c_ast.ID) and (n.name.name in NAMES or n.name.name in ST): NU[id(n)]=u.e
def whose(tg):
    """the unit in whose text two views of one object meet, None when they meet in the data"""
    if isinstance(tg,str): return None
    k=tg[0]
    if k in('s','r','w','v','o','a','i'): return NU.get(tg[1])
    if k in('u','x'): return TU.get(tg[1])
    if k=='h': return tg[1]
    if k=='table': return NU.get(tg[2]) if len(tg)>2 else None
    if k in('method','class'): return tg[2]
    return None
JUNK=re.compile(r'^(out_e[bcds][xip]|in_|machine_)')
def junk(tg):
    """what happens to lie in a register that is no argument says nothing about types: looked at only at the end"""
    if tg[0] not in('a','i','o') or tg[1] not in SITE: return False
    k=(SITE[tg[1]][0],tg[2]); r=JNK.get(k)
    if r is None: r=JNK[k]=bool(JUNK.match(UN[k[0]].params[k[1]][0]))
    return r
JNK={}
def cutkey(tg):
    """the function and the parameter or result a relation goes through, whatever the caller"""
    if isinstance(tg,str): return None
    k=tg[0]
    if k in('a','i','o','v'): return (k,SITE[tg[1]][0],tg[2] if len(tg)>2 else 'r') if tg[1] in SITE else None
    if k=='method': return ('method',tg[2])
    if k=='class': return tg
    e=whose(tg)
    return ('w',k,e) if e and k!='table' else None
def conflicts():
    """places that are a pointer as one user sees the object and part of a smaller number as another does. What is known
    travels from view to view and stops where the next view contradicts it; the way it came by, that last step included,
    names the functions that serve unrelated objects"""
    import collections,gc
    from collections import deque
    CAP=(1<<(1<<15))-1; R=[]; O={}; M={}; N={}; F={}; PV={}; FV={}; adj={}; seen=set(); E={}
    def put(o):
        k=id(o)
        if k in O: return
        m=no=0
        for (x,w),t in o.cells.items():
            if x<0 or x>=1<<15: continue
            t=f(t)
            if w==4 and t.obj is not None and (k,x) not in SHR: m|=1<<x
            elif w==4 and t.flt and not t.num and t.obj is None: no|=1<<x
            elif w==8: no|=(1<<x)|(1<<x+4)
            if w<4: no|=1<<(x&~3) if x&3 or w<4 else 0
        for (x,st),y in o.idx.items():
            if 0<=x<1<<15 and st<4: no|=1<<(x&~3)
        O[k]=o; M[k]=m&~no; N[k]=no; E[k]=ext0(o)
        F[k]={x for x in o.idx if 0<=x[0]<1<<15 and haswide(o.idx[x])}
    for a,d,b,tg in REL:
        a,b=fo(a),fo(b)
        if a is b or a.bad or b.bad or d&3 or d<0 or a.step or b.step or (id(a),d,id(b),cutkey(tg)) in seen: continue
        seen.add((id(a),d,id(b),cutkey(tg))); put(a); put(b); i=len(R); R.append((id(a),d,id(b),tg)); adj.setdefault(id(a),[]).append(i); adj.setdefault(id(b),[]).append(i)
    del seen; stop={}; q=deque(range(len(R))); inq=bytearray(b'\1'*len(R))
    def clash(z,own):
        for x,st in z:
            for x2,s2 in own:
                lo,hi=((x,st),(x2,s2)) if x<=x2 else ((x2,s2),(x,st))
                if (x,st)!=(x2,s2) and hi[0]<lo[0]+lo[1] and not(lo[1]%hi[1]==0 and hi[0]-lo[0]+hi[1]<=lo[1] or hi[1]%lo[1]==0 and lo[0]==hi[0]): return (x,st)
    while q:
        i=q.popleft(); inq[i]=0
        if i in stop: continue
        a,d,b,tg=R[i]; one=(1<<E[b])-1 if E[b]<1<<15 else CAP
        x=(M[a]>>d&one)&~M[b]; y=((M[b]&one)<<d)&~M[a]&CAP
        if x&N[b]: z=x&N[b]; stop[i]=(a,('p',(z&-z).bit_length()-1+d)); continue
        if y&N[a]: z=y&N[a]; stop[i]=(b,('p',(z&-z).bit_length()-1-d)); continue
        fx=[(p-d,s) for p,s in F[a] if d<=p<d+E[b] and (p-d,s) not in F[b]]; fy=[(p+d,s) for p,s in F[b] if (p+d,s) not in F[a]]
        c=clash(fx,F[b])
        if c: stop[i]=(a,('f',(c[0]+d,c[1]))); continue
        c=clash(fy,F[a])
        if c: stop[i]=(b,('f',(c[0]-d,c[1]))); continue
        if len(F[b])>24: fx=[]
        if len(F[a])>24: fy=[]
        for v,fv,o,src,dd in((x,fx,b,a,d),(y,fy,a,b,-d)):
            if v: M[o]|=v; PV.setdefault(o,[]).append((v,src,i,dd))
            if fv: F[o].update(fv); FV.setdefault(o,{}).update((k,(src,i,dd)) for k in fv)
            if v or fv:
                for k in adj[o]:
                    if not inq[k]: inq[k]=1; q.append(k)
    ways=[]
    for i,(o,(kind_,z)) in stop.items():
        way=set(); c=cutkey(R[i][3])
        if c: way.add(c)
        for _i in range(400):
            if kind_=='p': h=next((p for p in PV.get(o,()) if p[0]>>z&1),None); h=h and h[1:]
            else: h=FV.get(o,{}).get(z)
            if h is None: break
            c=cutkey(R[h[1]][3])
            if c: way.add(c)
            o=h[0]; z=z+h[2] if kind_=='p' else (z[0]+h[2],z[1])
        ways.append(way)
    if VERB: print('    %d of %d relations stop at a contradiction (%d of them at arrays)'%(len(stop),len(R),sum(k=='f' for _o,(k,_z) in stop.values())),flush=True)
    new=[]; left=[w for w in ways if w]; none=len(ways)-len(left)
    where={}
    for n,w in enumerate(left):
        for c in w: where.setdefault(c,set()).add(n)
    while where:                                                    # the one most of what is left goes through
        c=max(where,key=lambda k:(len(where[k]),str(k))); g=where[c]
        if not g: break
        new.append((len(g),c)); g=set(g)
        for n in g:
            for k in left[n]: where[k].discard(n)
    del M,N,F,PV,FV,adj; gc.collect()
    return len(ways),none,new
def selfp(u):
    for n,ty in u.params:
        if n in('self','this','param_1','in_ecx'): return ptv(u,n)
    return None
def same_types():
    """objects of which exactly the same is known are one type"""
    EXT.clear(); HW.clear(); os_={}
    for o in ALLO:
        o=fo(o)
        if not o.bad: os_[id(o)]=o
    for o in list(os_.values()): ext0(o)
    os_={id(fo(o)):fo(o) for o in os_.values() if not fo(o).bad}
    fl=lambda t:(t.num,bool(t.flt),t.cp,t.obj is not None)
    imgs=set(id(fo(o)) for o in IMGO.values())
    cl={k:hash((tuple(sorted((a,)+fl(f(t)) for a,t in o.cells.items())),tuple(sorted(o.idx)),o.step,o.siz,o.al,o.wm,tuple(sorted(o.subs)),k if k in imgs or o.neg else 0)) for k,o in os_.items()}
    n=0
    for _r in range(30):
        q=lambda x: cl.get(id(fo(x)),id(fo(x)))
        nw={k:hash((cl[k],tuple(sorted((a,q(f(t).obj)) for a,t in o.cells.items() if f(t).obj is not None)),tuple(sorted((a,q(x)) for a,x in o.idx.items())),tuple(sorted((a,q(x)) for a,x in o.subs.items())))) for k,o in os_.items()}
        cl=nw; m=len(set(cl.values()))
        if m==n: break
        n=m
    by={}
    for k,o in os_.items(): by.setdefault(cl[k],[]).append(o)
    for g in by.values():
        for o in g[1:]: unio(g[0],o)
    if VERB: print('    %d objects, %d different ones (%.0f s)'%(len(os_),len(by),time.time()-T0),flush=True)
    EXT.clear(); HW.clear()
SEEDS=[]
CUTR=[int(os.environ.get('TYPE64_ROUNDS','7'))]; SITE={}; CVED={}; SHR=set(); CUTS=set(); CUTREL=[]
ALLO=[]
# ------------------------------------------------------------------------------------------------ values, not variables
from flow import Flow,strip
LOCAL=[0]; PASS=[]
PASSNO=[1]; PREFARG=False; FAR=set()
POLY={}          # (function, parameter) -> what it reads there: plain numbers without a gap, or nothing at all
RETP={}          # function -> 'new' (memory nobody has typed yet) or the index of the parameter it hands back
ALLOC=re.compile(r'(?i)(^|_)(malloc|operator_new|Allocator_Generic|Mem_Alloc\w*|sqMemRealloc|SqMem_AllocZeroed|sqMemPoolAlloc|sqMemAlloc\w*|calloc|realloc|alloc_small|alloc_large)$')
FREE=re.compile(r'(?i)(^|_)(free|operator_delete|sqMemFree|ReallyFree)$')
LIBN=re.compile(r'^(SqVec_|SqMat|M4f|M3f|sqgxFBMask|Vec[234]_|vec[234]_|Mat4_|Matrix_)')
CONT=re.compile(r'^(CTkObList_GetNext|CTkObList_GetPrev|gcZoneSendQueSearch|gcZoneSendQueSet)$')
def lib(e):
    """the C library and the vector and matrix functions: they take plain bytes of anybody and know no game object"""
    a=int(e,16); return 0x10311bf0<=a<0x10328630 or 0x10026de0<=a<0x10028600 or e in UN and bool(LIBN.match(UN[e].name))
def inst(t,shape):
    """the caller's object has what the function reads; returns it"""
    if shape=='any': 
        if f(t).obj is None: f(t).cp=1
        return
    o=pobj(t)
    for off,w,nm,fl,cp in shape:
        d=off%o.step if o.step else off
        if (d,w) not in o.cells: o.cells[(d,w)]=TV(); CH[0]+=1
        x=f(o.cells[(d,w)]); x.flt|=fl; x.cp|=cp
        if nm and not x.num: x.num=1
def argtv(s,c,args,vs,i):
    """the value handed to parameter i"""
    if '*'+outname(c,i) in c.track: return utv(s.u,args[i]) if s.outcell(args[i]) else None
    v=vs[i]; return s.tvof(v) if v.k=='u32' and not v.k2 and (v.c is None or v.lin) else None
def back(s,c,key,args,vs,d,site):
    """what a function gives back when that is known call by call. False: only the function itself knows"""
    q=RETP.get((c.e,key)); whole=q is not None
    if q is None: q=PARTR.get((c.e,key))
    if q is None: return False
    if key=='r' and (f(d).obj is not None or f(d).cp) and not f(c.rtv).cp and f(c.rtv).obj is None: f(c.rtv).cp=1; CH[0]+=1
    if q=='new': return True
    for k,i in enumerate(q):
        if isinstance(i,tuple):
            x=argtv(s,c,args,vs,i[0])
            if x is None: continue
            o=pobj(x); a=i[1]%o.step if o.step else i[1]
            if (a,4) not in o.cells: o.cells[(a,4)]=TV(); CH[0]+=1
            EDGE[site+(k,)]=(o.cells[(a,4)],d)
        else:
            x=argtv(s,c,args,vs,i)
            if x is not None: (EDGE if whole and len(q)==1 else VED)[site+(k,)]=(x,d)
    return whole
STO={}           # function -> [(parameter whose object, offset, parameter stored there)]
SKIP={}; PARTR={}; NOP=set(); RESA={}; RESN={}
def ptv(u,pn): return dtv(u,('p',pn)) if pn in u.track else u.vars[pn][1]
def generic(live):
    """functions that take or give memory of any type. Found from what each function does by itself"""
    POLY.clear(); RETP.clear(); STO.clear(); SKIP.clear(); PARTR.clear(); NOP.clear(); RESA.clear(); RESN.clear(); LOCAL[0]=1; del PASS[:]
    for e in live:
        u=UN[e]; u.callees=set()
        try: An(u).run()
        except (No,RecursionError): u.lbad=1
        else: u.lbad=0
    spread()
    for e in live:
        u=UN[e]
        if CONT.match(u.name): RETP[(e,'r')]=RETP[(e,'*out_eax')]='new'
        if ALLOC.search(u.name): RETP[(e,'r')]=RETP[(e,'*out_eax')]='new'
        if FREE.search(u.name):
            for pn,ty in u.params:
                if not pn.startswith(('pnx_','out_','in_','machine_')): POLY[(e,pn)]='any'
        if lib(e) or ALLOC.search(u.name) or FREE.search(u.name):
            for pn,ty in u.params:
                if not pn.startswith(('pnx_','out_')) and (lib(e) or ALLOC.search(u.name)): POLY[(e,pn)]='any'
    # folded functions: the linker kept one copy of equal code, so that unrelated classes call it
    slot={}; amb=set()
    for t_ in VT.values():
        for k,e in enumerate(t_): slot.setdefault(e,set()).add(k)
    amb|=set(e for e,x in slot.items() if len(x)>1); frm={}
    for e,ce,pn,x in PASS: frm.setdefault(ce,set()).add(os.path.basename(os.path.dirname(UN[e].path)))
    amb|=set(e for e,x in frm.items() if len(x)>2)
    handed={}
    for e,ce,pn,x in PASS: handed.setdefault(e,[]).append(x)
    inc={}; sto={}; cells={}
    for k,(a_,b_) in list(EDGE.items())+[x for x in VED.items() if x[0][0] in 'rx']: inc.setdefault(id(b_),[]).append(a_)
    for k,(a_,b_) in VED.items():
        if k[0]=='s': sto.setdefault(id(f(b_)),[]).append(a_)
    def leaf(u):
        """{parameter: object} when the function only reads and writes fields of what it is given"""
        r={}
        for i,(pn,ty) in enumerate(u.params):
            if pn.startswith('pnx_') or STK.match(pn) or not(pn in u.track or '*' in ty and pn in u.vars) : continue
            t=f(ptv(u,pn))
            if t.obj is None: continue
            o=fo(t.obj)
            if t.num or o.subs or o.idx or o.step or any(id(o)==id(fo(x)) for x in r.values()): return None
            for (a,w),c in o.cells.items():
                if f(c).obj is not None or a<0: return None
            r[i]=o
        ids=set(id(o) for o in r.values())
        for x in handed.get(u.e,()):
            x=f(x)
            if x.obj is not None and id(fo(x.obj)) in ids: return None
        return r
    LF={}
    for e in live:
        u=UN[e]
        if u.lbad or e not in amb: continue
        r=leaf(u)
        if r: LF[e]=r; cells.update((id(f(c)),(e,i,a)) for i,o in r.items() for (a,w),c in o.cells.items() if w==4)
    def origins(u,t,ent):
        seen=set(); st_=[t]; org=[]
        while st_ and len(seen)<400:
            x=st_.pop()
            if id(x) in seen: continue
            seen.add(id(x))
            if id(x) in ent: q=ent[id(x)]
            else:
                q=inc.get(id(x))
                if q: st_+=q; continue
                if id(x) in NOP: continue
                c=cells.get(id(f(x)))
                if c and c[0]==u.e: q=(c[1],c[2])
                elif id(x) in RESN:
                    n,key=RESN[id(x)]; ce,av=RESA[n]; r=RETP.get((ce,key))
                    if r is None or r=='new' or any(isinstance(i,tuple) or av.get(i) is None for i in r): return None
                    st_+=[av[i] for i in r]; continue
                else: return None
            if q not in org: org.append(q)
        return org if len(seen)<400 else None
    rs={}; part={}
    for k,(a_,b_) in VED.items():
        if k[0]=='r': rs.setdefault(id(b_),[]).append((k,a_))
    for _r in range(6):
        n=len(RETP)
        for e in live:
            u=UN[e]
            if u.lbad: continue
            ent={}
            for i,(pn,ty) in enumerate(u.params):
                if pn in u.track: ent[id(dtv(u,('p',pn)))]=i
                elif '*'+pn in u.track: ent[id(dtv(u,('p','*'+pn)))]=i
                elif pn in u.vars: ent[id(u.vars[pn][1])]=i
            for key in ['r']*(u.ret in('uint32_t','int32_t'))+['*'+pn for pn,_t in u.params if '*'+pn in u.track]:
                if (e,key) in RETP: continue
                sk=set(); ctx=[]; full=True
                if key=='r': src=[(k,a_) for k,a_ in rs.get(id(u.rtv),())]
                else: src=[(d,dtv(u,d)) for d in u.flow.exit.get(key,()) if d!=('p',key)]
                for d,x in src:
                    q=origins(u,x,ent)
                    if q is None: full=False
                    else: sk.add(d); ctx+=[z for z in q if z not in ctx]
                if key!='r' and ('p',key) in u.flow.exit.get(key,()): ctx+=[i for i,(pn,_t) in enumerate(u.params) if '*'+pn==key and i not in ctx]
                if full: RETP[(e,key)]=ctx
                part[(e,key)]=(ctx,sk)
        if len(RETP)==n: break
    for k,(ctx,sk) in part.items():
        if k not in RETP and sk: PARTR[k]=ctx; SKIP[k]=sk
    for e in live:
        u=UN[e]
        if lib(e) or ALLOC.search(u.name) or FREE.search(u.name):
            for key in ['r']+['*'+pn for pn,_t in u.params if '*'+pn in u.track]: RETP.setdefault((e,key),'new')
    for e,r in LF.items():
        u=UN[e]; ok=True; w_=[]
        ent={id(dtv(u,('p',pn))) if pn in u.track else id(u.vars[pn][1]):i for i,(pn,ty) in enumerate(u.params) if pn in u.track or pn in u.vars and not pn.startswith('out_')}
        for i,o in r.items():
            for (a,w),c in o.cells.items():
                for x in sto.get(id(f(c)),()) if w==4 else ():
                    q=origins(u,x,ent)
                    if q is None or any(isinstance(z,tuple) for z in q): ok=False
                    else: w_+=[(i,a,z) for z in q]
        for key in ['r']*(u.ret in('uint32_t','int32_t'))+['*'+pn for pn,_t in u.params if '*'+pn in u.track]:
            if (e,key) not in RETP: ok=False
        if not ok:
            for key in [k for k,v in RETP.items() if k[0]==e and v!='new' and any(isinstance(z,tuple) for z in v)]: del RETP[key]
            continue
        STO[e]=w_
        for i,o in r.items(): POLY[(e,u.params[i][0])]=sorted((a,w,int(bool(f(c).num)),int(bool(f(c).flt)),0) for (a,w),c in o.cells.items())
    LOCAL[0]=0
    if VERB: print('    generic: %d parameters, %d functions that hand back a parameter, %d that give new memory'%(len(POLY),sum(v!='new' for v in RETP.values()),sum(v=='new' for v in RETP.values()))+' %d folded'%len(STO),flush=True)
EDGE={}          # place in the text -> (value, value it is copied to)
def walk(n,up=None):
    yield n,up
    for _k,x in n.children(): yield from walk(x,n)
def isout(u,i): return i<len(u.params) and u.params[i][0].startswith('out_') and bool(re.match(r'^uint32_t ?\*$',u.params[i][1]))
def outname(u,i): return u.params[i][0] if i<len(u.params) else ''
def tracks():
    """what is followed in each unit: numbers in variables and parameters, and the cells out_* point at"""
    for u in UN.values():
        tr=set(); u.esc=[]; loc={}
        for n,ty in u.params:
            if n.startswith('pnx_') or STK.match(n): continue
            if n.startswith('out_') and re.match(r'^uint32_t ?\*$',ty): tr.add('*'+n)
            elif '*' not in ty and width_of(ty)[1]=='u32': tr.add(n)
        for n,up in walk(u.fn.body):
            if isinstance(n,c_ast.Decl) and n.name and not STK.match(n.name):
                try:
                    if isinstance(n.type,c_ast.TypeDecl) and width_of(tystr(c_ast.Typename(None,[],None,n.type)).replace(n.name,'').strip())[1]=='u32': tr.add(n.name)
                except No: pass
        cast={}
        for n,up in walk(u.fn.body):
            if isinstance(n,c_ast.Cast): cast[id(n.expr)]=n
            if isinstance(n,c_ast.FuncCall) and isinstance(n.name,c_ast.ID) and n.args:
                for i,a in enumerate(n.args.exprs):
                    x=strip(a); v=x.expr.name if isinstance(x,c_ast.UnaryOp) and x.op=='&' and isinstance(x.expr,c_ast.ID) else '*'+x.name if isinstance(x,c_ast.ID) and '*'+x.name in tr else None
                    if v: loc[id(x)]=(v,n.name.name,i)
        u.pas=list(loc.values()); seen=set()
        for n,up in walk(u.fn.body):
            if isinstance(n,c_ast.UnaryOp) and n.op=='&' and isinstance(n.expr,c_ast.ID) and id(n) not in loc: tr.discard(n.expr.name)
            if isinstance(n,c_ast.UnaryOp) and n.op=='*':
                x=strip(n.expr)
                if isinstance(x,c_ast.ID): seen.add(id(x))
        for n,up in walk(u.fn.body):
            if isinstance(n,c_ast.ID) and '*'+n.name in tr and id(n) not in seen and id(n) not in loc: tr.discard('*'+n.name)
        u.track=tr
    moved=True
    while moved:
        moved=False
        for u in UN.values():
            for v,cn,i in u.pas:
                if v not in u.track: continue
                es=NAMES.get(cn) or []
                if len(es)!=1 or '*'+outname(UN[es[0]],i) not in UN[es[0]].track and not isout(UN[es[0]],i): u.track.discard(v); moved=True
    def callee(nm):
        es=NAMES.get(nm) or []
        return [p if '*'+p in UN[es[0]].track or isout(UN[es[0]],i) else '' for i,(p,_t) in enumerate(UN[es[0]].params)] if len(es)==1 else None
    for u in UN.values():
        u.flow=Flow(u,callee,u.track); u.rd={}; u.st={}
        for i,c in u.flow.uname.items(): u.rd.setdefault(c,[]).append(i)
def dtv(u,d):
    if d not in u.dt: u.dt[d]=TV()
    return u.dt[d]
def utv(u,n):
    """the value read at this place"""
    if id(n) not in u.ut:
        ds=u.flow.uses.get(id(n),frozenset()); t=u.ph.get(ds)              # places the same writes reach read the same value
        if t is None:
            t=u.ph[ds]=TV(); TU[id(t)]=u.e
            for d in ds: (EDGE if len(ds)==1 or LOCAL[0] else VED)[('u',id(t),d)]=(dtv(u,d),t)
        u.ut[id(n)]=t
    return u.ut[id(n)]
def otv(u,v):
    """what the caller finds in an out cell"""
    k=('x',v)
    if k not in u.dt:
        t=u.dt[k]=TV(); TU[id(t)]=u.e
        for d in u.flow.exit.get(v,()):
            if d!=('p',v) and (LOCAL[0] or d not in SKIP.get((u.e,v),())): VED[('x',id(t),d)]=(dtv(u,d),t)
    return u.dt[k]
def wanted(t): t=f(t); return t.obj is not None or t.num or t.flt
def spread():
    """a value is what it is used as: from the uses back to the writes. A copy nobody uses joins nothing"""
    c0=CH[0]
    while 1:
        c1=CH[0]; inc={}; roots={}
        for a,b in EDGE.values():
            rb=f(b)
            if f(a) is not rb: inc.setdefault(id(rb),[]).append((a,b)); roots[id(rb)]=rb
        stack=[r for r in roots.values() if wanted(r)]
        while stack:
            r=f(stack.pop()); es=inc.pop(id(r),None)
            if not es: continue
            more=[]
            for a,b in es:
                ra=f(a)
                if ra is f(b): continue
                more+=inc.pop(id(ra),())
                CUR[0]='copy'; CUR[1]=(a,b); uni(a,b)
            r=f(r)
            if more: inc[id(r)]=inc.get(id(r),[])+more
            if inc.get(id(r)): stack.append(r)
        if CH[0]==c1: return CH[0]-c0
def carry():
    """a copy that nobody uses may still hold a pointer: it is kept pointer-wide"""
    out={}; stack=[]
    for a,b in list(EDGE.values())+list(VED.values())+list(CVED.values()):
        a,b=f(a),f(b)
        if a is b: continue
        out.setdefault(id(a),[]).append(b)
        if a.obj is not None or a.cp: stack.append(a)
    while stack:
        for b in out.pop(id(stack.pop()),()):
            if not b.cp: b.cp=1; stack.append(b)
def seed():
    """what the scan of ALL units says holds a pointer: such a value is never kept in 32 bits"""
    for k in SEEDS:
        if k[0]=='P' and k[1] in UN and k[2]<len(UN[k[1]].params):
            n,ty=UN[k[1]].params[k[2]]
            if not n.startswith('pnx_') and '*' not in ty and width_of(ty)[1]=='u32': f(dtv(UN[k[1]],('p',n)) if n in UN[k[1]].track else UN[k[1]].vars[n][1]).cp=1
        elif k[0]=='G':
            o=img(int(k[1],16)); f(o.cells.setdefault((0,4),TV())).cp=1
LATE=2
def analyse(entries):
    """to a fixed point; units that cannot be read are dropped and reported"""
    no={}
    if not hasattr(next(iter(UN.values())),'flow'):
        tracks()
        for u in UN.values(): u.dt={}; u.ut={}; u.ph={}
    live=[e for e in entries if e in UN]
    if not POLY: generic(live); reset()
    if CUTF and os.path.exists(CUTF): CUTS.update(tuple(x) for x in json.load(open(CUTF)))
    for q in range(CUTR[0]):
        seed(); last=-1; late={}; nl=None                             # what an address starts from may only be known after a round
        for r in range(8):
            c0=CH[0]; PASSNO[0]=r
            for e in list(live):
                u=UN[e]; u.callees=set()
                try: An(u).run()
                except No as x:
                    if r<LATE and str(x) in('computed address','computed address passed','address with no base','constant address'): late[e]=str(x); continue
                    no[e]=str(x); live.remove(e)
                except RecursionError: no[e]='deep'; live.remove(e)
                else: late.pop(e,None)
            m=solve(live,4 if r==0 else 5 if q<CUTR[0]-1 else 9)
            if VERB: print('    round %d pass %d: %d changes, %d units readable, %d rounds of solving, %.0f s'%(q,r,CH[0]-c0,len(live),m,time.time()-T0),flush=True)
            if VERB: print('      %d units wait for what an address starts from'%len(late),flush=True)
            if r>=LATE or r>=1 and (not late or nl==len(late)): break
            nl=len(late)
        for e in late:
            if e in live: no[e]=late[e]; live.remove(e)
        n,k,new=conflicts() if q<CUTR[0]-1 else (0,0,[])          # the last round has nobody left to cut for
        if VERB: print('    %d fields in conflict, %d of them for no function; cut: %s'%(n,k,[(c,x[0],UN[x[1]].name if x[1] in UN else x[1])+x[2:] for c,x in new][:40]),flush=True)
        if DIAG: DIAG[0](('round',q))
        last_=q==CUTR[0]-1; CUTS.update(x for c,x in new if c>1 or x[0]=='w')
        if CUTF: open(CUTF,'w').write(json.dumps(sorted(map(list,CUTS),key=str)))
        if not new or last_: break
        reset()
        for e in [e for e in no if e in UN]: del no[e]
        live=[e for e in entries if e in UN]
    carry(); m=solve(live,LASTN[0])
    if VERB: print('    last: %d rounds of solving, %.0f s'%(m,time.time()-T0),flush=True)
    same_types()
    return live,no,r+1
