"""Pass 149: is the over-supplied call really aimed at the unit that declares that name?

A direct call is emitted as `<C name>(...)`, and the C name is '<oracle class>_<ghidra
name>'. Two vendor entries can render to the SAME C name, in which case the declaration
the compiler counts against may belong to a different function - and trimming our
surplus to fit it would corrupt a correct call. So before any arity rule:

  1. find the target ENTRY of each over-supplied call in the vendor lift
  2. list EVERY installed unit that declares that C name, and which entry each is
  3. compare: does the target entry's own installed header have the arity we must match?
  4. ask the shipping guards about the surplus parameters of the RIGHT callee
"""
import glob
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                           # noqa: E402
import build as BD                                               # noqa: E402
import install_127 as I                                          # noqa: E402

ROWS = {'100cff40': 'XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex',
        '100ef4c0': 'gcFriendWorldNoSet'}


def split_top(t):
    out, depth, cur = [], 0, ''
    for ch in t:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return [x.strip() for x in out if x.strip()]


# index: C name -> every installed unit that DEFINES it
defines = {}
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    txt = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'(?m)^(?:uint32_t|void|int|double|float)\s+(\w+)\s*\([^;]*?\)\s*\{', txt):
        defines.setdefault(m.group(1), []).append((os.path.basename(p), m.group(1)))

for e, cname in ROWS.items():
    print('=' * 76)
    print('ROW', e, '-> callee name', cname)
    vend = I.vendor(e)
    # every place the vendor lift reaches for a target, with the surrounding call
    for m in re.finditer(r'(cow_\w+|COW_AT\([^)]*\)[^;]*?)\(\s*g\s*,([^;]*?)\)\s*;', vend,
                         re.S):
        if cname.split('_')[-1] not in vend:
            break
        pass
    # find the calls by name in the render, and by target in the vendor text
    print('  --- vendor lines mentioning the callee ---')
    for ln in vend.splitlines():
        if re.search(r'0x[0-9a-f]{8}', ln) and ('call' in ln or 'bridge' in ln):
            pass
    tgts = re.findall(r'COW_IMG\(0x([0-9a-f]{8})u\)', vend)
    print('  targets named in the vendor lift:', sorted(set(tgts)))
    decls = defines.get(cname, [])
    print('  installed units DEFINING that C name: %d' % len(decls))
    for fn, _ in decls[:6]:
        em = re.search(r'_([0-9a-f]{8})\.c$', fn)
        print('     %s   (entry %s)' % (fn, em.group(1) if em else '?'))
    # for each candidate definition, what does it declare, and is it the target?
    for fn, _ in decls:
        em = re.search(r'_([0-9a-f]{8})\.c$', fn)
        ce = em.group(1) if em else None
        p = glob.glob(os.path.join(ROOT, 'src', 'native', '*', fn))[0]
        txt = open(p, encoding='utf-8', errors='replace').read()
        m = re.search(r'(?:uint32_t|void|int|double|float)\s+' + re.escape(cname)
                      + r'\s*\(([^)]*)\)', txt, re.S)
        n = len(split_top(m.group(1))) if m else -1
        print('     entry %s declares %d parameter(s)%s'
              % (ce, n, '   <== NAMED BY THIS ROW' if ce and ce in tgts else ''))
        if ce and ce in tgts:
            body = I.vendor(ce)
            ps = []
            if m:
                ps = [a.strip() for a in split_top(m.group(1))]
            print('        params:', ps)
            for q in ps:
                bare = re.sub(r'^\w[\w \t\*]*\s+', '', q).replace('*', '').strip()
                try:
                    wf = NZ.callee_param_written_first(body, ce, bare)
                except Exception as ex:                          # noqa: BLE001
                    wf = 'raise %r' % (ex,)
                try:
                    uu = NZ.callee_param_proved_unused(body, ce, bare)
                except Exception as ex:                          # noqa: BLE001
                    uu = 'raise %r' % (ex,)
                print('        read? %-16s written-first=%s proved-unused=%s' % (bare, wf, uu))
    # what we actually supply
    d = os.path.join(ROOT, 'build', 't149', e)
    f = [x for x in os.listdir(d) if x.endswith('.c')][0]
    text = open(os.path.join(d, f), encoding='utf-8').read()
    for m in re.finditer(re.escape(cname) + r'\s*\(', text):
        i = m.end()
        depth = 1
        while i < len(text) and depth:
            if text[i] == '(':
                depth += 1
            elif text[i] == ')':
                depth -= 1
            i += 1
        args = split_top(text[m.end():i - 1])
        print('  CALL SITE supplies %d argument(s):' % len(args))
        for k, a in enumerate(args):
            print('     [%2d] %s' % (k, a[:92].replace('\n', ' ')))
        break
