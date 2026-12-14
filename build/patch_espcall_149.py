"""PASS 149 patch: the esp walk must not demand that a CALL RESULT be a frame address.

tools/nativeize.py, esp_walk_lines, the _ESP_ASSIGN branch. Today:

    if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:
        v = esp_affine(rhs, env)
        if v is ESP_UNKNOWN:
            return None                  # it feeds the frame and we cannot place it
        env[name] = v

A line like

    t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, t76, ebx, 0x2001fu);

names a frame base only INSIDE the argument list. What `t77` receives is the callee's
return value, not a place in the frame, so asking it to be affine in sp0 refuses the
unit for a line that says nothing about where esp went. The walk's own memory-access
exemption (_ESP_MEMOP) already accepts that a line may READ the frame without moving
it; a call argument is the same kind of read. The rule forgets the name in that case -
exactly what the else branch already does for a re-assigned local - and keeps walking.

It is inserted inside the `if v is ESP_UNKNOWN` branch, so it can only ever replace a
refusal with a continuation: a walk that placed this line yesterday places it today.

Measured before shipping (build/esp149g.py): 13 of the 58 rows in the class render and
compile clean at x64 AND x86; over a 600-unit installed sample the walk's verdict moves
in 0 calls, and TIGHTENED = 0.

Usage: python build/patch_espcall_149.py [--apply] [--revert] [--show]
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.bak149'

BEFORE = """            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:
                v = esp_affine(rhs, env)
                if v is ESP_UNKNOWN:
                    return None                  # it feeds the frame and we cannot place it
                env[name] = v"""

AFTER = """            if _ESP_BASENAME.search(rhs) and not _ESP_MEMOP.search(rhs) and not in_cf:
                v = esp_affine(rhs, env)
                if v is ESP_UNKNOWN:
                    # PASS 149: a CALL is not a frame binding. This line
                    #   t77 = cow_thiscall(g, COW_IMG(0x1000ed20u), sp0 - 0x10u, 3, ...);
                    # names a frame base only INSIDE the argument list, so what the variable
                    # receives is the callee's return value - not a place in the frame. The
                    # walk already accepts that a line may READ the frame without moving it
                    # (_ESP_MEMOP exempts a load or a store for the same reason); a call
                    # argument is that same kind of read. Forget the name, which is exactly
                    # what the else branch below does for a re-assigned local, and keep
                    # walking. It sits inside `if v is ESP_UNKNOWN`, so it can only replace
                    # a refusal with a continuation - never the other way round.
                    if _ESP_CALLRHS149.search(rhs):
                        env.pop(name, None)
                        continue
                    return None                  # it feeds the frame and we cannot place it
                env[name] = v"""

MARKERS = [
    'PASS 149: a CALL is not a frame binding',
    'if _ESP_CALLRHS149.search(rhs):',
    "if v is ESP_UNKNOWN:",
]


def _read():
    with open(TARGET, encoding='utf-8', newline='') as fh:
        return fh.read()


def _write(t):
    with open(TARGET, 'w', encoding='utf-8', newline='') as fh:
        fh.write(t)


def main():
    text = _read()
    if '--revert' in sys.argv:
        if BEFORE not in text:
            sys.exit('revert: the pre-pass text is not present; refusing to guess')
        if _ESP_CALLRHS_decl() not in text:
            sys.exit('revert: the rule declaration is missing; something is wrong')
        import shutil
        shutil.copyfile(TARGET, BAK)
        t = text.replace(AFTER, BEFORE, 1)
        t = t.replace(_ESP_CALLRHS_decl(), '', 1)
        _write(t)
        import py_compile
        py_compile.compile(TARGET, doraise=True)
        print('reverted; py_compile clean')
        return
    if '--show' in sys.argv:
        print(AFTER)
        return
    if AFTER in text and _ESP_CALLRHS_decl() in text:
        print('already applied')
        return
    if text.count(BEFORE) != 1:
        sys.exit('anchor found %d times, expected exactly 1' % text.count(BEFORE))
    if text.count(_ESP_ASSIGN_ANCHOR) != 1:
        sys.exit('declaration anchor found %d times' % text.count(_ESP_ASSIGN_ANCHOR))
    import shutil
    shutil.copyfile(TARGET, BAK)
    t = text.replace(BEFORE, AFTER, 1)
    t = t.replace(_ESP_ASSIGN_ANCHOR, _ESP_CALLRHS_decl() + _ESP_ASSIGN_ANCHOR, 1)
    for m in MARKERS:
        if m not in t:
            sys.exit('marker not in the text actually written: %r' % m)
    _write(t)
    import py_compile
    py_compile.compile(TARGET, doraise=True)
    print('applied %d hunk(s); py_compile clean' % 1)


_ESP_ASSIGN_ANCHOR = '_ESP_ASSIGN = re.compile('


def _ESP_CALLRHS_decl():
    # built by concatenation with chr(92): a literal backslash in the generated source.
    # %-formatting a character class that contains a % has bitten this grind four times.
    bs = chr(92)
    return ("_ESP_CALLRHS149 = re.compile(r'" + bs + "b" + bs + "w+" + bs + "s*" + bs + "(')\n")


if __name__ == '__main__':
    main()
