"""PASS 167: WHY does hand_cross_model bow out on each of the seven rows, and what would it need?

hand_cross_model returns (None, [], [], []) - a silent bow-out, `left` empty - from three places:
  (i)  :3575  no typed classes at all, or empty text;
  (ii) :3583  the region names a Cow type that hand_typed_classes() does not have (the guard owns it);
  (iii) _decline() when NOTHING was crossed (done == 0), i.e. the region has no form the rule knows.
Only when it DID cross something does it return the surviving tells. So the census sentence "a guest tell
survived the crossing" is produced downstream at :3846 and does not say which of the three fired.

This names it per row, then SIMULATES the narrow extension (COW_IMG used as a value -> the address, the
exact rendering transpile already uses at :7195-7209) by pre-crossing it and asking the shipping crossing
again. A row that crosses after that is a row the extension releases.
"""
import collections
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

ROWS = ['100dc210', '101b40d0', '101b4140', '101b41a0', '101b41f0', '10306a9d', '103165a8']
typed = NZ.hand_typed_classes()
consts = NZ.hand_constants()

# the transpile-side authority for COW_IMG used as a VALUE (:7195-7209), reproduced for the simulation only
def cowimg_value(text):
    def _f(m):
        a = m.group(1).strip()
        if re.fullmatch(r'0[xX][0-9a-fA-F]+[uU]?', a):
            return a.rstrip('uU') + 'u'
        ml = re.fullmatch(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', a)
        if ml:
            lit = NZ.lift_addr(a) if hasattr(NZ, 'lift_addr') else None
            if lit:
                return lit
        if re.fullmatch(r'COW_ADDR_\w+', a) and a in consts:
            return a
        return m.group(0)
    return re.sub(r'COW_IMG\(\s*([^()]*?)\s*\)', _f, text)


for e in ROWS:
    txt = I.vendor(e)
    i = txt.find('/* COW_ADAPTER BEGIN')
    region = txt[:i]
    code = NZ._strip_comments107(region)
    named = sorted({m.group(0) for m in re.finditer(r'\bCow[A-Z]\w*\b', NZ._hand_mask(region))})
    untyped = [c for c in named if NZ.typed_class_name(c, typed) is None]
    print('\n=== %s' % e)
    print('    Cow types in region: %s' % (named or 'none'))
    print('    NOT typed by hand_typed_classes: %s' % (untyped or 'none'))
    cross, claims, left, alias = NZ.hand_cross_model(region)
    if cross is not None:
        print('    crossing: ALREADY CROSSES (%d claims)  <-- unexpected' % len(claims))
    elif untyped:
        print('    why: guard (ii) - a Cow type nobody typed')
    else:
        print('    why: _decline (iii) - no form the rule knows was found (done == 0)')
    # simulate the extension
    sim = cowimg_value(region)
    c2, cl2, left2, al2 = NZ.hand_cross_model(sim)
    rem = sorted({t.group(0) for t in NZ.MODEL_TELL107.finditer(NZ._strip_comments107(sim))})
    print('    after COW_IMG-as-value pre-cross: crossed=%s claims=%d left=%s' % (c2 is not None, len(cl2), left2))
    print('    tells still in the simulated region: %s' % (rem or 'none'))
    for line in [l.strip() for l in sim.splitlines() if re.search(r'\b(?:rd|wr)(?:8|16|32)\s*\(', l)][:5]:
        print('       still: %s' % line[:140])
