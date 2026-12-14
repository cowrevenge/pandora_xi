r"""PASS 144 rule: a callee that takes an object may be given the object the CALL SITE names in ecx.

`fill_reg_tail`'s `self` branch (tools/nativeize.py:2047) fills a callee's object parameter from the caller's
own declared `self`/`this`, and otherwise refuses:

    if _own is None:
        return None, 'the callee takes an object (self) and the caller names none'

That is stricter than the authority this same file already uses. The bridge path (nativeize.py:6606) does:

    head.append(pool[0])
    pool = pool[1:]        # ecx was the object; edx and eax may still be parameters

- the x86 thiscall convention puts the object in ecx, and this generator's own call helpers hand ecx as the
  first register slot. So the file already accepts "the value in ecx IS the object" on one path and refuses it
  on the other, and 9 rows are charged to the stricter one.

Measured before writing (build/selfecx_144.py, which reads each vendor site rather than guessing): of the 9
refusing rows, **5** have a call site that names an ecx value while the caller has no object of its own
(10151bc0, 10163400, 1019d0e0, 101bb740, 102bc620); **3** name no ecx at all (1019c580, 1019c5b0, 101c6c00) and
**1** already has its own self (102df604). So the rule can only fire on the first five, and the other four keep
refusing with the same sentence - which is what makes this an evidence test rather than a widening.

Fail-closed and attributable:
  - it fires ONLY when the caller has no `self`/`this` of its own (so the existing, better proof is preferred),
    ONLY when the call site actually named an ecx (`regvals` carries 'ecx' - the same source the register
    parameters above use), and ONLY when the value is a nameable expression;
  - the row carries a note saying the object came from the site's ecx and not from the caller's own object, so
    the inference is recorded on the unit rather than believed silently;
  - PNX_SELF_FROM_ECX=0 restores the refusal word for word for the control's OFF arm;
  - the release gate still compiles every released unit at x64 AND x86, and the 32-bit judge is the referee.
"""
import os
import py_compile
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak144'

MARKERS = [
    "SELF_FROM_ECX = (os.environ.get('PNX_SELF_FROM_ECX') or '1') != '0'",
    "if SELF_FROM_ECX and regvals and 'ecx' in regvals:",
    "gives the callee its object from the call site",
]

HUNKS = [
    ("""OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'""",
     """OPAQUE_CLASS_ON = (os.environ.get('PNX_OPAQUE_CLASS') or '1') != '0'
# PASS 144: the bridge path already treats the site's ecx as a thiscall object ('ecx was the object',
# nativeize.py:6606) while the direct path refused a callee's `self` unless the CALLER had one. Align them: use
# the value the call site named for ecx, but only when the caller has no object of its own and the site really
# did name one. PNX_SELF_FROM_ECX=0 restores the refusal.
SELF_FROM_ECX = (os.environ.get('PNX_SELF_FROM_ECX') or '1') != '0'""", 1),

    ("""            if _own is None:
                return None, 'the callee takes an object (self) and the caller names none'
            vals.append(_own)
            notes.append('gives the callee its object from the caller %s' % _own)
            continue""",
     """            if _own is None:
                # PASS 144: the caller has no object of its own. Before refusing, ask the question the bridge
                # path already asks: did THIS call site name a value for ecx? The x86 thiscall convention puts
                # the object in ecx, and this generator's own call helpers hand ecx as the first register
                # slot, which is exactly why the bridge path pops pool[0] as the object. Same evidence, same
                # file, one path was stricter than the other. regvals is the site's own naming of register
                # values - the same source the register parameters above read - so nothing is invented here:
                # no ecx at the site still refuses with the original sentence.
                if SELF_FROM_ECX and regvals and 'ecx' in regvals:
                    _ecx144 = (regvals.get('ecx') or '').strip()
                    if _ecx144 and _ecx144 not in ('0u', '0'):
                        vals.append(_ecx144)
                        notes.append(
                            'gives the callee its object from the call site\\'s ecx (%s): the x86 thiscall '
                            'convention puts the object in ecx and the bridge path already reads it that way; '
                            'the caller has no object of its own' % _ecx144[:40])
                        continue
                return None, 'the callee takes an object (self) and the caller names none'
            vals.append(_own)
            notes.append('gives the callee its object from the caller %s' % _own)
            continue""", 1),
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(text):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(text)


def main():
    revert = '--revert' in sys.argv
    text = _read()
    if revert:
        if not os.path.exists(BAK):
            raise SystemExit('no .bak144 to revert from')
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from .bak144')
        return
    for mk in MARKERS:
        if mk not in text and mk not in ''.join(a for _b, a, _c in HUNKS):
            raise SystemExit('MARKER %r is neither already present nor written by a hunk' % mk[:60])
    for mk in MARKERS:
        if mk in text:
            raise SystemExit('already applied (%r) - revert first' % mk[:60])
    for i, (before, after, count) in enumerate(HUNKS, 1):
        n = text.count(before)
        if n != count:
            raise SystemExit('hunk %d: anchor found %d times, expected %d\n---\n%s'
                             % (i, n, count, before[:240]))
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for before, after, _c in HUNKS:
        text = text.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in text:
            raise SystemExit('MARKER %r is not in the text we are about to write' % mk[:70])
    _write(text)
    py_compile.compile(TARGET, doraise=True)
    p = subprocess.run([sys.executable, '-c',
                        "import sys; sys.path.insert(0,'tools'); import nativeize as N;"
                        "print('import ok, self-from-ecx =', N.SELF_FROM_ECX)"],
                       cwd=ROOT, capture_output=True, text=True)
    if p.returncode != 0:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('import gate failed, restored .bak144:\n%s%s' % (p.stdout, p.stderr))
    print('applied the site-ecx object rule to tools/nativeize.py (%s)' % p.stdout.strip())


if __name__ == '__main__':
    main()
