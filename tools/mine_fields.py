#!/usr/bin/env python
"""Mine field facts for every class in FFXiMain, from the disassembly's own units.

STEP1 output 1 (briefs/STEP1_TYPES.md): types/fields.csv.

Read only. The vendors are never written (RULES.md).

What is PROVEN here and what is a PRIOR:
  - offset, width, kind            : read off the code (the rd*/wr* call and how the value is used)
  - evidence, example function     : the functions that decided it
  - name, name_source, points_to   : taken from an external source ONLY under a stated rule,
                                     never pasted. See name_from_dwarf / ashita alignment below.

kind rules (brief): pointer = its value is used as an address (read/written through, called,
used as this); float = rdf32/rdf64; int = everything else, width from the read size;
unknown = read but never used in a way that decides it.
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
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly')
LIFTED = os.path.join(VENDOR, 'src', 'lifted')
ORACLE = os.path.join(VENDOR, 'names', 'original_names', 'oracle.jsonl')
PS2_FIELDS = os.path.join(VENDOR, 'names', 'original_names', 'ps2_fields.csv')
NAMES = os.path.join(VENDOR, 'names', 'name_table', 'names_lookup.csv')
ASHITA = os.path.join(ROOT, 'vendor', 'Ashita-v4beta', 'plugins', 'sdk', 'ffxi')
OUT = os.path.join(ROOT, 'types', 'fields.csv')

# ops and the width they read/write
# wrf32/wrf64 were MISSING while rdf32/rdf64 were present: the vendor writes a float with
# `wrf32(self + 0x890u, (float)d1)`, so a float field that is only ever STORED through self was invisible
# to SELF_ACC, and the board's float figure counted reads and not writes.
OPS = {'rd8': 1, 'rd16': 2, 'rd32': 4, 'wr8': 1, 'wr16': 2, 'wr32': 4, 'wrf32': 4, 'wrf64': 8,
       'rdf32': 4, 'rdf64': 8, 'wr64': 8}
FLOAT_OPS = {'rdf32', 'rdf64', 'wrf32', 'wrf64'}
OP_ALTS = '|'.join(sorted(OPS, key=len, reverse=True))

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

# PASS 214 (Phase 4): the offsets only reachable through an OBJECT VARIABLE - a register local the lift uses as
# the object, which SELF_ACC cannot see because it follows the literal name `self`. See the patch script's
# docstring for the measurement that put these rows in their OWN file instead of types/fields.csv: feeding them
# to the generator moved a struct member through the pass-178 recovered-union machinery, and a listing must not
# change struct layout. kind `objectvar` is therefore never a decided kind.
OBJVAR_ON = (os.environ.get('PNX_OBJVAR_UNKNOWN') or '1') != '0'
OBJVAR_MIN_UNITS = int(os.environ.get('PNX_OBJVAR_MIN_UNITS', '2'))
OBJVAR_KIND = 'objectvar'
OBJVAR_DEFAULT = os.path.join(ROOT, 'types', 'OBJECTVARS.csv')
# PASS 216 (Phase 4): promote an object-variable offset to a DECIDED FIELD when the file's own kind authority
# (kind_of, run on the body with the proven object renamed to `self`) says one known kind and one width, corroborated
# by >= OBJVAR_MIN_UNITS units. Promotion is deliberately limited to a CLASS LIST, because Phase 4 runs one class per
# pass and an unbounded promotion would rewrite 84 structs at once with no re-judge in sight. The list is a file
# (types/PROMOTE_CLASSES.txt) or PNX_OBJVAR_PROMOTE_CLASSES, so the policy is auditable and never buried here.
PROMOTE_ON216 = (os.environ.get('PNX_OBJVAR_PROMOTE216') or '1') != '0'
PROMOTE_FILE216 = os.path.join(ROOT, 'types', 'PROMOTE_CLASSES.txt')


def promote_classes():
    raw = os.environ.get('PNX_OBJVAR_PROMOTE_CLASSES')
    if raw is None:
        try:
            raw = open(PROMOTE_FILE216, encoding='utf-8').read()
        except OSError:
            raw = 'XiSkeletonActor'
    return {c.strip() for c in raw.replace(',', ' ').split() if c.strip() and not c.startswith('#')}


def promoted_fields(body, obj_names):
    """Kind and width for an offset reached only through a PROVEN object variable, from the file's own authority.

    Each proven object variable is renamed to `self` in a copy of the body (after the unit's own `self` is parked, so
    the two never mix) and handed to mine_unit(); whatever kind_of then says about the record is the answer here. No
    second heuristic is invented in this file. Returns {offset: [records]}; the caller merges across units.
    """
    out = {}
    for var in obj_names:
        sub = re.sub(r'\bself\b', '_self_held_216', body)
        sub = re.sub(r'\b%s\b' % re.escape(var), 'self', sub)
        acc, _nb = mine_unit(sub)
        for off, rec in (acc or {}).items():
            out.setdefault(off, []).append(rec)
    return out
OBJVAR_DEFAULT = os.path.join(ROOT, 'types', 'OBJECTVARS.csv')
_OBJVAR_CALL = re.compile(r'\b([A-Za-z_]\w*)\s*=\s*(cow_thiscall|cow_bridge\w*|cow_call_regs|cow_fastcall)'
                          r'\s*\(([^;]*)\)\s*;', re.S)
_OBJVAR_FROMSELF = re.compile(r'\b([A-Za-z_]\w*)\s*=\s*self\s*;')
_OBJVAR_FROMSELFLOAD = re.compile(r'\b([A-Za-z_]\w*)\s*=\s*(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80)'
                                  r'\(\s*self\b[^;]*\)\s*;')


def split_call_args(argtext):
    """Split a call's argument list on top-level commas (the station's own idiom, written once here so the
    object-variable evidence does not re-invent paren matching)."""
    out, depth, cur = [], 0, ''
    for ch in argtext:
        if ch == '(':
            depth += 1
            cur += ch
        elif ch == ')':
            depth -= 1
            cur += ch
        elif ch == ',' and depth == 0:
            out.append(cur.strip())
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur.strip())
    return out


def object_variables(body, cls_of, cls):
    """Prove which locals of this unit ARE an object of `cls`, and list the offsets taken off each.

    Returns {variable: ({offset: op}, [evidence letters])}. Fail closed: no evidence means no variable, and an
    offset reached only through an unproven variable is simply not reported. Evidence letters are recorded per
    variable so the listing can say WHY it believes the variable is an object.
    """
    prove = {}                      # variable -> set of evidence letters
    for m in _OBJVAR_FROMSELF.finditer(body):
        prove.setdefault(m.group(1), set()).add('A')
    for m in _OBJVAR_FROMSELFLOAD.finditer(body):
        prove.setdefault(m.group(1), set()).add('A')
    for m in _OBJVAR_CALL.finditer(body):
        dest, helper, argtext = m.group(1), m.group(2), m.group(3)
        args = split_call_args(argtext)
        if not args:
            continue
        tstart = 1 if args[0] == 'g' else 0        # these helpers take the Guest* first
        if tstart >= len(args):
            continue
        tgt = re.search(r'(?:COW_IMG\(\s*)?(0x[0-9a-fA-F]{5,10})', args[tstart])
        if not tgt:
            continue                                # a computed target is not a claim about its class
        c214 = cls_of(int(tgt.group(1), 16))
        if not c214 or norm_class(c214) != norm_class(cls):
            continue
        rest = args[tstart + 1:]
        if rest and re.fullmatch(r'[A-Za-z_]\w*', rest[0]):
            prove.setdefault(rest[0], set()).add('B')   # the callee's object slot is an object
        if re.fullmatch(r'[A-Za-z_]\w*', dest):
            prove.setdefault(dest, set()).add('C')       # the result of a call to one of ours
    out = {}
    for var in sorted(prove):
        hits = {}
        pat = re.compile(r'\b(?:rd8|rd16|rd32|rd64|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)'
                         r'\s*\(\s*' + re.escape(var) +
                         r'\s*(?:([+-])\s*(0x[0-9a-fA-F]+|\d+)u?)?\s*[,)]')
        for m in pat.finditer(body):
            off = int(m.group(2), 16) if m.group(2) else 0
            if m.group(1) == '-':
                off = -off
            hits[off] = m.group(0).split('(')[0].strip()
        if hits:
            out[var] = (hits, sorted(prove[var]))
    return out

SELF_ACC = re.compile(r'\b(%s)\(\s*self((?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*[,)]' % OP_ALTS)
ASSIGN_FROM_SELF = re.compile(
    r'\b(\w+)\s*=\s*(?:%s)\(\s*self((?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*\)\s*;' % OP_ALTS)
SELF_BIND = re.compile(r'\bself\s*=\s*([^;]+);')
# PASS 133: `self` as a declared PARAMETER. rise and Ghidra both emit the this pointer as a plain argument
# (`static uint32_t cow_fn_10095680(Guest *g, uint32_t self, uint32_t arg)`), and the binding test in mine_unit
# only recognised an assignment, so a unit that uses the object as it arrived contributed no fields at all. The
# match is anchored on `(` or `,` and requires an integer type, so a use site or a local cannot satisfy it.
# PNX_PARAM_SELF=0 restores the pre-pass behaviour for the control arm.
PARAM_SELF_DECL = re.compile(r'[(,]\s*(?:const\s+)?(?:uint32_t|unsigned\s+int|u32|CowU32)\s+self\b')
PARAM_SELF_ON = (os.environ.get('PNX_PARAM_SELF') or '1') != '0'
ENTRY_IN_NAME = re.compile(r'cow_(?:fn_|lift_)?([0-9a-f]{8})\b')
HEXOFF = re.compile(r'0x([0-9a-fA-F]+)u?')

# A value is "used as an address" when it is the base of another guest access, the callee
# of a guest call, or the this of a thiscall. Each of these is what the brief's pointer rule
# names. The tests are inlined in mine_unit (one regex per holder name, three shapes).


def offset_of(disp):
    """` + 0x38u` -> 0x38, ` + 8u` -> 8 ; `` (bare self) -> 0 (the vtable word).

    PASS 71: rise writes small displacements DECIMAL and the Ghidra lifts write hex, so a parser that
    knows only the hex spelling silently drops every decimal-displaced access in the tree. That is not a
    field listed unknown - it is a field that never entered types/fields.csv at all, which is why the
    generator says `offset 0x8 not typed on FDtSelectionNode` for a class whose units plainly do
    `rd32(self + 8u)`.
    """
    disp = (disp or '').strip()
    if not disp:
        return 0
    m = HEXOFF.search(disp)
    if m:
        val = int(m.group(1), 16)
        return -val if disp.startswith('-') else val
    # a decimal displacement, matched so it cannot grab the digits of a hex literal
    m = re.search(r'(?<![\w])(\d+)u?\b', disp)
    if not m:
        return None
    val = int(m.group(1))
    return -val if disp.startswith('-') else val


def norm_class(name):
    return (name or '').lower().lstrip('c_')


def load_oracle():
    """address -> class, from the disassembly's own class table (11,158 records)."""
    out = {}
    with open(ORACLE, encoding='utf-8') as fh:
        for line in fh:
            line = line.strip()
            if not line:
                continue
            o = json.loads(line)
            if o.get('class') and o.get('address'):
                out[int(o['address'], 16)] = o['class']
    return out


def load_fn_names():
    out = {}
    with open(NAMES, encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                out[int(row['address'], 16)] = (row['name'], row['confidence'])
            except (KeyError, ValueError):
                continue
    return out


def load_dwarf_names():
    """The ONLY externally-named fields we accept directly: ps2_fields rows that already
    carry an agreed pc_offset. PS2-only rows are deliberately ignored - see VENDORS_LOCAL.md."""
    out = {}
    with open(PS2_FIELDS, encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            pc = (row.get('pc_offset') or '').strip()
            if not pc:
                continue
            cls = row['class'].strip()
            try:
                off = int(pc, 16) if pc.lower().startswith('0x') else int(pc)
            except ValueError:
                continue
            out.setdefault((norm_class(cls), off), []).append(
                (row['field'].strip(), row.get('name_source', '').strip()))
    return out


# ---------------------------------------------------------------- Ashita (scored, not pasted)
PS2_TYPES = os.path.join(ROOT, 'vendor', 'DancingMad', 'tools', 'ps2_dwarf', 'ps2_types.json')


def ps2_type_index():
    """{(class_norm, field_name): ctype} from ps2_types.json. Used ONLY to say what an already
    named pointer points at - the code established pointer-ness, the DWARF supplies the target."""
    out = {}
    if not os.path.exists(PS2_TYPES):
        return out
    for cls, v in json.load(open(PS2_TYPES, encoding='utf-8')).items():
        for m in v.get('members', []):
            if m.get('name') and m.get('type'):
                out[(norm_class(cls), m['name'])] = m['type']
    return out


TYPESZ = {'bool': 1, 'char': 1, 'int8_t': 1, 'uint8_t': 1, 'byte': 1,
          'int16_t': 2, 'uint16_t': 2, 'short': 2, 'word': 2, 'WPARAM': 4, 'LPARAM': 4,
          'int': 4, 'uint32_t': 4, 'int32_t': 4, 'uint': 4, 'dword': 4, 'long': 4,
          'float': 4, 'DWORD': 4, 'UINT': 4, 'INT': 4, 'BOOL': 4, 'HWND': 4, 'HANDLE': 4,
          'HMODULE': 4, 'COLORREF': 4, 'LPCSTR': 4, 'LPSTR': 4, 'LPVOID': 4, 'time32_t': 4,
          'uint64_t': 8, 'int64_t': 8, '__int64': 8, 'ULONGLONG': 8, 'double': 8,
          'uintptr_t': 4, 'intptr_t': 4, 'size_t': 4, 'UINT_PTR': 4, 'DWORD32': 4}


def type_size(ty):
    """Size of a member type in the 32-bit client. Pointers are 4 here. An unknown type
    returns None, which aborts that struct - a half-known layout is worse than none."""
    if ty.endswith('*'):
        return 4
    return TYPESZ.get(ty)



def ashita_structs():
    """Parse Ashita's _t structs into {name: [(offset, field, ctype)]}.
    Two passes: basic types first, then members whose type is an already-resolved struct, so
    entity_t (which embeds position_t / move_t / render_t ...) can lay out too. Any member
    whose size is still unknown at the end aborts that struct - a half-known layout is worse
    than none, and a wrong offset would name a field with someone else's name."""
    structs = {}
    if not os.path.isdir(ASHITA):
        return structs, ['no Ashita checkout']
    notes = []
    raw = []
    for fn in sorted(os.listdir(ASHITA)):
        if not fn.endswith('.h'):
            continue
        txt = open(os.path.join(ASHITA, fn), encoding='utf-8', errors='replace').read()
        txt = re.sub(r'//[^\n]*', '', txt)
        txt = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
        for m in re.finditer(r'\bstruct\s+(\w+)\s*\{', txt):
            name = m.group(1)
            i, depth = m.end(), 1
            while i < len(txt) and depth:
                if txt[i] == '{':
                    depth += 1
                elif txt[i] == '}':
                    depth -= 1
                i += 1
            body = txt[m.end():i - 1]
            decls = []
            for dm in re.finditer(r'\b([A-Za-z_]\w*)(\s*\*)?\s+([A-Za-z_]\w*)\s*(?:\[\s*(\d+)\s*\])?\s*;',
                                  body):
                ty, star, nm, cnt = dm.group(1), dm.group(2), dm.group(3), dm.group(4)
                if ty in ('return', 'else', 'if', 'struct', 'typedef', 'enum'):
                    continue
                decls.append((ty + ('*' if star else ''), nm, int(cnt) if cnt else None))
            if decls:
                raw.append((fn, name, decls))
    sizes = {}
    for _pass in range(8):
        progressed = False
        for fn, name, decls in raw:
            if name in sizes:
                continue
            members, off, ok = [], 0, True
            for ty, nm, cnt in decls:
                sz = type_size(ty)
                if sz is None:
                    sz = sizes.get(ty)            # nested struct resolved in an earlier pass
                if sz is None:
                    ok = False
                    break
                members.append((off, nm, ty if cnt is None else '%s[%d]' % (ty, cnt)))
                off += sz * (cnt or 1)
            if ok and members:
                sizes[name] = off
                structs[name] = members
                progressed = True
        if not progressed:
            break
    for fn, name, decls in raw:
        if name not in sizes:
            unknown = sorted({t for t, _n, _c in decls if type_size(t) is None and t not in sizes})
            notes.append('%s.%s: unresolved %s' % (fn, name, ','.join(unknown)[:56]))
    return structs, notes


def ashita_align(structs, mined, min_hits=20, min_jaccard=0.5, min_members=25):
    """Map an Ashita struct to a PC class ONLY when the offset sets genuinely agree.
    Score is Jaccard(hits) / union(|struct offsets|, |class offsets|) - one-sided precision
    let a 14-field struct claim a class with 300 fields, because a small set overlaps a big
    set by luck. Jaccard rejects that: the class must be about as well-known as the struct.
    min_members exists for the same reason: position_t / move_t / render_t are 8-9 fields of
    {float,float,float,pad}, so almost every class in the game matches them at offset 0x0-0x20.
    Only a distinctive, large layout may auto-name a PC class."""
    accept, audit = {}, []
    by_class = {}
    for (cls, off), rec in mined.items():
        by_class.setdefault(cls, {})[off] = rec
    for sname, members in structs.items():
        if not sname.endswith('_t'):
            continue
        soffs = {o for (o, _f, _t) in members}
        if len(soffs) < min_members:
            audit.append((sname, '-', len(soffs), 0, 'too small to be distinctive'))
            continue
        best = None
        for cls, offs in by_class.items():
            hits = sum(1 for o in soffs if o in offs)
            if hits < min_hits:
                continue
            union = len(soffs | set(offs))
            jac = hits / float(union)
            if jac < min_jaccard:
                continue
            if best is None or jac > best[2]:
                best = (cls, hits, jac)
        if not best:
            audit.append((sname, '-', len(soffs), 0, 'no class above threshold'))
            continue
        cls, hits, jac = best
        audit.append((sname, cls, len(soffs), hits, round(jac, 3)))
        for (o, f, t) in members:
            if o in by_class[cls]:
                accept[(cls, o)] = (f, 'ashita', t)
    return accept, audit


# ---------------------------------------------------------------- mining
def mine_unit(txt):
    """Return {offset: {'widths':set,'kinds':set,'ops':set}} for accesses on this unit's `self`."""
    body = txt.split('/* COW_ADAPTER BEGIN')[0]
    binds = SELF_BIND.findall(body)
    if not binds and PARAM_SELF_ON and PARAM_SELF_DECL.search(body):
        # PASS 133: it never ASSIGNED self, it was HANDED self. One binding, so multi_self keeps meaning (a
        # unit that rebinds `self` to several objects is still distinguishable from one method on one object),
        # and this fires only where the old test found nothing, so no unit mined today changes.
        binds = ['self']
    if not binds:
        return None, 0
    acc = {}
    for m in SELF_ACC.finditer(body):
        off = offset_of(m.group(2))
        if off is None or off < 0 or off > FAR_CEILING:
            continue
        op = m.group(1)
        rec = acc.setdefault(off, {'widths': set(), 'addr': False, 'float': False,
                                   'arith': False, 'ops': set(),
                                   # WHICH operators made it arithmetic, kept so the decision is auditable
                                   # and so the pointer rule can tell + from ^ (see kind_of)
                                   'arith_ops': set(), 'arith_cmp': False})
        rec['widths'].add(OPS[op])
        rec['ops'].add(op)
        rec['far'] = off > FAR_FLOOR
        # rd32 is a LOAD WIDTH, not a kind. The kind comes from how the value is USED.
        if op in FLOAT_OPS:
            rec['float'] = True
    # --- embedded members: the code takes the ADDRESS of `self + OFF` without ever reading or writing
    # a scalar there (it passes it to a callee, stores it, or hands it as another object's `this`). The
    # discovery loop above only sees an offset when an op is applied to it, so these offsets did not
    # exist at all: not `unknown` (which is listed), not typed (which is emitted) - just missing, and
    # every unit touching them died with `offset 0x.. not typed on <Class>` (435 units). Recorded as its
    # own kind: a pointer is a WORD holding an address, this is the address OF a member.
    # An occurrence that is the operand of a guest access (`rd32(self + 0x890)`) is NOT this - that is a
    # scalar load the rules above decide - so the lookbehind excludes an op with its open paren in front.
    # PASS 71: the same decimal spelling is legal here - rise takes the address of `self + 8u` exactly
    # the way it takes the address of `self + 0x10u`, and an embedded member missed is a field missing.
    for m in re.finditer(r'(?<![\w.])self\s*\+\s*((?:0x[0-9a-fA-F]+|\d+))u?\s*[,)]', body):
        _pre = body[max(0, m.start() - 14):m.start()]
        if re.search(r'\b(?:%s)\(\s*$' % OP_ALTS, _pre):
            continue
        off = offset_of(' + ' + m.group(1))
        if off is None or off < 0 or off > FAR_CEILING:
            continue
        rec = acc.setdefault(off, {'widths': set(), 'addr': False, 'float': False,
                                   'arith': False, 'ops': set(),
                                   # WHICH operators made it arithmetic, kept so the decision is auditable
                                   # and so the pointer rule can tell + from ^ (see kind_of)
                                   'arith_ops': set(), 'arith_cmp': False})
        rec['subobj'] = True
        rec['far'] = off > FAR_FLOOR

    if not acc:
        return None, len(set(binds))

    def note(off, key):
        if off in acc:
            acc[off][key] = True

    def note_use(off, text, cmp_=False):
        """Record which operators the arithmetic evidence actually consisted of.

        The boolean is kept (nothing that read `arith` changes behaviour), and this adds the detail the
        pointer rule needs. A comparison against a non-zero value is marked separately: adding to a
        pointer is ordinary, comparing one to 7 is not.
        """
        if off not in acc:
            return
        if cmp_:
            acc[off]['arith_cmp'] = True
        for ch in text:
            if ch in '^&|*/+-':
                acc[off]['arith_ops'].add(ch)

    # Arithmetic / non-null comparison use of the VALUE at that offset. A comparison against ZERO
    # is deliberately NOT counted: `if (rd32(self + K) == 0u)` is a null test, which is exactly how
    # a pointer is used - calling it value-use turned 558 genuine pointers into 'conflict'. Real
    # value-use is +,-,*,/,^,&,| or an ordering/inequality test against something that is not 0.
    ARITH_OPS = r'[\^\&\|\+\-\*/]'
    CMP_OPS = r'<=|>=|<|>|==|!='
    NEG_ZERO = r'(?!\s*0[uU]?\s*[);,]\s*)'
    for m in re.finditer(r'\b(?:%s)\(\s*self((?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*\)'
                         r'\s*(?:%s|%s%s)' % (OP_ALTS, ARITH_OPS, CMP_OPS, NEG_ZERO), body):
        note(offset_of(m.group(1)), 'arith')
        note_use(offset_of(m.group(1)), m.group(0),
                 bool(re.search(r'(?:<=|>=|==|!=|<|>)', m.group(0))))
    for m in re.finditer(r'(?:%s|%s%s)\s*(?:\(+\s*(?:uint8_t|uint16_t|uint32_t|int)\s*\)+\s*)?'
                         r'\b(?:%s)\(\s*self((?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*\)'
                         % (ARITH_OPS, CMP_OPS, NEG_ZERO, OP_ALTS), body):
        note(offset_of(m.group(1)), 'arith')
        note_use(offset_of(m.group(1)), m.group(0),
                 bool(re.search(r'(?:<=|>=|==|!=|<|>)', m.group(0))))
    # PASS 67: a PRECISE address signal, alongside the loose one, so nothing that was decided before
    # this pass can change. The nested pattern below allows anything up to a semicolon between the two
    # accesses, which pairs sibling reads of one field and invents a dereference. Here each guest access
    # is walked to its own matching close paren, and the offset is counted strong only when the read of
    # `self + O` lies INSIDE that argument list - for a store, in its FIRST argument, because that is
    # where an address goes and the rest is data. It also runs whether or not any local holds a self
    # read: the block below is gated on `holders`, so a body doing rd16(rd32(self + 0x54u) + 0x4cu)
    # with no local at all was getting no nested evidence whatsoever.
    strong_offsets = set()
    for _m in re.finditer(r'\b(?:%s)\(' % OP_ALTS, body):
        _i = _m.end() - 1
        _depth = 0
        _n = len(body)
        while _i < _n:
            _ch = body[_i]
            if _ch == '(':
                _depth += 1
            elif _ch == ')':
                _depth -= 1
                if _depth == 0:
                    break
            _i += 1
        if _i >= _n:
            continue
        _span = body[_m.end():_i]
        # a store writes its SECOND argument to the address in its FIRST; only the first is evidence
        _outer = body[_m.start():_m.end() - 1]
        if _outer.startswith('wr'):
            _cut = 0
            _d2 = 0
            for _j, _ch in enumerate(_span):
                if _ch == '(':
                    _d2 += 1
                elif _ch == ')':
                    _d2 -= 1
                elif _ch == ',' and _d2 == 0:
                    _cut = _j
                    break
            _span = _span[:_cut]
        for _mm in re.finditer(r'\b(?:%s)\(\s*self((?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*\)'
                               % OP_ALTS, _span):
            _off = offset_of(_mm.group(1))
            if _off is not None:
                strong_offsets.add(_off)
    for _off in strong_offsets:
        note(_off, 'addr_strong')

    # address use
    # which locals hold a value read from self, and are any of them used as an address?
    holders = {}
    for m in ASSIGN_FROM_SELF.finditer(body):
        off = offset_of(m.group(2))
        holders.setdefault(m.group(1), []).append(off)
    ptr_offsets = set()
    if holders:
        named = [n for n in holders if n not in ('g', 'self')]
        # for each holder, look for any address-position use of its name
        for n in named:
            esc = re.escape(n)
            used = (re.search(r'\b(?:%s)\(\s*%s\b' % (OP_ALTS, esc), body)
                    or re.search(r'\bcow_\w*call\w*\(\s*g\s*,\s*%s\b' % esc, body)
                    or re.search(r'\bcow_bridge_\w+\(\s*g\s*,\s*%s\b' % esc, body))
            if used:
                for off in holders[n]:
                    if off is not None:
                        ptr_offsets.add(off)
        # nested: rdXX(... rdYY(self + 0xN) ...) proves the inner offset is a pointer
        for m in re.finditer(r'\b(?:%s)\(\s*[^;]*?\b(?:%s)\(\s*self((?:\s*[-+]\s*(?:0x[0-9a-fA-F]+|\d+)u?)?)\s*\)'
                             % (OP_ALTS, OP_ALTS), body):
            off = offset_of(m.group(1))
            if off is not None:
                ptr_offsets.add(off)
    for off in ptr_offsets:
        note(off, 'addr')
    # the vtable word: offset 0 of an object with a virtual method table. Stated as a rule, and
    # recorded as one, rather than smuggled in as if it were observed.
    if 0 in acc and any(a['addr'] for a in acc.values()):
        acc[0]['vtable'] = True
    return acc, len(set(binds))


def kind_of(rec):
    """The decision, from USE not from opcode. A field used both as an address and in arithmetic
    is a CONFLICT: it is listed, not resolved by precedence (that is how field_0x840 shipped as
    void* and then got XORed)."""
    if rec.get('float'):
        return 'float'
    if rec.get('subobj') and not rec.get('ops') and not rec.get('arith'):
        # ONLY ever its address taken. Not `pointer` (that is a stored address), not `int` (no value was
        # ever read): an embedded sub-object. If the same word is also loaded or used in arithmetic, the
        # rules below decide it and this adds nothing - a superset, never an overwrite.
        return 'subobject'
    addr = rec.get('addr') or rec.get('vtable')
    arith = rec.get('arith')
    # PASS 67: the conflict branch, and ONLY the conflict branch, is changed by this pass. `addr and
    # arith` used to break one way (purely additive use -> pointer) and otherwise gave up, which left
    # 1,015 fields omitted from their struct - including a word whose only address evidence was two
    # sibling reads of itself. So ask whether there is any real dereference at all.
    if (addr or rec.get('addr_strong')) and arith and not rec.get('vtable')             and not (rec.get('subobj') and not rec.get('ops')):
        _ops = rec.get('arith_ops') or set()
        if rec.get('addr_strong') and not rec.get('float'):
            # the value is dereferenced somewhere in this unit AND used additively: that is a pointer
            # you walk and index, which is the ordinary shape of an array or a vtable
            return 'pointer'
        if (not rec.get('addr_strong') and not rec.get('subobj')
                and (rec.get('arith_cmp') or (_ops - set('+-')))):
            # no dereference survived the precise test, and the value is compared to a non-zero value or
            # combined with a bitwise/multiplicative operator: that is what you do to an INTEGER, and it
            # is the only evidence left standing
            return 'int'
    if rec.get('vtable') and addr and not rec.get('float'):
        # The vtable word. The miner detected and RECORDED this (offset 0 of a class whose fields are
        # used as addresses), and then kind_of ignored it: a unit doing `rd32(rd32(self) + 0x24u)` sets
        # both addr and arith, and the tie became 'conflict' - which lists the field and blocks every
        # unit that dispatches through it (24 for CMoProcessor alone). Indexing a table is how a vtable
        # is used: that addition is pointer arithmetic, not value arithmetic. Narrow on purpose - only
        # the word the miner itself flagged, only when no float was ever stored through it, and only to
        # break the tie that would otherwise be a conflict.
        return 'pointer'
    if addr and arith:
        # Additive use of a word that is ALSO dereferenced is pointer arithmetic, which is why the two
        # pieces of evidence coexist at all: you walk an array you also read through. A bitwise or
        # multiplicative operator, or a comparison against a non-zero value, is what you do to an INTEGER,
        # and that is the case that burned this tree before (field_0x840 shipped as void* and got XORed).
        # So the tie breaks only in the narrow direction the evidence supports - and the operators are
        # recorded and printed, so the claim can be checked per field instead of believed per rule.
        ops = rec.get('arith_ops') or set()
        if ops and not rec.get('arith_cmp') and not (ops - set('+-')):
            return 'pointer'
        return 'conflict'
    if addr:
        return 'pointer'
    if rec.get('ops'):
        return 'int'
    return 'unknown'


def kinds_seen(rec):
    seen = []
    if rec.get('float'):
        seen.append('float')
    if rec.get('addr'):
        seen.append('addr')
    if rec.get('vtable'):
        seen.append('vtable0')
    if rec.get('arith'):
        ops = ''.join(sorted(rec.get('arith_ops') or ()))
        seen.append('arith(%s%s)' % (ops, '~' if rec.get('arith_cmp') else ''))
    if rec.get('addr_strong'):
        # recorded, so a decision the rule made can be checked per field instead of believed per rule
        seen.append('addr_strong')
    if rec.get('subobj'):
        seen.append('subobj')
    if rec.get('far'):
        # PASS 132: an offset past the pre-pass ceiling. Recorded so every far field can be checked
        # individually against the corroboration rule instead of the rule being taken on trust.
        seen.append('far')
    if rec.get('ops'):
        seen.append('load:' + '|'.join(sorted(rec['ops'])))
    return '|'.join(seen)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--limit', type=int, default=0, help='scan only N units (smoke test)')
    ap.add_argument('--out', default=OUT)
    ap.add_argument('--objectvars', default=OBJVAR_DEFAULT,
                    help='where to LIST the object-variable unknowns (pass 214; the generator never reads it)')

    ap.add_argument('--selftest', action='store_true')
    args = ap.parse_args()

    oracle = load_oracle()
    fnames = load_fn_names()
    dwarf = load_dwarf_names()

    # Class vocabulary for the second class source the brief names: names_lookup.csv itself.
    # A function called XiSkeletonActor_GetMoveSpeed belongs to XiSkeletonActor, but only when
    # that prefix is a class we already know about from some real table - never invented here.
    vocab = {}
    for c in oracle.values():
        vocab[norm_class(c)] = c
    for (c, _o) in dwarf:
        vocab.setdefault(norm_class(c), c)
    try:
        for c in json.load(open(os.path.join(ROOT, 'vendor', 'DancingMad', 'tools',
                                             'ps2_dwarf', 'ps2_types.json'), encoding='utf-8')):
            vocab.setdefault(norm_class(c), c)
    except OSError:
        pass

    # Itanium-style this-type embedded in the name: `CalcMove_10XiAtelBuffFv` means
    # CalcMove() with this = XiAtelBuff (10 = identifier length). xi-on-anything names carry
    # this, and it is stronger evidence than the leading token, which is only the method's
    # short name. Verified: 0x1008cd90 is CalcMove_10XiAtelBuffFv, so its fields belong to
    # XiAtelBuff, not to a class called CalcMove.
    MANGLED_THIS = re.compile(r'_(\d+)([A-Za-z_]\w*)Fv(?:_.*)?$')

    def class_of(addr):
        """(class, source). oracle.jsonl is the primary; then the this-type mangled into the
        function's own name; then a leading-token match against known classes only."""
        c = oracle.get(addr)
        if c:
            return c, 'oracle'
        nm = fnames.get(addr, ('', ''))[0]
        if nm:
            m = MANGLED_THIS.search(nm)
            if m and int(m.group(1)) == len(m.group(2)):
                cand = m.group(2)
                hit = vocab.get(norm_class(cand)) or (cand if norm_class(cand) in vocab else None)
                if hit:
                    return hit, 'name:mangled_this'
            toks = nm.split('_')
            for i in range(min(len(toks), 3), 0, -1):
                cand = '_'.join(toks[:i])
                hit = vocab.get(norm_class(cand))
                if hit and len(cand) > 3:
                    return hit, 'name:prefix'
        return None, ''


    if args.selftest:
        p = os.path.join(LIFTED, 'cow_10001c80.c')
        acc, nb = mine_unit(open(p, encoding='utf-8', errors='replace').read())
        print('cow_10001c80 self-binds=%d offsets=%s' % (nb, sorted(acc or {})))
        for o in sorted(acc or {})[:8]:
            print('   0x%x %s widths=%s seen=%s' % (o, kind_of(acc[o]), sorted(acc[o]['widths']),
                                                    kinds_seen(acc[o])))
        return 0

    mined = {}          # (class_norm, offset) -> record
    objvar = {}         # PASS 214: (class_norm, offset) -> {'class':, 'fns':, 'ops':, 'evid':}
    stats = collections.Counter()
    _cls214_cache = {}

    def _cls214(a214):
        # The class of a CALL TARGET, for the object-variable rule's evidence B and C. class_of() below is this
        # file's own authority for it, so it is asked and memoised - never re-implemented here.
        c214 = _cls214_cache.get(a214)
        if c214 is None:
            c214 = class_of(a214)[0] or ''
            _cls214_cache[a214] = c214
        return c214
    files = [f for f in os.listdir(LIFTED) if f.startswith('cow_') and f.endswith('.c')]
    if args.limit:
        files = files[:args.limit]
    for fn in files:
        stats['units'] += 1
        m = re.match(r'cow_([0-9a-f]{8})\.c$', fn)
        if not m:
            continue
        addr = int(m.group(1), 16)
        cls, csrc = class_of(addr)
        if not cls:
            stats['no_class'] += 1
            continue
        stats['class_from_' + csrc] += 1
        txt = open(os.path.join(LIFTED, fn), encoding='utf-8', errors='replace').read()
        acc, nbinds = mine_unit(txt)
        # PASS 214 (Phase 4): list what only an OBJECT VARIABLE can show. It runs whether or not mine_unit found
        # anything, because the units that need it are exactly the ones whose object arrives in a register local.
        if OBJVAR_ON:
            _typed214 = {'0x%x' % o for (c0, o) in mined if c0 == norm_class(cls)}
            body214 = txt.split('/* COW_ADAPTER BEGIN')[0]
            for _n214, (_hits214, _ev214) in object_variables(body214, _cls214, cls).items():
                if _n214 == 'self':
                    continue                    # self-relative accesses are mine_unit's decided business
                for _off214, _op214 in _hits214.items():
                    if '0x%x' % _off214 in _typed214:
                        continue                # the class already declares it: typed, not unknown
                    if _off214 < 0 or _off214 > FAR_CEILING:
                        stats['objvar_rejected_outofrange'] += 1
                        continue                # a negative or absurd offset is a mis-read, not an unknown
                    r214 = objvar.setdefault((norm_class(cls), _off214),
                                             {'class': cls, 'fns': set(), 'ops': set(), 'evid': set(),
                                              'recs': []})
                    r214['fns'].add(m.group(1))
                    r214['ops'].add(_op214)
                    r214['evid'].update(_ev214)
            # PASS 216: for the classes this pass is allowed to type, ask the file's OWN kind authority about the
            # offsets these variables reach (the variable is renamed to `self` and mine_unit() describes it).
            if PROMOTE_ON216 and cls in promote_classes():
                _prov = [v for v in object_variables(body214, _cls214, cls) if v != 'self']
                if _prov:
                    for _off216, _recs in promoted_fields(body214, _prov).items():
                        k216 = objvar.get((norm_class(cls), _off216))
                        if k216 is None:
                            continue            # it was filtered as typed/out of range: the decided row wins
                        k216['recs'].extend(_recs)
                        k216.setdefault('fns216', set()).add(m.group(1))
        if not acc:
            stats['class_but_no_self_fields'] += 1
            continue
        stats['units_mined'] += 1
        if nbinds > 1:
            stats['multi_self_units'] += 1
        name, conf = fnames.get(addr, ('', ''))
        for off, rec in acc.items():
            key = (norm_class(cls), off)
            tgt = mined.setdefault(key, {
                'class': cls, 'offset': off, 'widths': set(), 'ops': set(),
                'addr': False, 'float': False, 'arith': False, 'vtable': False,
                'arith_ops': set(), 'arith_cmp': False,
                'fns': set(), 'multi_self': 0, 'csrc': set(), 'far': False})
            tgt['widths'] |= rec['widths']
            tgt['ops'] |= rec['ops']
            for k in ('addr', 'float', 'arith', 'vtable', 'arith_cmp', 'far'):
                if rec.get(k):
                    tgt[k] = True
            # the operators union rather than overwrite: one unit may only ever add to the field and
            # another may XOR it, and the merged record has to show the XOR or the pointer rule would
            # type a field that some caller uses as an integer.
            tgt['arith_ops'] = set(tgt.get('arith_ops') or ()) | set(rec.get('arith_ops') or ())
            tgt['fns'].add(m.group(1))
            tgt['csrc'].add(csrc)
            if nbinds > 1:
                tgt['multi_self'] += 1

    ps2ty = ps2_type_index()
    structs, anotes = ashita_structs()
    aaccept, aaudit = ashita_align(structs, mined)

    # PASS 71: a field this tree ALREADY decided keeps its decision. Widening the access patterns adds
    # EVIDENCE, and new evidence on a field that is already typed would otherwise silently re-type it -
    # which changes the C of units that are installed and judged against it (this run measured eight
    # int/pointer flips at the same width before this rule was written). Re-typing is a separate,
    # supervised change that has to be taken together with a re-judge, so the new patterns may only ADD
    # fields here; an existing (class, offset) row keeps its kind and width, and says so in kinds_seen
    # so the file records that it was carried rather than re-derived. Set PNX_NO_CARRY=1 to see what
    # the uncarried decisions would have been.
    PRIOR_FIELDS = os.path.join(ROOT, 'types', 'fields.csv')
    prior = {}
    if os.environ.get('PNX_NO_CARRY') != '1' and os.path.exists(PRIOR_FIELDS):
        with open(PRIOR_FIELDS, encoding='utf-8', newline='') as _pfh:
            for _pr in csv.DictReader(_pfh):
                if _pr.get('kind') in ('pointer', 'float', 'int', 'subobject'):
                    prior[(_pr.get('class'), _pr.get('offset'))] = _pr

    os.makedirs(os.path.dirname(args.out), exist_ok=True)
    rows = 0
    with open(args.out, 'w', encoding='utf-8', newline='') as fh:
        w = csv.writer(fh)
        w.writerow(['class', 'offset', 'width', 'kind', 'points_to', 'name',
                    'name_source', 'ashita_candidate', 'evidence', 'example_fn',
                    'class_source', 'kinds_seen', 'multi_self', 'widths_seen'])
        _far_admitted = set()
        # PASS 214: the LISTED unknowns go to their OWN file, which tools/gen_classes.py never opens. That is the
        # whole safety argument for this pass: types/fields.csv below is written exactly as it was before the rule
        # existed, so a listing cannot move the generated struct layout. (The first draft put these rows IN
        # fields.csv and the control caught CTkMenuMng field_0x6c re-emitted at another width - build/ctk214.py.)
        _promoted_seen = set()     # PASS 216: (class, offset) this rule turned into a decided FIELD
        if OBJVAR_ON:
            _ov = args.objectvars
            _ovdir = os.path.dirname(_ov)
            if _ovdir:
                os.makedirs(_ovdir, exist_ok=True)
            _listed = []
            for key in sorted(objvar, key=lambda k: (k[0], k[1])):
                r214 = objvar[key]
                if len(r214['fns']) < OBJVAR_MIN_UNITS:
                    stats['objvar_rejected_uncorroborated'] += 1
                    continue
                if key in mined:
                    continue                    # a decided row for this offset wins; nothing to list
                # PASS 216: may this listed unknown become a FIELD? Only on the file's own kind authority, only
                # with a single kind and a single width, only for a class this pass is allowed to type, and only
                # if a pointer claim is backed by an address use. Anything else keeps its row in OBJECTVARS.csv.
                _recs216 = r214.get('recs') or []
                if _recs216 and r214['class'] in promote_classes():
                    _merged = {'ops': set(), 'addr': False, 'float': False, 'arith': False, 'vtable': False,
                               'arith_cmp': False, 'far': False, 'widths': set()}
                    for _r216 in _recs216:
                        _merged['ops'] |= set(_r216.get('ops') or ())
                        for _f in ('addr', 'float', 'arith', 'vtable', 'arith_cmp', 'far'):
                            _merged[_f] = _merged[_f] or bool(_r216.get(_f))
                        _merged['widths'] |= set(_r216.get('widths') or ())
                    _ks = set()
                    for _r216 in _recs216:
                        try:
                            _ks.add(kind_of(_r216))
                        except Exception:
                            pass
                    _ks.discard('unknown')
                    _n216 = len(r214['fns'] | r214.get('fns216', set()))
                    _wide = sorted(_merged['widths'] or ())
                    if (len(_ks) == 1 and len(_wide) == 1 and _n216 >= OBJVAR_MIN_UNITS
                            and not (not _merged['addr'] and list(_ks)[0] == 'pointer')
                            and not (_merged['far'] and _n216 < FAR_MIN_UNITS)):
                        _kind216 = list(_ks)[0]
                        stats['objvar_promoted'] += 1
                        w.writerow([r214['class'], '0x%x' % key[1], _wide[0], _kind216, '', '', '', '', _n216,
                                    sorted(r214['fns'] | r214.get('fns216', set()))[0], 'oracle|name',
                                    'promoted-objectvar:%s|%s' % ('|'.join(sorted(r214['evid'])),
                                                                  '|'.join(sorted(_merged['ops']))), 0,
                                    '.'.join(str(x) for x in _wide)])
                        _promoted_seen.add((r214['class'], '0x%x' % key[1]))
                        stats['objvar_promoted_rows'] += 1
                        continue
                _ws214 = sorted({OPS.get(o, 4) for o in r214['ops']})
                stats['objvar_listed'] += 1
                _listed.append([r214['class'], '0x%x' % key[1],
                                _ws214[0] if len(_ws214) == 1 else '',
                                OBJVAR_KIND, '.'.join(str(x) for x in _ws214),
                                len(r214['fns']), sorted(r214['fns'])[0],
                                'objectvar:%s|%s' % ('|'.join(sorted(r214['evid'])),
                                                     '|'.join(sorted(r214['ops']))),
                                'oracle|name'])
            with open(_ov, 'w', encoding='utf-8', newline='') as ofh:
                ow = csv.writer(ofh)
                ow.writerow(['class', 'offset', 'width', 'kind', 'widths_seen', 'units',
                             'example_fn', 'evidence', 'class_source'])
                ow.writerows(_listed)
            print('objectvar listed: %d rows -> %s (and %d offsets promoted to fields this run)'
                  % (len(_listed), os.path.relpath(_ov, ROOT), len(_promoted_seen)))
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
            # PASS 71: honour the carried decision (see above) for kind and width only; the evidence
            # columns still describe what this run saw, so nothing is hidden.
            _pk = prior.get((r['class'], '0x%x' % r['offset']))
            _carried = ''
            if _pk:
                kind = _pk['kind']
                _carried = '|carried'
            name, src, pts = '', '', ''
            # Only the DWARF rows that already carry an AGREED pc_offset may name a field here.
            # Ashita is not identity-proven, so it is reported as a candidate for review, and a
            # coincidental large-struct match (see the audit) cannot rename anything.
            if key in dwarf:
                cands = dwarf[key]
                names = {c[0] for c in cands if c[0] and not c[0].startswith('field_')}
                if len(names) == 1:
                    name = names.pop()
                    src = 'dwarf'
            acand = ''
            if key in aaccept:
                acand = aaccept[key][0]
                if not name and aaccept[key][2].endswith('*'):
                    pts = aaccept[key][2][:-1].strip()
            # points_to from the DWARF type of the field we just named (never from the code:
            # the code only told us it IS a pointer, not what it points at)
            if name and not pts and src == 'dwarf':
                ty = ps2ty.get((key[0], name))
                if ty and ty.endswith('*'):
                    pts = ty[:-1].replace('const', '').strip()
            width = max(r['widths']) if r['widths'] else ''
            if _pk and _pk.get('width'):
                width = _pk['width']
            # PASS 81: `width` stays the widest observation (nothing that reads it changes), and
            # widths_seen carries the REST of what the guest actually did at this offset. The renderer needs
            # it: an int field whose 4-byte read overlaps the next field may still have been seen at 2 bytes,
            # which is the evidence that lets it be emitted narrower instead of dropped.
            w.writerow([r['class'], '0x%x' % r['offset'], width, kind, pts, name, src, acand,
                        len(r['fns']), sorted(r['fns'])[0], '|'.join(sorted(r['csrc'])),
                        kinds_seen(r) + _carried, r['multi_self'],
                        '.'.join(str(x) for x in sorted(r.get('widths') or ()))])
            rows += 1

    classes = len({k[0] for k in mined})
    kinds = collections.Counter(kind_of(r) for r in mined.values())
    named = sum(1 for k in mined if k in dwarf)
    with_pts = sum(1 for k, r in mined.items()
                   if kind_of(r) == 'pointer' and (
                       (k in dwarf and (ps2ty.get((k[0], dwarf[k][0][0]) or '') or '').endswith('*'))
                       or (k in aaccept and aaccept[k][2].endswith('*'))))
    print('units scanned      : %d   (mined %d, no class %d, no self-fields %d, multi-self %d)' % (
        stats['units'], stats['units_mined'], stats['no_class'],
        stats['class_but_no_self_fields'], stats['multi_self_units']))
    print('class source       : oracle=%d  name(mangled this)=%d  name(prefix)=%d' % (
        stats['class_from_oracle'], stats['class_from_name:mangled_this'],
        stats['class_from_name:prefix']))
    print('classes            : %d' % classes)
    print('field rows         : %d' % rows)
    print('far offsets        : admitted %d on %d class(es), rejected %d '
          '(floor 0x%x, ceiling 0x%x, >=%d citing unit(s))' % (
              stats['far_admitted'], len({c for c, _o in _far_admitted}), stats['far_rejected'],
              FAR_FLOOR, FAR_CEILING, FAR_MIN_UNITS))
    for _c132, _o132 in sorted(_far_admitted, key=lambda x: (-x[1]))[:12]:
        print('   far +0x%x on %s' % (_o132, _c132))
    print('kinds              : %s' % dict(kinds))
    print('named from DWARF   : %d (%.1f%%)' % (named, 100.0 * named / max(1, rows)))
    print('ashita candidates  : %d (NOT used as names)' % len(aaccept))
    print('pointers with a target : %d of %d pointer rows' % (
        with_pts, kinds.get('pointer', 0)))
    print('ashita alignment audit (struct, class, |struct|, hits, jaccard):')
    for a in aaudit:
        print('   %s' % (a,))
    print('ashita skipped: %d structs, e.g.' % len(anotes))
    for n in anotes[:8]:
        print('   %s' % n)
    print('wrote %s' % args.out)
    return 0


if __name__ == '__main__':
    sys.exit(main())
