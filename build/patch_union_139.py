r"""PASS 139 rule: a decided member that collides with a wider one becomes an ANONYMOUS UNION, not a drop.

tools/gen_classes.py emits members in offset order and keeps a cursor. When the next decided offset is already
behind the cursor it does this:

    if off < cur:
        unknown_rows.append([cls, '0x%x' % off, ctype, 'dropped', 'offset behind a previous member', ...])
        continue

which is correct as a refusal and wrong as a verdict, because the guest really does address those bytes:
build/overlap_136.py showed all 12 live rows of this shape are a member sitting INSIDE a wider one that the code
also reads at its own width -

    YmScheduler        0x37 int w=1   under member 0x36 (uint32_t, widths_seen 2.4)
    CTkMenuMng         0xaa int w=1   under member 0xa8 (uint32_t, widths_seen 4)
    YkWndItemCtrlAuction 0x89e int w=2 under member 0x89c (uint32_t, widths_seen 4)
    menu_textcol3      0x39,0x3a int w=1 under member 0x38 (uint32_t, widths_seen 1.4)

The pass-81 narrowing rule already frees the cases where the wider member has evidence for a smaller width.
Where it says `4` only, narrowing would invent evidence (the guest demonstrably read four bytes there), and
dropping loses a member that the code uses. C has the third answer: two names for the same bytes.

    union {
        uint32_t field_0x36;
        struct { uint8_t pad_36_37; uint8_t field_0x37; uint8_t tail_36_37[2]; };
    }

Both names are in `emitted`, so **check32 asserts offsetof on each** - the layout claim is proved at -m32, which
is the only thing that says the struct describes the game. Fail-closed conditions: it fires only when the new
member fits strictly INSIDE one already-emitted member, only for scalar (non-pointer) types, and only at
width <= 8; anything else keeps the old 'dropped' listing, because a partial overlap or a pointer at an odd
offset is a different claim that this rule has no evidence for.

Compiler support was checked BEFORE writing this, on both compilers that ever see this header: clang at -m32 and
-m64 (build/union_probe_139.py), and MSVC cl.exe - with a control that compiles our real types/classes.h plus a
trivial .c, because the first two attempts produced 'FAIL' from my own stale .bat shadowing cl on PATH
(build/cl_union_139g.py). PNX_UNION_MEMBERS=0 restores the drop for the control arm.
"""
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'gen_classes.py')
BAK = TARGET + '.bak139'

MARKERS = [
    "UNION_MEMBERS_ON = (os.environ.get('PNX_UNION_MEMBERS') or '1') != '0'",
    "def render_union(base_off, base_ctype, base_name, base_w, arms):",
    "union_groups = {}",
    "if _o0 <= off and off + w <= _o0 + _g['w']:",
    "'recovered as an anonymous union member'",
]

HUNKS = [
    # the switch and the renderer, module level so the control can call the same renderer that ships
    ("""def c_size(ctype):""",
     r"""# --- PASS 139: two names for the same bytes -------------------------------------------------------------
# A decided member that sits inside a wider decided member is not a conflict to drop: the guest addresses the
# bytes both ways, and C can say so with an anonymous union. Only this generator decides what the struct claims,
# so the shape lives here; render_union is module level so the control can put the same question to the shipping
# renderer instead of to a copy of it. PNX_UNION_MEMBERS=0 restores the old 'dropped' behaviour.
UNION_MEMBERS_ON = (os.environ.get('PNX_UNION_MEMBERS') or '1') != '0'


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


def c_size(ctype):""", 1),

    # per-class state for the union groups
    ("""        members = []
        emitted = {}                     # offset -> member name actually in the struct
        used = set()""",
     """        members = []
        emitted = {}                     # offset -> member name actually in the struct
        used = set()
        # PASS 139: the slots a collision can be absorbed into, keyed by the base member's offset: its index in
        # `members`, its declared text, its width, and the arms absorbed so far.
        union_groups = {}""", 1),

    # record every normal member so a later collision has something to fold into
    ("""            emitted[off] = name
            if note:""",
     """            emitted[off] = name
            # PASS 139: remember where this member went so a member that lands inside it can be folded into an
            # anonymous union here instead of being dropped below.
            member_decl = '%s %s' % (ctype.rstrip('* ').strip() + (' *' if ctype.endswith('*') else ''), name)
            if '*' not in ctype:
                union_groups[off] = {'i': len(members) - 1, 'decl': member_decl,
                                     'w': w, 'arms': []}
            if note:""", 1),

    # and the collision branch itself
    ("""            if off < cur:
                unknown_rows.append([cls, '0x%x' % off, ctype, 'dropped',
                                     'offset behind a previous member', rec['ev']])
                continue""",
     r"""            if off < cur:
                # PASS 139: before calling this a drop, ask whether the member fits INSIDE one member already
                # emitted. If it does, the guest reads those bytes at two widths and C can carry both names;
                # if it does not (a partial overlap, or a pointer, which is a different claim), keep the old
                # listed drop. Everything about this is fail-closed.
                _absorbed = False
                if UNION_MEMBERS_ON and '*' not in ctype and 0 < w <= 8:
                    for _o0 in sorted(union_groups):
                        _g = union_groups[_o0]
                        if _o0 <= off and off + w <= _o0 + _g['w']:
                            _name = field_name(rec, off)[0]
                            if _name in used or _name in [a[3] for a in _g['arms']]:
                                _name = 'field_0x%x' % off
                            used.add(_name)
                            _g['arms'].append((_o0, off, ctype, _name, w))
                            _bc, _bn = _g['decl'].rsplit(' ', 1)
                            members[_g['i']] = (render_union(_o0, _bc.strip(), _bn.strip(), _g['w'],
                                                             _g['arms']), 'union')
                            emitted[off] = _name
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
                unknown_rows.append([cls, '0x%x' % off, ctype, 'dropped',
                                     'offset behind a previous member', rec['ev']])
                continue""", 1),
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
            print('reverted from .bak139')
            return 0
        print('no .bak139')
        return 1
    text, nl = _read(TARGET)
    if all(m in text for m in MARKERS):
        print('already applied')
        return 0
    for i, (before, after, count) in enumerate(HUNKS):
        c = text.count(before)
        if c != count:
            print('FAIL hunk %d: expected %d, found %d' % (i, count, c))
            print('   before: %r' % before[:130])
            return 1
        text = text.replace(before, after, 1)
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
    print('applied the anonymous-union recovery to tools/gen_classes.py (py_compile ok)')
    return 0


if __name__ == '__main__':
    sys.exit(main())
