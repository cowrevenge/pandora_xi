r"""PASS 201: route an ORDINARY call to an installed callee through the harness's own call seam.

MEASURED, on the smallest rows of the biggest Phase 3 cell (makes_calls x fault, 354 rows). Side A's
instrumented original reaches every stubbable callee through `cow_stub_call(g, target, real)` - vendor
tools/cow/cowdiff.c:717, whose own comment says it is "what tools/cow/cowdiff.py rewrites a stubbed
f_<target>(g) to in side A's instrumented body, and what side B's bridges call under judge v4". So side A
LOGS the call and its stub table may ANSWER it (no callee body runs there). Side B, for a non-tail call,
makes a plain host C call: nothing logged it and it always executes.

  COWDIFF CALLS 10015290 state 48: A made 1, B made 0
  COWDIFF CALLS    0  A 100152b0(0fbc3a9c 00000000 0fbc3a9c 0fbc3fdc)/1  B 00000000(...)/0
  raw: first at state 48 (fault) fault 0/-1073741819 @00000000 ... blocks=6/6

Pass 189 did exactly this for TAIL calls and it paid (+52 gold). This gives the same treatment to an
ordinary call: the unit calls a wrapper this file emits into the SHIM, and the wrapper calls
`cow_stub_call(g, target, real)` with real() running our native callee. The unit still names no Guest*, no
cow_* and no COW_IMG, so the classifier still calls it native typed C; the seam lives where the marshalling
lives, and the callee reference sits in the shim exactly as the tail seam put it there (and the registry
records the dependency, as `call_seams`, so the prover links the callee instead of failing LNK2019).

FAIL CLOSED, one shape at a time:
  * only where the station already emits the call as `(f(...), 0u)` - a call whose value is discarded,
    which is the only shape cow_stub_call can carry (its real() is a void GuestFn);
  * only when the callee is in the registry with a name and arg_types, its argument count matches, and
    every declared type is a pointer or an integer this file already trusts. `float` keeps refusing, the
    same way the tail seam refuses it, until build/patch_seamfloat199.py earns a population;
  * NO pop is added: a `call` pushes its own return address and the callee's `ret` pops it, so the pair
    balances - unlike the tail case, where a `jmp` left that slot for us (that one is passes 188/198).
PNX_CALLSEAM201=0 restores the plain host call at both sites, word for word.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak201'

PRED = r'''
_SEAM_OK_TYPES_201 = ('uint32_t', 'int32_t', 'uint16_t', 'int16_t', 'uint8_t', 'int8_t',
                      'int', 'unsigned int', 'unsigned', 'size_t', 'uintptr_t')


def call_seam_admissible_201(ent, conv):
    """Can an ORDINARY call to this installed callee cross the harness seam?

    Only a call this unit already emits with its value discarded (the caller passes only `void`
    callees to this predicate), only a callee this tree has a full record for, exactly as many arguments
    as it declares, and only types the seam can carry as words - the whitelist the tail seam trusts.
    A `float` parameter keeps the plain host call, as in the tail seam: admitting it needs the bit
    crossing of build/patch_seamfloat199.py and there is no population for that yet.
    """
    if os.environ.get('PNX_CALLSEAM201', '1').strip().lower() in ('0', 'off', 'no', 'false'):
        return False
    if not isinstance(ent, dict):
        return False
    if (ent.get('ret') or '') != 'void':
        return False                        # cow_stub_call's real() is a void GuestFn
    name = ent.get('name') or ''
    ctypes = ent.get('arg_types')
    if not name or not isinstance(ctypes, list) or not ctypes:
        return False
    if len(conv) != len(ctypes):
        return False
    for _t in ctypes:
        _b = (_t or '').replace('const', '').replace('unsigned', '').strip()
        if not (_b.endswith('*') or _b in _SEAM_OK_TYPES_201):
            return False
    return True


'''

INIT = r'''    body, adapter = split_body(txt)
    # PASS 201: wrappers for ORDINARY calls to installed callees, so both sides log the call and the
    # harness's stub table may answer it (the asymmetry pass 189 removed for tail calls). Collected here
    # and written into the shim below, next to the tail seam, because the unit may not name the machine.
    call_seam_blocks = []
    call_seam_decls = []
    call_seam_marsh = []
    call_seam_targets = []
    call_seam_n = [0]

    def _seam_call_201(tgt, ent, conv):
        """The unit's side of a seamed ordinary call: a plain call to a wrapper the shim defines."""
        _k = call_seam_n[0]
        call_seam_n[0] += 1
        _nm = 'pnx_call_%08x_%s_%d' % (tgt, entry, _k)
        _ct = ent['arg_types']
        _decl = ', '.join('uint32_t a%d' % i for i in range(len(conv)))
        _fwd = ', '.join('(%s)(uintptr_t)pnx_cs_a%d_%s_%d'
                         % (_ct[i] or 'uint32_t', i, entry, _k) for i in range(len(conv)))
        _L = chr(10)
        call_seam_blocks.append(_L.join([
            '/* PASS 201: the call to 0x%08x goes through the harness call seam, exactly as side A\'s'
            % tgt,
            '   instrumented original does (tools/cow/cowdiff.c cow_stub_call), so both sides LOG it and',
            '   the stub table may ANSWER it. Without it only side B runs the callee body - measured:',
            '   `COWDIFF CALLS ... A made 1, B made 0`, and the row died faulting through a pointer that',
            '   only our callee ever dereferenced. No pop: a `call` and its `ret` balance, which is what',
            '   makes this different from the tail seam (passes 188/198 pop there because a jmp does not). */',
            'void cow_stub_call(Guest* g, unsigned target, GuestFn real);',
            'static Guest *pnx_cs_g_%s_%d;' % (entry, _k),
        ] + ['static uint32_t pnx_cs_a%d_%s_%d;' % (i, entry, _k) for i in range(len(conv))] + [
            'static void pnx_cs_real_%s_%d(Guest *g)' % (entry, _k),
            '{',
            '    (void)g;',
            '    %s(%s);' % (ent['name'], _fwd),
            '}',
            'void %s(%s)' % (_nm, _decl),
            '{',
        ] + ['    pnx_cs_a%d_%s_%d = a%d;' % (i, entry, _k, i) for i in range(len(conv))] + [
            '    cow_stub_call(pnx_cs_g_%s_%d, 0x%08xu, pnx_cs_real_%s_%d);'
            % (entry, _k, tgt, entry, _k),
            '}',
            '',
            '',
        ]))
        call_seam_decls.append('extern void %s(%s);' % (_nm, _decl))
        call_seam_marsh.append('    pnx_cs_g_%s_%d = g;   /* PASS 201: the seam wrapper needs the guest */'
                               % (entry, _k))
        call_seam_targets.append('%08x' % tgt)
        hazards.append('call to 0x%08x (%s) routed through the harness call seam cow_stub_call so the call'
                       ' is logged and may be answered on both sides the way side A\'s instrumented body'
                       ' does it; our native callee runs only when nothing answers, and nothing is popped'
                       ' (a call and its ret balance)' % (tgt, ent['name']))
        return '%s(%s)' % (_nm, ', '.join('(uint32_t)(uintptr_t)(%s)' % a for a in conv))

'''

HUNKS = [
    (r"""def transpile(entry, txt, layout, names, cls, registry=None):""",
     PRED + "def transpile(entry, txt, layout, names, cls, registry=None):",
     1),
    (r"""    body, adapter = split_body(txt)""",
     INIT,
     1),
    # the direct-call emitter, void callee: `(f(x), 0u)` is valid as a statement AND as an expression,
    # which is why this one form is the safe place to put the seam
    (r"""        if ent.get('ret') == 'void':
            # the body uses this call's RESULT; a void call has none, so the value is 0u and the
            # call still happens. `(f(x), 0u)` is valid as a statement too, so one form covers both.
            return '(%s, 0u)' % _call
        return _call""",
     r"""        if ent.get('ret') == 'void':
            # the body uses this call's RESULT; a void call has none, so the value is 0u and the
            # call still happens. `(f(x), 0u)` is valid as a statement too, so one form covers both -
            # and it is exactly the shape the harness seam can carry (its real() is a void GuestFn).
            if call_seam_admissible_201(ent, _conv):
                return '(%s, 0u)' % _seam_call_201(tgt, ent, _conv)
            return '(%s, 0u)' % _call
        return _call""",
     1),
    # the bridge emitter, void callee
    (r"""        _call = '%s(%s)' % (ent['name'], ', '.join(_conv))
        if ent.get('ret') == 'void':
            return '(%s, 0u)' % _call
        return _call""",
     r"""        _call = '%s(%s)' % (ent['name'], ', '.join(_conv))
        if ent.get('ret') == 'void':
            # PASS 201: same seam, same shape, on the bridge emitter (this is how the lift reached it)
            if call_seam_admissible_201(ent, _conv):
                _call = _seam_call_201(tgt, ent, _conv)
            return '(%s, 0u)' % _call
        return _call""",
     1),
    # write the wrappers into the shim, next to the tail seam, and record the dependency for the prover
    (r"""    shim = ('/* generated shim: Guest marshalling + the vendor adapter, around our native body */\n'""",
     r"""    if call_seam_blocks:
        seam_block = ''.join(call_seam_blocks) + (seam_block or '')
        marsh = call_seam_marsh + marsh
        header = (header or '') + ''.join(d + chr(10) for d in call_seam_decls)
    shim = ('/* generated shim: Guest marshalling + the vendor adapter, around our native body */\n'""",
     1),
    (r"""    if seam_target is not None:
        sig['tail_seam'] = '%08x' % seam_target""",
     r"""    if call_seam_targets:
        # PASS 201: the unit no longer names these callees either, so record them the way pass 189
        # recorded the tail seam - the prover's callee_closure must link them or the row is a LNK2019.
        sig['call_seams'] = sorted(set(call_seam_targets))
    if seam_target is not None:
        sig['tail_seam'] = '%08x' % seam_target""",
     1),
]

MARKERS = [
    "def call_seam_admissible_201(ent, conv):",
    "call_seam_blocks = []",
    "def _seam_call_201(tgt, ent, conv):",
    "if call_seam_admissible_201(ent, _conv):",
    "seam_block = ''.join(call_seam_blocks) + (seam_block or '')",
    "sig['call_seams'] = sorted(set(call_seam_targets))",
]


def _read():
    return open(TARGET, encoding='utf-8', newline='').read()


def _write(t):
    open(TARGET, 'w', encoding='utf-8', newline='').write(t)


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def main():
    argv = sys.argv[1:]
    text = _read()
    if '--revert' in argv:
        if not os.path.exists(BAK):
            shutil.copyfile(TARGET, BAK)
            print('no backup; snapshotted, run --revert again')
            return
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from', BAK)
        return
    if _nl(text, MARKERS[0]) in text:
        print('already applied')
        return
    blocks = []
    for before, after, count in HUNKS:
        b = _nl(text, before)
        n = text.count(b)
        if n != count:
            print('anchor found %d time(s), expected %d; nothing written:\n%s'
                  % (n, count, before[:220]))
            sys.exit(1)
        blocks.append((b, _nl(text, after)))
    if not os.path.exists(BAK):
        shutil.copyfile(TARGET, BAK)
    for b, a in blocks:
        text = text.replace(b, a)
    for m in MARKERS:
        if _nl(text, m) not in text:
            print('marker not written, restored:', m[:80])
            _write(open(BAK, encoding='utf-8', newline='').read())
            sys.exit(1)
    _write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except Exception as exc:                                     # noqa: BLE001
        print('py_compile failed, restored:', exc)
        _write(open(BAK, encoding='utf-8', newline='').read())
        sys.exit(1)
    print('applied %d hunks (py_compile clean)' % len(blocks))


if __name__ == '__main__':
    main()
