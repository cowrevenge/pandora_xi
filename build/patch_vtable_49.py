"""Pass 49: call through a vtable slot - the indirect target find_call_sites deferred.

House rule: tools/nativeize.py is edited only through a patch script with asserted expected_counts, a
.bak, --revert handled first, and a py_compile gate.

THE CLASS (build/price_plumbing_49.py, the board's biggest blocker 'guest plumbing left after rewrite',
2,309 census rows). The dominant shape, appearing in nearly every top group, is a virtual call:

    t2 = cow_thiscall(g, xi_ld32(XI_PTR(unsigned char *, t1) + (0)), esi, 0);
    cow_thiscall(g, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, self + (0))) + (24)), ...)

and the census records why it survives:

    waits: call target xi_ld32(XI_PTR(unsigned char *, t1)  not resolvable (cow_thiscall)

`find_call_sites` (nativeize.py:4756) takes only a CONSTANT target - `mt = re.fullmatch(r'COW_IMG\\(0x...\\)')`,
then `continue  # an indirect target is the next pass`. This is that pass.

WHY IT IS SAFE TO EMIT A RAW CALL HERE: the target is a load of the form `xi_ld32(XI_PTR(unsigned char *,
BASE) + (OFF))`, which is exactly what a vtable dispatch is - read the object's vtable pointer, read slot
OFF. The address is not knowable at compile time (that is why it is still a load), so there is no callee to
look up, and the same compromise the tree already uses for a non-native target applies: declare the
prototype from the arguments the site actually carries and call through uintptr_t. cow_thiscall puts the
object in ecx, and the installed thiscall callees in this tree take that object as their FIRST C parameter,
so the object travels as parameter one rather than being dropped; the register slots the helper filled
beyond that cannot travel through a C call and are dropped and NAMED in the hazard, which is what makes the
row the judge's to decide rather than this rule's claim.

FAIL-CLOSED, so a unit is never shipped worse than the refusal it is today:
  * only the helpers whose argument layout is read off vendor layout/cow_call.h;
  * the site's own stated argument count must equal the number of values it pushed (arithmetic, not a guess);
  * no value, and no part of the target, may carry guest plumbing (_PLUMB) - the emitted line must be native C;
  * any other shape returns None and the unit stays refused with the clause it has now.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak49vtable'

FUNCS = r'''
# --- pass 49: the indirect target find_call_sites defers with `# an indirect target is the next pass`.
# Three shapes are admitted, and each one is admitted because the LIFT ITSELF says the guest used that
# value as the operand of a `call`:
#   slot    `xi_ld32(XI_PTR(unsigned char *, BASE) + (OFF))` - read the object's vtable pointer, read slot
#           OFF. This is a virtual method dispatch, and the nested form (an object, then its vtable) is
#           how the game calls one.
#   global  `XI_GLOBAL(uint32_t, 0xADDR)` - a word in the image read at runtime: an import slot or a
#           function-pointer table entry. The ADDRESS is a compile-time constant, the VALUE is not.
#   local   a bare name the body DECLARES - the lift wrote `cow_thiscall(g, eax, ecx, 0)` because the guest
#           instruction was `call eax`. The value is the target by construction; that is the evidence.
# Anything else returns None and the unit keeps the refusal it already has.
_VTABLE_LOAD = re.compile(r'^xi_ld32\(\s*XI_PTR\(\s*unsigned char\s*\*\s*,\s*(?P<base>.+)\s*\)'
                          r'\s*\+\s*\(\s*(?P<off>0[xX][0-9a-fA-F]+|\d+)u?\s*\)\s*\)$')
_GLOBAL_WORD = re.compile(r'^\(*\s*X I_GLOBAL\(\s*uint32_t\s*,\s*0x([0-9a-fA-F]+)u?\s*\)*\s*$'
                          .replace('X I_GLOBAL', 'XI_GLOBAL'))
_BARE_NAME = re.compile(r'^[A-Za-z_]\w*$')
VTABLE_HELPERS = ('cow_thiscall', 'cow_thiscall_cdecl', 'cow_cdecl', 'cow_stdcall',
                  'cow_fastcall', 'cow_call_regs')
# find_call_sites owns a constant target; the two finders must never both take one call
_CONST_TARGET = re.compile(r'^(?:\(\s*\)\s*)?COW_IMG\(\s*0x[0-9a-fA-F]+u?\s*\)$')


def _balanced_enough(e):
    return (e or '').count('(') == (e or '').count(')') and (e or '').count('{') == (e or '').count('}')


# Words that can sit before an identifier without being its type. Without this list `return edi;` would
# read as a declaration of `edi` and a call would be written through a name nothing typed.
_NOT_A_TYPE = frozenset((
    'return', 'case', 'else', 'if', 'while', 'do', 'for', 'goto', 'break', 'continue', 'and', 'or',
    'not', 'sizeof', 'default', 'in', 'is', 'new', 'delete', 'using', 'typedef', 'extern', 'static',
    'inline', 'register', 'volatile', 'const', 'unsigned', 'signed', 'struct', 'enum', 'union'))


def _declares_name(text, nm):
    """Does this body DECLARE nm - a local, a parameter, or a register the generator keeps as a variable?

    The declaration is the evidence that the value exists in C at that point. A name that appears with no
    declaration anywhere would be somebody else's identifier, and calling through it is a guess - so this
    asks for a TYPE token adjacent to the name (`uint32_t eax = ...`, `CowU32 target = ...`, and
    `uint32_t t1,` in a parameter list). The type is matched as any identifier, not from a fixed list,
    because the tree's own typedef spellings change as passes rewrite them; what makes it a declaration is
    that the token before the name is not a keyword.
    """
    if not nm or not text:
        return False
    for m in re.finditer(r'\b([A-Za-z_]\w*)\s+\**%s\s*[=,;)]' % re.escape(nm), text):
        if m.group(1) not in _NOT_A_TYPE:
            return True
    # a parameter in a prototype or definition: `(uint32_t arg4, uint32_t *out_eax)`
    for m in re.finditer(r'[(,]\s*([A-Za-z_]\w*)\s*\**%s\s*[,)]' % re.escape(nm), text):
        if m.group(1) not in _NOT_A_TYPE:
            return True
    return False


def vtable_target(expr):
    """The slot offset of a vtable-shaped load, or None. Nested loads (an object, then its vtable) count.

    Every part of the expression must already be native - a target still holding `g->`, `sp0`, `COW_IMG`
    or an `rd32` is a call this pass cannot write in C, and it returns None so the unit keeps the refusal
    it already has instead of shipping a half-rewritten line.
    """
    e = (expr or '').strip()
    if not e.startswith('xi_ld32('):
        return None
    i = e.index('(')
    depth, j = 0, i
    while j < len(e):
        if e[j] == '(':
            depth += 1
        elif e[j] == ')':
            depth -= 1
            if depth == 0:
                break
        j += 1
    if j != len(e) - 1:
        return None                       # trailing text after the load: not the simple slot form
    m = _VTABLE_LOAD.match(e)
    if not m:
        return None
    base, off = m.group('base').strip(), m.group('off')
    if _PLUMB.search(base) or not _balanced_enough(base):
        return None
    n = const_int(off)
    if n is None or n < 0 or n > 0x10000:
        return None                       # a wild offset is a mis-read, not a vtable slot
    return n


def call_through_target(expr, body=None):
    """Which admitted runtime-target form is this, or None. Returns (form, detail).

    A MISSED form is a unit that stays refused - safe. An ADMITTED form writes a call through a value, so
    each form is admitted only on the evidence named above, and never when the expression still carries
    guest plumbing (the line has to compile as native C) or when its parentheses do not balance.
    """
    e = (expr or '').strip()
    if not e or _PLUMB.search(e) or not _balanced_enough(e):
        return None
    if _CONST_TARGET.match(e):
        return None                       # a constant: find_call_sites' to resolve to a callee
    slot = vtable_target(e)
    if slot is not None:
        return 'slot', slot
    m = _GLOBAL_WORD.match(e)
    if m:
        addr = const_int('0x%s' % m.group(1))
        if addr is None or addr <= 0 or addr > 0xFFFFFFFF:
            return None
        return 'global', addr
    if _BARE_NAME.match(e):
        if not _declares_name(body or '', e):
            return None                   # an undeclared name would be somebody else's identifier
        return 'local', e
    return None


def indirect_helper_plan(helper, target, vals, body=None):
    """Split a register-helper call with a runtime target into (arguments to pass, values dropped).

    None means "not the shape this rule was written for", and the caller then refuses exactly as it does
    today. The layouts are the vendor's, read off layout/cow_call.h:
        cow_thiscall (g, T, self, N, a...), cow_fastcall (g, T, ecx, edx, N, a...),
        cow_call_regs (g, T, eax, ecx, edx, who_pops, N, a...), cow_cdecl/cow_stdcall (g, T, N, a...).
    The object of a thiscall travels as the first C parameter because that is how the installed thiscall
    callees in this tree declare it; the register slots a helper filled beyond what the site pushed cannot
    travel and are returned as dropped so the caller can say so out loud.
    """
    if helper not in VTABLE_HELPERS:
        return None
    if call_through_target(target, body) is None:
        return None
    vals = [v.strip() for v in (vals or [])]
    if helper in ('cow_thiscall', 'cow_thiscall_cdecl'):
        if len(vals) < 2:
            return None
        args, count_txt, explicit = [vals[0]], vals[1], vals[2:]
        dropped = []
    elif helper in ('cow_cdecl', 'cow_stdcall'):
        if len(vals) < 1:
            return None
        args, count_txt, explicit = [], vals[0], vals[1:]
        dropped = []
    elif helper == 'cow_fastcall':
        if len(vals) < 3:
            return None
        args, count_txt, explicit = vals[:2], vals[2], vals[3:]
        dropped = []
    elif helper == 'cow_call_regs':
        if len(vals) < 5:
            return None
        args, count_txt, explicit = vals[:3], vals[4], vals[5:]
        dropped = [vals[3]]                     # who_pops: a C call cannot honour a foreign cleanup
    else:
        return None
    n = const_int(re.sub(r'u$', '', count_txt.strip()))
    if n is None or n != len(explicit):
        return None                             # the site's own count disagrees: mis-read, refuse
    for _a in list(args) + list(explicit) + list(dropped):
        if _PLUMB.search(_a) or not _balanced_enough(_a):
            return None
    return args + explicit, dropped


def find_indirect_call_sites(text):
    """Every register-helper call whose target is a runtime value -> (helper, target, args, span).

    Mirrors find_call_sites (balanced parenthesis scan, the 'g' first-argument test) and keeps the two
    sets disjoint: that one takes only a COW_IMG constant, this one takes only a form
    call_through_target admits and refuses the constant. A target that is neither is left by both, which
    is the honest state - it keeps the refusal it has.
    """
    for helper in VTABLE_HELPERS:
        for m in re.finditer(r'\b%s\s*\(' % helper, text or ''):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(text):
                if text[j] == '(':
                    depth += 1
                elif text[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(text):
                continue
            args = split_args(text[i + 1:j])
            if not args or args[0].strip() != 'g':
                continue
            tgt = args[1].strip()
            if call_through_target(tgt, text) is None:
                continue
            yield helper, tgt, [a.strip() for a in args[2:]], m.start(), j + 1


'''

CALLER = r"""    out = re.sub(r'COW_IMG\(\s*([^()]*?)\s*\)', _cowimg, out)
"""
CALLER_NEW = r"""    out = re.sub(r'COW_IMG\(\s*([^()]*?)\s*\)', _cowimg, out)

    # --- pass 49: call through a runtime target. PLACEMENT IS PART OF THE RULE: it runs after the
    # COW_IMG-to-XI_GLOBAL rewrite above, because before it a function-pointer word still reads
    # `rd32(COW_IMG(0xX))`, which carries guest plumbing and would be refused by the predicate - the
    # first version of this rule sat by the constant-target loop and silently missed every global-word
    # target for exactly that reason (0x10320dae). It also runs before the leftover-plumbing gate, so a
    # call it converts stops being a tell. The two site finders stay disjoint (find_call_sites takes a
    # COW_IMG constant, this one takes only a form call_through_target admits), so the order cannot
    # steal a call from the other.
    for _round_vt in range(4):
        _vt_sites = sorted(list(find_indirect_call_sites(out)), key=lambda a: a[3], reverse=True)
        if not _vt_sites:
            break
        _vt_changed = False
        for _helper, _tgt, _tail, _s, _e in _vt_sites:
            _plan = indirect_helper_plan(_helper, _tgt, _tail, out)
            if _plan is None:
                continue
            _vargs, _vdropped = _plan
            _form = call_through_target(_tgt, out)
            # Which arguments are pointers, by EVERY source the generator itself uses: the text test
            # (`forward_is_ptr`) plus the type sets the call paths already rely on. Reading only
            # forward_is_ptr passed `self` raw into a uint32_t parameter and x64 said "incompatible
            # pointer to integer" (0x1003c700) - self is a pointer by its DECLARATION, not by its text.
            _vptr_names = set(_ptr_arg_names or ()) | star_declared_names(out)
            _vsorted = sorted((n for n in _vptr_names if n), key=len, reverse=True)

            def _v_is_ptr(_a, _vs=_vsorted):
                if forward_is_ptr(_a, out):
                    return True
                for _nm in _vs:
                    if re.search(r'(?<![\w.])%s\b' % re.escape(_nm), _a):
                        return True
                return False
            _vx, _vncross = [], 0
            for _a in _vargs:
                if _v_is_ptr(_a) and '(uintptr_t)' not in _a:
                    _vx.append('(uint32_t)(uintptr_t)(%s)' % _a)
                    _vncross += 1
                else:
                    _vx.append(_a)
            _vproto = ', '.join(['uint32_t'] * len(_vx)) or 'void'
            hazards.append(
                'call through a runtime %s: %s used as the target of a %s became a raw call over the '
                'value (%s as a function of %d argument(s)). The lift wrote that helper because the guest '
                'instruction was a call through this value, so the value IS the address; there is no '
                'callee to look up, so the prototype was declared from the values this site pushed and '
                'the call goes through uintptr_t. %s%s'
                % (_form[0], _tgt[:120], _helper,
                   ('slot %s' % ('0x%x' % _form[1])) if _form[0] == 'slot' else
                   ('word at 0x%x' % _form[1]) if _form[0] == 'global' else 'variable',
                   len(_vx),
                   ('The register value(s) the helper also filled (%s) do NOT travel through a C call '
                    'and were dropped rather than invented' % ', '.join(_vdropped)[:120])
                   if _vdropped else 'Every value the helper named is passed',
                   ', %d argument(s) crossed to integers' % _vncross if _vncross else ''))
            _vrepl = '((uint32_t (*)(%s))(uintptr_t)(%s))(%s)' % (
                _vproto, _tgt, ', '.join(_vx))
            out = out[:_s] + _vrepl + out[_e:]
            _vt_changed = True
        if not _vt_changed:
            break
"""

HUNKS = [
    ("def callee_params(header_name, fname):", FUNCS + "def callee_params(header_name, fname):", 1),
    (CALLER, CALLER_NEW, 1),
]
MARKERS = ("def vtable_target(expr):", "def call_through_target(expr, body=None):",
           "def indirect_helper_plan(helper, target, vals, body=None):",
           "def find_indirect_call_sites(text):", "call through a runtime",
           "for _round_vt in range(4):", "def _declares_name(text, nm):")


def main():
    text = open(TARGET, encoding='utf-8').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            print('no backup at %s' % BAK)
            return 1
        shutil.move(BAK, TARGET)
        print('reverted %s from %s' % (os.path.basename(TARGET), os.path.basename(BAK)))
        return 0

    trial = text
    for i, (before, after, count) in enumerate(HUNKS, 1):
        found = trial.count(before)
        if found != count:
            print('REFUSING hunk %d: anchor found %d time(s), expected %d' % (i, found, count))
            print('--- anchor ---\n%s' % before[:300])
            return 1
        trial = trial.replace(before, after, count)
    for marker in MARKERS:
        if marker not in trial:
            print('REFUSING: marker %r absent from the text to be written' % marker)
            return 1
    if 'def vtable_target(' in text:
        print('already applied')
        return 0

    shutil.copy2(TARGET, BAK)
    open(TARGET, 'w', encoding='utf-8', newline='\n').write(trial)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.move(BAK, TARGET)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    print('applied %d hunk(s) to %s (backup %s), py_compile clean'
          % (len(HUNKS), os.path.basename(TARGET), os.path.basename(BAK)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
