r"""Pass 230 rule: a unit must RETURN the value its own vendor adapter takes.

THE DEFECT (measured, not assumed). For 0x10014e80 the vendor's lift is:

    /* COW_CONTRACT ret=void stack_args=1 */
    uint32_t cow_fn_10014e80(Guest* g) {
        t1 = rd32(COW_IMG(0x104568fcu)); d2 = (double)rdf32(sp0 + 4u); wrf32(t1 + 0x300u, (float)d2);
        return t1;                                   /* <-- the vendor returns the value */
    }
    void cow_adapter_10014e80(Guest* g) { ... const uint32_t r = cow_fn_10014e80(g); rt_return(g, r, 0u); }

Our station emits `void camera_manager_set_far_clip(float arg_0x4)` and the shim fabricates
`(camera_manager_set_far_clip(arg_0x4), 0u)`. The harness line is

    (eax) reg=eax A:0fa6ac20 B:00000000  esp equal  clean=0  judge=2

- side A leaves the pointer the guest loaded in eax, our side B leaves 0. The contract COMMENT says void; the
ADAPTER takes the value and hands it to rt_return, and the harness compares eax (retuse). The comment and the
machine disagree, and the machine is what is judged.

THE RULE. Promote a void unit to a real `uint32_t` return, returning the name the vendor returns, ONLY when all
of this is read off the text:
  * our contract kind is void (so today rtype would be 'void'),
  * the vendor's OWN adapter assigns from `cow_fn_<entry>` (it takes the value),
  * the vendor's cow_fn body is STRAIGHT-LINE (no if / goto / switch / loop / ?:), so the value is unconditionally
    computed and `return <name>;` cannot return an uninitialised local,
  * the vendor's final statement is `return <name>;` for a bare identifier,
  * OUR emitted body assigns that name (`name =`) and declares it as a plain 32-bit integer - never double/float
    (that is the x87 return, a different claim) and never a struct pointer (that needs the uintptr_t crossing that
    the existing uint32_t path handles, so it stays out here).
Both `rtype` AND `ret_kind` are set, because the registry record takes `'ret': ret_kind` (nativeize.py:9902) and
judge_stubs builds the reference stub's return type from the registry - a header saying uint32_t next to a record
saying void is a conflicting declaration in the judge's own translation unit.

POPULATION, measured before shipping (build/voidok230.py): 327 admissible units; 0 of them are gold on either
judge; 50 are judged `fail` today and 266 have never been judged. The wider shape (2,434 units) is left alone
because 1,893 of them have control flow, where the unconditional-value claim needs more proof than this pass has.

Switch PNX_VOIDRET230=0 restores today's behaviour word for word.
"""
import os
import py_compile
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak230'


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        t = fh.read()
    return t.replace('\r\n', '\n')


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='\n') as fh:
        fh.write(t)


CONST_OLD = "_CALLED_INDEX_197 = None"
CONST_NEW = r'''# PASS 230: a unit must return the value its own vendor adapter takes. See build/patch_voidret230.py for the
# evidence; the short version is that the contract COMMENT and the vendor's ADAPTER can disagree (the comment says
# ret=void, the adapter writes `const uint32_t r = cow_fn_<e>(g)` and hands r to rt_return), and the harness
# compares eax. Only a straight-line body is promoted, so the returned local is unconditionally assigned.
VOIDRET230 = (os.environ.get('PNX_VOIDRET230') or '1').strip().lower() in ('1', 'on', 'yes', 'true')
_VOIDRET_FLOW230 = re.compile(r'\b(?:if|goto|switch|for|while|do)\b|\?')
_VOIDRET_WANTS230 = re.compile(r'=\s*cow_fn_[0-9a-fA-F]{1,8}\s*\(')
_VOIDRET_TAIL230 = re.compile(r'return\s+([A-Za-z_]\w*)\s*;\s*\}\s*$')
_VOIDRET_NOT_INT230 = r'(?:double|float|long\s+double|uint64_t|__int64|long\s+long|struct\s+\w+\s*\*|\w+\s*\*)'


def vendor_return_name230(txt, entry):
    """The bare identifier the vendor's own `cow_fn_<entry>` ends by returning, or None.

    None means 'do not promote'. Every test is read off the vendor text (read only): the adapter must take the
    value, the body must be straight-line, and the final statement must be `return <name>;` with a plain name.
    """
    if not txt:
        return None
    i = txt.find('cow_fn_%s' % entry)
    if i < 0:
        i = txt.find('cow_fn_')
    j = txt.find('{', i) if i >= 0 else -1
    if j < 0:
        return None
    k = txt.find('/* COW_ADAPTER BEGIN', j)
    body = txt[j + 1:k if k > j else len(txt)]
    body = re.sub(r'/\*.*?\*/', '', body, flags=re.S)
    body = re.sub(r'//[^\n]*', '', body)
    if _VOIDRET_FLOW230.search(body):
        return None                                      # a conditional path could skip the assignment
    m = _VOIDRET_TAIL230.search(body.strip())
    if not m:
        return None
    name = m.group(1)
    if name in ('g', 'self'):
        return None
    return name


def voidret_promote230(txt, entry, native_body, ret_kind):
    """(name or None). The whole admission test, in one place so the rule and the control cannot drift."""
    if not VOIDRET230 or (ret_kind or 'void') != 'void':
        return None
    if not _VOIDRET_WANTS230.search(txt or ''):
        return None                                      # the vendor does not take the value: nothing to return
    name = vendor_return_name230(txt, entry)
    if not name:
        return None
    if not re.search(r'\b%s\s*=[^=]' % re.escape(name), native_body or ''):
        return None                                      # our body must compute it, not merely mention it
    if re.search(r'\b(?:%s)\s+%s\b' % (_VOIDRET_NOT_INT230, re.escape(name)), native_body or ''):
        return None                                      # not a plain 32-bit integer value
    return name


_CALLED_INDEX_197 = None'''

RT_OLD = "    rtype = 'void' if ret_kind == 'void' else 'uint32_t'\n"
RT_NEW = r'''    # PASS 230: promote a void unit whose OWN vendor adapter takes the returned value (see
    # vendor_return_name230). ret_kind is set too, because the registry record is built from it at :9902 and the
    # reference stub's return type comes from the record - leaving one side of that pair on 'void' would put a
    # `uint32_t f(...)` header next to a `void f(...)` stub in the judge's own translation unit.
    _vr230 = voidret_promote230(txt, entry, native_body, ret_kind)
    if _vr230:
        ret_kind = 'u32'
        hazards.append('returns %s, the value the vendor unit returns and its own adapter hands to rt_return: '
                       'the contract comment says void, the adapter and the harness (which compares eax) do not, '
                       'so this unit returns it too (straight-line body, our own body assigns it)' % _vr230)
    rtype = 'void' if ret_kind == 'void' else 'uint32_t'
'''

MARKERS = ('VOIDRET230 = (', 'def vendor_return_name230(', 'def voidret_promote230(',
           '_vr230 = voidret_promote230(')


def main():
    if '--revert' in sys.argv[1:]:
        if not os.path.isfile(BAK):
            print('no backup to revert')
            return 1
        shutil.copyfile(BAK, TARGET)
        print('reverted from', BAK)
        for later in ('PNX_HEADER_INDEX225', 'PNX_CRTNAME224', 'PNX_NAMECOLLIDE203', 'PNX_SHIMORDER202',
                      'PNX_X87_SHARE229', 'PNX_NARROWGLOBAL207'):
            print('  later rule %s still present: %s'
                  % (later, later in _read(TARGET)))
        return 0
    txt = _read(TARGET)
    for sub in MARKERS:
        if sub in txt:
            print('ALREADY APPLIED (%s) - refusing to double-apply' % sub)
            return 1
    hunks = [(CONST_OLD, CONST_NEW, 1), (RT_OLD, RT_NEW, 1)]
    for (before, after, count) in hunks:
        n = txt.count(before)
        if n != count:
            print('ANCHOR MISSING (%d of %d): %r' % (n, count, before[:70]))
            return 1
    if os.path.isfile(BAK):
        os.remove(BAK)
    shutil.copyfile(BAK if False else TARGET, BAK)
    for (before, after, _c) in hunks:
        txt = txt.replace(before, after, 1)
    _write(TARGET, txt)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        print('py_compile FAILED, restored:\n%s' % exc)
        return 1
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    if 'nativeize' in sys.modules:
        del sys.modules['nativeize']
    import nativeize as NZ                                       # noqa: E402
    VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')

    def vt(e):
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        return open(p, encoding='utf-8', errors='replace').read() if os.path.isfile(p) else ''
    ans = []
    # KNOWN ANSWER 1: the row that started this, promoted
    if NZ.vendor_return_name230(vt('10014e80'), '10014e80') != 't1':
        ans.append('10014e80: vendor_return_name230 did not say t1: %r'
                   % (NZ.vendor_return_name230(vt('10014e80'), '10014e80'),))
    # KNOWN ANSWER 2: a unit with control flow must NOT be promoted (the unconditional-value claim fails)
    if NZ.vendor_return_name230(vt('10014cb0'), '10014cb0') is not None:
        ans.append('10014cb0 (has if/goto): should have been refused')
    # KNOWN ANSWER 3: the full admission test on the real emitted body text. The installed file is
    # <name>_<entry>.c, not <entry>.c - a fixture that looks for the wrong name hands the rule an EMPTY body and
    # the rule rightly refuses it, which looks exactly like an inert rule.
    up = os.path.join(ROOT, 'src', 'native')
    body = ''
    for dp, _d, fs in os.walk(up):
        for f in fs:
            if f.endswith('_10014e80.c'):
                body = open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()
                break
        if body:
            break
    if not body:
        ans.append('no installed unit found for 10014e80 - the fixture is blind, not the rule')
    if body and NZ.voidret_promote230(vt('10014e80'), '10014e80', body, 'void') != 't1':
        ans.append('voidret_promote230 refused the known-good case')
    if body and NZ.voidret_promote230(vt('10014e80'), '10014e80', body, 'u32') is not None:
        ans.append('voidret_promote230 fired on a unit that already returns')
    if body:
        # the switch is read at IMPORT time (like every rule flag in this file), so an in-process OFF test must
        # set the module constant - which is exactly why a control imports a SECOND module from `git show HEAD`
        # rather than mutating the environment of one it already loaded.
        _saved = NZ.VOIDRET230
        NZ.VOIDRET230 = False
        off = NZ.voidret_promote230(vt('10014e80'), '10014e80', body, 'void')
        NZ.VOIDRET230 = _saved
        if off is not None:
            ans.append('the switch did not turn the rule off: %r' % (off,))
    if ans:
        shutil.copyfile(BAK, TARGET)
        print('KNOWN ANSWERS FAILED, restored:\n  ' + '\n  '.join(ans))
        return 1
    print('applied: VOIDRET230 + vendor_return_name230 + voidret_promote230 + the rtype/ret_kind promotion')
    print('known answers pass: t1 promoted / control-flow refused / already-u32 untouched / switch-off inert')
    return 0


if __name__ == '__main__':
    sys.exit(main())
