#!/usr/bin/env python
"""STEP1 outputs 2 and 3: types/classes.h and types/check32.c (+ types/UNKNOWN.csv).

Input is types/fields.csv, which is the code's own evidence. A class becomes a struct only if
every mined field on it has a decided kind and the offsets do not collide; everything left out
is LISTED in types/UNKNOWN.csv with the reason - unknowns are listed, never guessed.

Real pointer types, padding for gaps, parents as first member when the parent is itself typed.
sizeof is asserted only where we have an external size (a same-named PS2 DWARF class whose size
covers the layout); otherwise the layout is partial and only offsetof is asserted, because
asserting a size we invented would be a guess wearing a static_assert.
"""
import argparse
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
CLASSES_H = os.path.join(ROOT, 'types', 'classes.h')
CHECK32 = os.path.join(ROOT, 'types', 'check32.c')
UNKNOWN = os.path.join(ROOT, 'types', 'UNKNOWN.csv')
PS2_TYPES = os.path.join(ROOT, 'vendor', 'DancingMad', 'tools', 'ps2_dwarf', 'ps2_types.json')

# PASS 125: the tag we emit for a class is not ours to choose freely. The judge prover compiles
# cow_<entry>.c, which #includes the vendor layout/cow.h (and through it layout/structs.h, guest.h,
# runtime.h, calls.h) and then OUR unit .c, whose .h #includes the file this tool writes. Any tag those
# headers declare is therefore already taken in the translation unit our layout is compiled into, and a second
# definition of it is MSVC C2011 - which the prover books against the ROW as link_error/compile_blocked. Our
# own gates never see that: check32 compiles classes.h alone. So read the vendor tags (read only) and pick a
# name that does not collide; types/tag_map.json records the choice for tools/nativeize.py to honour.
VENDOR_ROOT = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly')
VENDOR_TAG_DIRS = ('layout', 'runtime', os.path.join('runtime', 'win32'),
                   os.path.join('runtime', 'portable'))
TAG_MAP = os.path.join(ROOT, 'types', 'tag_map.json')

IDENT = re.compile(r'^[A-Za-z_][A-Za-z_0-9]*$')
KNOWN_KINDS = ('pointer', 'float', 'int', 'subobject')

# --- PASS 132: the vendor's project brand is not a class name -------------------------------------------
# vendor/cow_ffxi_disassembly names every type it coins with its own name in front (`typedef struct
# CowFrameNetClock`, layout/structs.h:722). Those words describe the code, but the prefix describes the
# PROJECT, and the goal's naming rule takes an external name only when class, offset, width and kind all
# agree - a brand agrees with nothing. Measured before writing this: the game's own class table
# (names/original_names/oracle.jsonl) has 0 classes beginning Cow and 0 beginning cow_, so the prefix is
# never evidence that a class exists. A branded class is therefore REJECTED here and lands in
# types/UNKNOWN.csv with the reason, which keeps it a listed unknown instead of a struct nobody named; the
# rename itself belongs to whatever authored the rows (build/type_netclock_120.py --reclass), where the game
# word is chosen with its evidence. Fail-open if the oracle cannot be read: a missing name table must not
# stop the typing work, and the difference is one row we would see in the diff.
BRAND132 = ('Cow', 'cow_')
ORACLE132 = os.path.join(VENDOR_ROOT, 'names', 'original_names', 'oracle.jsonl')
_GAME_CLASSES132 = None


def game_classes132():
    global _GAME_CLASSES132
    if _GAME_CLASSES132 is not None:
        return _GAME_CLASSES132
    out = set()
    try:
        with open(ORACLE132, encoding='utf-8') as fh:
            for line in fh:
                line = line.strip()
                if not line:
                    continue
                try:
                    o = json.loads(line)
                except ValueError:
                    continue
                if o.get('class'):
                    out.add(o['class'])
    except OSError:
        return set()                     # no table: stand down, type as before
    _GAME_CLASSES132 = out
    return out


def brand_prefixed132(cls):
    # True when the name is the vendor's brand, and the game's own class table does not back it.
    if not (cls or '').startswith(BRAND132):
        return False
    return cls not in game_classes132()


def norm(n):
    return (n or '').lower().lstrip('c_')


def load_fields():
    by_class = collections.defaultdict(dict)
    with open(FIELDS, encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            off = int(row['offset'], 16)
            rec = by_class[row['class']]
            if off in rec:
                rec[off]['kinds'] |= {row['kind']}
                rec[off]['widths'] |= {int(row['width'])} if row['width'] else set()
                # PASS 81: widths_seen is the miner's full observation set. It goes to widths_all ONLY:
                # rec['widths'] keeps its old meaning (the recorded width) so c_type's width-conflict check
                # and every other consumer behave exactly as before.
                for _ws in (row.get('widths_seen') or '').split('.'):
                    if _ws.isdigit():
                        rec[off].setdefault('widths_all', set()).add(int(_ws))
                rec[off]['names'].add(row['name']) if row['name'] else None
                if row['points_to']:
                    rec[off]['pts'] = row['points_to']
                rec[off]['ev'] += int(row['evidence'] or 0)
            else:
                rec[off] = {'kinds': {row['kind']},
                            'widths': {int(row['width'])} if row['width'] else set(),
                            'widths_all': {int(x) for x in (row.get('widths_seen') or '').split('.')
                                           if x.isdigit()},
                            'names': {row['name']} if row['name'] else set(),
                            'pts': row['points_to'], 'ev': int(row['evidence'] or 0),
                            'src': row['name_source'], 'csrc': row['class_source']}
    return by_class


def load_ps2():
    if not os.path.exists(PS2_TYPES):
        return {}
    d = json.load(open(PS2_TYPES, encoding='utf-8'))
    return {norm(k): (k, v) for k, v in d.items()}


# --- PASS 125: the tag map -------------------------------------------------------------
# Why an authority and not a hand list: the collision is a property of the VENDOR headers, which we may read
# and must not edit, and it appears the first time we type a class the vendor happens to name the same way.
# Hard-coding CowFrameNetClock would fix today C2011 and leave tomorrow's invisible.

_VENDOR_TAGS125 = None
_TAGS125 = {}
_RUN_CLASSES125 = set()


def vendor_tags():
    """Struct tags the vendor declares in the headers that share the judge prover translation unit.

    Comments are blanked first (a tag named in a remark is not a definition), and an unreadable file is
    skipped rather than fatal: this map is a safety net, and a missing directory must not stop the typing work
    - it just means fewer renames, which is the pre-pass-125 behaviour for that class and shows up as C2011 if
    it bites.
    """
    global _VENDOR_TAGS125
    if _VENDOR_TAGS125 is not None:
        return _VENDOR_TAGS125
    tags = set()
    for sub in VENDOR_TAG_DIRS:
        d = os.path.join(VENDOR_ROOT, sub)
        if not os.path.isdir(d):
            continue
        for fn in sorted(os.listdir(d)):
            if not fn.endswith('.h'):
                continue
            try:
                t = open(os.path.join(d, fn), encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            t = re.sub(r'/\*.*?\*/', lambda m: ' ' * len(m.group(0)), t, flags=re.S)
            t = re.sub(r'(?m)//.*$', lambda m: ' ' * len(m.group(0)), t)
            for m in re.finditer(r'\btypedef\s+struct\s+([A-Za-z_]\w*)\s*\{', t):
                tags.add(m.group(1))
            for m in re.finditer(r'(?m)^\s*struct\s+([A-Za-z_]\w*)\s*(?:\{|;)', t):
                tags.add(m.group(1))
            for m in re.finditer(r'(?m)^\s*typedef\s+struct\s+([A-Za-z_]\w*)\s+\w+\s*;', t):
                tags.add(m.group(1))
    _VENDOR_TAGS125 = tags
    return tags


def struct_tag(cls):
    """The struct tag to emit for a class we typed: its own name unless the vendor already declares it."""
    if cls in _TAGS125:
        return _TAGS125[cls]
    taken = vendor_tags()
    if cls not in taken:
        _TAGS125[cls] = cls
        return cls
    for cand in ('Pnx' + cls, 'Pnx_' + cls, cls + '_pandora'):
        # a rename that lands on another taken name only trades one C2011 for another, so check both the
        # vendor tags and the classes THIS run is typing
        if cand not in taken and cand not in _RUN_CLASSES125:
            _TAGS125[cls] = cand
            return cand
    _TAGS125[cls] = cls
    return cls


def renamed125():
    """{class: emitted tag} for the classes this run had to rename. Published to types/tag_map.json."""
    return {c: t for c, t in _TAGS125.items() if c != t}


# --- PASS 139: two names for the same bytes -------------------------------------------------------------
# A decided member that sits inside a wider decided member is not a conflict to drop: the guest addresses the
# bytes both ways, and C can say so with an anonymous union. Only this generator decides what the struct claims,
# so the shape lives here; render_union is module level so the control can put the same question to the shipping
# renderer instead of to a copy of it. PNX_UNION_MEMBERS=0 restores the old 'dropped' behaviour.
UNION_MEMBERS_ON = (os.environ.get('PNX_UNION_MEMBERS') or '1') != '0'

# PASS 174: may a POINTER member be the host of an anonymous union? Pass 139 said no ("a pointer, which is a
# different claim") and dropped the inner member instead. The claim is not different: `menu_textcol3` 0x38 is
# four bytes the code reads as `void *` at 0x38 AND as `uint8_t` at 0x39 and 0x3a (three separate accesses,
# build/typeuse_174.py, whose two controls agree with the answers pass 168 trusted). A union is exactly what C
# says when the same bytes carry two names, the pointer keeps its own name and type so every installed unit
# that writes `->field_0x38` still compiles, and check32 asserts offsetof for each arm. The ARM must still be a
# plain integer (a pointer inside a pointer would be a different claim after all), and PNX_UNION_POINTER_HOSTS=0
# puts pass 139's drop back for the control arm.
UNION_POINTER_HOSTS = (os.environ.get('PNX_UNION_POINTER_HOSTS') or '1') != '0'

# PASS 178: the STRADDLING case. Pass 139 folds a member that sits inside ONE member already emitted; a member
# that crosses a boundary has no single host, and because offsets are emitted in order the member after it has
# not been emitted yet when the drop fires - so the repair runs as a POST-PASS, once the class is complete, and
# it asks for a CHAIN of emitted members that covers the candidate (run_union_plan). Print-before-policy
# (worklog 176/177/178) is what made this writable: 0x42 does reach the drop site with w=4, pass 81's narrowing
# is innocent, the candidate sits in the MIDDLE of the run it needs (so it is covered by the run, not a member
# of it), and the x64 gate named the rest - "member of anonymous union redeclares field_0x40" - which is why the
# union must be the SOLE holder: run members, and any padding slot the chain stepped over, leave the struct.
# Drift is bounded STRUCTURALLY, not by trust, and not by a directory listing either (that first draft asked
# whether the class had installed units, which refused the rule for YmScheduler and YmTask - the two classes
# holding the only rows that needed it, so it would have shipped nothing). What makes it safe is what the rule
# does to the BYTES: the chain must reach past the candidate's last byte on its own, so the union is exactly as
# wide as the members it replaces; no offset moves, no size changes, and every name that was reachable at struct
# level is still reachable - an anonymous union's members are members of the enclosing struct, which is the fact
# pass 139 and pass 174 already rely on, and check32 asserts offsetof for each of them. The only NEW keys in
# types/layout_index.json are the candidates' own offsets, which were dropped (so unknown) before, and
# nativeize.member() can therefore only gain knowledge, never lose or change it. The control proves that claim by
# diffing the layout index between the rule on and off rather than by trusting this paragraph.
# PNX_RUN_UNIONS=0 restores pass 139's 'dropped' for the control arm.
RUN_UNIONS_ON = (os.environ.get('PNX_RUN_UNIONS') or '1') != '0'
_PRE178 = set()


def decl_text(ctype, name):
    """The one way a member declaration string is built, so a run arm and a normally emitted member agree."""
    return '%s %s' % (ctype.rstrip('* ').strip() + (' *' if ctype.endswith('*') else ''), name)


def run_union_plan(off, ctype, width, plain, emitted=None, owner=None):
    """Can the candidate's bytes be covered by a RUN of members already emitted?

    Pass 139 folds a member that sits inside ONE emitted member. A member that crosses a boundary has no single
    host, and because offsets go out in order the member after it had not been emitted when the drop fired. This
    asks the wider question: is there a chain of emitted members, starting at or before the candidate and ending
    at or after its last byte, that the candidate fits inside? If so the chain and the candidate are two ways of
    naming the same span, and one anonymous union can hold both.

    Fail closed on every point. The candidate must be a plain integer (the claim that four bytes are also a
    pointer at an odd offset is a different kind of statement). The chain must reach past the candidate's last
    byte ON ITS OWN: the run's own arm lays its members out in order, so it has to be at least as wide as the
    candidate, otherwise the union would be wider than the members it replaces and every later offset would
    shift. A hole between chain members is allowed only because the emitter already put a `char pad_..[]` there
    - those bytes are unnamed either way - and it must be narrow, since a wide hole is a different region rather
    than padding. The chain spans at most 16 bytes and at most 6 members, because wider than that is a sign the
    layout, not the naming, is wrong. With `emitted` given, any member already inside the window that is not
    part of the chain (one pass 139 folded, or a candidate an earlier union took) refuses the plan, so two
    unions never overlap. The candidate is deliberately NOT a chain member: it is the thing being covered.
    Returns (start, end, [offset...]) or None.
    """
    if '*' in ctype or not 0 < width <= 8:
        return None
    end = off + width
    _holds = [_o for _o in sorted(plain) if _o != off and _o <= off < _o + plain[_o]['w']]
    if not _holds:
        return None                        # nothing holds the candidate's first byte: pass 139's job, not this
    start = _holds[0]
    run = [start]
    _re = start + plain[start]['w']
    _after = [_o for _o in sorted(plain) if _o > start]
    while _re < end:
        _nxt = [_o for _o in _after if _o >= _re and _o not in run]
        if not _nxt:
            return None                    # nothing left to extend the chain with
        _o = _nxt[0]
        if _o - _re > 8:
            return None                    # a wide hole is not padding, it is a different region
        run.append(_o)
        _re = _o + plain[_o]['w']
        if len(run) > 6 or _re - start > 16:
            return None
    if not run or _re < end or _re - start > 16:
        return None
    if emitted is not None:
        for _o in emitted:
            if start <= _o < _re and _o not in run and _o != off:
                # an offset inside the window that the chain does not own belongs to another member or another
                # union. The one exception is an arm pass 139 folded INTO a chain member: that name lives inside
                # the host's own union text, so it comes along with it.
                if not owner or owner.get(_o) not in run:
                    return None
    return (start, _re, run)


def render_run_union(start, end, run, ctype, name, off):
    """Emit the two arms: the run laid out in order (with its own padding), and padding + candidate + padding.

    Both arms measure exactly [start, end), which is why the struct's size and every later offset are untouched.
    The run arm has to pad itself where the chain skipped bytes, because inside `struct { a; b; }` the members
    abut - those gap bytes exist in the struct today only as a `char pad_..[]` the emitter inserted, and the
    caller removes those slots when it installs the union. A chain member arrives as the TEXT that declares it,
    which is either a plain declaration or a pass-139 union this class already emitted: nesting an anonymous
    union inside an anonymous union keeps its members reachable at struct level, so folding a host into a run
    loses no name. Module level for the same reason render_union is: the control puts the question to the
    shipping renderer.
    """
    lines = ['union {']
    inner, _cur = [], start
    for (_o, _text, _w) in run:
        if _o > _cur:
            inner.append('uint8_t pad_%x_%x[%d];' % (_cur, _o, _o - _cur))
        inner.append('%s;' % _text)
        _cur = _o + _w
    if _cur < end:
        inner.append('uint8_t tail_%x_%x[%d];' % (_cur, end, end - _cur))
    lines.append('        struct { %s };' % ' '.join(inner))
    inner = []
    if off > start:
        inner.append('uint8_t pad_%x_%x[%d];' % (start, off, off - start))
    inner.append('%s;' % decl_text(ctype, name))
    _tail = end - off - c_size(ctype)
    if _tail > 0:
        inner.append('uint8_t tail_%x_%x[%d];' % (off, end, _tail))
    lines.append('        struct { %s };' % ' '.join(inner))
    lines.append('    }')
    return '\n'.join(lines)


def render_union(base_off, base_ctype, base_name, base_w, arms):
    # The base member keeps its own arm (that is the four-byte read the guest demonstrably makes), and every
    # absorbed member becomes an inner anonymous struct padded from the base offset to its own offset and
    # padded back out to the base width - so the union's size is the base member's size and the offsets the
    # check32 asserts will claim are exactly the ones the code uses.
    lines = ['union {', '        %s %s;' % (base_ctype, base_name)]
    for (_o0, off, ctype, name, width) in arms:
        pad = off - _o0
        tail = base_w - off - width + _o0
        inner = []
        if pad > 0:
            inner.append('uint8_t pad_%x_%x[%d];' % (_o0, off, pad))
        inner.append('%s %s;' % (ctype, name))
        if tail > 0:
            inner.append('uint8_t tail_%x_%x[%d];' % (_o0, off, tail))
        lines.append('        struct { %s };' % ' '.join(inner))
    lines.append('    }')
    return '\n'.join(lines)


def c_size(ctype):
    """Size the emitted C type occupies in the 32-bit layout. The layout advances by THIS, never
    by a separately tracked width - when the two disagree the struct silently corrupts itself."""
    if ctype.endswith('*'):
        return 4
    if ctype == 'float':
        return 4
    return {'uint8_t': 1, 'uint16_t': 2, 'uint32_t': 4, 'uint64_t': 8}[ctype]


def fit_width(kind, widths, gap):
    """The C type to emit for an int member that must fit `gap` bytes, or None to leave the decision alone.

    Only an evidence-backed narrowing is allowed: the width has to be one the guest was actually observed using
    at this offset, and only integer kinds - a pointer or a float cut to 2 bytes is a different thing, not a
    smaller view of the same field. A mixed kind is left to the existing conflict path.
    """
    if kind != 'int' or not widths or gap <= 0:
        return None
    # widest that fits, not narrowest: 4 then 2 then 1. Taking the first fit would prefer uint8_t where the
    # guest demonstrably read 4 bytes, throwing away width we have evidence for (the self-check caught it).
    for w in (4, 2, 1):
        if w in widths and w <= gap:
            return {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t'}[w]
    return None


def c_type(rec, typed_names):
    kind = sorted(rec['kinds'])[0] if len(rec['kinds']) == 1 else None
    if kind is None:
        return None, 'kind conflict: %s' % '|'.join(sorted(rec['kinds']))
    if kind not in KNOWN_KINDS:
        # unknown, or a field the code uses BOTH as an address and in arithmetic. Listed, not guessed.
        return None, 'kind %s (used as address and as a value)' % kind
    widths = rec['widths'] or {4}
    maxw = max(widths)
    if kind == 'float':
        return 'float', ''
    if kind == 'subobject':
        # The code only ever takes this member's ADDRESS (an embedded sub-object handed to a callee).
        # One byte is the smallest claim that gives it an address and an offsetof check without
        # pretending to know an extent the code never shows; the note keeps it LISTED in UNKNOWN.csv
        # (gen_classes emits the member and still records the note), which is how an unknown stays a
        # listed unknown instead of a guessed size.
        return 'uint8_t', 'extent unknown: only its address is taken'
    if kind == 'pointer':
        if 4 not in widths:
            # Only ever touched at width != 4. That is not evidence of a pointer, whatever the
            # miner's address-use heuristic said, so keep the width the code really used and
            # record the dropped claim instead of shipping a 4-byte field that collides.
            base = {1: 'uint8_t', 2: 'uint16_t', 8: 'uint64_t'}.get(maxw)
            if base is None:
                return None, 'pointer with unusable widths %s' % sorted(widths)
            return base, 'pointer claim dropped (widths %s)' % sorted(widths)
        tgt = rec.get('pts') or ''
        if tgt and tgt in typed_names:
            return 'struct %s *' % struct_tag(tgt), ''
        if tgt and IDENT.match(tgt):
            return 'void *', 'points_to %s not typed yet' % tgt
        return 'void *', 'pointer with unknown target'
    if len(widths) != 1:
        return None, 'width conflict: %s' % sorted(widths)
    return {1: 'uint8_t', 2: 'uint16_t', 4: 'uint32_t', 8: 'uint64_t'}[maxw], ''


def field_name(rec, off):
    names = {n for n in rec['names'] if n and IDENT.match(n)}
    if len(names) == 1:
        return names.pop(), rec.get('src') or 'code'
    return 'field_0x%x' % off, 'code'


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--classes', help='restrict to these class names (comma list)')
    args = ap.parse_args()

    by_class = load_fields()
    ps2 = load_ps2()
    _RUN_CLASSES125.update(set(by_class))
    only = set(args.classes.split(',')) if args.classes else None

    # first pass: which classes are fully decided? (needed before parents can be used)
    decided, rejected = {}, {}
    for cls, offs in by_class.items():
        if only and cls not in only:
            continue
        # PASS 132: a class named with the vendor's brand is not typed (see brand_prefixed132). It is
        # REJECTED rather than silently renamed, so it stays visible in types/UNKNOWN.csv.
        if brand_prefixed132(cls):
            rejected[cls] = ['vendor brand prefix: Cow*/cow_* is the disassembly naming its own coinages; '
                             'the game class table has no such class']
            continue
        if not offs:
            rejected[cls] = ['no fields']
            continue
        # A field whose kind is unknown or conflicting is OMITTED (and lands in UNKNOWN.csv via
        # c_type), it does not condemn the class. Rejecting the whole class for one undecided
        # offset threw away 301 usable layouts.
        decided[cls] = offs

    typed_names = set(decided) | {c for c in decided}

    decls, asserts, unknown_rows = [], [], []
    emitted_all = {}                     # class -> {offset: member name}, for the transpiler
    for cls in sorted(decided):
        offs = decided[cls]
        ps2hit = ps2.get(norm(cls))
        bases = []
        size_src = ''
        declared_size = None
        if ps2hit:
            pname, pv = ps2hit
            sz = pv.get('size')
            fsizes = {}
            for off in offs:
                ct, _nt = c_type(offs[off], typed_names)
                if ct:
                    fsizes[off] = c_size(ct)
            maxoff = max((o + s for o, s in fsizes.items()), default=0)
            if isinstance(sz, int) and sz >= maxoff:
                declared_size, size_src = sz, 'ps2 %s' % pname
            for b in pv.get('bases', []):
                bn = b.get('name') if isinstance(b, dict) else b
                if not isinstance(bn, str):
                    continue
                if norm(bn) in typed_names and norm(bn) != norm(cls):
                    bases.append(bn)
        members = []
        emitted = {}                     # offset -> member name actually in the struct
        used = set()
        # PASS 139: the slots a collision can be absorbed into, keyed by the base member's offset: its index in
        # `members`, its declared text, its width, and the arms absorbed so far.
        union_groups = {}
        # PASS 178: every member this class has emitted as a plain standalone declaration, keyed by offset: its
        # index in `members`, its ctype, its name and its width. The run rule reads ONLY this map, so a member
        # that was itself absorbed into a pass-139 union (and is therefore no longer a plain declaration) is not
        # eligible to be a run arm - it is removed from here at the moment it stops being plain.
        plain = {}
        # PASS 178: the straddling candidates this class dropped, as (offset, ctype, width, record, unknown-row)
        # so the post-pass can build a run union and rewrite that same row instead of adding a second one.
        _drop178 = []
        # PASS 178: which offsets pass 139 folded INTO a host, so the run rule knows an arm comes along with the
        # member that contains it instead of treating it as a stranger in the window.
        _armowner = {}
        # parent as first member, when the parent is typed and we have no field at offset 0
        parent = bases[0] if bases and 0 not in offs else None
        cur = 0
        if parent:
            members.append(('struct %s' % struct_tag(parent), 'base'))
            cur = 0                      # a base at offset 0 is the same address; no padding
        _offs_sorted = sorted(offs)
        _fitted = []
        for _oi, off in enumerate(_offs_sorted):
            rec = offs[off]
            ctype, note = c_type(rec, typed_names)
            if ctype is None:
                unknown_rows.append([cls, '0x%x' % off, '', 'rejected', note, rec['ev']])
                continue
            w = c_size(ctype)
            # PASS 81: the next RECORDED offset is the boundary this member must not cross. Without this look-
            # ahead the member at 0x40 is emitted 4 bytes wide because that is the widest access seen, the
            # layout advances to 0x44, and the field genuinely present at 0x42 is dropped below as 'offset
            # behind a previous member' (41 refused units, 22 classes). Narrow only when the typed member
            # would overrun the next field AND an observed width fits the gap; otherwise change nothing and let
            # the existing drop stand.
            if _oi + 1 < len(_offs_sorted):
                _gap = _offs_sorted[_oi + 1] - off
                if w > _gap:
                    _k0 = sorted(rec['kinds'])[0] if len(rec['kinds']) == 1 else None
                    _fit = fit_width(_k0, rec.get('widths_all'), _gap)
                    if _fit and c_size(_fit) <= _gap:
                        _fitted.append((off, ctype, _fit))
                        ctype = _fit
                        w = c_size(_fit)
            if off < cur:
                # PASS 139: before calling this a drop, ask whether the member fits INSIDE one member already
                # emitted. If it does, the guest reads those bytes at two widths and C can carry both names;
                # if it does not (a partial overlap, or a pointer, which is a different claim), keep the old
                # listed drop. Everything about this is fail-closed.
                _absorbed = False
                if UNION_MEMBERS_ON and '*' not in ctype and 0 < w <= 8:
                    for _o0 in sorted(union_groups):
                        _g = union_groups[_o0]
                        if (cls, _o0) in _PRE178:
                            continue       # these bytes belong to a run union now, not to a foldable member
                        if _o0 <= off and off + w <= _o0 + _g['w']:
                            _name = field_name(rec, off)[0]
                            if _name in used or _name in [a[3] for a in _g['arms']]:
                                _name = 'field_0x%x' % off
                            used.add(_name)
                            _g['arms'].append((_o0, off, ctype, _name, w))
                            _bc, _bn = _g['decl'].rsplit(' ', 1)
                            members[_g['i']] = (render_union(_o0, _bc.strip(), _bn.strip(), _g['w'],
                                                             _g['arms']), 'union')
                            # it is no longer a plain declaration, so it cannot be a run arm either
                            plain.pop(_o0, None)
                            emitted[off] = _name
                            _armowner[off] = _o0
                            _absorbed = True
                            if off + w > cur:
                                cur = off + w
                            unknown_rows.append([cls, '0x%x' % off, ctype,
                                                 'recovered as an anonymous union member',
                                                 'folded into 0x%x (%s) so both widths the code uses are '
                                                 'named; offsetof is asserted for each in check32'
                                                 % (_o0, _g['decl']), rec['ev']])
                            break
                if _absorbed:
                    # the arm inside the union IS the member; falling through here emitted it a second time
                    # (the first run of this rule produced `duplicate member 'field_0x82'` in exactly that way)
                    continue
                # PASS 178: not a single host, so this is the straddling case. The repair cannot run HERE:
                # offsets are emitted in order, so the member the chain needs on the far side of the candidate
                # has not been emitted yet and the contiguity walk correctly finds a hole (measured: candidate
                # 0x42 sees plain[...0x40] and refuses because 0x44 is not in `plain` at that moment, although it
                # is emitted four lines later). So the drop is recorded, its UNKNOWN row is kept by reference so
                # the post-pass below can rewrite it in place, and the plan is asked once the class is complete.
                _row178 = [cls, '0x%x' % off, ctype, 'dropped',
                           'offset behind a previous member', rec['ev']]
                unknown_rows.append(_row178)
                if RUN_UNIONS_ON:
                    _drop178.append((off, ctype, w, rec, _row178))
                continue
            if off > cur:
                members.append(('char pad_%x[%d]' % (cur, off - cur), 'padding'))
            name, nsrc = field_name(rec, off)
            if name in used:
                name = 'field_0x%x' % off
            used.add(name)
            _norm178 = ctype.rstrip('* ').strip() + (' *' if ctype.endswith('*') else '')
            members.append((decl_text(ctype, name), nsrc))
            emitted[off] = name
            plain[off] = {'i': len(members) - 1, 'ctype': _norm178, 'name': name, 'w': w}
            # PASS 139: remember where this member went so a member that lands inside it can be folded into an
            # anonymous union here instead of being dropped below.
            member_decl = decl_text(ctype, name)
            if '*' not in ctype or UNION_POINTER_HOSTS:
                union_groups[off] = {'i': len(members) - 1, 'decl': member_decl,
                                     'w': w, 'arms': []}
            if note:
                unknown_rows.append([cls, '0x%x' % off, ctype, 'named/typed with a gap',
                                     note, rec['ev']])
            cur = off + w
        # PASS 178: the straddling repair, asked once the class is COMPLETE, which is the whole point of doing it
        # here rather than at the drop site. `plain` now holds every member this class emitted, so the contiguity
        # walk can see the member on the far side of the candidate. A run union replaces exactly the members it
        # covered: their slots become inert 'removed' placeholders (the join skips them) and the union text goes
        # at the first one, so no offset moves and the struct size is untouched. Its arms both span [start, end),
        # and check32 asserts offsetof for the candidate name, which is reachable at struct level because the
        # union is anonymous - the same fact passes 139 and 174 already stand on.
        for (_off, _ctype, _w, _rec, _row) in _drop178:
            if (cls, _off) in _PRE178 or _off in emitted:
                continue
            # the chain may step over a member that pass 139 already folded into an anonymous union: that host
            # still declares exactly the bytes its base member did (every arm is padded to the base width), so it
            # can be NESTED into this union as one arm element and lose no name. `plain` alone cannot see it, so
            # the eligibility map for this rule is plain plus those hosts.
            _cover = dict(plain)
            for _o0, _g in union_groups.items():
                if _o0 not in _cover and members[_g['i']][1] == 'union':
                    _cover[_o0] = {'i': _g['i'], 'ctype': None, 'name': None, 'w': _g['w'],
                                   'text': members[_g['i']][0]}
            _plan = run_union_plan(_off, _ctype, _w, _cover, emitted, _armowner)
            if not _plan:
                continue
            _rs, _re, _run = _plan
            _name = field_name(_rec, _off)[0]
            if _name in used or _name in [(_cover[_r].get('name') or '') for _r in _run]:
                _name = 'field_0x%x' % _off
            used.add(_name)
            _idxs = [_cover[_r]['i'] for _r in _run]
            _first = min(_idxs)
            # everything the union now owns has to leave the struct: the chain members, and any padding slot the
            # chain stepped over (those bytes are named inside the union's own arm, so leaving the old `char
            # pad_..[]` in place would count them twice). Anything else in between means the window is not ours.
            _bad = False
            for _k in range(_first, max(_idxs) + 1):
                if _k in _idxs or members[_k][1] in ('padding', 'removed'):
                    continue
                _bad = True
                break
            if _bad:
                continue
            members[_first] = (
                render_run_union(_rs, _re,
                                 sorted((_r, _cover[_r].get('text')
                                         or decl_text(_cover[_r]['ctype'], _cover[_r]['name']),
                                         _cover[_r]['w']) for _r in _run),
                                 _ctype, _name, _off),
                'rununion')
            for _r in _run:
                if _cover[_r]['i'] != _first:
                    members[_cover[_r]['i']] = ('', 'removed')
                _PRE178.add((cls, _r))
                union_groups.pop(_r, None)
                plain.pop(_r, None)
            for _k in range(_first, max(_idxs) + 1):
                if members[_k][1] == 'padding':
                    members[_k] = ('', 'removed')
            emitted[_off] = _name
            if _re > cur:
                cur = _re
            _row[3] = 'recovered as a run union arm'
            _row[4] = ('covered by the run 0x%x..0x%x: a chain of %d members this class emitted (holes between '
                       'them were already padding), the union is their sole holder and both its arms span the '
                       'same bytes, so no offset and no size moved; offsetof asserted in check32'
                       % (_rs, _re, len(_run)))
        emitted_all[cls] = emitted
        total = declared_size if declared_size else cur
        if cur > total:
            total = cur
        if total > cur:
            members.append(('char tail[%d]' % (total - cur), 'tail'))
        # PASS 178: a member the run union took over is inert (kept in place only so that other structures which
        # index `members` by position stay valid), so it must not be emitted.
        body = '\n'.join('    %s;' % m for m, _s in members if _s != 'removed') or '    char empty[1];'
        srcs = sorted({s for _m, s in members if s not in ('padding', 'tail', 'removed')})
        decls.append('/* class %s | fields=%d | size=%d | size_source=%s | parent=%s | '
                     'name_sources=%s | class_source=%s */\nstruct %s {\n%s\n} PANDORA_PACKED;\n'
                     % (cls, len(offs), total, size_src or 'derived(partial)', parent or '-',
                        ','.join(srcs) or 'code',
                        sorted({r['csrc'] for r in offs.values()})[0] if offs else '-',
                        struct_tag(cls), body))
        asserts.append('/* %s (%d fields, size %s) */' % (cls, len(offs), total))
        for off in sorted(emitted):
            name = emitted[off]
            asserts.append('_Static_assert(offsetof(struct %s, %s) == 0x%x, "%s.%s");'
                           % (struct_tag(cls), name, off, cls, name))
        if declared_size:
            asserts.append('_Static_assert(sizeof(struct %s) == %d, "size %s");'
                           % (struct_tag(cls), declared_size, cls))
    for cls, why in sorted(rejected.items()):
        for off in sorted(by_class[cls]):
            unknown_rows.append([cls, '0x%x' % off, '', 'class rejected',
                                 '; '.join(why)[:110], by_class[cls][off]['ev']])

    layout_index = {}
    for cls in sorted(emitted_all):
        offs = decided[cls]
        em = {}
        for off, nm in sorted(emitted_all[cls].items()):
            rec = offs[off]
            ctype, _note = c_type(rec, typed_names)
            if ctype is None:
                continue
            em['0x%x' % off] = {'name': nm, 'c_type': ctype,
                                'kind': (sorted(rec['kinds'])[0]
                                         if len(rec['kinds']) == 1 else 'mixed')}
        layout_index[cls] = em

    hdr = ('/* types/classes.h - generated by tools/gen_classes.py from types/fields.csv.\n'
           '   Do not hand edit: fix the miner or the evidence and regenerate.\n'
           '   Structs carry real pointer types. Fields that are not proven are not here - they\n'
           '   are in types/UNKNOWN.csv. size is asserted only where a PS2 DWARF twin covers it.\n'
           '   PACKED: these are the ORIGINAL 32-bit layouts. Without it the compiler would slide\n'
           '   members to its own alignment and the offsetof claims below would describe the host,\n'
           '   not the game. -m64 must still COMPILE (that is the pointer-width gate); only -m32\n'
           '   asserts the layout, because 32-bit offsets are the ones the binary has.\n*/\n'
           '#ifndef PANDORA_TYPES_CLASSES_H\n#define PANDORA_TYPES_CLASSES_H\n\n'
           '#include <stdint.h>\n#include <stddef.h>\n\n'
           '/* Byte-exact layout on BOTH compilers. __attribute__((packed)) is clang-only and the\n'
           '   vendor prover builds with MSVC (cl.exe), which rejects it - #pragma pack is accepted by\n'
           '   both, and these are the original 32-bit layouts, so exact offsets are the whole point. */\n'
           '#if defined(_MSC_VER)\n#define PANDORA_PACKED\n#pragma pack(push, 1)\n#else\n'
           '#define PANDORA_PACKED __attribute__((packed))\n#pragma pack(push, 1)\n#endif\n\n')
    open(CLASSES_H, 'w', encoding='utf-8').write(hdr + '\n'.join(decls) +
                                                 '\n#pragma pack(pop)\n'
                                                 '#endif /* PANDORA_TYPES_CLASSES_H */\n')
    open(CHECK32, 'w', encoding='utf-8').write(
        '/* types/check32.c - generated. Compile with clang -m32 (and -m64 for the width gate).\n'
        '   Every offsetof here is a claim about the original binary. */\n'
        '#include <stdint.h>\n#include <stddef.h>\n#include "classes.h"\n\n'
        + '\n'.join(asserts) + '\nint main(void){return 0;}\n')
    with open(UNKNOWN, 'w', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        w.writerow(['class', 'offset', 'c_type', 'state', 'reason', 'evidence'])
        w.writerows(unknown_rows)

    json.dump(layout_index, open(os.path.join(ROOT, 'types', 'layout_index.json'), 'w',
                                 encoding='utf-8'), indent=1, sort_keys=True)
    # PASS 125: the rewriter spells `struct <class>` in seven places, so it must spell the tag THAT emitted
    # this layout, not the class name. Publish the renames next to the layout they belong to. An EMPTY map is
    # the honest answer when nothing collides - nativeize.py then keeps today spelling for every class.
    json.dump(renamed125(), open(TAG_MAP, 'w', encoding='utf-8'), indent=1, sort_keys=True)

    print('classes typed   : %d' % len(decls))
    print('tags renamed    : %d  (pass 125, types/tag_map.json)' % len(renamed125()))
    for _c125, _t125 in sorted(renamed125().items()):
        print('   %-28s -> struct %s   (the vendor declares that tag in the judge prover TU)'
              % (_c125, _t125))
    print('classes rejected: %d' % len(rejected))
    print('unknown rows    : %d  -> %s' % (len(unknown_rows), os.path.relpath(UNKNOWN, ROOT)))
    print('wrote %s and %s' % (os.path.relpath(CLASSES_H, ROOT), os.path.relpath(CHECK32, ROOT)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
