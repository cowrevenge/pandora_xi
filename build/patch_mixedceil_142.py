r"""PASS 142 rule: let bridge_surplus_ceiling answer a header that MIXES plain and positional names.

The function fails closed today when a callee's declared parameter list uses both spellings:

    if n_plain and positions:
        return None, 'mixes %d plain parameter(s) with %s, so which pushed word each parameter reads
                      is not determined by the declaration'

The ceiling is not asking WHICH word each parameter reads - it is asking the highest word the callee could
possibly read, so that a surplus beyond it proves the site was mis-parsed (pass 112's purpose). The two
spellings are answered independently by the argument filler: a plain positional parameter consumes the next
word in order (so it can reach at most word n_plain), and an `arg_0xN` parameter is resolved to the ABSOLUTE
position pushed[N/4 - 1] (its own docstring in this file says so). Those two facts together determine the
maximum without needing a one-to-one mapping:

    ceiling = max(n_plain, max(off/4))

so the mixed case can answer instead of refusing. Everything else stays fail-closed: a non-word offset still
returns (None, reason), and a header we cannot read still returns (None, 'no header...').

Why this is the honest direction and not a loosening: the refusal was protecting against a callee reading
further than we think. Answering with max() is the SMALLEST ceiling consistent with the declaration - any
larger claim would be a guess - and the row is still refused when the surplus exceeds it. The switch
PNX_BRIDGE_MIXED_CEIL=0 restores the refusal word for word for the control's OFF arm.

Measured before shipping (build/litbridge_142.py): of the 36 rows in this class whose callee header can be
read, only 6 get a ceiling today; 30 more are refused purely for mixing, which is what this changes. Whether
they then ship is the release gate's answer, not this patch's claim.
"""
import os
import py_compile
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak142'

MARKERS = [
    "BRIDGE_MIXED_CEIL = (os.environ.get('PNX_BRIDGE_MIXED_CEIL') or '1') != '0'",
    "if n_plain and positions and not BRIDGE_MIXED_CEIL:",
]

HUNKS = [
    ("""OVERSUPPLY_MAX = 8                # a bigger disagreement is a mis-read of the site, not a callee ignoring words
# PASS 141:""",
     """OVERSUPPLY_MAX = 8                # a bigger disagreement is a mis-read of the site, not a callee ignoring words
# PASS 142: bridge_surplus_ceiling used to refuse a callee whose header mixes plain positional parameters with
# `arg_0xN` stack words. The ceiling only asks the HIGHEST word the callee could read, and the two spellings
# answer that independently (a plain parameter consumes the next word in order, an arg_0xN reads the absolute
# pushed[N/4-1]), so max() is the smallest ceiling consistent with the declaration. PNX_BRIDGE_MIXED_CEIL=0
# restores the refusal for the control.
BRIDGE_MIXED_CEIL = (os.environ.get('PNX_BRIDGE_MIXED_CEIL') or '1') != '0'
# PASS 141:""", 1),

    ("""    if n_plain and positions:
        return None, ('mixes %d plain parameter(s) with %s, so which pushed word each parameter reads is not '
                      'determined by the declaration'
                      % (n_plain, ', '.join(sorted({'arg_0x%x' % (4 * k) for k in positions}))))
    return max(positions + ([n_plain] if n_plain else [0]) or [0]), ''""",
     """    if n_plain and positions and not BRIDGE_MIXED_CEIL:
        return None, ('mixes %d plain parameter(s) with %s, so which pushed word each parameter reads is not '
                      'determined by the declaration'
                      % (n_plain, ', '.join(sorted({'arg_0x%x' % (4 * k) for k in positions}))))
    # PASS 142: the mixed case answers with the smallest ceiling the declaration allows. A plain positional
    # parameter can reach at most word n_plain (they consume the list in order) and an arg_0xN reads the
    # absolute word off/4, so the highest word the callee could possibly read is the larger of the two - and a
    # surplus beyond THAT still proves the site was mis-read, which is the whole purpose of this number.
    # Anything genuinely undetermined (a non-word offset) has already returned None above.
    return max(positions + ([n_plain] if n_plain else [0]) or [0]), ''""", 1),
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
            raise SystemExit('no .bak142 to revert from')
        _write(open(BAK, encoding='utf-8', newline='').read())
        print('reverted from .bak142')
        return
    for mk in MARKERS:
        if mk in text:
            raise SystemExit('already applied (%r) - revert first' % mk[:60])
    for i, (before, after, count) in enumerate(HUNKS, 1):
        n = text.count(before)
        if n != count:
            raise SystemExit('hunk %d: anchor found %d times, expected %d\n%s'
                             % (i, n, count, before[:200]))
    if not os.path.exists(BAK):
        with open(BAK, 'w', encoding='utf-8', newline='') as fh:
            fh.write(text)
    for before, after, _c in HUNKS:
        text = text.replace(before, after, 1)
    for mk in MARKERS:
        if mk not in text:
            raise SystemExit('MARKER %r is not in the text we are about to write' % mk[:60])
    _write(text)
    py_compile.compile(TARGET, doraise=True)
    p = subprocess.run([sys.executable, '-c',
                        "import sys; sys.path.insert(0,'tools'); import nativeize as N;"
                        "print('import ok, mixed ceiling =', N.BRIDGE_MIXED_CEIL)"],
                       cwd=ROOT, capture_output=True, text=True)
    if p.returncode != 0:
        _write(open(BAK, encoding='utf-8', newline='').read())
        raise SystemExit('import gate failed, restored .bak142:\n%s%s' % (p.stdout, p.stderr))
    print('applied the mixed-header ceiling to tools/nativeize.py (%s)' % p.stdout.strip())


if __name__ == '__main__':
    main()
