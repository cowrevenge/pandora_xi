r"""PASS 218 (Phase 4 step 2): type the variable that CARRIES the object, not just the ones the station already
called pointers.

WHAT PASS 217 ESTABLISHED
    * a class is typable only when EVERY constant displacement its units take off the object is a declared field
      (build/typableall217.py: 7 of 84 candidate classes qualify today; the loop takes YmResource, 25 sites);
    * declaring the field changes NO product text (build/nodrift217.py: 0 of 50 units of the class moved, 0 of 200
      outside, 0 of 3 gold), because tools/nativeize.py:6131-6138 types every non-self parameter and local as
      uint32_t;
    * the kept class-pointer rule was INERT for the class, and its own gate said so: it only considered
      `ptr_locals | ptr_params`, and the variables that hold the object in these lifts are ordinary locals
      (t4, eax, t1).

THE RULE
    A variable of a listed class is typed `struct C *` when the unit's own text proves it carries an object of that
    class, and every constant displacement taken through it is a declared field of C:
      A  it is bound from `self`, or from a load whose base is `self`;
      B  it is the object slot of a call to a callee whose class the ORACLE says is C;
      C  it is assigned the result of a call to a callee whose class the ORACLE says is C.
    The callee's class is ASKED of the oracle transpile() already receives - never re-derived with a second
    classifier. The completeness test is the safety argument: deref() answers 'offset 0x.. not typed on C' for
    anything undeclared, so a variable with one unproven displacement keeps today's spelling instead of refusing a
    unit that renders today.

Gates: PNX_CLASSPOINTER214=0 restores today's text word for word; the class list is types/PROMOTE_CLASSES.txt (the
same policy file the typing rule reads) or PNX_CLASS_POINTER_CLASSES214. PNX_CLASSPOINTER214_DEBUG=1 prints what each
unit typed and what it refused.
"""
import io
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak218'

ANCHOR_A = "WRITE_OPS = {'wr8', 'wr16', 'wr32', 'wr64', 'wrf32', 'wrf64', 'wrf80'}\n"
INSERT_A = ANCHOR_A + r'''

# PASS 218 (Phase 4 step 2): type the variable that CARRIES an object of a listed class. One class per pass is the
# loop the goal defines; the class list is the same policy file the typing rule reads so the two steps cannot
# disagree. PNX_CLASSPOINTER214=0 restores today's text word for word.
CLASS_POINTER_FILE_218 = os.path.join(ROOT, 'types', 'PROMOTE_CLASSES.txt')


def class_pointer_classes_218():
    raw = os.environ.get('PNX_CLASS_POINTER_CLASSES214')
    if raw is None:
        try:
            raw = open(CLASS_POINTER_FILE_218, encoding='utf-8').read()
        except OSError:
            raw = ''
    return {x.strip() for x in raw.replace(',', ' ').split() if x.strip() and not x.strip().startswith('#')}


def object_carrying_vars(text, cls_name, callee_class):
    """Variables this unit's own text proves hold an object of `cls_name`.

    A bound from `self` or from a load based on `self`; B the object slot of a call to a callee whose class the
    ORACLE says is `cls_name`; C assigned the result of a call to such a callee. `callee_class` is a callable the
    caller supplies (it closes over the oracle) - this file does not grow a second classifier. Fail closed: with no
    proof the variable is simply not returned, and it keeps the integer spelling it has today.
    """
    prove = set()
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s*=\s*self\s*;', text):
        prove.add(m.group(1))
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s*=\s*(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80)\(\s*self\b[^;]*\)\s*;',
                         text):
        prove.add(m.group(1))
    call = re.compile(r'\b([A-Za-z_]\w*)\s*=\s*(cow_thiscall|cow_bridge\w*|cow_call_regs|cow_fastcall|cow_stdcall'
                      r'|cow_cdecl|cow_call\w*)\s*\(([^;]*)\)\s*;', re.S)
    for m in call.finditer(text):
        dest, helper, argtext = m.group(1), m.group(2), m.group(3)
        args, depth, cur = [], 0, ''
        for ch in argtext:
            if ch == '(':
                depth += 1
                cur += ch
            elif ch == ')':
                depth -= 1
                cur += ch
            elif ch == ',' and depth == 0:
                args.append(cur.strip())
                cur = ''
            else:
                cur += ch
        if cur.strip():
            args.append(cur.strip())
        if not args:
            continue
        tstart = 1 if args[0] == 'g' else 0
        if tstart >= len(args):
            continue
        tgt = re.search(r'(?:COW_IMG\(\s*)?(0x[0-9a-fA-F]{5,10})', args[tstart])
        if not tgt:
            continue                                    # a computed target proves nothing about its class
        if norm(callee_class(int(tgt.group(1), 16)) or '') != norm(cls_name):
            continue
        rest = args[tstart + 1:]
        if helper.startswith(('cow_thiscall', 'cow_bridge', 'cow_call_regs', 'cow_fastcall')) \
                and rest and re.fullmatch(r'[A-Za-z_]\w*', rest[0]):
            prove.add(rest[0])                          # the callee's object slot IS an object
        if re.fullmatch(r'[A-Za-z_]\w*', dest):
            prove.add(dest)                             # the result of a call to one of ours
    return prove
'''

ANCHOR_B = """    for v, _r in in_regs.items():
        types[v] = 'uint32_t'
"""
INSERT_B = ANCHOR_B + r'''
    # PASS 218 (Phase 4 step 2): type the object carriers of a listed class. The completeness test below is the
    # whole safety argument - deref() answers 'offset 0x.. not typed on C' for any displacement the class does not
    # declare, so a variable with one unproven offset keeps today's integer spelling rather than refusing a unit
    # that renders today.
    ptr_class_218 = {}
    if (cls_name and cls_name in class_pointer_classes_218()
            and os.environ.get('PNX_CLASSPOINTER214', '1').strip().lower()
            not in ('0', 'off', 'no', 'false')):
        _flds218 = (layout.get(norm(cls_name), (None, {}))[1] or {})
        def _callee_class_218(addr):
            _ce = '%08x' % addr
            try:
                return (oracle.get(_ce) or '') if isinstance(oracle, dict) else ''
            except Exception:
                return ''
        _src218 = rest if isinstance(rest, str) else '\n'.join(rest or [])
        _prov218 = object_carrying_vars(_src218, cls_name, _callee_class_218)
        _cand218 = {n for n in (set(ptr_locals) | set(ptr_params) | _prov218) if n != self_var}
        _displ218 = {}
        _drop218 = set()
        for _op218, _args218, _s218, _e218 in find_accesses(_src218):
            if not _args218:
                continue
            _b218 = strip_casts(_args218[0])
            _mm218 = re.fullmatch(r'(\w+)(?:\s*([-+])\s*(.+))?', _b218)
            if not _mm218 or _mm218.group(1) not in _cand218:
                continue
            _v218 = const_int(_mm218.group(3) or '0')
            if _v218 is None:
                _drop218.add(_mm218.group(1))           # a computed index: the layout cannot speak for it
                continue
            if (_mm218.group(2) or '+') == '-':
                _drop218.add(_mm218.group(1))           # below the object: not a field of this class
                continue
            _displ218.setdefault(_mm218.group(1), set()).add(_v218)
        for _n218 in sorted(_cand218 - _drop218):
            _offs218 = _displ218.get(_n218)
            if not _offs218:
                continue                                # never used as a base here: nothing to prove
            if all(('0x%x' % o) in _flds218 for o in _offs218):
                ptr_class_218[_n218] = 'struct %s *' % layout_tag(cls_name)
                types[_n218] = ptr_class_218[_n218]
        if os.environ.get('PNX_CLASSPOINTER214_DEBUG', '').strip() and _cand218:
            print('classpointer218 %s class=%s proved=%s typed=%s refused=%s'
                  % (entry, cls_name, sorted(_prov218), sorted(ptr_class_218),
                     sorted((_cand218 - set(ptr_class_218)))), flush=True)
'''

ANCHOR_C = """    ptr_names = set(ptr_locals) | set(ptr_params)
    if untyped_self:
        ptr_names.add(untyped_self)
"""
INSERT_C = ANCHOR_C + """    for _n218 in ptr_class_218:
        ptr_names.add(_n218)                              # it is a pointer; the class only says which one
"""


# ---- hunk D: the declaration must agree with the typing -----------------------------------------------
ANCHOR_D = r"""    _inc = ''.join('#include "%s"\n' % h
                   for h in sorted(callee_headers | extra_headers))"""
INSERT_D = r"""    # PASS 218: a variable this rule typed as a class pointer must also be DECLARED as one. The lift declares
    # every local `uint32_t name;` and those lines are carried through verbatim, so typing only the uses produced
    # a unit whose declaration said uint32_t while its statements said struct C * - clang answered 'incompatible
    # pointer to integer conversion' and 'member reference type uint32_t is not a pointer' at BOTH widths
    # (build/why218.py). Rewrite the declaration; if there is no declaration to rewrite, say so in a hazard rather
    # than ship a unit that cannot compile.
    for _n218, _ct218 in sorted(ptr_class_218.items()):
        native_body, _nd218 = re.subn(r'(?m)^(\s*)uint32_t\s+%s\s*;\s*$' % re.escape(_n218),
                                      lambda m, _c=_ct218, _n=_n218: '%s%s %s;' % (m.group(1), _c, _n),
                                      native_body)
        if not _nd218:
            hazards.append('%s was typed %s but no `uint32_t %s;` declaration exists to rewrite'
                           % (_n218, _ct218, _n218))
""" + ANCHOR_D
HUNKS = [(ANCHOR_A, INSERT_A, 1), (ANCHOR_B, INSERT_B, 1), (ANCHOR_C, INSERT_C, 1),
         (ANCHOR_D, INSERT_D, 1)]
MARKERS = ('def object_carrying_vars', 'ptr_class_218', 'class_pointer_classes_218', 'CLASS_POINTER_FILE_218')


def _read():
    raw = io.open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    io.open(TARGET, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)


def main():
    text, crlf = _read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at', BAK)
            return 1
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        chk, _ = _read()
        print('reverted; pass-214 markers left: %s' % [m for m in MARKERS if m in chk])
        return 0
    for mk in MARKERS:
        if mk in text:
            print('already applied (%s)' % mk)
            return 1
    for i, (b, a, want) in enumerate(HUNKS):
        n = text.count(b)
        print('hunk %d anchor found %d time(s) (want %d)' % (i, n, want))
        if n != want:
            return 1
    io.open(BAK, 'w', encoding='utf-8', newline='').write(text.replace('\n', '\r\n') if crlf else text)
    for b, a, _w in HUNKS:
        text = text.replace(b, a, 1)
    _write(text, crlf)
    r = subprocess.run([sys.executable, '-m', 'py_compile', TARGET], capture_output=True, text=True)
    if r.returncode:
        print('py_compile FAILED, restoring\n', r.stderr[-1500:])
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    # KNOWN ANSWER as a DIFF over the whole listed class, never a presence test and never one hand-picked unit
    # (pass 214: a presence test matched the self->field_0x the station already emitted; pass 217: hand-picking one
    # unit asserted a premise nobody had checked).
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    os.environ.pop('PNX_CLASS_POINTER_CLASSES214', None)
    for m in ('nativeize', 'build', 'price_callees_52'):
        sys.modules.pop(m, None)
    import json as _json
    import re as _re
    import nativeize as NZ
    import price_callees_52 as P52
    REG = _json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    cls_list = sorted(NZ.class_pointer_classes_218())
    print('known answer: class list = %s' % cls_list)
    if not cls_list:
        print('no class on the list; restoring')
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    entries = []
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        if os.path.basename(dp) in cls_list:
            for f in fs:
                mm = _re.search(r'_([0-9a-f]{8})\.c$', f)
                if mm:
                    entries.append(mm.group(1))
    entries = sorted(set(entries))
    print('  installed units of the listed class: %d' % len(entries))

    def renders(on):
        if on:
            os.environ.pop('PNX_CLASS_POINTER_CLASSES214', None)
        else:
            os.environ['PNX_CLASS_POINTER_CLASSES214'] = 'SomeClassNobodyHas'
        for m in ('nativeize',):
            sys.modules.pop(m, None)
        import nativeize as NZG
        lay, nam, orc = P52.ctx()
        out = {}
        for e in entries:
            p = os.path.join(NZG.LIFTED, 'cow_%s.c' % e)
            if not os.path.isfile(p):
                out[e] = ''
                continue
            tx = io.open(p, encoding='utf-8', errors='replace').read()
            try:
                rr = NZG.transpile(e, tx, lay, nam, orc.get(e, ''), REG)
            except Exception as exc:
                out[e] = 'RAISED:' + type(exc).__name__
                continue
            out[e] = rr[0] if isinstance(rr, (tuple, list)) and rr and isinstance(rr[0], str) else \
                'REFUSED:' + str((rr[3] if isinstance(rr, (tuple, list)) and len(rr) > 3 else ''))[:70]
        return out

    ON = renders(True)
    OFF = renders(False)
    winners = []
    for e in entries:
        if ON[e] == OFF[e] or not ON[e] or ON[e].startswith(('RAISED', 'REFUSED')):
            continue
        newm = {m.group(1) for m in _re.finditer(r'\b(\w+)\s*->\s*field_0x', ON[e])} \
            - {m.group(1) for m in _re.finditer(r'\b(\w+)\s*->\s*field_0x', OFF[e] or '')}
        newm = {v for v in newm if v != 'self'}
        if newm:
            winners.append((e, sorted(newm)))
    print('  units that gained a typed member access through a NON-self variable: %d %s'
          % (len(winners), winners[:6]))
    if not winners:
        print('KNOWN ANSWER FAILED - inert for the listed class; restoring')
        _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
        return 1
    for (e, _v) in winners:
        if OFF[e].startswith(('RAISED', 'REFUSED')):
            print('%s rendered only with the rule on; restoring' % e)
            _write(io.open(BAK, encoding='utf-8', newline='').read().replace('\r\n', '\n'), crlf)
            return 1
    print('applied pass 218 object-carrier typing (%d units of %s gain typed members)'
          % (len(winners), cls_list))
    return 0


if __name__ == '__main__':
    sys.exit(main())
