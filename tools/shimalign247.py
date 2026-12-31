"""Pass 247: align a stale SHIM to the header that is actually installed (judge-side refresh).

WHAT THE MEASUREMENTS ESTABLISHED, in order, because each one killed a hypothesis:
  - pass 244 priced 121 of 856 compile/link rows as a shim whose call arity disagrees with a callee header.
  - pass 246 tried to fix that by REGENERATING the shim from the station, and its forced control arm showed
    the freshly generated shim STILL disagreed - I read that as 'the station emits the defect' and reverted.
    It was half right: the comparison held the station's NEW shim against the header ON DISK, i.e. two
    generations, so it proved nothing about the station.
  - pass 247 settled it. build/onefix247.py renders a row ONCE and asks whether the header it publishes and
    the call its shim makes agree: 12 of 12 rows agree with themselves. The FILES ON DISK do not: 11 of 12
    disagree. build/shimgen247.py counts 1,216 such rows across the installed tree - the entire
    compile:C2198 class (361), all of C2197 and C2440, 571 rows never booked at all, and 25 gold.

SO THE DEFECT IS A RELEASE GAP, AND THE FIX IS NOT A RELEASE. The header and the shim of a row are two
generated files that the judge links into one chunk, and two passes left them in different generations:
pass 242's kit widened headers (regword/argword add out_<reg> parameters) while its caller closure matched
the UNIT's `#include "<callee>_<entry>.h"` line and never the SHIM's call list, and pass 242's withhold
restored a frozen row's unit and header but not its shim. Most of these rows are FROZEN at HEAD by design
(their callers need that arity), so re-rendering them is exactly what the freeze forbids.

THE RULE. In tools/judge_native.assemble(), before a row's shim is copied into the scratch tree: if the
shim's by-name call to the row's own function disagrees with the header that is INSTALLED, regenerate the
shim from the station (its generator) and align its argument list to that installed header - supplying the
guest register/flag reads the generators emit for every other row, declaring the out_<reg> local it needs,
and dropping a marshalled value the header does not declare together with its copy-back. Only the shim
moves: the unit is what is under proof and the goal says a unit is never hand-edited, while the shim only
marshals. Fail closed on any doubt (an unreadable header, a declared parameter that is not a register or an
out parameter, a render that produced nothing).

Switch PNX_SHIMALIGN247 (default on) restores today's behaviour word for word; PNX_SHIMALIGN247_DEBUG=1
prints every decision.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SWITCH = 'PNX_SHIMALIGN247'

SHIMALIGN_LAST = {}         # entry -> the record the alignment produced (the attribution instrument)
SHIMALIGN_SKIP = {}         # entry -> why it stood aside


def enabled():
    """Read the switch at CALL time: the control loads the judge twice in one process and the module is
    cached, so a module-level constant would be fixed by whichever arm imported first."""
    return (os.environ.get(SWITCH) or '1').strip().lower() in ('1', 'on', 'yes', 'true')


DEBUG = (os.environ.get(SWITCH + '_DEBUG') or '').strip().lower() in ('1', 'on', 'yes', 'true')


def _call_end(text, i):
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


def _args(text, i):
    end = _call_end(text, i)
    if end is None:
        return None
    inner, out, d, cur = text[i + 1:end - 1], [], 0, ''
    for ch in inner:
        if ch in '([{':
            d += 1
        elif ch in ')]}':
            d -= 1
        if ch == ',' and d == 0:
            out.append(cur.strip())
            cur = ''
            continue
        cur += ch
    out.append(cur.strip())
    return out


def declared_count(header_text, fname):
    """How many parameters the installed header declares for fname, or None."""
    m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), header_text or '')
    if not m:
        return None
    a = _args(header_text, m.end() - 1)
    return None if a is None else len([x for x in a if x.strip()])


def handed_count(shim_text, fname):
    m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), shim_text or '')
    if not m:
        return None
    a = _args(shim_text, m.end() - 1)
    return None if a is None else len([x for x in a if x.strip()])


def _align_call(shim, fname, header_text):
    """Align ONE by-name invocation of fname to the parameter list header_text declares.

    Returns (new_shim, record) or (None, why). This is the whole rule; a shim may contain several such calls
    (its own row's entry point, and the installed callees it forwards to), and every one of them is marshalling.
    """
    if 'XI_TYPED' in (header_text or ''):
        # a true 64-bit unit: its header carries a macro that takes the old argument list, so the call is right
        return None, 'typed header'
    try:
        if not shim or not header_text or not fname:
            return None, 'missing input'
        want = declared_count(header_text, fname)
        got = handed_count(shim, fname)
        if want is None or got is None:
            return None, 'no call to align'
        if want == got:
            return None, 'already agrees'
        m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), shim)
        a = _args(shim, m.end() - 1)
        if a is None:
            return None, 'unbalanced call'
        # parameter names, in order, from the header
        hm = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), header_text)
        ha = _args(header_text, hm.end() - 1)
        names = []
        for p in ha:
            ids = re.findall(r'[A-Za-z_]\w*', p)
            if not ids:
                return None, 'unreadable parameter in the header'
            names.append(ids[-1])
        by_key = {}
        for x in a:
            ids = re.findall(r'[A-Za-z_]\w*', x.replace('&', ' '))
            if ids:
                by_key.setdefault(ids[0], x)
        GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp', 'esp')
        FIELDS = GPR + ('cf', 'pf', 'af', 'zf', 'sf', 'of', 'df', 'c0', 'c1', 'c2', 'c3',
                        'fcw', 'fswx', 'eax_hi', 'tsc')
        # A shim that already marshals a value declares its local at the top of cow_lift_*; only ADD a
        # declaration the shim does not already have (measured: re-declaring out_eax_v is C2374
        # 'redefinition; multiple initialization').
        declared_locals = set(re.findall(r'\b(?:uint32_t|CowU32|double|unsigned char \*|float)\s+(\w+)\s*(?:=|;)',
                                         shim))
        want_args, added, missing = [], [], []
        for nm in names:
            if nm in by_key:
                want_args.append(by_key[nm])
                continue
            # The REGISTER is spelled from the header's own parameter name, never re-derived from a local
            # name I invented (that is what produced `g->eax_v` -> C2039 'eax_v' is not a member of Guest).
            if nm.startswith('in_') or nm.startswith('machine_'):
                r = nm.split('_', 1)[1]
                if r in FIELDS:
                    want_args.append('g->%s' % r)
                    added.append(('read', r))
                    continue
            if nm.startswith('out_'):
                r = nm.split('_', 1)[1]
                if r in GPR or r in FIELDS:
                    local = 'out_%s_v' % r
                    want_args.append('&%s' % local)
                    if local not in declared_locals:
                        added.append(('local', r))
                    continue
            if nm in ('pnx_entry', 'self'):
                want_args.append(nm)
                added.append(('plain', nm))
                continue
            # The station's OWN x87 view. A header that declares pnx_st / pnx_top / pnx_fcw is asking the
            # caller for the FPU stack the harness already owns, so the shim seeds it from the guest and
            # copies it back afterwards - the exact spelling the station uses in the shims it generates
            # itself (build/judge_src/cow_100016c0.c: `double pnx_st_v[8]; ... pnx_st_v[i] = g->st[i];`
            # and the copy-back after the call), and pass 222's accepted rule for reference stubs. This is
            # marshalling, not a new comparison: the values come from g->st/g->top/g->fcw.
            if nm in ('pnx_st', 'pnx_top', 'pnx_fcw'):
                if nm == 'pnx_st':
                    want_args.append('pnx_st_v')
                elif nm == 'pnx_top':
                    want_args.append('&pnx_top_v')
                else:
                    want_args.append('pnx_fcw_v')
                added.append(('x87', nm))
                continue
            missing.append(nm)
            break
        if missing:
            return None, 'declared parameter no generator produces: %s' % missing[0]
        dropped = [x for x in a if x not in want_args]
        head = shim[:m.start()]
        end = _call_end(shim, m.end() - 1)
        if end is None:
            return None, 'unbalanced call'
        tail = shim[end:]          # everything AFTER the call - not from '(', which would double the parens
        pre = ''
        post = ''
        for kind, r in added:
            if kind == 'local':
                pre += '    uint32_t out_%s_v = g->%s;   /* declared by the header, marshalled by shimalign247 */%s' % (
                    r, r, chr(10))
            elif kind == 'x87' and r == 'pnx_st' and 'pnx_st_v' not in shim:
                pre += ('    double pnx_st_v[8];%s'
                        '    for (unsigned i = 0; i < 8u; ++i) pnx_st_v[i] = g->st[i];%s'
                        % (chr(10), chr(10)))
                post += ('    for (unsigned i = 0; i < 8u; ++i) g->st[i] = pnx_st_v[i];%s' % chr(10))
            elif kind == 'x87' and r == 'pnx_top' and 'pnx_top_v' not in shim:
                pre += ('    unsigned pnx_top_v = g->top;%s' % chr(10))
                post += ('    g->top = pnx_top_v;%s' % chr(10))
            elif kind == 'x87' and r == 'pnx_fcw' and 'pnx_fcw_v' not in shim:
                pre += ('    const uint32_t pnx_fcw_v = g->fcw;%s' % chr(10))
        call_text = fname + '(' + ', '.join(want_args) + ')'
        new = head + pre + call_text + tail
        if post:
            # put the copy-back after the STATEMENT that contains the call, not after the ')' - the station
            # wraps some calls in a comma expression, and ';' inside those is the only legal seam
            at = len(head) + len(pre) + len(call_text)
            depth, k = 0, at
            while k < len(new):
                c = new[k]
                if c in '([':
                    depth += 1
                elif c in ')]':
                    depth -= 1
                elif c == ';' and depth <= 0:
                    break
                k += 1
            if k >= len(new):
                return None, 'no statement end to attach the x87 copy-back to'
            new = new[:k + 1] + chr(10) + post.rstrip(chr(10)) + new[k:]
        # drop the copy-back of an out_ word the header no longer declares (register from the arg text:
        # '&out_ecx_v' -> ecx)
        for x in dropped:
            ids = re.findall(r'[A-Za-z_]\w*', x)
            if not ids or not ids[0].startswith('out_'):
                continue
            r = ids[0][len('out_'):][:-2] if ids[0].endswith('_v') else ids[0][len('out_'):]
            if r in FIELDS:
                new = re.sub(r'(?m)^\s*g->%s\s*=\s*out_%s_v\s*;\s*$' % (r, r),
                             '    /* dropped: the header does not declare out_%s */' % r, new)
        record = {'declared': want, 'handed': got, 'supplied': ['%s:%s' % (k, v) for k, v in added],
                  'dropped': dropped, 'n_args': len(want_args), 'callee': fname}
        if handed_count(new, fname) != want:
            return None, 'aligned shim still disagrees'
        return new, record
    except Exception as exc:                          # noqa: BLE001 - a refresh never fails a row
        return None, 'exception %r' % (exc,)


def _take_return(shim, fname, header_text):
    """A unit that returns its eax while the shim, written when it was void, puts 0 there or drops it.

    `uint32_t r = (F(args), 0u);` becomes `uint32_t r = F(args);` and a bare `F(args);` becomes `g->eax = F(args);`
    when the unit has no out_eax (with one, the shim already carries eax back). Only for a header that declares a value.
    """
    try:
        d = re.search(r'(?m)^(?!#)([A-Za-z_][\w \t\*]*?)\b%s\s*\(([^;{}]*)\)\s*;' % re.escape(fname), header_text or '')
        if not d or d.group(1).strip() in ('', 'void', 'extern void', 'return'):
            return None, 'returns nothing new'
        # with an out_eax the shim carries eax back, but `(F(args), 0u)` still ends in rt_return(g, 0): the 0 wins
        _oe = bool(re.search(r'\bout_eax\b', d.group(2)))
        m = re.search(r'(?<![\w.])%s\s*\(' % re.escape(fname), shim)
        end = _call_end(shim, m.end() - 1) if m else None
        if end is None:
            return None, 'no call'
        z = re.match(r'\s*,\s*0u?\s*\)', shim[end:])
        rec = {'declared': 'a return value', 'handed': 'dropped', 'supplied': [], 'dropped': [], 'n_args': 0, 'callee': fname}
        if z and shim[:m.start()].endswith('('):
            return shim[:m.start() - 1] + '(uint32_t)' + shim[m.start():end] + shim[end + z.end():], rec
        if _oe:
            return None, 'returns nothing new'
        ls = shim.rfind('\n', 0, m.start()) + 1
        if not shim[ls:m.start()].strip() and re.match(r'\s*;', shim[end:]) and re.search(r'rt_return\(g,\s*g->eax', shim):
            return shim[:m.start()] + 'g->eax = (uint32_t)' + shim[m.start():], rec
        return None, 'takes it already'
    except Exception as exc:                          # noqa: BLE001 - a refresh never fails a row
        return None, 'exception %r' % (exc,)


def align_shim_247(entry, shim, header_text, fname):
    """Compatibility entry point (the population proof and the control): align the row's OWN call."""
    if not enabled():
        return None, 'switch off'
    return _align_call(shim, fname, header_text)
def refresh_shim_247(entry, judge, nz):
    """Regenerate + align build/judge_src/cow_<entry>.c against the header that is installed.

    Returns (True, record) when the file was rewritten. The unit file is never touched, so what the judge
    proves stays what the station produced; only the marshalling moves.
    """
    return _refresh_one(entry, os.path.join(judge.JUDGE_SRC, 'cow_%s.c' % entry), judge)


def refresh_paths_247(paths, judge):
    """Align every shim among the PROVER'S SOURCES.

    WHY THIS EXISTS (measured): assemble() only aligns the entries it was handed, but a 32-bit chunk also
    compiles the sibling shims link_closure() pulled in, and one stale SIBLING is enough to condemn the row -
    10005a40 still failed compile:C2198 after its own shim was aligned, and the blamed file was
    cow_1013a320.c (CTkHelp_SetHelpString hands 5, its header declares 3). A rule that fixes only the row
    itself is right but incomplete. Machine rows keep the shim synthesised above, and nothing moves while a
    sabotage control is in flight.
    """
    n = 0
    is_machine = getattr(judge, 'is_machine_237', None)
    for p in paths or []:
        try:
            m = re.match(r'cow_([0-9a-f]{8})\.c$', os.path.basename(p))
            if not m:
                continue
            e = m.group(1)
            if is_machine is not None and not MACHINE_ALIGN247 and is_machine(e):
                continue                       # a machine row's shim is synthesised, not marshalled
            ok, _rec = _refresh_one(e, p, judge)
            if ok:
                n += 1
        except Exception:                                      # noqa: BLE001
            continue
    return n


def _machine_align_247():
    """Read at CALL time (the control loads the module once): default OFF, so a machine row's shim - which
    assemble() synthesises every run - is never touched by this rule unless someone asks for it."""
    return (os.environ.get(SWITCH + '_MACHINE') or '0').strip().lower() in ('1', 'on', 'yes', 'true')


_NAME_CACHE_247 = {}
_COLLIDE_247 = {}         # judge-id -> names owned by more than one registry row (diagnostic; see the guard)


def _installed_names(judge):
    """function name -> entry, for the rows that have an installed unit. Cached per process: it is built
    from the registry (21k records) and a shim refresh asks for it once per row.

    A NAME IS NOT UNIQUE. The registry has 21,505 rows and real functions share a label (a wrapper name
    reused by two entries), so resolving a call to the first row that happens to carry the name reads a
    STRANGER'S header and aligns the argument list to the wrong prototype. That is how seven gold rows came
    back compile:C2198 in arm 6 - their own shims were never touched; a SIBLING's call was aligned against a
    colliding name. Keep only names with exactly one owner; an ambiguous call is left exactly as it is.
    """
    key = 'judge:%d' % id(judge)        # a STRING key: this was an int and the collision line below did
                                        # key + 'collide', which raised TypeError - swallowed by the
                                        # fail-closed except in _refresh_one, so the whole refresh silently
                                        # stopped writing. An arm that cannot fire is worse than no arm.
    if key not in _NAME_CACHE_247:
        try:
            reg = judge._registry()
        except Exception:                                       # noqa: BLE001
            reg = {}
        counts = {}
        first = {}
        for e, rec in reg.items():
            nm = (rec or {}).get('name')
            if not nm:
                continue
            counts[nm] = counts.get(nm, 0) + 1
            first.setdefault(nm, e)
        _NAME_CACHE_247[key] = {nm: e for nm, e in first.items() if counts[nm] == 1}
        _COLLIDE_247[key] = sorted(nm for nm, c in counts.items() if c > 1)
    return _NAME_CACHE_247[key]


def _refresh_one(entry, shim_path, judge):
    try:
        # the switch is read here, because _align_call is also called for the callee forwarding and must not
        # be the only place that consults it (a rule with a switch nobody reads is two rules).
        if not enabled():
            SHIMALIGN_SKIP[entry] = 'switch off'
            return False, 'switch off'
        if not os.path.isfile(shim_path):
            SHIMALIGN_SKIP[entry] = 'no shim on disk'
            return False, 'no shim on disk'
        shim = open(shim_path, encoding='utf-8', errors='replace').read()
        files = [p for p in (judge.native_files_for(entry) or []) if p.endswith('.c')]
        if not files:
            SHIMALIGN_SKIP[entry] = 'no unit on disk'
            return False, 'no unit on disk'
        fname = re.sub(r'_%s\.c$' % entry, '', os.path.basename(files[0]))
        hdr = os.path.join(os.path.dirname(files[0]), '%s_%s.h' % (fname, entry))
        if not os.path.isfile(hdr):
            SHIMALIGN_SKIP[entry] = 'no header on disk'
            return False, 'no header on disk'
        header_text = open(hdr, encoding='utf-8', errors='replace').read()
        records = []
        text = shim
        new, rec = _take_return(text, fname, header_text)
        if new is not None:
            text = new
            records.append(rec)
        # Each by-name call in the shim is its OWN decision. The first version made the row's own call a
        # precondition, and the known answer showed what that cost: 10007ae0's own header declares pnx_st
        # (the x87 view, refused below), so the rule gave up entirely and never fixed the stale
        # DirectInput_ApplyRumble call that was the file the compiler actually blamed.
        new, rec = _align_call(text, fname, header_text)
        if new is not None:
            text = new
            records.append(rec)
        own_decline = None if new is not None else rec
        # A shim also forwards BY NAME to installed callees, and each of those calls is marshalling too
        # (measured: 10007ae0 still failed compile:C2198 after its own call was aligned, because the
        # blamed call was DirectInput_ApplyRumble, another installed unit).
        names = _installed_names(judge)
        is_machine = getattr(judge, 'is_machine_237', None)
        seen = {fname}
        # names are collected from the text BEFORE any rewrite: the loop below rebinds `text`, and an
        # iterator bound to a superseded string is a hazard a later reader should not have to reason about
        # (the rewrite only ever changes one call's argument list, so no new name can appear).
        for nm in [m.group(1) for m in re.finditer(r'(?<![\w.])([A-Za-z_]\w*)\s*\(', text)]:
            if nm in seen:
                continue
            ce = names.get(nm)
            if not ce or ce == entry:
                continue
            seen.add(nm)
            if is_machine is not None and not _machine_align_247() and is_machine(ce):
                continue                       # a machine callee takes PnxMach*, not the guest registers
            cfiles = [q for q in (judge.native_files_for(ce) or []) if q.endswith('.c')]
            if not cfiles:
                continue
            cf = re.sub(r'_%s\.c$' % ce, '', os.path.basename(cfiles[0]))
            chdr = os.path.join(os.path.dirname(cfiles[0]), '%s_%s.h' % (cf, ce))
            if not os.path.isfile(chdr):
                continue
            nxt, crec = _align_call(text, cf, open(chdr, encoding='utf-8', errors='replace').read())
            if nxt is not None:
                text = nxt
                records.append(crec)
        if not records:
            SHIMALIGN_SKIP[entry] = 'nothing nameable (own call: %s)' % (own_decline,)
            if DEBUG:
                print('    shimalign skip %s: %s' % (entry, own_decline), flush=True)
            return False, SHIMALIGN_SKIP[entry]
        tmp = '%s.tmp%d' % (shim_path, os.getpid())
        with open(tmp, 'w', encoding='utf-8') as fh:
            fh.write(text)
        os.replace(tmp, shim_path)
        SHIMALIGN_LAST[entry] = records
        if DEBUG:
            for r in records:
                print('    shimalign %s: %s calls %s %s -> %s'
                      % (entry, 'own' if r['callee'] == fname else 'callee',
                         r['callee'], r['handed'], r['declared']), flush=True)
        return True, records
    except Exception as exc:                          # noqa: BLE001
        # fail closed, but SAY it: an exception swallowed here looks exactly like a rule that declined
        # honestly, and that is how a TypeError in the name cache hid the whole refresh for a round
        SHIMALIGN_SKIP[entry] = 'exception %r' % (exc,)
        print('    shimalign EXCEPTION %s: %r' % (entry, exc), flush=True)
        return False, SHIMALIGN_SKIP[entry]


def reset_247():
    SHIMALIGN_LAST.clear()
    SHIMALIGN_SKIP.clear()
