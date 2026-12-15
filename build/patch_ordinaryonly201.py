r"""PASS 201 (fix to my rule): the ordinary-call seam must not touch a TAIL entry's tail call.

What the re-judge found, before anything was pushed: one committed gold row went non-gold
(10003640: `first at state 48 (esp) ... reg=esp 0fbc37d4/0fbc37d8` - side B four bytes ABOVE side A) and a
batch of rows came back link_error.

The esp direction says it: B popped one word too MANY. That row is a TAIL entry - its adapter says
`TAIL CALL: this entry ends in jmp 0x10003700`, `no return (tail call)` - so pass 188 already put
`g->esp += 4u` in the shim's tail for the target's `ret`. My new seam wrapped that same call in
`cow_stub_call` as well, so when the harness answers it, the answer pops AND the tail line pops: twice.

Passes 188/189 own the tail shape (including removing the bare advance when the seam takes over). This rule
is about ORDINARY calls, so it must decline the tail shape outright: refuse when the entry's adapter claims
`no epilogue` / `TAIL CALL`, and refuse specifically when the callee being called IS the entry's jmp target.
Both read the adapter, which is where those claims already live.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak201b'

HELPER = r'''
def ordinary_call_seam_ok_201(adapter, tgt, ent, conv):
    """Is this an ORDINARY call, i.e. not the tail shape passes 188/189 already own?

    A tail entry (`no epilogue` / `TAIL CALL: this entry ends in jmp 0x...`) is served by those two
    passes: pass 188 advances esp by what the target's own `ret` pops and pass 189 may route that call
    through the harness seam. Wrapping the same call again here pops twice when the harness answers it -
    measured on 10003640, a committed gold row that came back with side B four bytes ABOVE side A. So
    this rule declines any tail entry, and especially a call to the entry's own jmp target.
    """
    if not ordinary_call_adapter_ok_201(adapter, tgt):
        return False
    return call_seam_admissible_201(ent, conv)


def ordinary_call_adapter_ok_201(adapter, tgt):
    a = adapter or ''
    if re.search(r'no epilogue|TAIL CALL: this entry ends in', a, re.I):
        return False
    m = re.search(r'ends in `?jmp 0x([0-9a-f]{8})', a, re.I)
    if m and int(m.group(1), 16) == int(tgt):
        return False
    return True


'''

HUNKS = [
    (r"""def transpile(entry, txt, layout, names, cls, registry=None):""",
     HELPER + "def transpile(entry, txt, layout, names, cls, registry=None):",
     1),
    (r"""            if call_seam_admissible_201(ent, _conv):
                return '(%s, 0u)' % _seam_call_201(tgt, ent, _conv)""",
     r"""            if ordinary_call_seam_ok_201(adapter, tgt, ent, _conv):
                return '(%s, 0u)' % _seam_call_201(tgt, ent, _conv)""",
     1),
    (r"""            if call_seam_admissible_201(ent, _conv):
                _call = _seam_call_201(tgt, ent, _conv)""",
     r"""            if ordinary_call_seam_ok_201(adapter, tgt, ent, _conv):
                _call = _seam_call_201(tgt, ent, _conv)""",
     1),
]

MARKERS = [
    "def ordinary_call_seam_ok_201(adapter, tgt, ent, conv):",
    "def ordinary_call_adapter_ok_201(adapter, tgt):",
    "if ordinary_call_seam_ok_201(adapter, tgt, ent, _conv):",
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
                  % (n, count, before[:200]))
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
    # known-answer control: the row that lost gold must now be declined as a tail entry
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import nativeize as NZ                                       # noqa: E402
    tail_ad = ('TAIL CALL: this entry ends in `jmp 0x10003700`, not `call`+`ret`, so the frame has no '
               'epilogue.')
    plain_ad = ('Convention: cdecl, 1 parameter(s), cleanup 0 bytes. Frame, pops and cleanup read back '
                'off the entry\'s generated body: 0 push(es) [-], frame pointer no, 0 locals, pops [-], '
                'ret 0.')
    ent = {'name': 'f', 'ret': 'void', 'arg_types': ['uint32_t']}
    print('CONTROL tail entry declined:', NZ.ordinary_call_seam_ok_201(tail_ad, 0x10003700, ent, ['a'])
          is False)
    print('CONTROL ordinary entry accepted:',
          NZ.ordinary_call_seam_ok_201(plain_ad, 0x10003700, ent, ['a']) is True)
    print('CONTROL jmp-target call declined:',
          NZ.ordinary_call_seam_ok_201(plain_ad, 0x10003700, ent, ['a']))
    print('CONTROL switch off declines:',
          (os.environ.__setitem__('PNX_CALLSEAM201', '0'),
           NZ.ordinary_call_seam_ok_201(plain_ad, 0x10003700, ent, ['a']))[1] is False)
    os.environ['PNX_CALLSEAM201'] = '1'


if __name__ == '__main__':
    main()
