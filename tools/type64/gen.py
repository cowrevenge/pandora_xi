"""tools/type64/gen.py - writes the true 64-bit text. Used by tools/type64/run.py."""
import re,os,sys,collections,subprocess,json
import conv as C
from conv import *
KIND={}
def kind(t):
    t=f(t)
    if t.obj is None: return 'word' if t.cp else 'u32'
    return 'word' if t.num else 'ptr'
# ---------------------------------------------------------------- names and layouts
HINT={}; LAY={}; GN={}; ALI={}
def hints(live):
    for e in sorted(live):
        u=UN[e]
        for i,(pn,ty) in enumerate(u.params):
            t=f(u.vars[pn][1])
            if t.obj: HINT.setdefault(id(fo(t.obj)),'o_%s_%d'%(e,i))
        for n,v in sorted(u.vars.items()):
            t=f(v[1])
            if t.obj: HINT.setdefault(id(fo(t.obj)),'o_%s_%s'%(e,n))
        t=f(u.rtv)
        if t.obj: HINT.setdefault(id(fo(t.obj)),'o_%s_r'%e)
def oname(o):
    o=fo(o)
    if o.names: return 'x_'+min(o.names,key=lambda n:(n.startswith('field'),len(n),n))
    if o.imgs: return 'o_%x'%min(o.imgs)
    if id(o) not in HINT: HINT[id(o)]='o_n%d'%len(HINT)
    return HINT[id(o)]
def simple(o):
    """T when the object is only ever a T or an array of T"""
    o=fo(o)
    if o.names: return None
    ks=set(o.cells); ws=set(w for _o,w in ks)|set(st for _o,st in o.idx)
    if any(off for off,_ in ks) or any(off for off,_ in o.idx) or len(ws)!=1: return None
    w=ws.pop(); ts=[o.cells[k] for k in ks]
    for eo in o.idx.values():
        eo=fo(eo)
        if set(eo.cells)!={(0,w)}: return None
        ts.append(eo.cells[(0,w)])
    r=[ctype(t,w) for t in ts]
    if len(set(r))!=1: return None
    return r[0]
_depth=[0]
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
    o=fo(o); _depth[0]+=1
    if not o.cells and not o.idx and not o.names and not o.imgs: _depth[0]-=1; return 'void *'
    try:
        s=simple(o) if _depth[0]<5 else None
    finally: _depth[0]-=1
    return (s+' *' if not s.endswith('*') else s+'*') if s else 'struct %s *'%oname(o)
def layout(o):
    """[(off, size, text32, name)] members in order; raises No when two views overlap"""
    o=fo(o)
    if id(o) in LAY:
        if isinstance(LAY[id(o)],No): raise LAY[id(o)]
        return LAY[id(o)]
    try:
        it=[]
        for (off,w),t in o.cells.items():
            if off<0: raise No('negative offset')
            it.append([off,w,'cell',t])
        groups=[]
        for off,st in sorted(o.idx):
            if off<0: raise No('negative offset')
            eo=fo(o.idx[(off,st)])
            if set(x for x,_ in eo.cells)!={0} or len(eo.cells)!=1: raise No('two views of an array element')
            (_z,w),t=list(eo.cells.items())[0]
            if w>st: raise No('elements overlap')
            for g in groups:
                if g[1]==st and g[0]<=off and off+w<=g[0]+st: g[2].append((off-g[0],w,t)); break
            else: groups.append([off,st,[(0,w,t)]])
        it.sort(key=lambda x:(x[0],-x[1]))
        starts=sorted([x[0] for x in it]+[g[0] for g in groups])
        out=[]
        for g in groups:
            tp={(d_,w_):ctype(t_,w_) for d_,w_,t_ in g[2]}
            same=lambda s_: any(x_[0]==s_ and tp.get(((s_-g[0])%g[1],x_[1]))==ctype(x_[3],x_[1]) for x_ in it)
            nx=[s for s in starts if s>g[0] and s>=g[0]+g[1] and not same(s)]
            # members of the first element read without an index sit inside the array
            cnt=(nx[0]-g[0])//g[1] if nx else 0
            ms=sorted(g[2])
            for a,b in zip(ms,ms[1:]):
                if a[0]==b[0] or a[0]+a[1]>b[0]: raise No('array element views overlap')
            out.append((g[0],max(cnt,1)*g[1],'arr',(g[1],cnt,ms)))
        ali={}
        for x in it:
            hit=[a for a in out if a[2]=='arr' and a[0]<=x[0] and (a[3][1]==0 or x[0]<a[0]+a[1])]
            done=False
            for a in hit:
                st,cnt,ms=a[3]; q,d=divmod(x[0]-a[0],st)
                m=[z for z in ms if z[0]==d and z[1]==x[1] and ctype(z[2],z[1])==ctype(x[3],x[1])]
                if m and (cnt or q<64):
                    ali[(x[0],x[1])]='a_%x[%d]%s'%(a[0],q,'' if len(ms)==1 and ms[0][1]==st else '.m_%x'%d); done=True; break
            if done: continue
            if hit and any(a[3][1] for a in hit): raise No('array and field overlap')
            out.append(tuple(x))
        ALI[id(o)]=ali
        out.sort(key=lambda x:(x[0],-x[1]))
        res=[]
        for a in out:
            if res and res[-1][0]+res[-1][1]>a[0]:
                p=res[-1]
                if p[2]=='arr' or a[2]=='arr': raise No('array and field overlap')
                vs=p[3] if p[2]=='uni' else [p]
                for v in vs+[a]:
                    if '*' in ctype(v[3],v[1]) or ctype(v[3],v[1])=='uintptr_t': raise No('a pointer overlaps another field')
                end=max(p[0]+p[1],a[0]+a[1]); res[-1]=(p[0],end-p[0],'uni',vs+[a])
            else: res.append(a)
        out=res
        for i,a in enumerate(out):
            if a[2]=='arr' and a[3][1]==0 and i!=len(out)-1: raise No('array of unknown length inside')
        LAY[id(o)]=out
    except No as x: LAY[id(o)]=x; raise
    return out
FN={}
def fname(o,off,w):
    o=fo(o)
    for c in sorted(o.names):
        for n,(fo_,fw,cnt,ty) in CL.get(c,{}).items():
            if fo_==off and fw==w and cnt==1 and not n.startswith('field_0x'): return n
    return 'f_%x'%off
def member(o,off,w):
    L=layout(o); o=fo(o)
    if (off,w) in ALI[id(o)]: return ALI[id(o)][(off,w)]
    for x in L:
        if x[2]=='cell' and x[0]==off and x[1]==w: return fname(o,off,w)
        if x[2]=='uni' and any(v[0]==off and v[1]==w for v in x[3]): return 'f_%x_%d'%(off,w)
    raise No('no member')
def member_idx(o,off,st,w):
    for x in layout(o):
        if x[2]=='arr' and x[3][0]==st:
            for d,mw,t in x[3][2]:
                if x[0]+d==off and mw==w:
                    one=len(x[3][2])==1 and mw==st
                    return 'a_%x'%x[0],('' if one else '.m_%x'%d)
    raise No('no array member')
STR=set(); GL={}
def need(o):
    o=fo(o)
    if id(o) in STR: return
    STR.add(id(o)); layout(o)
    for t in list(o.cells.values())+[t for e in o.idx.values() for t in fo(e).cells.values()]:
        t=f(t)
        if t.obj and kind(t)=='ptr' and simple(t.obj) is None: need(t.obj)
def gvar(a):
    """(name, 'scalar'|'array'|'struct', Obj) of the variable at image address a"""
    if a<TEXT_HI: raise No('code address')
    o=img(a); s=simple(o)
    if len(o.imgs)>1 and not o.names and s is None: pass
    if s is None: need(o); GL[a]=('struct',o); return 'g_%x'%a,'struct',o
    if o.idx: GL[a]=('array',o); return 'g_%x'%a,'array',o
    if not o.cells: raise No('variable nobody reads')
    GL[a]=('scalar',o); return 'g_%x'%a,'scalar',o
class G:
    __slots__=('s','k','t','c','lin','p')
    def __init__(x,s,k='u32',t=None,c=None,lin=None,p=0): x.s=s;x.k=k;x.t=t;x.c=c;x.lin=lin;x.p=p   # p: 1 = needs brackets
def br(g): return '(%s)'%g.s if g.p else g.s
def ixs(x,g):
    if g.k=='n' or g.c is not None: return x
    return '(int32_t)(%s)'%x if not re.match(r'^\w+$',x) else '(int32_t)'+x
class Gen:
    def __init__(s,u): s.u=u; s.calls=set()
    def co(s,g,want,t=None):
        """text of g as `want`: 'u32','word','ptr' (of t)"""
        k=g.k
        if k=='off': raise No('address inside an object kept as a value')
        if g.c is not None and not g.lin:
            if want=='ptr':
                if g.c==0: return '0'
                raise No('number as pointer')
            return g.s
        if want=='ptr':
            pt=ptype(f(t).obj)
            if k=='addr': return s.addrof(g,t)
            if k=='ptr': return g.s
            if k=='word': return '(%s)%s'%(pt,br(g))
            raise No('32-bit number as pointer')
        if k=='addr': g=G(s.addrof(g,None),'ptr',p=1); k='ptr'
        if want=='word':
            if k=='ptr': return '(uintptr_t)%s'%br(g)
            return g.s
        if want=='u32':
            if k in('u32',): return g.s
            if k=='word': return '(uint32_t)%s'%br(g)
            if k=='ptr': raise No('pointer used as a number')
        return g.s
    def addrof(s,g,t):
        b,off,idx=g.lin
        if idx or not isinstance(b[0],int): raise No('address inside an object')
        a=b[0]+off
        if a in CANON: raise No('address inside an object')
        n,kd,o=gvar(a)
        if t is not None and fo(f(t).obj) is not o: raise No('two types')
        return n if kd=='array' else '&'+n
    def place(s,lin,w,fk):
        """(lvalue text, kind, tv)"""
        (b,bt),off,idx=lin
        if isinstance(b,int):
            a=b+off
            if a in CANON: r,d=CANON[a]
            else: r,d=a,0
            n,kd,o=gvar(r)
            if kd=='struct': pre=n+'.'
            elif kd=='array': 
                if d: raise No('inside array')
                pre=None; base=n
            else:
                if d or idx: raise No('inside scalar')
                pre=None; base=n
        else:
            o=fo(f(bt).obj); d=off; sm=simple(o)
            if kind(bt)=='ptr': base=b
            else: base='((%s)%s)'%(ptype(o),b)
            pre=None if sm else base+'->'
            if not sm: need(o)
            kd='ptr'
        if idx:
            ix,sc=idx[0]
            t=fo(o.idx[(d,sc)]).cells[(0,w)]
            if pre is None: 
                if sc!=w: raise No('stride')
                r='%s[%s]'%(base,ix)
            else:
                n1,n2=member_idx(o,d,sc,w); r='%s%s[%s]%s'%(pre,n1,ix,n2)
        else:
            t=o.cells[(d,w)]
            if pre is None: r=base if kd=='scalar' else (base+'[0]' if o.idx else '*'+base)
            else: r=pre+member(o,d,w)
        ct=ctype(t,w)
        if w==4:
            if fk=='f' and ct!='float' or fk!='f' and ct=='float': raise No('float and number in one place')
        if w==8 and ((fk=='d')!=(ct=='double')): raise No('double and number in one place')
        return r,(kind(t) if w==4 and fk!='f' else fk),t
    # expressions
    def ev(s,n): return getattr(s,'e_'+type(n).__name__)(n)
    def e_ID(s,n):
        if n.name=='XI_RD': return G('0',c=0)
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
        if n.type=='char': return G(x,c=eval(x).encode('latin1')[0])
        c=int(re.sub('[uUlL]+$','',x),0)
        if isimg(c) and re.match('0[xX]',x): return G(x,'addr',c=c,lin=((c,None),0,[]))
        return G(x,c=c)
    def e_ExprList(s,n):
        r=[s.ev(x) for x in n.exprs]
        for x in r[:-1]:
            if x.k=='addr': raise No('address in a list')
        l=r[-1]; 
        if l.k=='addr': l=G(s.addrof(l,None),'ptr')
        return G('(%s)'%', '.join(x.s for x in r[:-1]+[l]),l.k,l.t,lin=None)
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
            if g.k in('ptr','word','addr') and not sg: return g
            if sg and g.k=='ptr': raise No('signed pointer')
            if sg and g.k=='word': return G('(%s)%s'%(ty,br(g)),'u32',p=1)
            return G('(%s)%s'%(ty,br(g)),'u32',None,g.c,None,1)
        if g.k in('ptr','addr'): raise No('pointer cut to a narrow number')
        return G('(%s)%s'%(ty,br(g)),k,c=g.c,p=1)
    def lin(s,g):
        if g.lin: return g.lin
        if g.t is not None: return ((br(g),g.t),0,[])
        raise No('computed address')
    def load(s,g,w,k):
        r,kk,t=s.place(s.lin(g),w,k)
        if w==4 and k!='f': return G(r,kk,t,lin=((r if r[0]!='*' else '(%s)'%r,t),0,[]),p=int(r[0]=='*'))
        return G(r,k,p=int(r[0]=='*'))
    def store(s,g,w,k,v):
        r,kk,t=s.place(s.lin(g),w,k)
        if w==4 and k!='f': return '%s = %s'%(r,s.co(v,kk,t))
        if v.k in('ptr','addr','word','off'): raise No('pointer stored narrow')
        return '%s = %s'%(r,v.s if v.p==0 or w!=1 and w!=2 else v.s)
    def e_FuncCall(s,n):
        nm=n.name.name; args=n.args.exprs if n.args else []
        if nm in('__p','__g'): return s.ev(args[0])
        if nm in LD: w,k=LD[nm]; return s.load(s.ev(args[0]),w,k)
        if nm in ST: w,k=ST[nm]; return G(s.store(s.ev(args[0]),w,k,s.ev(args[1])),'v',p=1)
        gs=[s.ev(a) for a in args]
        es=NAMES.get(nm)
        if es:
            c=UN[es[0]]; s.calls.add(es[0]); a=[]
            for g,(pn,pt) in zip(gs,c.params):
                if STK.match(pn): continue
                if pn.startswith('pnx_'): a.append(g.s); continue
                if width_of(pt)[1]=='u32' and g.k in('u32','word','ptr','addr'):
                    t=c.vars[pn][1]; k=kind(t)
                    if '*' in pt and k=='u32': raise No('untyped pointer')
                    a.append(s.co(g,k,t))
                else: a.append(g.s)
            r='%s(%s)'%(nm,', '.join(a))
            if c.ret in('uint32_t','int32_t'): return G(r,kind(c.rtv),c.rtv,lin=((r,c.rtv),0,[]))
            return G(r,'v' if c.ret=='void' else width_of(c.ret)[1])
        r='%s(%s)'%(nm,', '.join(s.co(g,'u32') if g.k in('word','ptr','addr') else g.s for g in gs))
        if nm in('xi_fr','sqrt','fabs','sin','cos','floor','ceil','atan','atan2','xi_fpop','xi_frnd_cw'): return G(r,'d')
        if nm=='xi_as_f32': return G(r,'f')
        if nm in('cow_mulu','cow_muls','xi_fist64','xi_st80','xi_ld80'): return G(r,'q')
        return G(r,'u32')
    def ptype(s,x): return An(s.u).ptype(x)
    def e_UnaryOp(s,n):
        if n.op=='*':
            w,k=width_of(s.ptype(n.expr)); return s.load(s.ev(n.expr),w,k)
        if n.op=='&':
            v=s.u.vars[n.expr.name]; return G('&'+n.expr.name,'ptr',v[3],lin=(('(&%s)'%n.expr.name,v[3]),0,[]))
        g=s.ev(n.expr)
        if n.op=='!':
            if g.k=='addr': raise No('not of address')
            return G('!'+br(g),'u32')
        if n.op in('p++','p--'): return G(br(g)+n.op[1:],g.k,g.t)
        if n.op in('++','--'): return G(n.op+br(g),g.k,g.t)
        x=s.co(g,'u32') if g.k in('word','ptr','addr') else br(g)
        return G('%s%s'%(n.op,x if not x.startswith('(uint32_t)') else x),g.k if g.k in('f','d','q') else 'u32',p=1)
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
        l=s.ev(n.lvalue); r=s.ev(n.rvalue)
        if l.k in('u32','word','ptr'):
            if n.op=='=': return G('%s = %s'%(l.s,s.co(r,l.k,l.t) if r.k in('u32','word','ptr','addr','off') or l.k=='ptr' else r.s),l.k,l.t,p=1)
            if l.k=='ptr': raise No('arithmetic on a pointer')
            return G('%s %s %s'%(l.s,n.op,s.co(r,'u32') if r.k in('ptr','addr','word') else r.s),l.k,l.t,p=1)
        return G('%s %s %s'%(l.s,n.op,r.s if r.k not in('ptr','addr','off') else s.co(r,'u32')),l.k,p=1)
    def e_BinaryOp(s,n):
        op=n.op; an=An(s.u); a=s.ev(n.left); b=s.ev(n.right)
        if a.k=='s' or b.k=='s': return G('0','s')
        A=lambda g:g.k in('ptr','word','addr')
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
            for x,y,yn in((a,b,n.right),(b,a,n.left)):
                if x.lin is None: continue
                if op=='-' and x is b: break
                isp=isinstance(x.lin[0][0],int) or f(x.lin[0][1]).obj is not None
                if not isp: continue
                if y.c is not None and not y.lin:
                    c=y.c if op=='+' else -y.c
                    if c>=0x80000000: c-=0x100000000
                    num=None
                    if x.k=='word' or (x.k=='addr'): num='%s %s %s'%(s.co(x,'word') if x.k=='word' else '0',op,br(y))
                    return G(num or '?', 'word' if x.k=='word' else 'off',x.t if x.k=='word' else None,lin=(x.lin[0],x.lin[1]+c,x.lin[2]),p=1)
                if op=='+' and not(y.lin and (isinstance(y.lin[0][0],int) or f(y.lin[0][1]).obj is not None)):
                    sc=an.scale(yn) or (yn,1); ig=s.ev(sc[0])
                    return G('?','off',lin=(x.lin[0],x.lin[1],x.lin[2]+[(ixs(s.co(ig,'u32') if ig.k in('word','ptr') else ig.s,ig),sc[1])]))
        if a.k in('off','addr') or b.k in('off','addr'): raise No('address used as a number')
        if a.k=='ptr' or b.k=='ptr': raise No('pointer used as a number')
        x=s.co(a,'u32') if a.k=='word' else br(a); y=s.co(b,'u32') if b.k=='word' else br(b)
        fl=[z.k for z in(a,b) if z.k in('f','d','q')]
        c=None
        if a.c is not None and b.c is not None:
            c={'+':a.c+b.c,'-':a.c-b.c,'*':a.c*b.c}.get(op)
        return G('%s %s %s'%(x,op,y),('d' if 'd' in fl else fl[0]) if fl else 'u32',c=c,p=1)
    # statements
    def out(s,x,d): s.o.append('    '*d+x)
    def es(s,n):
        g=s.ev(n)
        if g.k in('off','addr'): raise No('address dropped')
        return g.s
    def st(s,n,d):
        t=type(n).__name__
        if n is None or t=='EmptyStatement': return
        if t=='Decl':
            if not STK.match(n.name): s.out(s.dc(n)+';',d)
        elif t=='DeclList':
            for x in n.decls: s.st(x,d)
        elif t=='Compound':
            s.out('{',d)
            for x in n.block_items or []: s.st(x,d+1)
            s.out('}',d)
        elif t=='If':
            s.out('if (%s)'%s.es(n.cond),d); s.blk(n.iftrue,d)
            if n.iffalse is not None and type(n.iffalse).__name__!='EmptyStatement': s.out('else',d); s.blk(n.iffalse,d)
        elif t=='While': s.out('while (%s)'%s.es(n.cond),d); s.blk(n.stmt,d)
        elif t=='DoWhile': s.out('do',d); s.blk(n.stmt,d); s.out('while (%s);'%s.es(n.cond),d)
        elif t=='For':
            if isinstance(n.init,c_ast.DeclList) and len(n.init.decls)==1: i=s.dc(n.init.decls[0])
            else: i=s.es(n.init) if n.init is not None else ''
            s.out('for (%s; %s; %s)'%(i,s.es(n.cond) if n.cond is not None else '',s.es(n.next) if n.next is not None else ''),d); s.blk(n.stmt,d)
        elif t=='Switch':
            g=s.ev(n.cond); s.out('switch (%s)'%(s.co(g,'u32') if g.k in('word','ptr') else g.s),d); s.blk(n.stmt,d)
        elif t=='Case':
            s.out('case %s:'%s.ev(n.expr).s,d)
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
            if s.u.ret in('uint32_t','int32_t') and g.k in('u32','word','ptr','addr'): s.out('return %s;'%s.co(g,kind(s.u.rtv),s.u.rtv),d)
            elif g.k in('ptr','addr','off'): raise No('pointer returned narrow')
            else: s.out('return %s;'%g.s,d)
        else: s.out(s.es(n)+';',d)
    def blk(s,n,d):
        if type(n).__name__=='Compound': s.st(n,d)
        else: s.out('{',d); s.st(n,d+1); s.out('}',d)
    def dc(s,n):
        v=s.u.vars[n.name]; ty=v[0]
        w,k=(4,'u32') if '*' in ty else width_of(ty)
        ct=ctype_v(v[1]) if k=='u32' else ty
        if ty=='int32_t' and ct=='uint32_t': ct='int32_t'
        sp='' if ct.endswith('*') else ' '
        if n.init is None: return '%s%s%s'%(ct,sp,n.name)
        g=s.ev(n.init)
        return '%s%s%s = %s'%(ct,sp,n.name,s.co(g,kind(v[1]),v[1]) if k=='u32' and (g.k in('u32','word','ptr','addr','off') or kind(v[1])=='ptr') else g.s)
    def body(s):
        s.o=[]; s.st(s.u.fn.body,0); return '\n'.join(s.o)
def ctype_v(t):
    """a value in a variable, parameter or return: never float (it travels as a word)"""
    k=kind(t)
    if k!='ptr': return 'uint32_t' if k=='u32' else 'uintptr_t'
    r=ptype(f(t).obj)
    if 'struct' in r and simple(f(t).obj) is None: need(f(t).obj)
    return r
def sig(u):
    a=[]
    for pn,ty in u.params:
        if STK.match(pn): continue
        if pn.startswith('pnx_') or width_of(ty)[1]!='u32': ct=ty
        else:
            ct=ctype_v(u.vars[pn][1])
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
        if pn.startswith('pnx_') or width_of(ty)[1]!='u32': as_.append('(a%d)'%i); continue
        ct=ctype_v(u.vars[pn][1])
        if ct!=ty and ct not in('uint32_t',): as_.append('(%s)(uintptr_t)(a%d)'%(ct,i)); chg=True
        else: as_.append('(a%d)'%i)
    s,r=sig(u); c='%s(%s)'%(u.name,', '.join(as_))
    if r not in(u.ret,): c='((uint32_t)(uintptr_t)%s)'%c; chg=True
    return '#define %s(%s) %s'%(u.name,', '.join(ps),c) if chg and u.params else ('#define %s() %s'%(u.name,c) if chg else '')
def structs():
    out=[]; seen={}
    objs={}
    for o in [fo(x) for x in list(OBJS)]:
        if id(o) in STR: objs[id(o)]=o
    names=collections.Counter(oname(o) for o in objs.values())
    dup=[n for n,c in names.items() if c>1]
    if dup: raise SystemExit('names twice %s'%dup[:5])
    for o in sorted(objs.values(),key=oname): out.append('struct %s;'%oname(o))
    # by-value members do not occur, so any order works
    for o in sorted(objs.values(),key=oname):
        L=['struct %s {'%oname(o)]; at=0; end=False
        for off,sz,kd,x in layout(o):
            if off>at: L.append('    XI_PAD(%x, %d)'%(at,off-at))
            if kd=='cell':
                ct=ctype(x,sz); L.append('    %s%s%s;'%(ct,'' if ct.endswith('*') else ' ',fname(o,off,sz)))
            elif kd=='uni':
                L.append('    union {')
                for vo,vw,_c,vt in x:
                    ct=ctype(vt,vw)
                    L.append('        %s f_%x_%d;'%(ct,vo,vw) if vo==off else '        struct { char over_%x_%d[%d]; %s f_%x_%d; };'%(vo,vw,vo-off,ct,vo,vw))
                L.append('    };')
            else:
                st,cnt,ms=x
                n='[%d]'%cnt if cnt else ('[]' if len(layout(o))>1 else '[1]')
                if len(ms)==1 and ms[0][1]==st: ct=ctype(ms[0][2],st); L.append('    %s%sa_%x%s;'%(ct,'' if ct.endswith('*') else ' ',off,n))
                else:
                    L.append('    struct {'); q=0
                    for d,w,t in ms:
                        if d>q: L.append('        XI_PAD(%x, %d)'%(q,d-q))
                        ct=ctype(t,w); L.append('        %s%sm_%x;'%(ct,'' if ct.endswith('*') else ' ',d)); q=d+w
                    if st>q: L.append('        XI_PAD(%x, %d)'%(q,st-q))
                    L.append('    } a_%x%s;'%(off,n))
            at=off+sz
        if len(L)==1: L.append('    unsigned char none;')
        L.append('};'); out.append('\n'.join(L))
    return out
OBJS=[]
def globals_():
    d=[];v=[]
    for a,(kd,o) in sorted(GL.items()):
        n='g_%x'%a
        if kd=='struct': ct='struct %s '%oname(o); 
        else:
            ct=simple(o); ct=ct if ct.endswith('*') else ct+' '
        if kd=='array': d.append('#define %s ((%s*)(uintptr_t)0x%xu)'%(n,ct,a)); v.append('extern %s%s[];'%(ct,n))
        else: d.append('#define %s (*(%s*)(uintptr_t)0x%xu)'%(n,ct,a)); v.append('extern %s%s;'%(ct,n))
    return d,v
