"""PASS 167 patch: hand_cross_model is the ONLY place that has to be convinced - three admissions it lacks.

Class measured by build/handsim_167.py + build/handwhy2_167.py over every census row that names the
hand-written model (15 rows). Seven of them are held by ONE clause, `hand-written model, a guest tell
survived the crossing (...)`, and the clause does not say which shape. Read per row, against the four
forms the crossing knows (COW_AS / rd32(COW_ADDR_X) / wr32(COW_ADDR_X,v) / b + offsetof(T,f)), they split:

  * 101b40d0, 101b4140, 101b41a0, 101b41f0 (XiZone IME wrappers): the region's OWN file-scope
    `typedef struct {...} CowImeSentenceAnswer;` and friends trip the guard at :3583 (`a Cow type nobody
    typed`) - so the crossing bows out BEFORE trying, and the census sentence comes from the later tell
    test at :3846. These are not guest classes: adopt_hand_model :3875-3888 already recognises exactly
    these typedefs, renames them to Pnx* and advertises it as a hazard. The guard only ran first.
  * the same four plus 100dc210: `COW_IMG(COW_ADDR_...)` passed as an ARGUMENT to a hand helper (a return
    address). transpile already says what that is (:7191-7209): "what is left is COW_IMG used as a VALUE,
    and in a native unit a guest address is an integer until it crosses a boundary macro". The crossing
    has no such arm, so the tell survives.
  * 100dc210 also does `wr32(wrap, rd32(wrap) + 1u)`, and the four IME rows do `rd32(frame_esp + 4u)`
    (their own comment cites `mov eax,[esp+4]`): an accessor over a variable the region declares as a
    plain uint32_t, plus a CONSTANT displacement. deref() admits exactly that shape as its last resort
    (:5375-5403) and the form 63,124 installed units already carry is xi_ld32(XI_PTR(unsigned char *, b)
    + (N)) - the one boundary in src/native/include/xi_native.h, a pointer-width decision by construction.

Kept honest the way the function already is:
  * ALL OR NOTHING survives. A base that is a call, a register, a multiply, or a name the region never
    declared as an integer still declines; an unknown COW_IMG argument still declines; and after every
    arm the old `left = MODEL_TELL107` test at :3709 has the last word.
  * COW_IMG is only crossed where it is a VALUE. Any COW_IMG still sitting in an accessor's base is left
    alone so the row refuses by the tell test instead of becoming a raw host read of a static address.
  * only the 32-bit widths enter the new arm, so no row that refuses today changes the sentence it
    refuses with (rd8/rd16/wr8/wr16 are not added to the scan).
  * nothing here types a class. 103165a8 wants CowSehUnwindRequest typed and 10306a9d wants a jpeg
    histogram indexed by a runtime value: both keep refusing, and stay listed.

Usage: python build/patch_handcross167.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak167'

HELPERS = r'''# PASS 167: three admissions hand_cross_model lacks, each with its authority ELSEWHERE IN THIS FILE, so the
# crossing stops being the only place that has to be convinced (the shapes were read off the census rows that
# name the hand-written model - build/handsim_167.py). Arm E is the region's own file-scope typedef, arm F is
# COW_IMG used as a value, arm G is a 32-bit accessor over an integer the region declares, at a constant
# displacement. Each one is a claim, never a guess: what cannot be named keeps refusing.
_HAND_LOCAL_TYPEDEF167 = re.compile(r'\btypedef\s+(?:struct|union|enum)\s*\w*\s*\{[^{}]*\}\s*(\w+)\s*;')
_HAND_LOCAL_TYPEDEF167B = re.compile(r'\btypedef\s+[A-Za-z_][\w\s\*]*\b(\w+)\s*;')
_HAND_LOCAL_TYPEDEF167C = re.compile(r'\btypedef\s+(?:struct|union|enum)\s+(\w+)\s*;')


def hand_local_typedefs(text):
    """The type names a hand-written model declares at file scope INSIDE its own region.

    The same three spellings adopt_hand_model (:3875) already recognises, kept in ONE place so the two cannot
    drift. A name in this set is the unit's own struct, not a guest class: that is why the crossing may stop
    declining on it, and adopt_hand_model is what renames it to Pnx* before the unit ships.
    """
    if not text:
        return set()
    code = _strip_comments107(text)
    return ({m.group(1) for m in _HAND_LOCAL_TYPEDEF167.finditer(code)}
            | {m.group(1) for m in _HAND_LOCAL_TYPEDEF167B.finditer(code)}
            | {m.group(1) for m in _HAND_LOCAL_TYPEDEF167C.finditer(code)})


_HAND_INT_DECL167 = re.compile(
    r'(?:^|[\s,(])(?:const\s+)?(uint32_t|uint16_t|uint8_t|int|unsigned\s+int|unsigned)\s+(\w+)\s*(?:=|,|\)|;)')
_HAND_INT_STAR167 = re.compile(r'\b(?:uint32_t|uint16_t|uint8_t|int|unsigned)\s*\*\s*(\w+)')
_HAND_ADDR167 = re.compile(r'^\s*(\w+)\s*(?:([-+])\s*(0[xX][0-9a-fA-F]+|\d+)u?)?\s*$')
_HAND_LDST167 = {'rd32': 'ld32', 'wr32': 'st32'}
# A vendor RUNTIME helper the models call, when our own header already carries a line-for-line
# transcription of it (arm H below). The twin's existence is asked of the header that defines it
# (xi_pure_helper_calls), never of this list, so the list can only ever name the pair, not vouch for it.
_HAND_RUNTIME_TWIN = (('fr_cw', 'xi_fr'),)


def _hand_int_names(text):
    """Identifiers this region declares as a plain integer VALUE.

    A name also declared with a star is dropped: a pointer is XI_PTRP's question, not this one, and taking it
    here would put an address-sized value through the wrong boundary.
    """
    if not text:
        return set()
    masked = _hand_mask(text)
    out = {m.group(2) for m in _HAND_INT_DECL167.finditer(masked)}
    for m in _HAND_INT_STAR167.finditer(masked):
        out.discard(m.group(1))
    return out


def _hand_img_value(arg, consts):
    """Arm F: may this COW_IMG(...) be crossed to the address it names? Returns None to keep refusing.

    The three admissible spellings, and no others, are the ones transpile already trusts at :7195-7209: a hex
    literal, a COW_ADDR_LIFT_<hex> that lift_addr resolves, or a COW_ADDR_* this tree PUBLISHES in
    types/constants.h. Anything else means we do not know the address, so the value stays and the tell test
    refuses the row.
    """
    a = (arg or '').strip()
    if not a:
        return None
    if re.fullmatch(r'0[xX][0-9a-fA-F]+[uU]?', a):
        _t167 = a.rstrip('uU') + 'u'
        return _t167, ('COW_IMG(%s) used as a value became the guest address %s' % (a, _t167)), _t167
    if re.fullmatch(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', a):
        _t167 = lift_addr(a)
        if _t167:
            return _t167, ('COW_IMG(%s) used as a value became %s' % (a, _t167)), _t167
        return None
    if re.fullmatch(r'COW_ADDR_\w+', a) and a in (consts or ()):
        return a, ('COW_IMG(%s) used as a value became the address constant this tree publishes'
                   % a), a
    return None


def _hand_local_address(op, parts, int_names):
    """Arm G: may this accessor be crossed to the one boundary macro? Returns None to keep refusing.

    Fail closed on every part of the claim: a 32-bit access width, the right number of arguments, a base that
    is a single identifier the region declares as a plain integer, and a displacement that is a constant. A
    call in the address position, a multiply, a register name or an untyped base all still decline. The text
    is the form installed units already carry (deref()'s last resort, :5375-5403).
    """
    tag = _HAND_LDST167.get(op)
    if tag is None or not parts:
        return None
    if len(parts) != (1 if op.startswith('rd') else 2):
        return None
    m = _HAND_ADDR167.match(parts[0])
    if not m:
        return None
    base, sign, disp = m.group(1), m.group(2), m.group(3)
    if base == '0' or base not in (int_names or ()):
        return None
    off = 0
    if disp is not None:
        off = int(disp, 16) if disp.lower().startswith('0x') else int(disp)
        if sign == '-':
            off = -off
    _addr = 'XI_PTR(unsigned char *, %s) + (%d)' % (base, off)
    _head = 'xi_%s(XI_PTR(unsigned char *, %s)' % (tag, base)
    if op.startswith('rd'):
        _txt = '%s) + (%d))' % (_head, off)
        return _txt, ('%s of the address kept in the integer %s became the single-boundary load %s'
                      % (op, base, _txt)), _head
    _txt = '%s) + (%d), %s)' % (_head, off, parts[1])
    return _txt, ('%s to the address kept in the integer %s became the single-boundary store %s'
                  % (op, base, _txt)), _head


'''

H1_BEFORE = "def hand_cross_model(text):\n    \"\"\"Cross the guest accessor forms"
H1_AFTER = HELPERS + H1_BEFORE

H2_BEFORE = """    if [c for c in named if typed_class_name(c, typed) is None]:
        return None, [], [], []           # a Cow type nobody typed: the guard still owns this unit"""
H2_AFTER = """    # PASS 167 arm E: a Cow-prefixed name the model DECLARES ITSELF at file scope is not a guest class, it is
    # the unit's own struct - adopt_hand_model (:3875) already recognises exactly these, renames them to Pnx*
    # and advertises the rename as a hazard. Ask that same authority here so the crossing is not the only
    # place that has to be convinced. Everything else this tree never typed (a vendor CowU32/CowAddr, or a
    # guest class nobody typed) still bows out below, and the member tests below still need layout.
    _own167 = hand_local_typedefs(text)
    if [c for c in named if c not in _own167 and typed_class_name(c, typed) is None]:
        return None, [], [], []           # a Cow type nobody typed: the guard still owns this unit"""

H3_BEFORE = """            mo = re.fullmatch(r'\\s*(.+?)\\s*\\+\\s*\\(uint32_t\\)\\s*offsetof\\s*\\(\\s*(\\w+)\\s*,\\s*(\\w+)\\s*\\)\\s*',
                              parts[0])
            if not mo:
                return _partial([tag])         # an address this rule cannot name"""
H3_AFTER = """            # PASS 167 arm G: the region keeps a guest address in an integer it declares itself (a
            # parameter like `uint32_t frame_esp`, or a local like `const uint32_t wrap`), and asks for a
            # word at a CONSTANT distance from it. That is the shape deref() admits as its last resort
            # (:5375-5403) and the form installed units already carry, so the crossing may say the same
            # thing at the one boundary macro - claimed, never trusted. Anything it cannot name returns
            # None and falls through to the honest refusal below.
            _g167 = _hand_local_address(op, parts, _ints167)
            if _g167:
                edits.append((a, end, _g167[0]))
                claims.append((_g167[1], _g167[2]))
                continue
            mo = re.fullmatch(r'\\s*(.+?)\\s*\\+\\s*\\(uint32_t\\)\\s*offsetof\\s*\\(\\s*(\\w+)\\s*,\\s*(\\w+)\\s*\\)\\s*',
                              parts[0])
            if not mo:
                return _partial([tag])         # an address this rule cannot name"""

H4_BEFORE = """    tells0 = sorted({m.group(0) for m in MODEL_TELL107.finditer(masked0)})
    renames = {}"""
H4_AFTER = """    tells0 = sorted({m.group(0) for m in MODEL_TELL107.finditer(masked0)})
    # PASS 167 arm G needs to know which names the region owns as integers; computed once, from the region.
    _ints167 = _hand_int_names(text)
    renames = {}"""

H5_BEFORE = """    else:
        return _partial(tells0)                              # never settled within the rounds allowed
    if not done:
        return _decline()"""
H5_AFTER = """    else:
        return _partial(tells0)                              # never settled within the rounds allowed
    # PASS 167 arm F: COW_IMG used as a VALUE. transpile already states what this is (:7191-7194): "A load or
    # store through it was already turned into XI_GLOBAL by deref(); what is left is COW_IMG used as a VALUE,
    # and in a native unit a guest address is an integer until it crosses a boundary macro - so the value form
    # is just the address." The hand models pass exactly that to their hand helpers (an IME call's return
    # address slot). Done AFTER the accessor rounds and SKIPPING any COW_IMG still sitting in an accessor's
    # base, so a load can never be softened into a bare address: what is left over is caught by the tell test
    # below and the row keeps refusing.
    _fm167 = _hand_mask(crossed)
    _acc167 = []
    for _m167 in re.finditer(r'\\b(rd32|wr32)\\s*\\(', _fm167):
        _e167 = _hand_paren(_fm167, _m167.end() - 1)
        if _e167 > 0:
            _acc167.append((_m167.start(), _e167))
    _fedits167 = []
    for _m167 in re.finditer(r'\\bCOW_IMG\\s*\\(', _fm167):
        _e167 = _hand_paren(_fm167, _m167.end() - 1)
        if _e167 < 0:
            return _partial(['COW_IMG'])
        if any(_a167 <= _m167.start() and _e167 <= _b167 for _a167, _b167 in _acc167):
            continue                                # an accessor base, not a value: leave it to refuse
        _res167 = _hand_img_value(crossed[_m167.end():_e167 - 1], consts)
        if _res167 is None:
            return _partial(['COW_IMG'])              # we do not know that address: the row keeps refusing
        _fedits167.append((_m167.start(), _e167, _res167[0]))
        claims.append((_res167[1], _res167[2]))
    for _a167, _b167, _rep167 in sorted(_fedits167, key=lambda x: -x[0]):
        crossed = crossed[:_a167] + _rep167 + crossed[_b167:]
    done += len(_fedits167)
    if not done:
        return _decline()"""

H6_BEFORE = """        f = os.path.join(tmp, 'adopt_%s.c' % entry)
        open(f, 'w', encoding='utf-8', newline='\\n').write(
            '#include <stdint.h>\\n#include <string.h>\\n#include "classes.h"\\n'
            '#include "xi_native.h"\\n#include "constants.h"\\n'
            + typedef_block + model + '\\n')
        st, errs, _w = BD107.compile_unit(f, 'x64')"""
H6_AFTER = """        f = os.path.join(tmp, 'adopt_%s.c' % entry)

        def _compile167(_m167):
            open(f, 'w', encoding='utf-8', newline='\\n').write(
                '#include <stdint.h>\\n#include <string.h>\\n#include "classes.h"\\n'
                '#include "xi_native.h"\\n#include "constants.h"\\n'
                + typedef_block + _m167 + '\\n')
            return BD107.compile_unit(f, 'x64')
        st, errs, _w = _compile167(model)
        # PASS 167 arm H: the model calls a vendor RUNTIME helper by name and our own header carries a
        # line-for-line transcription of it. The pair is fr_cw (vendor runtime/guest.h:213,
        # `((cw >> 8) & 3u) == 0 ? (double)(float)x : x`) and xi_fr (src/native/include/xi_native.h:203,
        # whose own comment says "exactly as the runtime's fr_cw does"), so the rename changes the spelling
        # and not the arithmetic. It fires ONLY where the compiler said that name is missing, and only when
        # EVERY missing name is one of those pairs - so a model that needs a class we never typed still goes
        # to the typing lane, and the installed units (which compile today, one of them wrapping fr_cw in
        # its OWN macros at 0x102d7ef1) are never reached by this rule at all. The twin is asked of the
        # header that defines it (xi_pure_helper_calls), never of the table, so a drifted pair refuses.
        _miss167 = sorted({n for line in (errs or [])
                           for pat in (r"call to undeclared function '([^']+)'",
                                       r"use of undeclared identifier '([^']+)'")
                           for n in re.findall(pat, line)})
        _pair167 = [(_v, _x) for (_v, _x) in _HAND_RUNTIME_TWIN if _v in _miss167]
        if (_pair167 and _miss167 and set(_miss167) <= {_v for _v, _x in _HAND_RUNTIME_TWIN}
                and all(_x in xi_pure_helper_calls() for _v, _x in _pair167)
                and all(_x in xi_pure_helper_calls() for _v, _x in _HAND_RUNTIME_TWIN)):
            for _v167, _x167 in _pair167:
                # the model AND the adapter: the shim carries the adapter, and a half-renamed pair would be
                # a call to a function neither half can see
                model = re.sub(r'(?<![\\w.])%s\\s*\\(' % re.escape(_v167), '%s(' % _x167, model)
                adapter = re.sub(r'(?<![\\w.])%s\\s*\\(' % re.escape(_v167), '%s(' % _x167, adapter)
                _hand_claims120.append(
                    ('%s(...) became our own %s(...): the header that defines it transcribes the runtime '
                     'helper line for line, and the compiler named this one as missing'
                     % (_v167, _x167), '%s(' % _x167))
            st, errs, _w = _compile167(model)"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1),
         (H2_BEFORE, H2_AFTER, 1),
         (H3_BEFORE, H3_AFTER, 1),
         (H4_BEFORE, H4_AFTER, 1),
         (H5_BEFORE, H5_AFTER, 1),
         (H6_BEFORE, H6_AFTER, 1)]

MARKERS = [
    'PASS 167 arm E: a Cow-prefixed name the model DECLARES ITSELF at file scope',
    'PASS 167 arm G: the region keeps a guest address in an integer it declares itself',
    'PASS 167 arm F: COW_IMG used as a VALUE',
    'def hand_local_typedefs(text):',
    'def _hand_int_names(text):',
    'def _hand_img_value(arg, consts):',
    'def _hand_local_address(op, parts, int_names):',
    '_own167 = hand_local_typedefs(text)',
    '_ints167 = _hand_int_names(text)',
    '_g167 = _hand_local_address(op, parts, _ints167)',
    '_res167 = _hand_img_value(crossed[_m167.end():_e167 - 1], consts)',
    'PASS 167 arm H: the model calls a vendor RUNTIME helper by name',
    'for _v167, _x167 in _pair167:',
    "_HAND_RUNTIME_TWIN = (('fr_cw', 'xi_fr'),)",
    'def _compile167(_m167):',
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        raw = fh.read()
    globals()['_NL'] = chr(13) + chr(10) if chr(13) + chr(10) in raw else chr(10)
    return raw.replace(chr(13) + chr(10), chr(10))


def _write(t):
    nl = globals().get('_NL', chr(10))
    out = t.replace(chr(10), nl) if nl == chr(13) + chr(10) else t
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(out)


def main():
    text = _read()
    if '--revert' in sys.argv:
        for _b, a, _c in HUNKS:
            if a not in text:
                sys.exit('revert: not present: %r' % a[:60])
        import shutil
        shutil.copyfile(TARGET, BAK)
        t = text
        for b, a, c in HUNKS:
            if t.count(a) != c:
                sys.exit('revert: found %d expected %d' % (t.count(a), c))
            t = t.replace(a, b, c)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted %d hunk(s); py_compile clean' % len(HUNKS))
        return
    if '--show' in sys.argv:
        for b, a, _c in HUNKS:
            print('--- BEFORE ---\n%s\n--- AFTER ---\n%s\n' % (b, a))
        return
    applied = sum(1 for _b, a, _c in HUNKS if a in text)
    if applied == len(HUNKS):
        print('already applied')
        return
    if applied:
        sys.exit('partially applied (%d/%d)' % (applied, len(HUNKS)))
    for i, (b, a, c) in enumerate(HUNKS, 1):
        if text.count(b) != c:
            sys.exit('hunk %d: before-text found %d, expected %d' % (i, text.count(b), c))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text
    for b, a, c in HUNKS:
        t = t.replace(b, a, c)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not written: %r' % m[:70])
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % len(HUNKS))


if __name__ == '__main__':
    main()
