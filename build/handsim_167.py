"""PASS 167 prototype: extend hand_cross_model with three arms, each already authorised elsewhere in the file.

  E  a Cow type the model DECLARES ITSELF at file scope. Authority: adopt_hand_model :3875-3888 already
     renames exactly these (`typedef struct {...} CowX;` -> `PnxX`) and advertises it as a hazard; the
     guard at :3583 simply runs first and declines. Simulated here by injecting the region's own typedef
     names into the typed table with NO members, so an offsetof on them still declines (as it must).
  F  COW_IMG used as a VALUE. Authority: transpile :7191-7209 - "what is left is COW_IMG used as a VALUE,
     and in a native unit a guest address is an integer until it crosses a boundary macro". Admits only a
     hex literal, COW_ADDR_LIFT_<hex> that lift_addr resolves, or a published COW_ADDR_* name.
  G  rd32/wr32 (and 8/16 widths) over a region-declared INTEGER identifier plus a CONSTANT displacement.
     Authority: deref()'s last resort :5375-5403 and the spelling 63,124 installed units already use:
     xi_ld32(XI_PTR(unsigned char *, base) + (N)) / xi_st32(..., v).

Rows: every census row whose live refusal mentions the hand-written model, plus the seven priced in 167.
"""
import collections
import csv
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

SEVEN = ['100dc210', '101b40d0', '101b4140', '101b41a0', '101b41f0', '10306a9d', '103165a8']
rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
why = {r['entry']: (r.get('live_why') or '') for r in rows}
POP = list(dict.fromkeys(SEVEN + [r['entry'] for r in rows if 'hand-written model' in why[r['entry']]]))
print('population: %d rows' % len(POP))

LOCAL_TYPEDEF = re.compile(r'\btypedef\s+(?:struct|union|enum)\s*\w*\s*\{[^{}]*\}\s*(\w+)\s*;')
INT_DECL = re.compile(r'(?:^|[\s,(])(?:const\s+)?(?:uint32_t|int|unsigned(?:\s+int)?|uint16_t|uint8_t)\s+'
                      r'(\w+)\s*(?:=|,|\)|;)')
CALL = re.compile(r'\b(rd8|rd16|rd32|wr8|wr16|wr32)\s*\(')
CONST_OFF = re.compile(r'^\s*(\w+)\s*(?:([-+])\s*(0[xX][0-9a-fA-F]+|\d+)u?)?\s*$')


def region_of(e):
    txt = I.vendor(e)
    i = txt.find('/* COW_ADAPTER BEGIN')
    return txt[:i] if i > 0 else None


def arm_f(text, consts):
    """COW_IMG as a value - but only where no accessor is about to consume it."""
    for m in CALL.finditer(text):
        end = NZ._hand_paren(text, m.end() - 1)
        if end > 0 and 'COW_IMG' in text[m.start():end]:
            return None, 'accessor base holds COW_IMG'
    def _f(mm):
        a = mm.group(1).strip()
        if re.fullmatch(r'0[xX][0-9a-fA-F]+[uU]?', a):
            return a.rstrip('uU') + 'u'
        ml = re.fullmatch(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', a)
        if ml:
            lit = NZ.lift_addr(a)
            if lit:
                return lit
        if re.fullmatch(r'COW_ADDR_\w+', a) and a in consts:
            return a
        return mm.group(0)                       # unknown address: leave it, the tell test refuses
    return re.sub(r'COW_IMG\(\s*([^()]*?)\s*\)', _f, text), ''


def arm_g(text, ints):
    """rd*/wr* over a region-declared integer identifier plus a constant displacement."""
    hits = []
    for m in CALL.finditer(text):
        end = NZ._hand_paren(text, m.end() - 1)
        if end < 0:
            return None, 'unbalanced accessor'
        hits.append((m.start(), end, m))
    for _a, _b, _m in hits:
        if re.search(r'\b(?:rd|wr)\d+\s*\(', text[_a + 1:_b - 1]):
            pass                                  # nested: the innermost will be rewritten first anyway
    edits = []
    for a, b, m in reversed(hits):
        op = m.group(1)
        parts = NZ._hand_split_top(text[m.end():b - 1])
        want = 1 if op.startswith('rd') else 2
        if len(parts) != want:
            continue
        mo = CONST_OFF.match(parts[0])
        if not mo:
            continue
        base, sign, disp = mo.group(1), mo.group(2), mo.group(3)
        if base not in ints:
            continue
        if disp is None:
            off = 0
        else:
            off = int(disp, 16) if disp.lower().startswith('0x') else int(disp)
            if sign == '-':
                off = -off
        tag = {'rd8': 'ld8', 'rd16': 'ld16', 'rd32': 'ld32',
               'wr8': 'st8', 'wr16': 'st16', 'wr32': 'st32'}[op]
        addr = 'XI_PTR(unsigned char *, %s) + (%d)' % (base, off)
        if op.startswith('rd'):
            edits.append((a, b, 'xi_%s(%s)' % (tag, addr)))
        else:
            edits.append((a, b, 'xi_%s(%s, %s)' % (tag, addr, parts[1])))
    if not edits:
        return text, ''
    out = text
    for a, b, rep in edits:
        out = out[:a] + rep + out[b:]
    if CALL.search(NZ._strip_comments107(out)):
        left = sorted({x.group(0) for x in CALL.finditer(NZ._strip_comments107(out))})
        return None, 'accessors left after G: %s' % left
    return out, ''


consts = NZ.hand_constants()
gained, held = [], []
for e in POP:
    reg = region_of(e)
    if reg is None:
        held.append((e, 'no adapter region'))
        continue
    code = NZ._strip_comments107(reg)
    local = sorted(set(LOCAL_TYPEDEF.findall(code)))
    ints = set(INT_DECL.findall(code)) | set(re.findall(r'\b(?:uint32_t|int|unsigned)\s+(\w+)\s*[,)]', code))
    base_typed = dict(NZ.hand_typed_classes())
    for n in local:                                   # arm E: our own struct, no members -> offsetof still refuses
        base_typed.setdefault(n, {})
    NZ._HAND_TYPED120 = base_typed
    try:
        t, why_f = arm_f(reg, consts)
        if t is None:
            held.append((e, 'F: %s' % why_f))
            continue
        t, why_g = arm_g(t, ints)
        if t is None:
            held.append((e, 'G: %s' % why_g))
            continue
        cross, claims, left, alias = NZ.hand_cross_model(t)
        if cross is None:
            tells = sorted({x.group(0) for x in
                            NZ.MODEL_TELL107.finditer(NZ._strip_comments107(t))})
            held.append((e, 'crossing still declines (left=%s tells=%s)' % (left, tells)))
            continue
        gained.append((e, len(claims)))
    finally:
        NZ._HAND_TYPED120 = None
    print('  %-10s localtypedefs=%s' % (e, local))

print('\nGAINED (%d): %s' % (len(gained), ' '.join(e for e, _ in gained)))
print('\nHELD (%d)' % len(held))
c = collections.Counter()
for e, w in held:
    print('  %-10s %s' % (e, w[:150]))
    c[w.split(':')[0]] += 1
print('\nhold reasons:', dict(c))
