r"""PASS 132 rule (step 1, typing): the miner's flat 0x20000 offset ceiling is why whole classes look
"untyped" at high offsets.

Measured, not assumed. `offset 0x.. not typed on <Class>` is the ONLY blocker for 63 of the 582 live panel
rows (build/onlytyping_132.py), and the two biggest sub-classes are KO (39 mentions) and CTkMsgWinData (24).
The evidence exists in the vendor lifts and the oracle does attribute those entries to those classes:

  10169b40  oracle class -> KO            lift contains rd8(self + 0x34139u), 0x34150u
  101271c0  oracle class -> CTkMsgWinData lift contains wr8(self + 0x64020u)
  types/fields.csv KO rows: 18 offsets, max 0x1a11c  (just under 0x20000)
  types/fields.csv CTkMsgWinData rows: 13 offsets, max 0x78

tools/mine_fields.py:280 and :308 both said `if off is None or off < 0 or off > 0x20000: continue`. That is a
sanity bound against a mis-attributed `self`, and it was set by someone who had never had to type a 400 KB
object. It silently dropped EVERY access the client makes past 128 KB, so the field never entered fields.csv
(not "unknown", which is listed - just missing), gen_classes could not emit a member for it, and nativeize
refused every unit that touched it.

The rule: a FAR offset - one the old guard refused - is believed only when it is CORROBORATED by at least
FAR_MIN_UNITS (2) distinct units and stays under FAR_CEILING (4 MB). Offsets the old guard already allowed are
untouched, so the change only ADDS fields; no field that is in types/fields.csv today can change kind or width
(the PASS 71 carry rule already protects those). Every admitted far field says `far` in kinds_seen so the claim
is auditable per field instead of believed per rule.

CHOICE, and why (brief: never ask and wait; keep the vendor read only and the numbers honest): PS2 DWARF class
sizes (ps2_types.json has a `size` on all 2,758 classes) were considered as a veto - "never type an offset
beyond the attested size" - and REJECTED as a gate, because those sizes describe the PS2 build and a Windows
client object is allowed to be bigger than its console twin; vetoing real client accesses on another
platform's layout would lose evidence to protect against nothing. The corroboration rule is the gate; the size
comparison is reported for review in the pass notes, not enforced.

PNX_FAR_CEILING / PNX_FAR_MIN_UNITS let the control put the same question to the shipping miner (setting
PNX_FAR_MIN_UNITS huge is exactly the pre-pass state for far offsets, so the attributable arm is a real A/B).
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'mine_fields.py')
BAK = TARGET + '.bak132'

MARKERS = [
    "FAR_FLOOR = 0x20000",
    "FAR_CEILING = int(os.environ.get('PNX_FAR_CEILING', '0x400000'), 0)",
    "FAR_MIN_UNITS = int(os.environ.get('PNX_FAR_MIN_UNITS', '2'))",
    "off > FAR_CEILING",
    "rec['far'] = off > FAR_FLOOR",
    "'fns': set(), 'multi_self': 0, 'csrc': set(), 'far': False})",
    "'arith_cmp', 'far'):",
    "if r.get('far'):",
    "if len(r['fns']) < FAR_MIN_UNITS:",
    "stats['far_admitted'] += 1",
    "seen.append('far')",
    "far offsets        : admitted",
]

HUNKS = [
    # 0: the constants, next to the other mining constants
    ("""OP_ALTS = '|'.join(sorted(OPS, key=len, reverse=True))
""",
     """OP_ALTS = '|'.join(sorted(OPS, key=len, reverse=True))

# PASS 132: how far into an object a member may be and still be believed.
# The pre-pass guard was a flat `off > 0x20000` in mine_unit, in both discovery loops. That silently dropped
# every access the client makes to a large object - KO's own units do `rd8(self + 0x34139u)`, CTkMsgWinData's
# do `wr8(self + 0x64020u)` - so those fields never entered types/fields.csv at all, which is worse than being
# listed unknown: nothing on the board said they were missing, and every unit touching one died with
# `offset 0x.. not typed on <Class>` (63 panel rows whose ONLY blocker was typing; KO 39 mentions, CTkMsgWinData 24).
# A bigger flat number alone would believe a single odd access on a mis-attributed `self`, so a FAR offset -
# one the old guard refused - must be CORROBORATED: at least FAR_MIN_UNITS distinct units have to touch it, and
# it has to stay under FAR_CEILING. Offsets the old guard allowed are unaffected, so this pass only ADDS fields.
# PS2 DWARF sizes are deliberately NOT a veto: they are the console build's layout, and the code that touches
# the field is the authority for this build (see the pass notes). PNX_FAR_CEILING / PNX_FAR_MIN_UNITS are
# env-overridable so the control can ask the shipping miner the same question both ways.
FAR_FLOOR = 0x20000
FAR_CEILING = int(os.environ.get('PNX_FAR_CEILING', '0x400000'), 0)
FAR_MIN_UNITS = int(os.environ.get('PNX_FAR_MIN_UNITS', '2'))
""", 1),

    # 1: both discovery loops stop trusting only at the new ceiling
    ("""        if off is None or off < 0 or off > 0x20000:
""",
     """        if off is None or off < 0 or off > FAR_CEILING:
""", 2),

    # 2: mark the scalar loop's far fields
    ("""        rec['widths'].add(OPS[op])
        rec['ops'].add(op)
""",
     """        rec['widths'].add(OPS[op])
        rec['ops'].add(op)
        rec['far'] = off > FAR_FLOOR
""", 1),

    # 3: and the embedded-member loop's
    ("""        rec['subobj'] = True
""",
     """        rec['subobj'] = True
        rec['far'] = off > FAR_FLOOR
""", 1),

    # 4: the merged record carries the flag (and starts honest)
    ("""                'fns': set(), 'multi_self': 0, 'csrc': set()})
""",
     """                'fns': set(), 'multi_self': 0, 'csrc': set(), 'far': False})
""", 1),

    # 5: propagate it through the same boolean union the other evidence flags use
    ("""            for k in ('addr', 'float', 'arith', 'vtable', 'arith_cmp'):
""",
     """            for k in ('addr', 'float', 'arith', 'vtable', 'arith_cmp', 'far'):
""", 1),

    # 6: kinds_seen records the claim per field
    ("""    if rec.get('subobj'):
        seen.append('subobj')
""",
     """    if rec.get('subobj'):
        seen.append('subobj')
    if rec.get('far'):
        # PASS 132: an offset past the pre-pass ceiling. Recorded so every far field can be checked
        # individually against the corroboration rule instead of the rule being taken on trust.
        seen.append('far')
""", 1),

    # 7: the gate itself, at the point where a row would be written
    ("""        for key in sorted(mined, key=lambda k: (k[0], k[1])):
            r = mined[key]
            kind = kind_of(r)
""",
     """        _far_admitted = set()
        for key in sorted(mined, key=lambda k: (k[0], k[1])):
            r = mined[key]
            # PASS 132: a FAR offset is one the pre-pass guard refused outright. Believe it only when the
            # corroboration rule holds, so widening the ceiling cannot smuggle a single access on a
            # mis-attributed `self` into a struct. Rejected fields are counted and printed, not hidden.
            if r.get('far'):
                if len(r['fns']) < FAR_MIN_UNITS:
                    stats['far_rejected'] += 1
                    continue
                stats['far_admitted'] += 1
                _far_admitted.add((r['class'], r['offset']))
            kind = kind_of(r)
""", 1),

    # 8: report it on the board of the run
    ("""    print('field rows         : %d' % rows)
""",
     """    print('field rows         : %d' % rows)
    print('far offsets        : admitted %d on %d class(es), rejected %d '
          '(floor 0x%x, ceiling 0x%x, >=%d citing unit(s))' % (
              stats['far_admitted'], len({c for c, _o in _far_admitted}), stats['far_rejected'],
              FAR_FLOOR, FAR_CEILING, FAR_MIN_UNITS))
    for _c132, _o132 in sorted(_far_admitted, key=lambda x: (-x[1]))[:12]:
        print('   far +0x%x on %s' % (_o132, _c132))
""", 1),
]


def _read(path):
    raw = open(path, 'rb').read().decode('utf-8')
    nl = '\r\n' if '\r\n' in raw else '\n'
    return raw.replace('\r\n', '\n'), nl


def _write(path, text, nl):
    if nl != '\n':
        text = text.replace('\n', nl)
    open(path, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.exists(BAK):
            _write(TARGET, open(BAK, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
            print('reverted from .bak132')
            return 0
        print('no .bak132 (nothing to revert)')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        c = text.count(before)
        if c != count:
            print('FAIL hunk %d: expected %d match(es), found %d' % (i, count, c))
            print('   before: %r' % before[:120])
            return 1
        text = text.replace(before, after, count) if count == 1 else text.replace(before, after)
    missing = [m for m in MARKERS if m not in text]
    if missing:
        print('FAIL: markers absent after apply: %s' % missing)
        return 1
    if not os.path.exists(BAK):
        open(BAK, 'wb').write(open(TARGET, 'rb').read())
    _write(TARGET, text, nl)
    chk = subprocess.run([sys.executable, '-m', 'py_compile', TARGET],
                         capture_output=True, text=True)
    if chk.returncode:
        print('FAIL py_compile:\n%s' % chk.stderr)
        _write(TARGET, open(BAK, encoding='utf-8').read().replace('\r\n', '\n'), '\n')
        return 1
    print('applied pass-132 far-offset rule to tools/mine_fields.py (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
