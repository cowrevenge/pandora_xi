"""PASS 167: classify the accessors INSIDE the hand-written model region (not the whole file).

adopt_hand_model (nativeize.py:3789) cuts the region as `txt[:txt.find('/* COW_ADAPTER BEGIN')]`, strips
comments for the tell test, and hands it to hand_cross_model, which knows four shapes and refuses the lot
otherwise. The census names surviving tells, which is not a shape. This prints, per row and per accessor in
the REGION ONLY, which admission it needs:

  A/B  rd32/wr32(COW_ADDR_X)            known, needs the constant published
  C    b + (uint32_t)offsetof(T, f)     known, needs T typed and f emitted
  D    COW_AS(T, e)                     known
  E    a bare local base                NOT known here, but deref() admits it as a last resort
                                        (:5375-5403) with a pointer-width hazard -> xi_ld*/xi_st*
  F    COW_IMG used as a VALUE          NOT known here, but transpile admits it at :7191-7209
  G    g->... (a machine register/flag) NOT known here; needs the esp/frame decision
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
CALL = re.compile(r'\b(rd8|rd16|rd32|wr8|wr16|wr32)\s*\(')
OFF = re.compile(r'\s*(.+?)\s*\+\s*\(uint32_t\)\s*offsetof\s*\(\s*(\w+)\s*,\s*(\w+)\s*\)\s*')

grand = collections.Counter()
for e in ROWS:
    txt = I.vendor(e)
    i = txt.find('/* COW_ADAPTER BEGIN')
    region = txt[:i]
    code = NZ._strip_comments107(region)
    decls = set(re.findall(r'(?:uint32_t|int|unsigned|CowU32|uint16_t)\s+(\w+)\s*=', code))
    buckets = collections.Counter()
    ex = {}
    for m in CALL.finditer(code):
        end = NZ._hand_paren(code, m.end() - 1)
        if end < 0:
            buckets['unbalanced'] += 1
            continue
        op = m.group(1)
        parts = NZ._hand_split_top(code[m.end():end - 1])
        raw = ' '.join(code[m.start():end].split())
        b0 = parts[0].strip() if parts else ''
        if re.fullmatch(r'COW_ADDR_\w+', b0) and len(parts) == (1 if op.startswith('rd') else 2):
            k = 'A/B known (const %s)' % ('published' if b0 in consts else 'NOT published')
        elif len(parts) in (1, 2) and OFF.fullmatch(b0):
            mo = OFF.fullmatch(b0)
            key = NZ.typed_class_name(mo.group(2), typed)
            if key is None:
                k = 'C-miss class not typed %s' % mo.group(2)
            elif mo.group(3) not in typed[key]:
                k = 'C-miss member %s.%s' % (mo.group(2), mo.group(3))
            else:
                k = 'C known offsetof'
        elif 'g->' in b0:
            k = 'G g-> base (%s)' % re.findall(r'g->(\w+)', b0)[0]
        elif re.fullmatch(r'\w+', b0) and b0 in decls:
            k = 'E bare local, declared in region'
        elif 'COW_IMG' in b0:
            k = 'F COW_IMG base'
        else:
            k = 'E? other base: %s' % b0[:26]
        buckets[k] += 1
        ex.setdefault(k, raw[:130])
    print('\n=== %s   (region %d chars, %d decls)' % (e, len(region), len(decls)))
    for k, v in buckets.most_common():
        print('    %-42s x%d   %s' % (k, v, ex[k][:100]))
        grand[k] += v
    tells = sorted({t.group(0) for t in NZ.MODEL_TELL107.finditer(code)})
    print('    MODEL_TELL107 in region: %s' % (tells or 'none'))
    cross, claims, left, alias = NZ.hand_cross_model(region)
    print('    hand_cross_model: crossed=%s  left=%s  alias=%s' % (cross is not None, left, alias))

print('\n=== GRAND TALLY of region accessors')
for k, v in grand.most_common():
    print('  %-42s x%d' % (k, v))
