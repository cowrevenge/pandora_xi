"""Rewrite the body of hand_cross_model inside build/patch_handcross_120.py.

The first version pre-computed every match span against the ORIGINAL text and then applied the edits by those
offsets to a string it was mutating, so an outer form (COW_AS whose argument is itself rd32(...)) replaced the
bytes its inner form had already rewritten. This replaces the body with a rounds loop that crosses INNERMOST
first, re-masking after each round, and it splits 'decline' from 'attempted but incomplete': if nothing was
crossed the rule bows out and leaves the row its original census label, and only when it did cross something
does it refuse with the surviving forms NAMED.
"""
import io
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATCH = os.path.join(ROOT, 'build', 'patch_handcross_120.py')

START = "    typed = hand_typed_classes()\n"
END = "    return crossed, claims, [], sorted(set(typedefs))\n"

BODY = r'''    typed = hand_typed_classes()
    if not typed or not text:
        return None, [], [], []
    consts = hand_constants()
    masked0 = _hand_mask(text)
    named = sorted({m.group(0) for m in re.finditer(r'\bCow[A-Z]\w*\b', masked0)})
    if [c for c in named if c not in typed]:
        return None, [], [], []           # a Cow type nobody typed: the guard still owns this unit
    tells0 = sorted({m.group(0) for m in MODEL_TELL107.finditer(masked0)})
    renames = {}
    typedefs = []
    claims = []
    crossed = text
    done = 0

    def _decline():
        """Nothing was crossed: bow out, so the row keeps the refusal it always had (no new census label)."""
        return None, [], [], []

    def _partial(seen):
        """Something WAS crossed and it still is not enough: refuse with the forms named (pass-118 lesson)."""
        if not done:
            return _decline()
        return None, [], sorted(set(seen) | set(tells0)), sorted(set(typedefs))

    for _round in range(8):
        masked = _hand_mask(crossed)
        found = []
        for m in re.finditer(r'\bCOW_AS\s*\(|\b(rd32|wr32)\s*\(', masked):
            end = _hand_paren(masked, m.end() - 1)
            if end < 0:
                return _partial([m.group(0)])
            found.append((m.start(), end, m.group(1) or '', m.end()))
        if len(found) > 60:
            return _partial([f[2] or 'COW_AS(' for f in found])
        if not found:
            break
        # INNERMOST FIRST: an outer form is rendered from its own argument, so if the argument still held a
        # guest accessor the outer replacement would put it straight back. Re-mask each round instead of
        # applying spans measured against a string that is no longer that string.
        inner = [s for s in found
                 if not any(o[0] >= s[0] and o[1] <= s[1] and (o[0], o[1]) != (s[0], s[1])
                            for o in found)]
        inner.sort()
        for _i in range(1, len(inner)):
            if inner[_i][0] < inner[_i - 1][1]:
                return _partial([inner[_i][2] or 'COW_AS('])
        edits = []
        for a, end, op, open_end in inner:
            if '/*' in crossed[a:end] or '//' in crossed[a:end]:
                return _partial([op or 'COW_AS('])       # never eat an evidence comment
            parts = _hand_split_top(masked[open_end:end - 1])
            tag = op or 'COW_AS('
            if op == '':                                                    # COW_AS(T, expr)
                if len(parts) != 2:
                    return _partial([tag])
                cls, expr = parts
                typ = _hand_type_of(cls, typed)
                if typ is None:
                    return _partial([tag])
                renames[cls] = typ
                if typ.startswith('Pnx'):
                    typedefs.append(cls)
                edits.append((a, end, 'XI_CAST(%s *, %s)' % (typ, expr)))
                claims.append(('COW_AS(%s, ...) became XI_CAST(%s *, ...)' % (cls, typ),
                               'XI_CAST(%s *,' % typ))
                continue
            if op == 'rd32' and len(parts) == 1 and re.fullmatch(r'COW_ADDR_\w+', parts[0]):
                if parts[0] not in consts:
                    return _partial([tag])                 # an address we never published
                edits.append((a, end, 'XI_GLOBAL(uint32_t, %s)' % parts[0]))
                claims.append(('rd32(%s) became XI_GLOBAL(uint32_t, %s)' % (parts[0], parts[0]),
                               'XI_GLOBAL(uint32_t, %s)' % parts[0]))
                continue
            if op == 'wr32' and len(parts) == 2 and re.fullmatch(r'COW_ADDR_\w+', parts[0]):
                if parts[0] not in consts:
                    return _partial([tag])
                edits.append((a, end, 'XI_GLOBAL(uint32_t, %s) = (%s)' % (parts[0], parts[1])))
                claims.append(('wr32(%s, ...) became a write through XI_GLOBAL(uint32_t, %s)'
                               % (parts[0], parts[0]), 'XI_GLOBAL(uint32_t, %s) = (' % parts[0]))
                continue
            mo = re.fullmatch(r'\s*(.+?)\s*\+\s*\(uint32_t\)\s*offsetof\s*\(\s*(\w+)\s*,\s*(\w+)\s*\)\s*',
                              parts[0])
            if not mo:
                return _partial([tag])         # an address this rule cannot name
            base, cls, fld = mo.group(1).strip(), mo.group(2), mo.group(3)
            typ = _hand_type_of(cls, typed)
            if typ is None or fld not in typed[cls]:
                return _partial([tag])         # not our class, or that member was never emitted
            renames[cls] = typ
            if typ.startswith('Pnx'):
                typedefs.append(cls)
            if op == 'rd32':
                if len(parts) != 1:
                    return _partial([tag])
                edits.append((a, end, '(XI_CAST(%s *, %s)->%s)' % (typ, base, fld)))
                claims.append(('rd32 of offsetof(%s, %s) became the typed member read %s->%s'
                               % (cls, fld, typ, fld), '->%s)' % fld))
            else:
                if len(parts) != 2:
                    return _partial([tag])
                edits.append((a, end, '(XI_CAST(%s *, %s)->%s = (%s))' % (typ, base, fld, parts[1])))
                claims.append(('wr32 of offsetof(%s, %s) became the typed member store %s->%s'
                               % (cls, fld, typ, fld), '->%s = (' % fld))
        if not edits:
            return _partial([f[2] or 'COW_AS(' for f in found])
        for a, b, rep in sorted(edits, key=lambda x: -x[0]):
            crossed = crossed[:a] + rep + crossed[b:]
        done += len(edits)
    else:
        return _partial(tells0)                              # never settled within the rounds allowed
    if not done:
        return _decline()
    # the class name itself must go: the classifier refuses a Cow-prefixed type name in a native unit, and the
    # alias (or the struct tag) is what the header declares. Longest first, so a nested name cannot half-match.
    # CODE ONLY - these units carry an evidence comment naming the class and the instruction that proves each
    # field, and rewriting that sentence would put my vocabulary into the citation a reviewer reads.
    for cls in sorted(renames, key=len, reverse=True):
        keep = _hand_mask(crossed)          # blanks comments and string bodies at the same offsets
        pat = re.compile(r'(?<![\w.])%s\b' % re.escape(cls))
        pieces, cur = [], 0
        for m in pat.finditer(crossed):
            if keep[m.start()] != crossed[m.start()]:
                continue                    # this one sits inside a comment: leave the citation alone
            pieces.append(crossed[cur:m.start()])
            pieces.append(renames[cls])
            cur = m.end()
        if pieces:
            crossed = ''.join(pieces) + crossed[cur:]
    if re.search(r'\bCOW_AS\s*\(', _hand_mask(crossed)):
        return _partial(['COW_AS('])
    left = sorted({m.group(0) for m in MODEL_TELL107.finditer(_hand_mask(crossed))})
    if left:
        return _partial(left)
    return crossed, claims, [], sorted(set(typedefs))
'''


def main():
    text = io.open(PATCH, encoding='utf-8', newline='').read()
    nl = '\r\n' in text
    if nl:
        text = text.replace('\r\n', '\n')
    i = text.index(START)
    j = text.index(END, i) + len(END)
    out = text[:i] + BODY + text[j:]
    assert 'def _partial(seen):' in out and 'INNERMOST FIRST' in out
    assert out.count('\ndef hand_cross_model(text):') == 1 or out.count('def hand_cross_model(text):') == 2
    io.open(PATCH, 'w', encoding='utf-8', newline='').write(
        out.replace('\n', '\r\n') if nl else out)
    print('patch script body rewritten (%d -> %d chars)' % (len(text), len(out)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
