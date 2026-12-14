"""Pass 149 item 1: the bridge arity rows - where the station decides the argument count.

The two rows are BRIDGE calls (helper='bridge'), and the guard that runs is pass 94's in
the `elif need < 0` branch (nativeize.py ~6652). Measured with build/arity149d.py:

  100cff40 -> bridge target 0x1002c680 (XiSkeletonActor_CollisionMouseCursor_step_CallPartIndex)
      its OWN header declares 13 parameters; the station emitted a 17-argument call.
      1 (pass 94), so the emitted call is still over the callee's declared arity.
  100ef4c0 -> bridge target 0x100e62c0 (gcFriendWorldNoSet)
      header declares 2 (pnx_entry, arg1); station emitted 3.

So the guard trims against the highest PUSHED WORD POSITION the callee could read
(bridge_surplus_ceiling) but never against the callee's DECLARED PARAMETER COUNT, which
is the thing the C compiler counts.

Questions this probe answers, from the shipping code:
  A. is there one place that turns a bridge into a direct call and formats the argument
     list? (where a rule would go)
  B. for these two rows, does the callee header agree with what we emit, and is the
     surplus at the END (pass 94's condition) in both?
  C. population: across all installed units, how many emit a call whose argument count
     disagrees with the callee's declared header parameter count? If that number is
     large, the rule is real; if it is just these two, do not ship a rule for two rows.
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
import install_127 as I                                          # noqa: E402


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


def args_of(text, i):
    """arguments of the call whose '(' is at index i"""
    depth, j = 1, i + 1
    while j < len(text) and depth:
        if text[j] == '(':
            depth += 1
        elif text[j] == ')':
            depth -= 1
        j += 1
    return text[i + 1:j - 1], j


print('A. where a bridge becomes a direct call')
lines = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read().splitlines()
for i, ln in enumerate(lines, 1):
    if 6600 < i < 6900 and re.search(r"real call to the bridge target|_conv\b|args\.append|', '\.join",
                                      ln):
        print('   %5d| %s' % (i, ln.strip()[:118]))

print()
print('C. POPULATION - installed calls vs the callee header')
# index: exported name -> declared parameter count (from our own headers)
decl = {}
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.h')):
    t = open(p, encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'(?m)^(?:uint32_t|void|int|float|double)\s+(\w+)\s*\(', t):
        nm = m.group(1)
        a, _ = args_of(t, t.index('(', m.start()))
        if a.strip() in ('void', ''):
            decl.setdefault(nm, 0)
        else:
            decl.setdefault(nm, len(split_top(a)))

over = {}
for p in glob.glob(os.path.join(ROOT, 'src', 'native', '*', '*.c')):
    t = open(p, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    for m in re.finditer(r'\b((?:[A-Z]\w*_)+\w+|gc\w+|CD3DX\w+|xi_\w+)\s*\(', body):
        nm = m.group(1)
        if nm not in decl:
            continue
        a, _ = args_of(body, m.end() - 1)
        n = 0 if not a.strip() else len(split_top(a))
        if n > decl[nm]:
            over.setdefault(os.path.basename(p), []).append((nm, n, decl[nm], a[:70]))
print('   installed units that emit MORE arguments than the callee header declares: %d'
      % len(over))
for f, v in list(over.items())[:8]:
    print('     %-52s %s' % (f[:52], v[0][:3] + [v[0][3][:60]]))

print()
print('B. the two rows: what the callee declares vs what we emit')
for e, tgt in (('100cff40', '1002c680'), ('100ef4c0', '100e62c0')):
    del NZ.UNIT_HAZARDS[:]
    r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    if not (r and r[0]):
        print('   %s refused: %s' % (e, (r[3] if len(r) > 3 else '')[:70]))
        continue
    text = r[0]
    ent = (I.REG or {}).get(tgt) or {}
    hdr = NZ.callee_params(ent.get('header'), ent.get('name'))
    print('   %s -> callee %s header declares %d params %s'
          % (e, tgt, len(hdr) if hdr else -1, (hdr or [])[:4]))
    for m in re.finditer(r'\b' + re.escape(ent.get('name') or 'x') + r'\s*\(', text):
        a, _ = args_of(text, m.end() - 1)
        n = len(split_top(a))
        print('        emits %d arguments; surplus vs header = %d' % (n, n - len(hdr)))
        if n > (len(hdr) or 0):
            print('        tail to drop: %s' % ' | '.join(split_top(a)[len(hdr):])[:170])
        break
    haz = [h for (_e, _c, h) in NZ.UNIT_HAZARDS if 'bridge' in h or 'declar' in h]
    for h in haz[:4]:
        print('        hazard: %s' % h[:200])
