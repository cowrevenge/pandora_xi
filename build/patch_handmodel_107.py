"""Pass 107 rule: adopt a vendor unit whose MODEL half is already native typed C.

Twenty-five live rows are refused `no cow_fn_<e>(Guest*) body`, and the reason is only that the classifier
looks for a `Guest*` definition: these files have no Guest* in their model half at all. They are hand-written
typed-C models (`uint32_t cow_incr_counter_if_active(cow_counted_obj_h obj, CowCounter* counter) { ... }`) with
the marshalling in the vendor's own `COW_ADAPTER` block, which is exactly the shape the goal asks us to produce.

So the rule adopts the model half VERBATIM rather than re-deriving it - and the gate that makes that honest is
that the model must compile against **our** headers alone (`types/classes.h` + `src/native/include/xi_native.h`,
no `cow.h`). If it needs `cow.h`, the vendor runtime would be leaking into our unit through a header:
`cow_counted_obj_h_get` is a `COW_HANDLE` inline that calls `cow_ptr`, and that is the shortcut this pass
rejected on purpose (recorded in the worklog). A model that resolves against our own typed structs is genuinely
native; anything else is refused with the list of names goal step 1 still has to type, which is the instrument
that writes the typing queue.

Everything else fails closed: no adapter block, a Guest* anywhere in the model half, not exactly one definition
in the region, the adapter not marshalling to THAT model, a surviving guest tell, a function name that would
collide with an installed unit at link, or a compile failure - all of them leave the row refused and listed with
the vendor lift as its reference. The marshalling half (the adapter) is where guest calls legitimately live, and
the normal path already appends the adapter to the shim, so this reuses an established seam.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak107'

H1_BEFORE = """def transpile(entry, txt, layout, names, cls, registry=None):
"""
H1_AFTER = '''MODEL_TELL107 = re.compile(r'\\bGuest\\s*\\*|\\bg\\s*->'
                        r'|(?<![\\w.])(?:rd|wr)(?:8|16|32|f32|f64|f80)\\s*\\('
                        r'|\\bcow_(?:bridge_\\w+|thiscall\\w*|cdecl|fastcall|stdcall|call_regs|call_va'
                        r'|tailcall|take_float|give_float)\\b'
                        r'|\\bCOW_IMG\\b|(?<![\\w])sp0(?![\\w])')
DEF_HEAD107 = re.compile(r'(?m)^(?:static\\s+)?(?:inline\\s+)?([A-Za-z_][\\w\\s\\*]*?)\\b(\\w+)\\s*'
                         r'\\(([^;{)]*)\\)\\s*\\{')


def _strip_comments107(text):
    t = re.sub(r'/\\*.*?\\*/', ' ', text, flags=re.S)
    return re.sub(r'//[^\\n]*', ' ', t)


def adopt_hand_model(entry, txt, registry=None):
    """Adopt a hand-written typed-C model, or refuse it with the names step 1 still owes.

    Returns (native, header, shim, '', sig) to ship, a 4-tuple refusal carrying the precise reason, or None to
    fall through to the ordinary refusal (this is not that class of unit at all).
    """
    i = txt.find('/* COW_ADAPTER BEGIN')
    if i <= 0:
        return None
    region, tail = txt[:i], txt[i:]
    m = re.search(r'/\\* COW_ADAPTER BEGIN.*?COW_ADAPTER END\\s*\\*/', tail, re.S)
    if not m:
        return None
    adapter = m.group(0)
    if re.search(r'\\bGuest\\s*\\*', _strip_comments107(region)):
        return None                                   # a guest model: the normal path owns this
    code = re.sub(r'#\\s*include[^\\n]*', ' ', _strip_comments107(region))
    defs = list(DEF_HEAD107.finditer(code))
    if not defs:
        return None
    # The ENTRY is not guessed: it is the one definition the adapter actually calls. Helper functions in the
    # same file (a hand-written model often factors `cow_..._fcw_of` or a dot-product next to its entry) are
    # carried along verbatim, and the classifier still polices every line of them.
    called = [d for d in defs if '%s(' % d.group(2) in adapter]
    if len(called) > 1:
        # a hand-written model factors helpers and the adapter may call more than one of them. The ENTRY is
        # then the one whose RESULT the adapter hands back: rt_return(g, r) makes that call the entry and the
        # rest helpers. If nothing distinguishes them, the choice would be a guess and we refuse.
        ret_calls = [d for d in called
                     if re.search(r'=\\s*%s\\s*\\(' % re.escape(d.group(2)), adapter)
                     and re.search(r'rt_return\\s*\\(\\s*g\\s*,\\s*\\w', adapter)]
        if len(ret_calls) == 1:
            called = ret_calls
    if len(called) != 1:
        return None                                   # the adapter does not name exactly one of them
    rtype, name, params = called[0].group(1).strip(), called[0].group(2), called[0].group(3)
    if MODEL_TELL107.search(_strip_comments107(region)):
        return None                                   # a guest tell survived: not native, not this rule
    # the model is the whole region with the includes dropped: helper definitions and file-scope statics stay
    # with the entry, and the disassembly quote in the header comment is the evidence a reviewer keeps
    model = re.sub(r'(?m)^\\s*#\\s*include[^\\n]*\\n?', '', region).strip()
    # the Ghidra spelling of the integer types is not a native name: translate it with the SAME table the
    # ordinary path uses, or the classifier refuses the unit for 'guest typedef' (measured: 2 of 3 rows)
    for _a107, _b107 in GUEST_typedefS:
        model = re.sub(r'(?<![\\w.])%s\\b' % re.escape(_a107), _b107, model)
    # A hand-written model declares its OWN small structs at file scope, and the classifier's 'guest typedef'
    # tell fires on any Cow-prefixed type name - including these, which are not guest types at all. The tell
    # must stay strict (it is what keeps CowU32/CowAddr out of src/native), so the rename happens HERE, in the
    # one place that can see the typedef is local: rename the file-local name and every use of it, in the model
    # AND in the adapter that the shim will carry, so the pair stays consistent.
    local = sorted({m.group(1) for m in re.finditer(
                        r'\\btypedef\\s+(?:struct|union|enum)\\s*\\w*\\s*\\{[^{}]*\\}\\s*(\\w+)\\s*;',
                        _strip_comments107(model))}
                   |{m.group(1) for m in re.finditer(r'\\btypedef\\s+[A-Za-z_][\\w\\s\\*]*\\b(\\w+)\\s*;',
                                                     _strip_comments107(model))}
                   |{m.group(1) for m in re.finditer(
                        r'\\btypedef\\s+(?:struct|union|enum)\\s+(\\w+)\\s*;',
                        _strip_comments107(model))})
    renames = [(n, 'Pnx' + n[3:]) for n in local
               if n.startswith('Cow') and not re.match(r'^Cow(?:U|S)(?:8|16|32|64)$', n)]
    for _old, _new in renames:
        model = re.sub(r'(?<![\\w.])%s\\b' % re.escape(_old), _new, model)
        adapter = re.sub(r'(?<![\\w.])%s\\b' % re.escape(_old), _new, adapter)
        params = re.sub(r'(?<![\\w.])%s\\b' % re.escape(_old), _new, params)
    # The entry is DECLARED in the header and its parameter list uses these file-local types, so the typedefs
    # have to live in the header or the header itself will not compile (measured: `unknown type name` at the
    # declaration, both widths). Lift each typedef block out of the model and put it above the declaration;
    # the model still includes the header, so the definition stays visible to it.
    typedefs = []
    for m in re.finditer(r'(?m)^[ \t]*typedef\\s+(?:struct|union|enum)\\s*\\w*\\s*\\{[^{}]*\\}\\s*\\w+\\s*;[ \\t]*\\n?',
                         model):
        typedefs.append(m.group(0).rstrip() + '\\n')
    for _t in typedefs:
        model = model.replace(_t + '\\n', '').replace(_t, '')
    model = model.strip()
    typedef_block = '\\n'.join(typedefs)
    if not model:
        return None
    if isinstance(registry, dict):
        # every definition this file contributes becomes a symbol, so check them all - a helper name that
        # another installed unit already exports would be a duplicate symbol at link, not a compile error
        for _d in defs + called:
            _nm = _d.group(2)
            for other, ent in registry.items():
                if isinstance(ent, dict) and ent.get('name') == _nm \\
                        and str(other).lower().replace('0x', '') != entry:
                    return None, None, None, ('hand-written model %s would collide with the installed %s '
                                              'of the same name (a duplicate symbol at link)'
                                              % (_nm, other))
    try:
        import build as BD107
    except Exception:                                  # noqa: BLE001
        return None
    tmp = os.path.join(ROOT, 'build', 'hm107')
    try:
        os.makedirs(tmp, exist_ok=True)
        f = os.path.join(tmp, 'adopt_%s.c' % entry)
        open(f, 'w', encoding='utf-8', newline='\\n').write(
            '#include <stdint.h>\\n#include <string.h>\\n#include "classes.h"\\n#include "xi_native.h"\\n'
            + typedef_block + model + '\\n')
        st, errs, _w = BD107.compile_unit(f, 'x64')
    except Exception as exc:                           # noqa: BLE001
        return None, None, None, ('hand-written model could not be gated (%s)'
                                  % type(exc).__name__)
    if st != 'ok':
        missing = sorted({n for line in (errs or [])
                          for pat in (r"unknown type name '([^']+)'",
                                      r"use of undeclared identifier '([^']+)'")
                          for n in re.findall(pat, line)}
                         | {'%s.%s' % (m2, m1) for line in (errs or [])
                            for m1, m2 in re.findall(r"no member named '([^']+)' in '([^']+)'", line)})
        if missing:
            return None, None, None, ('hand-written model, %d name(s) still to type in '
                                      'types/fields.csv: %s' % (len(missing), ', '.join(missing[:8])))
        return None, None, None, ('hand-written model does not compile against our own headers: %s'
                                  % ((errs or ['?'])[0].split('error:')[-1].strip()[:110] if errs
                                     else 'no error text'))
    # ONE name, used by the header file, the include line and the registry: the caller writes the unit as
    # <function>_<entry>.c/.c (nativeize.py:6462), so an include of cow_<entry>.h would name a header that is
    # never written - it compiles in a scratch directory and dies at the producer gate (measured).
    stem = '%s_%s' % (name, entry)
    argl = [p.strip() for p in params.split(',') if p.strip()]

    def _ty(p):
        toks = p.split()
        return 'uint32_t' if len(toks) < 2 else re.sub(r'\\s+\\w+$', '', p).strip() or 'uint32_t'

    decl = '%s %s(%s);' % (rtype, name, ', '.join(argl) or 'void')
    header = ('/* generated by tools/nativeize.py from vendor unit cow_%s.c - do not hand edit */\\n'
              '#pragma once\\n#include "xi_native.h"\\n#include "classes.h"\\n%s%s\\n'
              % (entry, typedef_block, decl))
    native = ('/* native typed C, adopted from the vendor model half of '
              'vendor/cow_ffxi_disassembly/src/lifted/cow_%s.c by tools/nativeize.py.\\n'
              '   The model names no Guest*, no guest accessor and no frame, and it compiles against our own\\n'
              '   types/classes.h and xi_native.h alone - so it is shipped as written rather than re-derived,\\n'
              '   and the marshalling stays in the shim, where the guest calls belong. */\\n'
              '#include "%s.h"\\n\\n%s\\n' % (entry, stem, model))
    shim = ('/* generated shim: the vendor adapter is the Guest marshalling half of this entry */\\n'
            '#include "cow.h"\\n#include "cow_call.h"\\n#include "cow_rise.h"\\n#include "%s.c"\\n\\n%s\\n'
            % (stem, adapter))
    for _h in ('adopted the vendor model half verbatim: it names no Guest*, no guest accessor and no frame, '
               'and compiles against types/classes.h + xi_native.h ALONE (no cow.h), so the guest runtime is '
               'not reached through a header',
               'the shim is the units own COW_ADAPTER block - the marshalling half, where guest calls live '
               '(the ordinary path appends the same block)'):
        UNIT_HAZARDS.append((entry, '', _h))
    if typedefs:
        UNIT_HAZARDS.append((entry, '',
                             'moved %d file-local typedef block(s) into the generated header: the entry is '
                             'DECLARED there and its parameter list names those types, so the header would '
                             'not compile without them' % len(typedefs)))
    if renames:
        UNIT_HAZARDS.append((entry, '',
                             'renamed the file-local typedef(s) %s to %s: the classifier refuses any '
                             'Cow-prefixed type name to keep guest types out of src/native, and these are the '
                             'units own structs, declared and used only in this file'
                             % (', '.join(o for o, _n in renames), ', '.join(n for _o, n in renames))))
    sig = {'name': name, 'header': '%s.h' % stem, 'self': False, 'untyped_self': False,
           'typed_class': False, 'block_entries': False,
           'arg_types': [_ty(p) for p in argl], 'n_plain': len(argl), 'n_stack': 0,
           'n_in': 0, 'n_outs': 0, 'ret': 'void' if rtype == 'void' else 'u32'}
    return native, header, shim, '', sig


def transpile(entry, txt, layout, names, cls, registry=None):
'''

H2_BEFORE = """    body, adapter = split_body(txt)
    if body is None:
        return None, None, None, 'no cow_fn_<e>(Guest*) body'
"""
H2_AFTER = """    body, adapter = split_body(txt)
    if body is None:
        # PASS 107: before refusing for the shape of a RISE lift, ask whether this is a hand-written typed-C
        # model instead (no Guest* in its model half at all). The gate there is that it compiles against OUR
        # headers alone, so a vendor header cannot smuggle the guest runtime into a native unit.
        _a107 = adopt_hand_model(entry, txt, registry)
        if _a107 is not None:
            return _a107
        return None, None, None, 'no cow_fn_<e>(Guest*) body'
"""

HUNKS = [(H1_BEFORE, H1_AFTER, 1), (H2_BEFORE, H2_AFTER, 1)]
MARKERS = ('def adopt_hand_model(entry, txt, registry=None):', 'PASS 107: before refusing for the shape of a',
           'MODEL_TELL107 = re.compile', 'does not compile against our own headers',
           'still to type in ', 'adopted the vendor model half verbatim', "import build as BD107")


def _read():
    raw = open(TARGET, encoding='utf-8', newline='').read()
    return raw.replace('\r\n', '\n'), '\r\n' in raw


def _write(text, crlf):
    open(TARGET, 'w', encoding='utf-8', newline='').write(
        text.replace('\n', '\r\n') if crlf else text)


def apply():
    text, crlf = _read()
    for i, (b, a, n) in enumerate(HUNKS):
        got = text.count(b)
        if got != n:
            raise SystemExit('hunk %d anchor found %d times, expected %d' % (i + 1, got, n))
    new = text
    for _b, a, n in HUNKS:
        new = new.replace(_b, a, n)
    for m in MARKERS:
        if m not in new:
            raise SystemExit('marker missing after patch: %r' % m)
    # A patch script writes code inside a NON-raw string, so a single `\b` becomes a literal BACKSPACE and
    # py_compile still passes: the rule ships, matches nothing, and looks like a working rule. It has bitten
    # this repo repeatedly, so it is checked mechanically instead of remembered. (Tabs and newlines are fine.)
    bad = sorted({hex(ord(c)) for c in new if ord(c) < 32 and c not in '\t\n\r'})
    if bad:
        raise SystemExit('control character(s) %s in the text to be written - a non-raw escape in the '
                         'patch script; double the backslash' % ', '.join(bad))
    compile(new, TARGET, 'exec')
    if not os.path.exists(BAK):
        shutil.copy2(TARGET, BAK)
    _write(new, crlf)
    py_compile.compile(TARGET, doraise=True)
    print('applied pass 107 rule')
    return 0


def revert():
    if not os.path.exists(BAK):
        raise SystemExit('no backup at %s' % BAK)
    shutil.copy2(BAK, TARGET)
    print('reverted %s' % os.path.basename(BAK))
    return 0


if __name__ == '__main__':
    if '--revert' in sys.argv:
        raise SystemExit(revert())
    if '--check' in sys.argv:
        text, _ = _read()
        for i, (b, _a, n) in enumerate(HUNKS):
            print('hunk %d anchor count %d (want %d)' % (i + 1, text.count(b), n))
        compile(open(__file__, encoding='utf-8').read(), __file__, 'exec')
        print('this script compiles: True')
        raise SystemExit(0)
    raise SystemExit(apply())
