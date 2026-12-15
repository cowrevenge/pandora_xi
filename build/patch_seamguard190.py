"""PASS 190: the seam's 'exactly one call' guard counted the wrong calls.

Pass 189 fired on 448 of 678 tail rows and produced the family's first gold (52 on the 32-bit judge, 43 with
the control). The 230 declines are named in build/decline190.json, and the two big reasons are both my guard
counting things that are not rival calls:

  body has 2..7 call statement(s), not 1        ~97 rows
      the OTHER 'call' is usually `memset(pnx_frame, 0, sizeof pnx_frame);` (the frame buffer the station
      itself emits) or a macro like `XI_GLOBAL(...)` that the line regex reads as a call. The unit really does
      have exactly ONE callee call - the tail - and the guard refused to see it.
      (build/decline190.py counted these on the vendor text; the station counts them on the RENDERED unit, and
      this pass fixes that count rather than loosening anything about what we accept.)

  the body calls cow_bridge_tail_<target>       ~110 rows
      left ALONE this pass, on purpose. A bridge call has a different shape (g, target, retaddr, npush,
      args[], ecx, edx, eax, cleanup) and taking it apart is the raw-call problem, not this guard. Naming it
      from the push array is a separate rule with its own risk; guessing it here would be the kind of change
      that quietly produces a wrong call.

WHAT THE RULE NOW REQUIRES, still fail-closed:
  - the adapter declares the tail call, 0 push(es), does not write g->esp (pass 188's shape)
  - the adapter NAMES the jump target, and that target has a registry callee whose recorded name is what we call
  - among the unit's call statements, EXACTLY ONE calls that callee, and it is the LAST callee call in the body
    (so the thing we route through the seam really is the tail)
  - the argument count still equals the callee's recorded positional types and every type is an integer or a
    pointer (the uint32_t trip must be lossless for what we actually pass)
Everything else is unchanged, and PNX_TAILSEAM189=0 still restores pass 188's shim.
"""
import os
import py_compile
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak190'

B1 = """        _ok189 = bool(_cname and len(_calls) == 1 and _calls[0].group(1) == _cname)
        if _ok189:
            _args189 = _split189(_calls[0].group(2))"""

A1 = """        # PASS 190: the guard used to demand that the body contain exactly ONE call statement, which counted
        # the frame memset and the station's own macros as rivals and declined ~97 rows whose only real callee
        # call IS the tail. The honest requirement is about the CALLEE: exactly one call to it, and it is the
        # last call to it in the body, so what we route through the seam is the tail and not something earlier.
        _mine190 = [m for m in _calls if m.group(1) == _cname]
        _other190 = [m for m in _calls if m.group(1) != _cname]
        # a rival call to ANOTHER installed unit AFTER the tail would mean the tail is not last - refuse that
        _ok189 = bool(_cname and len(_mine190) == 1)
        if _ok189 and _other190:
            _pos190 = native.find(_mine190[0].group(0))
            for _o in _other190:
                _pn = native.find(_o.group(0))
                _nm_o = _o.group(1)
                _installed = any((x or {}).get('name') == _nm_o for x in (registry or {}).values())
                if _installed and _pn > _pos190:
                    _ok189 = False
                    break
        if _ok189:
            _args189 = _split189(_mine190[0].group(2))"""

B2 = """        if _ok189:
            _nm = 'pnx_tail_%08x_%s' % (_tgt189, entry)
            # the unit calls ONE function by name with plain uint32_t arguments - no Guest*, no cow_*, no
            # COW_IMG, so the classifier still calls this native typed C
            _pass = ', '.join('(uint32_t)(uintptr_t)(%s)' % a for a in _args189)
            native = native.replace(_calls[0].group(0),
                                    ('    %s(%s);' % (_nm, _pass)) if _args189 else ('    %s();' % _nm),
                                    1)"""

A2 = """        if _ok189:
            _nm = 'pnx_tail_%08x_%s' % (_tgt189, entry)
            # the unit calls ONE function by name with plain uint32_t arguments - no Guest*, no cow_*, no
            # COW_IMG, so the classifier still calls this native typed C
            _pass = ', '.join('(uint32_t)(uintptr_t)(%s)' % a for a in _args189)
            native = native.replace(_mine190[0].group(0),
                                    ('    %s(%s);' % (_nm, _pass)) if _args189 else ('    %s();' % _nm),
                                    1)"""

HUNKS = [(B1, A1, 1), (B2, A2, 1)]
MARKERS = ['PASS 190: the guard used to demand that the body contain exactly ONE call statement',
           '_mine190 = [m for m in _calls if m.group(1) == _cname]',
           'native.replace(_mine190[0].group(0),']


def _read(p):
    with open(p, encoding='utf-8', newline='') as fh:
        return fh.read()


def _nl(text, block):
    if '\r\n' in text:
        return block.replace('\r\n', '\n').replace('\n', '\r\n')
    return block


def _write(p, t):
    with open(p, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read(TARGET)
    if '--revert' in sys.argv:
        for mk in MARKERS:
            if _nl(text, mk) not in text:
                raise SystemExit('revert: not present %s' % mk[:60])
        _write(TARGET, _read(BAK))
        print('reverted')
        return 0
    for mk in MARKERS:
        if _nl(text, mk) in text:
            raise SystemExit('already applied %s' % mk[:60])
    for (b, a, c) in HUNKS:
        n = text.count(_nl(text, b))
        if n != c:
            raise SystemExit('anchor found %d time(s), expected %d:\n%s' % (n, c, b[:200]))
    if not os.path.exists(BAK):
        _write(BAK, text)
    for (b, a, c) in HUNKS:
        text = text.replace(_nl(text, b), _nl(text, a), 1)
    for mk in MARKERS:
        if _nl(text, mk) not in text:
            _write(TARGET, _read(BAK))
            raise SystemExit('marker not written, restored: %s' % mk[:60])
    _write(TARGET, text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        _write(TARGET, _read(BAK))
        raise SystemExit('py_compile failed, restored: %s' % exc)
    print('applied %d hunks; py_compile ok' % len(HUNKS))
    return 0


if __name__ == '__main__':
    sys.exit(main())
