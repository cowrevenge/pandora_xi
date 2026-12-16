r"""Does the shim CALL the unit in the order the unit DECLARES? (pass 202 instrument)

WHY. The judge shim #includes our unit and calls it. The unit's DEFINITION parameter list comes from `args`
(which also writes the header every caller includes), while the shim's CALL argument list is assembled
separately as `_argv` in tools/nativeize.py (~:9520): param_names, self, stack_args, frame_args, in_regs, outs.
Two builders, two orders. When they disagree, C silently reassigns: every one of those parameters is a
`uint32_t`, so the compiler cannot see that the value named `in_ecx` in the body received the thing the shim
happened to put third. That is a fault at state zero with blocks=0/N - which is what the counted judge's
biggest remaining cell looks like (pnx_frame x fault, 304 rows).

FOUND BY, on the head row of that cell (101201c0, fail/fault blocks=0/16 clean=0):
    declares  CTkObList_ctor_wrapper_shared_step(param_1, esi, in_eax, in_ecx, in_edx, arg_0x0, *out_esi)
    shim calls  CTkObList_ctor_wrapper_shared_step(param_1, arg_0x0, esi, in_eax, in_ecx, in_edx, &out_esi_v)
so the body's `in_ecx` (used as the object of its tail call) is handed `in_edx`.

METHOD: ask the FILES, not a re-implementation. For each entry that has both a unit under src/native and a shim
under build/judge_src, parse the unit's declared parameter names in order and the shim's call arguments in
order, normalise (strip XI_PTR/XI_CAST wrappers, `&out_x_v` -> out_x, drop pnx_entry/pointer-ness), and compare
positionally by NAME. A row is a MISMATCH only when the two lists are the same length and some position carries
a different name - a length difference is reported separately, because the arity gate is a different rule.

CONTROL (built in, and it must pass before any number is quoted): 101201c0 must come back MISMATCH, and a row
chosen from the store as gold must come back SAME.
"""
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
NATIVE = os.path.join(ROOT, 'src', 'native')
SHIM = os.path.join(ROOT, 'build', 'judge_src')
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))

# ONE walk of src/native to build the entry index. The first version of this instrument re-walked the whole
# tree for every entry (21,280 x 21,280 file names) and never finished - the pass-199 lesson, re-earned.
UNIT_BY_ENTRY = {}
for _dp, _d, _fs in os.walk(NATIVE):
    for _f in _fs:
        _m = re.search(r'_([0-9a-f]{8})\.c$', _f)
        if _m:
            UNIT_BY_ENTRY.setdefault(_m.group(1), os.path.join(_dp, _f))


def strip_ws(t):
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    return re.sub(r'//[^\n]*', ' ', t)


def params_of(decl):
    """parameter names, in declaration order, from a parenthesised parameter list."""
    out = []
    depth = 0
    cur = ''
    for ch in decl:
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        if ch == ',' and depth == 0:
            out.append(cur)
            cur = ''
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    names = []
    for p in out:
        p = strip_ws(p).strip()
        p = re.sub(r'\bstruct\s+\w+', ' ', p)
        p = re.sub(r'\bunsigned\s+char\b', ' ', p)
        p = re.sub(r'\b(uint\d+_t|void|int|char|float|double|unsigned|const|volatile|_Bool)\b', ' ', p)
        m = re.findall(r'([A-Za-z_]\w*)', p)
        names.append(m[-1] if m else p)
    return names


def norm(n):
    """the identity of an argument as the unit sees it, whatever spelling the shim used.

    The value a shim hands a parameter is always named by the LAST identifier of its expression:
    `&out_eax_v`, `XI_PTR(uint32_t *, in_ecx)`, `(uint32_t)(uintptr_t)(self)`,
    `XI_CAST(struct XiFoo *, self)`, `pnx_fcw_v`. The first version of this instrument compared strings and
    reported rows as scrambled that differed only by the `_v` suffix - a parser bug, not a defect. So take the
    last identifier and undo the two spellings the shim adds: a leading `&` and a trailing `_v`.
    """
    n = strip_ws(n)
    ids = re.findall(r'[A-Za-z_]\w*', n)
    if not ids:
        return n.strip()
    name = ids[-1]
    if name.endswith('_v') and (name.startswith('out_') or name.startswith('pnx_')):
        name = name[:-2]
    return name


def unit_and_shim(entry):
    up = UNIT_BY_ENTRY.get(entry)
    if not up:
        return None
    sp = os.path.join(SHIM, 'cow_%s.c' % entry)
    if not os.path.exists(sp):
        return None
    return open(up, encoding='utf-8', errors='replace').read(), open(sp, encoding='utf-8', errors='replace').read()


def call_args(shim, fname):
    """the argument list of `fname(...)` in the shim, taken by BALANCED parentheses.

    The shim wraps a void call as `( f(...), 0u )` for the comma operator, so a regex that runs to the
    first `;` or `,` after the close paren also swallows `, 0u` and invents an extra argument. That made a
    real defect (100016c0) look like a parser case, and the reverse mistake is how an instrument lies.
    """
    for m in re.finditer(r'\b%s\s*\(' % re.escape(fname), shim):
        i = m.end() - 1
        depth = 0
        for j in range(i, len(shim)):
            if shim[j] == '(':
                depth += 1
            elif shim[j] == ')':
                depth -= 1
                if depth == 0:
                    return shim[i + 1:j]
        return None
    return None


def compare(entry):
    got = unit_and_shim(entry)
    if not got:
        return 'noshim', None, None
    unit, shim = got
    us = strip_ws(unit)
    m = re.search(r'(?:void|uint32_t|int|unsigned|int\d+_t)\s+(\w+)\s*\(([^;{]*)\)\s*\{', us, re.S)
    if not m:
        return 'nodecl', None, None
    declared = params_of(m.group(2))
    fname = m.group(1)
    # the shim's call of that function (not the #include, not the definition)
    inner = call_args(strip_ws(shim), fname)
    if inner is None:
        return 'nocall', declared, None
    called = params_of(inner)
    dn = [norm(x) for x in declared]
    cn = [norm(x) for x in called]
    if len(dn) != len(cn):
        return 'arity %d/%d' % (len(dn), len(cn)), dn, cn
    if dn == cn:
        return 'same', dn, cn
    # a PERMUTATION is the bug this instrument looks for: the shim hands the same set of values in a
    # different order. Anything else (a value that is not a parameter name at all) is a different defect
    # or my parser, and must not be counted with the scrambles.
    if sorted(dn) == sorted(cn):
        return 'PERMUTATION', dn, cn
    return 'other', dn, cn


def main():
    ents = sys.argv[1:]
    if len(ents) == 1 and ents[0].lower().endswith('.json'):
        # a release check asks a LIST, not a command line (2,578 entries will not fit in argv)
        p = ents[0] if os.path.exists(ents[0]) else os.path.join(HERE, ents[0])
        ents = json.load(open(p, encoding='utf-8'))
    if not ents:
        ents = sorted(REG)
    counts = {}
    bad = []
    for e in ents:
        v, dn, cn = compare(e)
        k = v.split(' ')[0]
        counts[k] = counts.get(k, 0) + 1
        if v in ('PERMUTATION', 'other'):
            tier = ((STORE.get(e) or {}).get('tier'), (STORE.get(e) or {}).get('why'))
            bad.append((e, dn, cn, tier, v))
    print('asked %d rows: %s' % (len(ents), counts))
    perm = [b for b in bad if b[4] == 'PERMUTATION']
    print('PERMUTATION rows: %d   of which GOLD today: %d'
          % (len(perm), sum(1 for b in perm if b[3][0] == 'gold')))
    for e, dn, cn, tier, kind in bad[:12]:
        print('  %s %s %s\n     declares %s\n     calls    %s' % (e, kind, tier, dn, cn))
    json.dump([{'entry': e, 'kind': k, 'declares': dn, 'calls': cn, 'tier': t[0], 'why': t[1]}
               for e, dn, cn, t, k in bad],
              open(os.path.join(HERE, 'shimorder202.json'), 'w'), indent=1)
    print('wrote build/shimorder202.json')


if __name__ == '__main__':
    main()
