"""tools/type64/flow.py - which value of a variable each place in a unit reads.

The old registers are reused: eax holds an object on one line and a count on the next. Read as one variable, everything
that ever went through eax becomes one type. Here every write is its own value, and every read knows which writes can
reach it (through branches, loops, switches and gotos)."""
from pycparser import c_ast
def strip(n):
    while isinstance(n,c_ast.Cast): n=n.expr
    return n
class Flow:
    def __init__(s,u,callee,track):
        """callee(name) -> [parameter names] or None. track: names (and '*name' for out cells) that are followed."""
        s.u=u; s.callee=callee; s.track=track; s.uses={}; s.uname={}; s.labels={}; s.sw=[]; s.brk=[]; s.cont=[]
        s.defs={}                                   # name -> all its writes
        start=dict((v,frozenset([('p',v)])) for v in track)
        for v in track: s.defs[v]={('p',v)}
        s.exit={}                                   # out cell -> the writes its caller can see
        for _i in range(40):
            s.moved=False; s.leave(s.st(u.fn.body,dict(start)))
            if not s.moved: break
        s.labels=s.sw=s.brk=s.cont=s.callee=None; same={}
        for k,x in s.uses.items(): s.uses[k]=same.setdefault(x,x)
    def leave(s,e):
        for v,d in (e or {}).items():
            if v[0]=='*': s.exit[v]=s.exit.get(v,frozenset())|d
    def cell(s,n):
        """the followed name an expression stands for, or None"""
        if isinstance(n,c_ast.ID): return n.name if n.name in s.track else None
        if isinstance(n,c_ast.UnaryOp) and n.op=='*':
            x=strip(n.expr)
            if isinstance(x,c_ast.ID) and '*'+x.name in s.track: return '*'+x.name
        return None
    def read(s,n,v,e):
        o=s.uses.get(id(n),frozenset()); m=o|e.get(v,frozenset())
        if m!=o: s.uses[id(n)]=m
        s.uname[id(n)]=v
    def write(s,v,d,e): e[v]=frozenset([d]); s.defs[v].add(d)
    def merge(s,a,b):
        if a is None: return b
        if b is None: return a
        r=dict(a)
        for k,x in b.items(): r[k]=r.get(k,frozenset())|x
        return r
    def ex(s,n,e):
        if n is None: return
        t=type(n).__name__; c=s.cell(n)
        if c: s.read(n,c,e); return
        if t=='Assignment':
            c=s.cell(n.lvalue)
            if c:
                if n.op!='=': s.read(n.lvalue,c,e)
                s.ex(n.rvalue,e); s.write(c,('n',id(n)),e)
            else: s.ex(n.lvalue,e); s.ex(n.rvalue,e)
        elif t=='UnaryOp' and n.op in('++','--','p++','p--') and s.cell(n.expr):
            c=s.cell(n.expr); s.read(n.expr,c,e); s.write(c,('n',id(n)),e)
        elif t=='FuncCall':
            ps=s.callee(n.name.name) if isinstance(n.name,c_ast.ID) else None; out=[]
            for i,a in enumerate(n.args.exprs if n.args else []):
                x=strip(a); v=None
                if ps and i<len(ps) and ps[i].startswith('out_'):
                    if isinstance(x,c_ast.UnaryOp) and x.op=='&' and isinstance(x.expr,c_ast.ID): v=x.expr.name
                    elif isinstance(x,c_ast.ID) and '*'+x.name in s.track: v='*'+x.name
                if v in s.track: s.read(a,v,e); out.append((v,('c',id(n),i)))
                else: s.ex(a,e)
            for v,d in out: s.write(v,d,e)
        elif t=='BinaryOp' and n.op in('&&','||'):
            s.ex(n.left,e); f=dict(e); s.ex(n.right,f); m=s.merge(e,f); e.clear(); e.update(m)
        elif t=='TernaryOp':
            s.ex(n.cond,e); a=dict(e); b=dict(e); s.ex(n.iftrue,a); s.ex(n.iffalse,b); m=s.merge(a,b); e.clear(); e.update(m)
        else:
            for _k,x in n.children(): s.ex(x,e)
    def st(s,n,e):
        """the state after n, None when nothing gets there"""
        if n is None: return e
        t=type(n).__name__
        if t=='Label':
            o=s.labels.get(n.name); m=s.merge(o,e)
            if m is None: return s.st(n.stmt,None)
            if m!=o: s.labels[n.name]=m; s.moved=True
            return s.st(n.stmt,dict(m))
        if t in('Case','Default'):
            m=s.merge(s.sw[-1],e) if s.sw else e; m=dict(m) if m is not None else None
            for x in n.stmts or []: m=s.st(x,m)
            return m
        if t=='Compound':
            for x in n.block_items or []: e=s.st(x,e)
            return e
        if t=='If':
            if e is not None: s.ex(n.cond,e)
            a=s.st(n.iftrue,None if e is None else dict(e)); b=s.st(n.iffalse,None if e is None else dict(e))
            return s.merge(a,b)
        if t in('While','DoWhile','For'):
            if t=='For' and n.init is not None and e is not None: e=s.st(n.init,e)
            h=e; out=None
            for _i in range(30):
                s.brk.append(None); s.cont.append(None); b=None if h is None else dict(h)
                if t!='DoWhile' and b is not None and n.cond is not None: s.ex(n.cond,b)
                skip=dict(b) if b is not None and t!='DoWhile' and not s.always(n.cond) else None
                b=s.st(n.stmt,b); b=s.merge(b,s.cont.pop()); b=dict(b) if b is not None else None
                if t=='For' and n.next is not None and b is not None: s.ex(n.next,b)
                if t=='DoWhile' and b is not None: s.ex(n.cond,b); skip=None if s.always(n.cond) else dict(b)
                out=s.merge(s.merge(out,skip),s.brk.pop()); m=s.merge(h,b)
                if m==h: break
                h=m
            return out
        if t=='Switch':
            if e is not None: s.ex(n.cond,e)
            s.sw.append(e); s.brk.append(None); r=s.st(n.stmt,None); b=s.brk.pop(); s.sw.pop()
            return s.merge(s.merge(r,b),None if s.hasdef(n.stmt) else e)
        if e is None: return None                      # nothing below here is a label
        if t=='Goto':
            o=s.labels.get(n.name); m=s.merge(o,e)
            if m!=o: s.labels[n.name]=dict(m); s.moved=True
            return None
        if t=='Break': s.brk[-1]=s.merge(s.brk[-1],e); return None
        if t=='Continue': s.cont[-1]=s.merge(s.cont[-1],e); return None
        if t=='Return':
            s.ex(n.expr,e); s.leave(e); return None
        if t=='Decl':
            if n.init is not None: s.ex(n.init,e)
            if n.name in s.track: s.write(n.name,('n',id(n)),e)
            return e
        if t=='DeclList':
            for d in n.decls: e=s.st(d,e)
            return e
        if t=='EmptyStatement': return e
        s.ex(n,e); return e
    def always(s,c): return c is None or isinstance(c,c_ast.Constant) and c.value.strip('uU') not in('0',)
    def hasdef(s,n): return isinstance(n,c_ast.Compound) and any(type(x).__name__=='Default' for x in n.block_items or [])
