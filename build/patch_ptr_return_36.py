"""Pass 36: fix the 7 x64 errors the callee install produced, before the next pass.

The goal says a pass's new errors get fixed before the next pass. build/compile_gate_35.py found exactly two
causes among the 447 units, and each gets its own hunk with its own evidence:

 (A) `return self;` from a function whose contract returns uint32_t. Six units (YmScheduler_fn_10071bf0 and
     friends, YmResource_fn_10176ea0/10176f80): the guest left a pointer in the return register, the lift says
     `return self;`, and x64 refuses an incompatible pointer-to-integer conversion. This file already crosses
     every OTHER pointer-to-int through uintptr_t (nativeize.py:4109 and :4118, with hazards to match), so the
     return is the same hazard left unhandled, not a new idea. FAIL CLOSED: only a return whose expression is a
     name this generator typed as a pointer (this / a pointer local / a pointer parameter / a star-declared
     local), or one _host_ptr_expr already recognises; anything else keeps its statement untouched, and a
     return that already says uintptr_t is left alone.

 (B) `fprintf` in CRT_NAMES. One unit (src/native/free/ffprintf_10314d95.c) fails with
     "conflicting types for 'fprintf'", because xi_native.h includes <stdio.h>. This is the pass-33 `atexit`
     situation, and it gets the same treatment: the name is added because the COMPILER said so, measured by
     build/crt_evidence_36.py, which compiled every candidate and found `time`, `rand`, `clock` and `memmove`
     compile CLEAN (they were false positives of my own stem-splitting: `compass_set_time` is not `time`), so
     only fprintf joins - and the one unit it renames is not gold, so no verdict is spent on it.
"""
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BACKUP = TARGET + '.bak36ret'

BEFORE_C = """def raw_helper_plan(helper, vals):"""

AFTER_C = '''def _strip_outer_parens(e):
    """Remove a parenthesised shell that wraps the WHOLE expression, `((x))` -> `x`, one pair at a time."""
    t = (e or '').strip()
    while t.startswith('(') and t.endswith(')'):
        depth = 0
        for i, ch in enumerate(t):
            if ch == '(':
                depth += 1
            elif ch == ')':
                depth -= 1
                if depth == 0:
                    break
        if i != len(t) - 1:            # the first ')' closes early: the parens are not a shell
            break
        t = t[1:-1].strip()
    return t


def _has_top_level_operator(e):
    """Is there an operator outside any parentheses? `a | b` yes, `f(a | b)` no.

    Used to keep the return rule narrow. An expression with top-level arithmetic produces an INTEGER, so
    wrapping it in a pointer crossing is churn; the gold unit build/controls no-drift arm caught is exactly
    `(p & 0xFFFFFF00u) | (uint32_t)xi_ld8(...)`, which is an integer and was being wrapped.
    """
    depth = 0
    i = 0
    while i < len(e):
        ch = e[i]
        if ch in '([':
            depth += 1
        elif ch in ')]':
            depth -= 1
        elif depth == 0:
            if ch in '|&?:,' or (ch in '+-*' and not (i and e[i - 1] in '(,')):
                # a leading unary is not a top-level operator; a binary one is
                prev = e[:i].rstrip()
                if not prev.endswith(('(', ',', '=')) and ch in '+-*':
                    return True
                if ch in '|&?:,':
                    return True
        i += 1
    return False


def _ret_crosses(expr, ptr_names, host_ptr=None):
    """Does this RETURN expression need to cross from a host pointer to the integer the contract says?

    Module level on purpose: this is the whole decision the pass-36 rule makes, and the control must ask the
    SAME function rather than re-implement it - a probe that re-codes the predicate agrees with the rule by
    construction instead of by measurement (the pass-31 lesson, paid for twice since).

    NARROW on purpose, and asymmetrically: a MISSED wrap is a compile error the gate sees, an over-wrap silently
    rewrites bytes the judge already proved. So only (a) a name this generator typed as a pointer, (b) our own
    frame buffer or the boundary macros, or (c) a host-pointer expression with no top-level arithmetic count.
    An expression that already crosses is left alone.
    """
    e = (expr or '').strip()
    if not e or '(uintptr_t)' in e:
        return False
    inner = _strip_outer_parens(e)
    if not inner:
        return False
    if inner in ptr_names:
        return True
    root = re.match(r'([A-Za-z_]\\w*)', inner)
    if root and root.group(1) in ptr_names:
        return True
    if re.match(r'^(?:XI_(?:PTR|PTRP|CAST|GLOBAL)\\b|pnx_sp)', inner):
        return True
    if host_ptr is not None and not _has_top_level_operator(inner):
        try:
            return bool(host_ptr(inner))
        except Exception:                                       # noqa: BLE001
            return False
    return False


def raw_helper_plan(helper, vals):'''

# ---- (A) the pointer return
BEFORE_A = """    if _ptr_fixed:
        hazards_frame.append('converts a typed pointer to an integer value %d time(s) where the '
                             'guest used its address as data (through uintptr_t)' % _ptr_fixed)
"""

AFTER_A = """    if _ptr_fixed:
        hazards_frame.append('converts a typed pointer to an integer value %d time(s) where the '
                             'guest used its address as data (through uintptr_t)' % _ptr_fixed)
    # pass 36: the RETURN register can hold an address too. Six units from the callee install failed x64
    # with `incompatible pointer to integer conversion returning 'struct YmScheduler *'` because the lift
    # ends `return self;` in a function whose contract returns uint32_t - the guest genuinely put the
    # pointer in eax, so the value is wanted and it goes through uintptr_t the way every other
    # pointer-to-int crossing in this file does. FAIL CLOSED: only a name this generator typed as a
    # pointer, or one _host_ptr_expr recognises; a return that already crosses is left alone.
    if rtype == 'uint32_t':
        _ptr_ret_names = set([self_var] if self_var else []) | set(ptr_locals or {}) | set(ptr_params or [])
        for _nm in {m.group(1) for m in re.finditer(
                r'(?m)^\\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\\s+)*'
                r'[A-Za-z_]\\w*\\s*(?:(?:const|volatile)\\s+)*\\*\\s*([A-Za-z_]\\w*)\\s*=', native_body)}:
            _ptr_ret_names.add(_nm)
        _ret_fixed = [0]

        def _ret_wrap(_m):
            _e = _m.group(1).strip()
            if _ret_crosses(_e, _ptr_ret_names, _host_ptr_expr):
                _ret_fixed[0] += 1
                return 'return (uint32_t)(uintptr_t)(%s);' % _e
            return _m.group(0)

        native_body = re.sub(r'(?m)^\\s*return\\s+([^;]+);$', _ret_wrap, native_body)
        if _ret_fixed[0]:
            hazards_frame.append('returns %d pointer value(s) through uintptr_t where the guest held an '
                                 'address in the return register (x64 refuses the bare conversion)'
                                 % _ret_fixed[0])
"""

# ---- (B) the measured CRT collision
BEFORE_B = """    'fgets', 'fputs', 'fread', 'fwrite', 'fopen', 'fclose', 'freopen', 'fflush', 'ungetc', 'getc',
"""
AFTER_B = """    # EVIDENCE (build/crt_evidence_36.py, compiled at x64): src/native/free/fprintf_10314d95.c fails with
    # "conflicting types for 'fprintf'" because xi_native.h includes <stdio.h>. One unit, not gold, so the
    # rename costs no verdict. `time`, `rand`, `clock` and `memmove` were tried for the same treatment and
    # COMPILED CLEAN - my stem-splitter read `compass_set_time` as `time` - so they are deliberately NOT here.
    'fprintf',
    'fgets', 'fputs', 'fread', 'fwrite', 'fopen', 'fclose', 'freopen', 'fflush', 'ungetc', 'getc',
"""

HUNKS = [(BEFORE_C, AFTER_C, 1), (BEFORE_A, AFTER_A, 1), (BEFORE_B, AFTER_B, 1)]
MARKERS = ("def _ret_crosses(expr, ptr_names, host_ptr=None):", "def _has_top_level_operator(e):",
           "def _strip_outer_parens(e):", "def _ret_wrap(_m):",
           "if _ret_crosses(_e, _ptr_ret_names, _host_ptr_expr):", "'fprintf',")


def apply_patch():
    text = open(TARGET, encoding='utf-8').read()
    for before, after, count in HUNKS:
        got = text.count(before)
        if got != count:
            print('anchor found %d times, expected %d:\n%s' % (got, count, before[:180]))
            return 1
    if not os.path.exists(BACKUP):
        shutil.copy2(TARGET, BACKUP)
    for before, after, _count in HUNKS:
        text = text.replace(before, after)
    for marker in MARKERS:
        if marker not in text:
            print('hunk did not land: %s' % marker[:60])
            if os.path.exists(BACKUP):
                shutil.copy2(BACKUP, TARGET)
            return 1
    try:
        compile(text, TARGET, 'exec')
    except SyntaxError as exc:
        print('patched file does not compile: %s' % exc)
        if os.path.exists(BACKUP):
            shutil.copy2(BACKUP, TARGET)
        return 1
    open(TARGET, 'w', encoding='utf-8').write(text)
    print('patched and compiles: %d -> %d bytes' % (os.path.getsize(BACKUP), os.path.getsize(TARGET)))
    return 0


def revert():
    if os.path.exists(BACKUP):
        shutil.copy2(BACKUP, TARGET)
        print('reverted from %s' % os.path.basename(BACKUP))
        return 0
    print('no backup at %s' % os.path.basename(BACKUP))
    return 1


if __name__ == '__main__':
    if '--revert' in sys.argv:
        sys.exit(revert())
    if '--check' in sys.argv:
        sys.exit(subprocess.call([sys.executable, '-c', 'import ast,sys;'
                                  'ast.parse(open(sys.argv[1],encoding="utf-8").read())', TARGET]))
    sys.exit(apply_patch())
