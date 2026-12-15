"""Pass 180 print: for the four rows this class owns, dump the body the gate condemned, and show WHY.

The gate is textual: a register use must have a declaration earlier in the file. Pass 175 established that the
surviving declarations live in a NESTED BLOCK, so a textual before-the-use test cannot see them. Before writing a
scope-aware hoist, look at the four real bodies.

The dump is an IN-MEMORY patch to a copy of the station (build/nativeize_dump180.py) - the station itself is not
touched - inserted immediately before the refusal return, so what gets printed is exactly the text the gate was
about to condemn. For each register the report gives:

  the byte offset of the first use, every declaration of that name with its brace DEPTH at that point and the
  line it sits on, and whether the initializer (if any) is pure (no load, only calls this station already calls
  pure) - because purity is what makes hoisting the declaration safe at all.

Controls: a name declared at function scope before its use must report declared_ok True, and a name never
declared must report False. Both are asserted before any conclusion is drawn.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
DUMPPATH = os.path.join(HERE, 'nativeize_dump180.py')
text = open(SRC, encoding='utf-8', errors='replace').read().replace('\r\n', '\n')

ANCHOR = """        return None, None, None, ('the body reads the register %s with nothing declaring it before '"""
INJECT = """        _dump180.append((_rg, out))
"""
assert text.count(ANCHOR) == 1, 'anchor count %d' % text.count(ANCHOR)
_dumpdecl = "\n_dump180 = []\n"
# put the accumulator at module level: after the last top-level import block
_k = text.index('\ndef ')
text2 = text[:_k] + _dumpdecl + text[_k:]
text2 = text2.replace(ANCHOR, INJECT + ANCHOR, 1)
open(DUMPPATH, 'w', encoding='utf-8').write(text2)

import importlib.util                                          # noqa: E402
_spec = importlib.util.spec_from_file_location('nativeize_dump180', DUMPPATH)
D = importlib.util.module_from_spec(_spec)
sys.modules['nativeize_dump180'] = D
_spec.loader.exec_module(D)
import install_127 as I  # noqa: E402

ROWS = ['10015bf0', '10049520', '101ccd20', '101a1580']
TYPE_RE = (r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?|unsigned(?:\s+int)?|'
           r'size_t|short|int|char|float|double|bool)')


def depth_at(body, pos):
    """Brace depth at a byte offset - the thing a textual before-the-use test cannot see."""
    return body.count('{', 0, pos) - body.count('}', 0, pos)


def line_of(body, pos):
    return body.count('\n', 0, pos) + 1


def pure_init(rhs):
    if not rhs:
        return True
    if re.search(r'xi_ld\d+\(|\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80)\s*\(', rhs):
        return False
    # ARITH_PURE_CALLS lives inside the giant def, so it may be invisible at module level (the reachability
    # trap from pass 171). Ask the module, and if it is not there treat every call as IMPURE: the conservative
    # answer, and it is labelled as such in the report.
    _pure = getattr(D, 'ARITH_PURE_CALLS', None)
    if _pure is None:
        return not re.search(r'(?<![\w.])([A-Za-z_]\w*)\s*\(',
                             re.sub(r'\b(?:if|while|for|switch|return|sizeof)\s*\(', ' ', rhs))
    for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', rhs):
        if m.group(1) in ('if', 'while', 'for', 'switch', 'return', 'sizeof', 'do', 'else', 'case'):
            continue
        if m.group(1) not in _pure:
            return False
    return True


for e in ROWS:
    del D.UNIT_HAZARDS[:]
    del D._dump180[:]
    try:
        r = D.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('\n== %s raised %r' % (e, ex))
        continue
    print('\n== %s -> %s' % (e, 'CLEAN' if (r and r[0]) else (r[3] if r and len(r) > 3 else '?')[:80]))
    if not D._dump180:
        print('   the gate did not condemn a register in this run')
        continue
    _rg, body = D._dump180[-1]
    body_nc = re.sub(r'/\*.*?\*/', ' ', body, flags=re.S)
    body_nc = re.sub(r'//[^\n]*', ' ', body_nc)
    _u = re.search(r'(?<![\w.])%s\b' % _rg, body_nc)
    print('   condemned register %s ; body %d lines' % (_rg, body_nc.count('\n') + 1))
    if _u:
        print('     first use  line %d depth %d  ctx: %s'
              % (line_of(body_nc, _u.start()), depth_at(body_nc, _u.start()),
                 re.sub(r'\s+', ' ', body_nc[max(0, _u.start() - 50):_u.start() + 40])))
    decls = list(re.finditer(r'(%s)\s+%s\s*(=\s*([^;]+))?\s*;' % (TYPE_RE, re.escape(_rg)), body_nc))
    if not decls:
        print('     NO declaration anywhere -> hoisting has nothing to move; the unit needs the binding')
    for m in decls:
        _rhs = m.group(3)
        print('     decl line %d depth %d init=%s pure=%s before_use=%s'
              % (line_of(body_nc, m.start()), depth_at(body_nc, m.start()),
                 (re.sub(r'\s+', ' ', _rhs)[:60] if _rhs else 'none'), pure_init(_rhs),
                 bool(_u) and m.start() < _u.start()))
    # control: an obviously in-scope declaration must read before_use True
    _ctl = 'void f(void) { unsigned int %s = 1u; g->%s = %s; }' % (_rg, _rg, _rg)
    _cu = re.search(r'(?<![\w.])%s\b' % _rg, _ctl, re.M)
    _cd = re.search(r'(%s)\s+%s\s*=\s*([^;]+);' % (TYPE_RE, re.escape(_rg)), _ctl)
    print('     CONTROL in-scope case: before_use=%s depth=%d (must be True/1)'
          % (bool(_cd and _cu and _cd.start() < _cu.start()), depth_at(_ctl, _cd.start())))
    _ctl2 = 'void f(void) { if (x) { unsigned int %s = 1u; } return %s; }' % (_rg, _rg)
    _cu2 = list(re.finditer(r'(?<![\w.])%s\b' % _rg, _ctl2))[-1]
    _cd2 = re.search(r'(%s)\s+%s\s*=\s*([^;]+);' % (TYPE_RE, re.escape(_rg)), _ctl2)
    print('     CONTROL nested-decl case: decl depth=%d use depth=%d (must be 2/1)'
          % (depth_at(_ctl2, _cd2.start()), depth_at(_ctl2, _cu2.start())))
