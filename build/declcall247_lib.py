"""Pass 247: build the shim's by-name call FROM THE DECLARED PARAMETER LIST.

THE DEFECT (named by build/shimcell246.py on pass 246). For row 100035b0 the unit's own header declares
    (pnx_entry, self, in_eax, in_ecx, in_edi, in_edx, in_esi,
     machine_edi, machine_edx, machine_esi, *out_eax, *out_edi, *out_edx, *out_esi)   = 14
and the shim the same render emits calls it with
    (pnx_entry, self, in_edi, in_edx, in_esi, machine_edi, machine_esi,
     &out_eax_v, &out_ecx_v, &out_edi_v, &out_edx_v, &out_esi_v)                        = 12
- it OMITS in_eax and machine_edx, and PASSES an out_ecx the header does not declare. 389 rows disagree
this way, one callee each, so it is a rule and not a per-row fix.

WHY IT HAPPENS. Pass 202 already made the declaration the authority for ORDER, but only when the generated
pairs and the declaration have the SAME LENGTH (`len(_keys202) == len(_decl202)`) and every declared name
matches a distinct pair; otherwise it 'keeps the generators' order', which is not the declaration at all. So
a row where the two vocabularies disagree - the register inputs the unit's signature names versus the
marshalling the shim's generators happened to create - silently keeps a short call, compiles (the callee is
declared later in the TU, and C2197 only fires when the prototype is visible) and the chunk it lands in is
filed compile_blocked / compile:C2197 / link_error.

THE RULE. Rebuild the argument list from the declaration. Each declared name takes the generated pair the
generators produced for it; a declared `in_<reg>` / `machine_<reg>` the generators did not name is supplied
as `g-><reg>` (that IS the marshalling those generators emit); a declared `out_<reg>` they did not name gets
a local `uint32_t out_<reg>_v = g-><reg>;` in the marshalling block and is passed as `&out_<reg>_v`. A
generated pair the declaration does not name is dropped from the call, and if it is an out_<reg> its
copy-back is dropped too, so the shim and the unit cannot disagree about who hands back ecx. Fail closed:
if any declared name cannot be resolved, or the declaration is not a clean list of identifiers, today's
behaviour stands unchanged.

Switch PNX_DECLCALL247 (default on) restores the pass-202 text word for word.
"""
import os
import re

SWITCH = 'PNX_DECLCALL247'
GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp', 'esp')
SCALAR_FIELDS = GPR + ('cf', 'pf', 'af', 'zf', 'sf', 'of', 'df', 'c0', 'c1', 'c2', 'c3',
                       'fcw', 'fswx', 'eax_hi', 'tsc', 'cpuid_leaf', 'cpuid_eax', 'cpuid_ebx',
                       'cpuid_ecx', 'cpuid_edx', 'esp0', 'linear_sp')

DECLCALL247 = (os.environ.get(SWITCH) or '1').strip().lower() in ('1', 'on', 'yes', 'true')
DECLCALL_LAST = {}          # entry -> what the rule had to supply or drop (the attribution instrument)
DECLCALL_ADDED = {}         # entry -> [(local_name, initializer)] locals the rule had to declare
DECLCALL_SKIP = {}          # entry -> why the rule stood aside (the difference between 'no defect' and
                            # 'a rule too narrow to fire', which is the only honest way to report 0 movers)


def enabled():
    """Read the switch AT CALL TIME, not at import.

    The control loads the station twice (ON and OFF) in one process, and `import declcall247` inside the
    shim builder is cached - a module-level constant would be fixed by whichever arm imported first, and
    the control would compare the rule against itself. The module constant stays for callers that want it.
    """
    return (os.environ.get(SWITCH) or '1').strip().lower() in ('1', 'on', 'yes', 'true')


def _decl_names(args):
    """The declared parameter NAMES, in order, or None if the declaration is not a clean list.

    A parameter whose declaration carries no identifier (an untyped prototype, a macro) is not something to
    align against, so the whole row falls back rather than being half-reordered.
    """
    out = []
    for a in args:
        ids = re.findall(r'[A-Za-z_]\w*', a)
        if not ids:
            return None
        out.append(ids[-1])
    return out


def reset_247():
    """A control that measures twice in one process must clear what the rule recorded."""
    DECLCALL_LAST.clear()
    DECLCALL_ADDED.clear()
    DECLCALL_SKIP.clear()


def _reg_of(name, prefix):
    if name.startswith(prefix + '_'):
        r = name[len(prefix) + 1:]
        return r if r in SCALAR_FIELDS else None
    return None


def _call_end(text, i):
    """Index just past the ')' closing the '(' at i, quote aware, or None if unbalanced."""
    depth, j, in_s = 0, i, False
    while j < len(text):
        c = text[j]
        if in_s:
            if c == '"':
                in_s = False
        elif c == '"':
            in_s = True
        elif c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                return j + 1
        j += 1
    return None


def _header_param_names(header_text, fname):
    """The parameter NAMES a header on disk declares for `fname`, in order, or None if unreadable.

    This is the authority the shim has to agree with. Pass 242's withhold restored a frozen row's UNIT and
    HEADER to HEAD and left its SHIM alone (build/withhold242.py restores the pair, and the shim is not part
    of the pair), and pass 242's release widened headers (regword/argword add out_<reg> parameters) without
    regenerating the shims of the rows that call those callees - so an installed header and an installed shim
    can be two generations apart, and the chunk that links them dies with C2197/C2198. build/shimgen247.py
    counts 1,216 such rows, which is the whole compile:C2198 class plus 571 rows never booked at all.
    """
    m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), header_text or '')
    if not m:
        return None
    end = _call_end(header_text, m.end() - 1)
    if end is None:
        return None
    inner = header_text[m.end():end - 1]
    out, d, cur = [], 0, ''
    for ch in inner:
        if ch in '([{':
            d += 1
        elif ch in ')]}':
            d -= 1
        if ch == ',' and d == 0:
            ids = re.findall(r'[A-Za-z_]\w*', cur)
            if not ids:
                return None
            out.append(ids[-1])
            cur = ''
            continue
        cur += ch
    if cur.strip():
        ids = re.findall(r'[A-Za-z_]\w*', cur)
        if not ids:
            return None
        out.append(ids[-1])
    return out or None


def align_shim_call_247(entry, args, pairs, outs, header_text=None, fname=None):
    """Return (argv_list, added_locals, dropped_outs) or (None, [], []) to leave the row alone.

    `args` is the unit's declared parameter list from THIS render, and `header_text`/`fname` the header that
    is INSTALLED on disk. When the installed header is readable and disagrees in length with this render,
    THE HEADER WINS: it is what the row's callers were compiled against, and the goal forbids hand-editing a
    unit, so the only file that may move is the shim (which only marshals). With no installed header, or one
    that agrees, `args` is used, which is the same render agreeing with itself.
    """
    if not enabled():
        return None, [], []
    try:
        decl = _decl_names(args)
        hdr_decl = _header_param_names(header_text, fname) if header_text and fname else None
        authority = 'render'
        if hdr_decl and decl and len(hdr_decl) != len(decl):
            decl, authority = hdr_decl, 'installed header'
        if not decl or not pairs:
            DECLCALL_SKIP[entry] = 'no declaration or no pairs'
            return None, [], []
        by_key = {}
        for k, x in pairs:
            by_key.setdefault(k, x)
        want, added, missing = [], [], []
        for d in decl:
            if d in by_key:
                want.append(by_key[d])
                continue
            r = _reg_of(d, 'in')
            if r is not None:
                want.append('g->%s' % r)
                added.append((d, 'g->%s' % r))
                continue
            r = _reg_of(d, 'machine')
            if r is not None:
                want.append('g->%s' % r)
                added.append((d, 'g->%s' % r))
                continue
            r = _reg_of(d, 'out')
            if r is not None:
                want.append('&out_%s_v' % r)
                added.append(('out_%s_v' % r, 'g->%s' % r))
                continue
            if d == 'pnx_entry':
                want.append('pnx_entry')
                continue
            # anything else (an x87 view, a typed object, a frame word the generators did not name) is NOT
            # this rule's business: it is a different vocabulary and inventing a marshalling for it would be
            # a guess, so the whole row falls back to pass 202's text unchanged
            missing.append(d)
            break
        if missing:
            DECLCALL_SKIP[entry] = 'unresolvable declared parameter: %s' % missing[0]
            return None, [], []                     # doubt keeps the row exactly as pass 202 left it
        dropped = [k for k, _x in pairs if k not in set(decl)]
        dropped_outs = [r for k in dropped
                        for r in [_reg_of(k, 'out')] if r]
        if want == [x for _k, x in pairs] and not added and not dropped:
            DECLCALL_SKIP[entry] = 'already aligned'
            return None, [], []                     # nothing to do; keep the byte-identical shim
        DECLCALL_LAST[entry] = {'supplied': [a[0] for a in added], 'dropped': dropped,
                                'dropped_outs': dropped_outs, 'n_decl': len(decl),
                                'n_generated': len(pairs), 'authority': authority}
        DECLCALL_ADDED[entry] = added
        return want, added, dropped_outs
    except Exception:                               # noqa: BLE001 - alignment is an improvement, not a gate
        return None, [], []
