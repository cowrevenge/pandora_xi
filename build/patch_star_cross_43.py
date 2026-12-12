"""Pass 43: the host-pointer cast crossing must know about EVERY name the generator typed as a pointer.

Third occurrence of the same x64 error, which makes it a class rather than three accidents:

    cast to smaller integer type 'uint32_t' (aka 'unsigned int') from 'const unsigned char *'
        xi_st32(pnx_sp0 + (0), (uint32_t)(saved_esp - 4u));   /* emulate push esi before the call */

`saved_esp` is `const unsigned char *saved_esp = pnx_sp0 + (0);` - a pointer local the frame pass declared
itself. The crossing loop that fixes exactly this hazard (nativeize.py, "a host pointer cast straight to uint32_t
truncates on x64; go through uintptr_t") only knows a FIXED set of names: self, the ptr_locals it was handed, and
pnx_sp0 / pnx_sp1 / pnx_frame. A frame pointer the walk named `saved_esp` (or `frame`, or `esp_local`) is a
pointer by the type it was declared with, and it was not in the list. This is the same gap pass 36 closed on the
RETURN path, where the fix was to add the star-declared names - so the shape of the answer is already in the file.

Choice, keeping the numbers honest: compute the star-declared names ONCE with a module-level helper and feed that
set to the crossing loop. Two earlier units that needed it were withdrawn and LISTED (10289ad0, 102d2840); this
rule is what earns them back.

Why this cannot silently rewrite proven gold: the rule fires on `(uint32_t)<name>` where <name> is declared with
a star. If that site exists in a unit that COMPILES today under the pointer-width family as -Werror, it was
already an error - so a passing unit has nothing for this rule to change. The controls no-drift arm measures
that claim against 40 installed gold units instead of trusting the argument.
"""
import os
import re
import shutil
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BACKUP = TARGET + '.bak43cross'

BEFORE_C = """def raw_helper_plan(helper, vals):"""

AFTER_C = '''def star_declared_names(text):
    """Names this file DECLARES with a star - `const unsigned char *saved_esp = ...` or `uint8_t *iVar2;`.

    Module level so the control and every caller share one definition (the pass-31 lesson). Two gaps this
    version closes, both of which cost a unit:

      * the type may be SEVERAL words - `const unsigned char *` is one declaration - which is the gap that
        made an earlier pass miss these names at the forwarded-argument site;
      * the declaration may have NO initializer. The decompiler emits `uint8_t *iVar2;` and declares it
        bare, and a regex that insisted on `=` classified it as an ordinary integer, which is how
        `*out_eax = (uint32_t)(iVar2);` reached x64 as a cast to a smaller integer type.

    A line only counts if it ends in ';' and the star-name is followed by nothing or by `= ...`, so an
    expression like `a = *b;` or a comparison cannot be mistaken for a declaration.
    """
    out = set()
    for m in re.finditer(
            r'(?m)^\\s*(?:(?:const|volatile|struct|unsigned|signed|long|short)\\s+)*'
            r'[A-Za-z_]\\w*(?:\\s+(?:(?:const|volatile|struct|unsigned|signed|long|short)\\s+)?[A-Za-z_]\\w*)*'
            r'\\s*(?:(?:const|volatile)\\s+)*\\*+\\s*([A-Za-z_]\\w*)\\s*(?:=[^;]*)?;\\s*$',
            text or ''):
        out.add(m.group(1))
    return out


def raw_helper_plan(helper, vals):'''

BEFORE_A = """    # a host pointer cast straight to uint32_t truncates on x64; go through uintptr_t
    for _nm in sorted(set([self_var] if self_var else []) | set(ptr_locals or {})
                      | {'pnx_sp0', 'pnx_sp1', 'pnx_frame'}, key=lambda s: -len(s)):"""

AFTER_A = """    # a host pointer cast straight to uint32_t truncates on x64; go through uintptr_t.
    # pass 43: the set must include every name THIS body declares with a star, not only the ones the caller
    # handed me. `const unsigned char *saved_esp = pnx_sp0 + (0);` is the frame walks own frame pointer, and
    # `(uint32_t)(saved_esp - 4u)` (an emulated push) was reaching x64 as a cast to a smaller integer type -
    # three units hit it before it was named (10221cb0 plus the two listed rows 10289ad0, 102d2840). The
    # return path already learned this in pass 36; this is the same gap on the cast path.
    for _nm in sorted(set([self_var] if self_var else []) | set(ptr_locals or {})
                      | {'pnx_sp0', 'pnx_sp1', 'pnx_frame'} | star_declared_names(native_body),
                      key=lambda s: -len(s)):"""

HUNKS = [(BEFORE_C, AFTER_C, 1), (BEFORE_A, AFTER_A, 1)]
MARKERS = ('def star_declared_names(text):', '| star_declared_names(native_body),')


def apply_patch():
    text = open(TARGET, encoding='utf-8').read()
    for before, after, count in HUNKS:
        got = text.count(before)
        if got != count:
            print('anchor found %d times, expected %d:\n%s' % (got, count, before[:180]))
            return 1
    if not os.path.exists(BACKUP):
        shutil.copy2(TARGET, BACKUP)
    out = text
    for before, after, _c in HUNKS:
        out = out.replace(before, after)
    for marker in MARKERS:
        if marker not in out:
            print('hunk did not land (checked before the write): %s' % marker[:60])
            return 1
    try:
        compile(out, TARGET, 'exec')
    except SyntaxError as exc:
        print('patched file does not compile: %s' % exc)
        return 1
    open(TARGET, 'w', encoding='utf-8').write(out)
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
    sys.exit(apply_patch())
