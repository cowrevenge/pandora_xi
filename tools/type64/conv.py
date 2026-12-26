"""tools/type64/conv.py - what every value is. Used by tools/type64/run.py.

boxed unit text -> true 64-bit text. Whole-program inference over the units given, then code generation."""
import sys,re,os,collections,json
sys.setrecursionlimit(20000)
sys.path.insert(0,os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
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
    __slots__=('p','obj','num','flt','cp')
    def __init__(s): s.p=None; s.obj=None; s.num=0; s.flt=0; s.cp=0
def f(t):
    while t.p is not None:
        if t.p.p is not None: t.p=t.p.p
        t=t.p
    return t
class Obj:
    __slots__=('p','cells','idx','names','imgs','bad')
    def __init__(s): s.p=None; s.cells={}; s.idx={}; s.names=set(); s.imgs=set(); s.bad=None
def fo(o):
    while o.p is not None:
        if o.p.p is not None: o.p=o.p.p
        o=o.p
    return o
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
            b.p=a; a.num|=b.num; a.flt|=b.flt; a.cp|=b.cp
            if b.obj is not None:
                if a.obj is None: a.obj=b.obj
                else: W.append((a.obj,b.obj))
        else:
            a,b=fo(a),fo(b)
            if a is b: continue
            CH[0]+=1
            b.p=a; a.names|=b.names; a.imgs|=b.imgs; a.bad=a.bad or b.bad
            for k,v in b.cells.items():
                if k in a.cells: W.append((a.cells[k],v))
                else: a.cells[k]=v
            for k,v in b.idx.items():
                if k in a.idx: W.append((a.idx[k],v))
                else: a.idx[k]=v
    _busy[0]=0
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
            m=re.match(r'^\s+(.+?)\s*\b(\w+)(?:\[(\d+)\])?;',ln)
            if not m: continue
            ty=m.group(1).strip(); n=int(m.group(3) or 1)
            w=4 if '*' in ty else SZ.get(ty.replace('volatile ','').strip())
            if w is None:
                base=ty.replace('struct ','')
                w=max([a+b*c for a,b,c,_ in out.get(base,{}).values()] or [0]); 
                if not w: cur=None; continue
            if not m.group(2).startswith('pad_'): out[cur][m.group(2)]=(off,w,n,ty)
            off+=w*n
    return out

class Unit: pass
STK=re.compile(r'^(pnx_esp|pnx_sp0_src|pnx_sp0|pnx_entry\w*|in_esp)$')
UN={}      # entry -> Unit
NAMES={}   # function name -> entry
IMGO={}    # address -> Obj
CLSO={}    # class -> Obj
CL={}
CANON={}
def img(a):
    if a not in IMGO: o=Obj(); o.imgs.add(a); IMGO[a]=o
    return fo(IMGO[a])
def clso(c):
    if c not in CLSO: o=Obj(); o.names.add(c); CLSO[c]=o
    return fo(CLSO[c])
def tystr(d):
    g=cg.CGenerator(); return re.sub(r'\s+',' ',g.visit(d)).strip()
def load(entries,paths,root):
    CL.update(classes(root)); P=c_parser.CParser(); bad={}
    for e in entries:
        raw=open(paths[e],encoding='utf-8',errors='replace').read()
        u=Unit(); u.e=e; u.path=paths[e]; u.raw=raw
        u.incs=re.findall(r'(?m)^[ \t]*#[ \t]*include[ \t]*"([^"]+)"',raw)
        try: ast=P.parse(PRE+macro(re.sub(r'\bvolatile\b',' ',T.code(raw))))
        except Exception as x: bad[e]='parse: '+str(x)[-50:]; continue
        fn=[x for x in ast.ext if isinstance(x,c_ast.FuncDef)]
        if len(fn)!=1 or [x for x in ast.ext if not isinstance(x,(c_ast.FuncDef,c_ast.Typedef))]: bad[e]='shape'; continue
        u.fn=fn[0]; u.name=u.fn.decl.name; u.stackuse=set(); u.vars={}; u.params=[]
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
    __slots__=('tv','c','lin','w','k')   # k: 'u32','f','d','n'(narrow),'v','x'(opaque)
    def __init__(s,tv=None,c=None,lin=None,k='u32',w=4): s.tv=tv; s.c=c; s.lin=lin; s.k=k; s.w=w
def isimg(c): return c is not None and IMG_LO<=c<IMG_HI
def num(v):
    if v.tv is not None:
        t=f(v.tv)
        if not t.num: t.num=1
LD={'xi_ld8':(1,'n'),'xi_ld16':(2,'n'),'xi_ld32':(4,'u32'),'xi_ld64':(8,'q'),'xi_ldf32':(4,'f'),'xi_ldf64':(8,'d')}
ST={'xi_st8':(1,'n'),'xi_st16':(2,'n'),'xi_st32':(4,'u32'),'xi_st64':(8,'q'),'xi_stf32':(4,'f'),'xi_stf64':(8,'d')}
def base_obj(lin):
    """(Obj, offset, idx) of an address in linear form; the base must be a pointer."""
    b,off,idx=lin
    if b is None: raise No('address with no base')
    if isinstance(b,int):
        a=b+off
        if a in CANON: r,d=CANON[a]; return img(r),d,idx
        return img(a),0,idx
    return pobj(b),off,idx
def cell(lin,w,k,u):
    o,off,idx=base_obj(lin)
    kk='f' if k in('f','d') else 'i'
    if not idx:
        key=(off,w)
        t=o.cells.get(key)
        if t is None: t=o.cells[key]=TV(); CH[0]+=1
    else:
        if len(idx)>1: raise No('two indexes')
        st=idx[0][1]; key=(off,st)
        eo=o.idx.get(key)
        if eo is None: eo=o.idx[key]=Obj(); CH[0]+=1
        eo=fo(eo); t=eo.cells.get((0,w))
        if t is None: t=eo.cells[(0,w)]=TV(); CH[0]+=1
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
class An:
    """one pass over one unit"""
    def __init__(s,u): s.u=u
    def run(s):
        for d in s.u.fn.body.block_items or []: s.st(d)
    def decl(s,n):
        ty=re.sub(r'\b%s\b.*$'%n.name,'',tystr(c_ast.Decl(n.name,n.quals,n.align,n.storage,n.funcspec,n.type,None,None))).strip()
        ty=re.sub(r'\b(const|register|static|volatile)\b','',ty).strip(); ty=re.sub(r'\s+',' ',ty)
        if isinstance(n.type,c_ast.ArrayDecl): raise No('array local')
        if n.name not in s.u.vars: s.u.vars[n.name]=[ty,TV(),'local']
        if n.init is not None:
            r=s.ev(n.init); l=s.ev(c_ast.ID(n.name))
            if (r.k=='s')!=(l.k=='s') : raise No('old stack address kept')
            s.asg(l,r)
    def st(s,n):
        if n is None: return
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
        elif t=='Switch': num(s.ev(n.cond)); s.st(n.stmt)
        elif t in('Case','Default'):
            for x in n.stmts or []: s.st(x)
        elif t=='Label': s.st(n.stmt)
        elif t=='Return':
            if n.expr is not None:
                v=s.ev(n.expr)
                if v.k=='s': raise No('old stack address returned')
                if s.u.ret in('uint32_t','int32_t') : s.asg(V(s.u.rtv),v)
        elif t in('Goto','Break','Continue','EmptyStatement'): pass
        else: s.ev(n)
    def tvof(s,v):
        """the type variable of a value, or None for a plain number"""
        if v.k not in('u32',): return None
        if v.lin and not v.lin[2]:
            b,off,_=v.lin
            if isinstance(b,int):
                t=TV(); a=b+off
                if a in CANON:
                    r,d=CANON[a]
                    if d: raise No('address inside an object')
                    a=r
                t.obj=img(a); return t
            if off==0: return b
        return v.tv
    def asg(s,l,r):
        if l.k!='u32' or r.k!='u32':
            return
        a=s.tvof(l) if l.tv is None else l.tv
        if a is None: return
        if r.c is not None and not isimg(r.c):
            return
        if r.lin and (r.lin[1] or r.lin[2]) and not isinstance(r.lin[0],int):
            b=r.lin[0]
            if f(b).obj is not None and not f(b).num: raise No('pointer into an object')   # &p->field
            num(V(a)); return
        t=s.tvof(r)
        if t is not None: uni(a,t)
    def ev(s,n):
        t=type(n).__name__
        return getattr(s,'e_'+t,s.other)(n)
    def other(s,n): raise No('expr '+type(n).__name__)
    def e_ID(s,n):
        v=s.u.vars.get(n.name)
        if n.name=='XI_RD': return V(c=0)
        if v is None: raise No('name '+n.name)
        ty=v[0]
        if STK.match(n.name): return V(k='s')
        if v[2]=='param' and n.name.startswith('pnx_') : return V(k='x')
        if '*' in ty:
            m=re.match(r'^(?:struct |unsigned )?(\w+) ?\*$',ty)
            if not m: raise No('type '+ty)
            if ty.startswith('struct '):
                o=clso(m.group(1))
                if f(v[1]).obj is None: f(v[1]).obj=o
                elif fo(f(v[1]).obj) is not o: unio(f(v[1]).obj,o)
            else: pobj(v[1])
            return V(v[1],lin=(v[1],0,[]))
        w,k=width_of(ty)
        if k=='u32': return V(v[1],lin=(v[1],0,[]))
        return V(k=k,w=w)
    def e_Constant(s,n):
        if n.type=='string': raise No('string')
        x=n.value
        if n.type=='char': return V(c=eval(x if x.startswith("'") else repr(x)).encode('latin1')[0])
        if 'float' in n.type or 'double' in n.type: return V(k='f' if x[-1] in 'fF' else 'd')
        try: c=int(re.sub('[uUlL]+$','',x),0)
        except ValueError: raise No('constant '+x)
        return V(c=c,lin=(c,0,[]) if isimg(c) and re.match('0[xX]',x) else None)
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
            m=re.match(r'^struct (\w+) ?\*$',ty)
            if m and v.lin and not v.lin[1] and not v.lin[2]:
                b=v.lin[0]
                if isinstance(b,int): unio(base_obj(v.lin)[0],clso(m.group(1)))
                else: unio(pobj(b),clso(m.group(1)))
            v2=V(v.tv,v.c,v.lin,'u32'); return v2
        if ty=='void': return V(k='v')
        w,k=width_of(ty)
        if k=='u32':
            if v.k in('f','d','n','q','x','v'): return V()
            return V(v.tv,v.c,v.lin,'u32')
        if v.k=='u32': num(v)
        return V(k=k,w=w,c=v.c if k in('n','q') else None)
    def addr(s,v):
        if v.k!='u32': raise No('address of kind '+v.k)
        if v.lin is None:
            if v.c is not None: raise No('constant address')
            if v.tv is not None: return (v.tv,0,[])
            raise No('computed address')
        return v.lin
    def e_FuncCall(s,n):
        nm=n.name.name if isinstance(n.name,c_ast.ID) else None
        if nm is None: raise No('call through a pointer')
        args=n.args.exprs if n.args else []
        if nm in('__p','__g'): return s.ev(args[0])
        if nm in LD:
            w,k=LD[nm]; l=s.addr(s.ev(args[0])); t=cell(l,w,k,s.u)
            return V(t,lin=(t,0,[])) if k=='u32' else V(k=k,w=w)
        if nm in ST:
            w,k=ST[nm]; l=s.addr(s.ev(args[0])); t=cell(l,w,k,s.u); r=s.ev(args[1])
            if r.k=='s': raise No('old stack address stored')
            if k=='u32': s.asg(V(t),r)
            return V(k='v')
        es=NAMES.get(nm)
        vs=[s.ev(a) for a in args]
        if es:
            if len(es)!=1: raise No('two functions of one name')
            c=UN[es[0]]; s.u.callees.add(es[0])
            if len(vs)!=len(c.params): raise No('argument count')
            for v,(pn,pt) in zip(vs,c.params):
                if STK.match(pn):
                    if v.k!='s' and v.c is None: raise No('stack word passed')
                    continue
                if v.k=='s': raise No('old stack address passed as a value')
                if pn.startswith('pnx_'):
                    if v.k!='x' and v.c is None: raise No('model word passed')
                    continue
                if v.k=='u32' and width_of(pt)[1]=='u32':
                    p=c.vars[pn]
                    if '*' in pt:
                        if v.c is not None and not v.lin: continue
                        if v.lin and (v.lin[1] or v.lin[2]) and not isinstance(v.lin[0],int): raise No('pointer into an object')
                        tv=s.tvof(v)
                        if tv is None: raise No('computed address passed')
                        if pt.startswith('struct'): unio(pobj(p[1]),clso(re.match(r'struct (\w+)',pt).group(1)))
                        pobj(p[1]); uni(p[1],tv)
                    else: s.asg(V(p[1]),v)
            if c.ret in('uint32_t','int32_t'): return V(c.rtv,lin=(c.rtv,0,[]))
            if c.ret=='void': return V(k='v')
            w,k=width_of(c.ret); return V(k=k,w=w)
        if re.match(r'^(xi_|cow_|PARITY|XI_TRAP|sqrt|fabs|sin|cos|floor|ceil|atan2?|memcpy$)',nm) and nm!='memcpy':
            if any(v.k=='s' for v in vs): raise No('old stack address used')
            for v in vs: num(v)
            if nm in('xi_fr','sqrt','fabs','sin','cos','floor','ceil','atan','atan2','xi_fpop','xi_frnd_cw'): return V(k='d')
            if nm in('xi_as_f32',): return V(k='f')
            if nm in('cow_mulu','cow_muls','xi_fist64','xi_st80','xi_ld80'): return V(k='q')
            return V()
        raise No('call '+nm+' (not in this set)')
    def e_UnaryOp(s,n):
        if n.op=='*':
            l=s.addr(s.ev(n.expr)); ty=s.ptype(n.expr); w,k=width_of(ty); t=cell(l,w,k,s.u)
            return V(t,lin=(t,0,[])) if k=='u32' else V(k=k,w=w)
        if n.op=='&':
            if isinstance(n.expr,c_ast.ID):
                v=s.u.vars.get(n.expr.name)
                if v is None or '*' in v[0]: raise No('address of '+n.expr.name)
                w,k=width_of(v[0])
                if k!='u32': raise No('address of a narrow local')
                if len(v)<4: o=Obj(); o.cells[(0,4)]=v[1]; tv=TV(); tv.obj=o; v.append(tv)
                return V(v[3],lin=(v[3],0,[]))
            raise No('address of an expression')
        v=s.ev(n.expr)
        if n.op in('-','~'):
            num(v); return V(c=None,k=v.k if v.k in('f','d','q') else 'u32')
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
    def e_ArrayRef(s,n): raise No('array ref')
    def e_TernaryOp(s,n):
        s.ev(n.cond); a=s.ev(n.iftrue); b=s.ev(n.iffalse)
        if a.k=='u32' and b.k=='u32':
            t=TV(); s.asg(V(t),a); s.asg(V(t),b); return V(t,lin=(t,0,[]))
        return V(k=a.k if a.k!='u32' else b.k)
    def e_Assignment(s,n):
        l=s.ev(n.lvalue); r=s.ev(n.rvalue)
        if r.k=='s' or l.k=='s': raise No('old stack address stored')
        if n.op=='=': s.asg(l,r)
        else: num(l); num(r)
        return V(l.tv,lin=l.lin,k=l.k,w=l.w)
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
        if a.k=='s' or b.k=='s':
            if op in('+','-') and (a.c is not None or b.c is not None): return V(k='s')
            raise No('old stack address used')
        if a.k in('x',) or b.k in('x',): raise No('x87 pointer arithmetic')
        if op in('&&','||'): return V()
        if op in('==','!='):
            if a.k=='u32' and b.k=='u32' and a.c is None and b.c is None:
                ta,tb=s.tvof(a),s.tvof(b)
                if ta is not None and tb is not None and (f(ta).obj or f(tb).obj): uni(ta,tb)
            elif (a.c or 0)>0xffff or (b.c or 0)>0xffff: pass
            elif a.c or b.c: num(a); num(b)
            return V()
        if op in('<','>','<=','>='): num(a); num(b); return V()
        fl=[x.k for x in(a,b) if x.k in('f','d','q')]
        if fl: num(a); num(b); return V(k='d' if 'd' in fl else fl[0])
        if a.c is not None and b.c is not None and not a.lin and not b.lin:
            try: c={'+':a.c+b.c,'-':a.c-b.c,'*':a.c*b.c,'&':a.c&b.c,'|':a.c|b.c,'<<':a.c<<(b.c&31)}.get(op)
            except Exception: c=None
            return V(c=c)
        if op=='+' or (op=='-' and b.c is not None):
            for x,y,yn in((a,b,n.right),(b,a,n.left)):
                if x.lin is None or x.k!='u32': continue
                if op=='-' and x is b: break
                if y.c is not None and not y.lin:
                    c=y.c if op=='+' else -y.c
                    if c>=0x80000000: c-=0x100000000
                    if not isinstance(x.lin[0],int) and f(x.lin[0]).obj is None and abs(c)<0x10000: pass
                    return V(None,lin=(x.lin[0],x.lin[1]+c,x.lin[2]))
            cand=[]
            for x,y,yn in((a,b,n.right),(b,a,n.left)):
                if x.lin is None: continue
                isp=isinstance(x.lin[0],int) or (f(x.lin[0]).obj is not None)
                if isp: cand.append((x,y,yn))
            if len(cand)==1:
                x,y,yn=cand[0]; sc=s.scale(yn) or (yn,1)
                num(s.ev(sc[0])); return V(None,lin=(x.lin[0],x.lin[1],x.lin[2]+[(sc[0],sc[1])]))
            if len(cand)==2: raise No('sum of two pointers')
            return V(None,lin=None) if (num(a),num(b)) else None
        if op=='-':
            if a.tv is not None and b.tv is not None and (f(a.tv).obj or f(b.tv).obj): raise No('pointer difference')
        num(a); num(b); return V()
def reset():
    IMGO.clear(); CLSO.clear()
    for u in UN.values():
        for v in u.vars.values(): v[1]=TV(); del v[3:]
        for k in [k for k,v in u.vars.items() if v[2]=='local']: del u.vars[k]
        u.rtv=TV()
        for n,ty in u.params:
            if ty.endswith('*') and not n.startswith('pnx_') and not re.match(r'^(float|double|uint8_t|uint16_t|int16_t|int8_t|uint64_t) ?\*$',ty): pobj(u.vars[n][1])
SEEDS=[]
def seed():
    """what the scan of ALL units says holds a pointer: such a value is never kept in 32 bits"""
    for k in SEEDS:
        if k[0]=='P' and k[1] in UN and k[2]<len(UN[k[1]].params):
            n,ty=UN[k[1]].params[k[2]]
            if not n.startswith('pnx_') and '*' not in ty and width_of(ty)[1]=='u32': f(UN[k[1]].vars[n][1]).cp=1
        elif k[0]=='G':
            o=img(int(k[1],16)); f(o.cells.setdefault((0,4),TV())).cp=1
def analyse(entries):
    """to a fixed point; units that cannot be read are dropped and reported"""
    no={}; seed()
    live=[e for e in entries if e in UN]
    for r in range(60):
        c0=CH[0]
        for e in list(live):
            u=UN[e]; u.callees=set()
            try: An(u).run()
            except No as x: no[e]=str(x); live.remove(e)
            except RecursionError: no[e]='deep'; live.remove(e)
        if CH[0]==c0: break
    return live,no,r+1
