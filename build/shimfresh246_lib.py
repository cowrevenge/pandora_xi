"""Pass 246: a stale SHIM is a wrong input, so regenerate it - and only the shim.

WHY THIS IS THE RULE AND NOT A PATCH.  tools/judge_native.assemble() already states the principle for the
files it copies: "A stale copy of a file we generate is not a cache, it is a wrong input" (that is why
callee units and headers are copied EVERY run, and why 191 rows had to stop being filed 'too many actual
parameters').  The one generated input that never got that treatment is the SHIM
(build/judge_src/cow_<entry>.c), which tools/nativeize.py:10517 writes when the row is rendered.  Pass 242
re-rendered callers when a callee's header moved, but its caller closure matches the UNIT's
`#include "<callee>_<entry>.h"` line and never the SHIM's call list - so rows whose unit is unchanged kept
a shim calling a signature that no longer exists, and the whole chunk they land in is filed
compile_blocked / compile:C2198 / link_error.  build/shimrows246.py counts that population from the
shipping closure.

WHY ONLY THE SHIM.  The unit text is the thing under proof; re-rendering it at judge time would move what
is being compared, and the goal's rule is that the shim only marshals.  So the rule renders the row through
the station IN PROCESS (nativeize.transpile, the shim's generator), and writes the new shim ONLY IF the
station still produces the SAME unit text.  If the unit text also moved, this rule stands aside and the
release path owns it - a judge run never silently re-generates a unit.

Switch PNX_SHIMFRESH246 (default on); =0 restores today's behaviour word for word (a shim on disk is used
as found).  PNX_SHIMFRESH246_DEBUG=1 prints the decision per row.
"""
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))

SHIMFRESH246 = (os.environ.get('PNX_SHIMFRESH246') or '1').strip().lower() in (
    '1', 'on', 'yes', 'true')
SHIMFRESH_DEBUG = (os.environ.get('PNX_SHIMFRESH246_DEBUG') or '').strip().lower() in (
    '1', 'on', 'yes', 'true')

SHIMFRESH_LAST = {}          # entry -> reason it was rewritten (the attribution instrument)


_BLOCK = re.compile(r'\b(?:pnx_gcall|cow_bridge_indirect|rt_call_indirect|cow_thiscall|cow_stdcall|'
                    r'cow_cdecl|cow_fastcall|cow_call_regs|cow_tailcall|cow_thiscall_cdecl)\s*\(')


def _call_end(text, i):
    """Index just past the ')' that closes the '(' at index i, or None if unbalanced."""
    depth, j, in_s, in_c = 0, i, False, False
    while j < len(text):
        c = text[j]
        if in_s:
            if c == '"':
                in_s = False
        elif in_c:
            if c == "'":
                in_c = False
        elif c == '"':
            in_s = True
        elif c == "'":
            in_c = True
        elif c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                return j + 1
        j += 1
    return None


def _strip_doors(text):
    """Remove guest-door invocations ENTIRELY, arguments included.

    Replacing only the head (`pnx_gcall(` -> `(*_door*)(`) leaves the argument list in place, and a door
    call whose arguments contain `X(1)` then reads as a by-name call to X with one argument - which is not
    a call at all, it is a value being handed to the guest. My first version did exactly that and its own
    known-answer gate caught it. Repeats to a fixed point because a door call may contain another.
    """
    prev = None
    while prev != text:
        prev = text
        out, i = [], 0
        while True:
            m = _BLOCK.search(text, i)
            if not m:
                out.append(text[i:])
                break
            end = _call_end(text, m.end() - 1)
            if end is None:                                   # unbalanced: keep it visible, doubt is safe
                out.append(text[i:m.end()])
                i = m.end()
                continue
            out.append(text[i:m.start()])
            out.append(' _door_;')
            i = end
        text = ''.join(out)
    return text


def _top_level_args(text, i):
    """Arguments of the call whose '(' is at index i - balanced and quote aware, because a callee
    argument is often itself a call with commas in it."""
    depth, j, in_s, in_c = 0, i, False, False
    while j < len(text):
        c = text[j]
        if in_s:
            if c == '"':
                in_s = False
        elif in_c:
            if c == "'":
                in_c = False
        elif c == '"':
            in_s = True
        elif c == "'":
            in_c = True
        elif c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
            if depth == 0:
                inner, out, d, cur = text[i + 1:j], [], 0, ''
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
        j += 1
    return None


def shim_arity_mismatch_246(shim_text, names, decl):
    """Calls in a source to an INSTALLED callee whose current header declares a different count.

    `names` maps a C name to its entry, `decl` maps a name to the parameter count its header declares.
    A name with no declared count is not evidence (a machine row, or a header we cannot parse), and a call
    inside a pnx_gcall / cow_bridge_indirect / rt_call_indirect argument list is a guest door, not a
    by-name call, so it is not this rule's business either.
    """
    stripped = _strip_doors(shim_text)
    bad = []
    words = set(re.findall(r'[A-Za-z_]\w*', stripped))
    for nm in words & set(names):
        want = decl.get(nm)
        if want is None:
            continue
        for m in re.finditer(r'(?<![\w.])%s\s*\(' % re.escape(nm), stripped):
            a = _top_level_args(stripped, m.end() - 1)
            if a is None:
                continue
            got = len([x for x in a if x.strip()])
            if got != want:
                bad.append('%s: shim hands %d, header declares %d' % (nm, got, want))
                break
    return bad


def fresh_shim_246(entry, nz, judge, force=False):
    """Regenerate build/judge_src/cow_<entry>.c from the station IF, and only if, the unit text is unchanged.

    Returns (True, reason) when the shim file was rewritten, (False, why_not) otherwise.  Never raises: a
    judge run must not die because a cache refresh could not be done.
    """
    if not (SHIMFRESH246 or force):
        return False, 'switch off'
    try:
        shim_path = os.path.join(judge.JUDGE_SRC, 'cow_%s.c' % entry)
        if not os.path.isfile(shim_path):
            return False, 'no shim on disk'
        old = open(shim_path, encoding='utf-8', errors='replace').read()
        vend = os.path.join(nz.LIFTED, 'cow_%s.c' % entry)
        if not os.path.isfile(vend):
            return False, 'no vendor lift'
        vendor_text = open(vend, encoding='utf-8', errors='replace').read()
        layout, names, oracle = _ctx(nz)
        reg = nz.load_registry()
        bad = shim_arity_mismatch_246(old, _name_index(reg), _decl_index(reg, nz, judge))
        if not bad:
            return False, 'shim agrees with every callee header'
        try:
            del nz.UNIT_HAZARDS[:]
            r = nz.transpile(entry, vendor_text, layout, names, oracle.get(entry, ''), reg)
        except Exception as exc:                              # noqa: BLE001
            return False, 'station render failed %r' % (exc,)
        if not isinstance(r, tuple) or not r or not isinstance(r[0], str):
            return False, 'station rendered nothing'
        new_unit, new_shim = r[0], (r[2] if len(r) > 2 and isinstance(r[2], str) else '')
        if not new_shim:
            return False, 'station produced no shim'
        installed = _installed_unit_text(entry, judge)
        if installed is not None and new_unit != installed:
            # the unit itself moved: that is the release path's business, not a judge cache refresh
            return False, 'unit text also moved (release path owns it)'
        still_bad = shim_arity_mismatch_246(new_shim, _name_index(reg), _decl_index(reg, nz, judge))
        if still_bad:
            return False, 'new shim still disagrees (%s)' % still_bad[0][:80]
        if new_shim == old:
            return False, 'station produces the same shim'
        tmp = '%s.tmp%d' % (shim_path, os.getpid())
        with open(tmp, 'w', encoding='utf-8') as fh:
            fh.write(new_shim)
        os.replace(tmp, shim_path)
        SHIMFRESH_LAST[entry] = bad
        if SHIMFRESH_DEBUG:
            print('    shimfresh %s: %s' % (entry, '; '.join(bad[:3])), flush=True)
        return True, 'regenerated (%s)' % '; '.join(bad[:3])
    except Exception as exc:                                  # noqa: BLE001 - a cache refresh never fails a row
        return False, 'exception %r' % (exc,)


_CTX = None


def _ctx(nz):
    global _CTX
    if _CTX is None:
        import sys
        sys.path.insert(0, os.path.join(ROOT, 'tools'))
        import price_callees_52 as P52                        # noqa: E402
        _CTX = P52.ctx()
    return _CTX


_IDX = {'names': None, 'decl': None}


def _name_index(reg):
    if _IDX['names'] is None:
        _IDX['names'] = {r['name']: e for e, r in reg.items()
                         if isinstance(r, dict) and r.get('name')}
    return _IDX['names']


def _decl_index(reg, nz, judge):
    """Parameter count each installed callee's CURRENT header declares, read from the file the judge compiles."""
    if _IDX['decl'] is not None:
        return _IDX['decl']
    decl = {}
    try:
        for nm, e in _name_index(reg).items():
            files = judge.native_files_for(e) or []
            hdr = next((p for p in files if p.endswith('.h')), None)
            if not hdr or not os.path.isfile(hdr):
                continue
            t = open(hdr, encoding='utf-8', errors='replace').read()
            m = re.search(r'\b%s\s*\(' % re.escape(nm), t)
            if not m:
                continue
            a = _top_level_args(t, m.end() - 1)
            if a is not None:
                decl[nm] = len([x for x in a if x.strip()])
    except Exception:                                         # noqa: BLE001 - no index, no action
        pass
    _IDX['decl'] = decl
    return decl


def _installed_unit_text(entry, judge):
    try:
        files = [p for p in (judge.native_files_for(entry) or []) if p.endswith('.c')]
        if not files:
            return None
        return open(files[0], encoding='utf-8', errors='replace').read()
    except OSError:
        return None


def reset_246():
    """A control that measures twice in one process must be able to clear what the rule recorded."""
    SHIMFRESH_LAST.clear()
    _IDX['names'] = None
    _IDX['decl'] = None
