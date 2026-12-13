"""Pass 66: bind the aligned frame rebase the lift actually writes, and fold uses of it.

build/evidence_spdef_66.py and build/evidence_mask_66.py read the 52 units that refuse with `uses the guest
frame after the bindings` (1.99 MB, the largest single clause among uninstalled census rows) and found that
they do NOT contain exotic frame traffic at all. The only spN form the frame pass fails to bind is

    uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;

which is MSVC/rise's rebase of esp down to an aligned address after the prologue saves (78 occurrences,
every mask an alignment mask, one consistent binding per unit, 52 of 52). Everything downstream - 2,081
`g->esp = sp1 - 0xN`, 1,367 `(void)sp1`, 1,361 `g->ebp = sp1 - K`, and thousands of `rd32/wr32(sp1 - 0xN)`
accesses - names that one unbound local, so the guard at nativeize.py:3105 refuses the whole unit.

The machinery for it already exists: rule 2 of _frame_rewrites binds rise's aligned frame pointer and
registers it in frame_ptr, where _frame_addr serves accesses and the guard tolerates the declaration. It
just does not recognise the spelling the lift writes: rule 2 requires `const` and a `& ~M` mask, and the
lift writes no `const` and a POSITIVE mask (`& 0xfffffff8u`).

Hunk A widens rule 2 to both spellings. A positive mask is only accepted when it is ~(a-1) for a power of
two - that is exactly when (sp0 - K) & mask is a CONSTANT displacement out of sp0, which is what the frame
buffer needs; any other mask depends on the guest address itself and falls through to the existing refusal.
The `& ~M` path is byte-identical to before, so the 18,092 installed units cannot drift on it.

Hunk B lets the value pass fold a registered rebased name the way it folds sp0, which is what the 4,809
non-access uses (g->esp writes, g->ebp writes, (void) casts) need to survive the guard. An unregistered name
returns the line unchanged, so the rule can only help units hunk A already bound.

Run:  python build/patch_alignedframe_66.py            apply (asserts counts, writes .bak, py_compiles)
      python build/patch_alignedframe_66.py --revert    restore
"""
import os
import py_compile
import re
import shutil
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
TARGET = os.path.join(ROOT, 'tools', 'nativeize.py')
BAK = TARGET + '.pass66.bak'

HUNKS = [
    (
        """        for m in reversed(list(re.finditer(
                r'^\\s*const\\s+uint32_t\\s+(\\w+)\\s*=\\s*\\(\\s*(?:sp0|g->esp)\\s*-\\s*'
                r'(0x[0-9a-f]+|\\d+)u?\\s*\\)\\s*&\\s*~\\s*(0x[0-9a-f]+|\\d+)u?\\s*;\\s*$',
                text, flags=re.M))):
            a, mask = const_int(m.group(2)), const_int(m.group(3))
            if a is None or mask is None:
                continue
            base = _esp_at[min(text.count('\\n', 0, m.start()), len(_esp_at) - 1)]
            off = (base - a) & ~mask
            frame_ptr[m.group(1)] = off
            frame_used[0] = True
            hazards_frame.append('aligned frame pointer %s = (sp0-0x%x) & ~0x%x: the native buffer '
                                 'is not the guest stack, so the alignment is ours, not the games'
                                 % (m.group(1), a, mask))
""",
        """        for m in reversed(list(re.finditer(
                r'^\\s*(?:const\\s+)?uint32_t\\s+(\\w+)\\s*=\\s*\\(\\s*(?:sp0|g->esp)\\s*-\\s*'
                r'(0x[0-9a-f]+|\\d+)u?\\s*\\)\\s*&\\s*(~)?\\s*(0x[0-9a-f]+|\\d+)u?\\s*;\\s*$',
                text, flags=re.M))):
            a, mask = const_int(m.group(2)), const_int(m.group(4))
            if a is None or mask is None:
                continue
            if m.group(3):
                keep = ~mask
            else:
                # PASS 66: the lift writes the mask POSITIVE, `uint32_t sp1 = (sp0 - 0x4u) &
                # 0xfffffff8u`, rise's aligned rebase of esp after its saves. It is a constant
                # displacement out of sp0 only when the mask clears a run of low bits, i.e. it is
                # ~(a-1) for a power of two; any other mask depends on the guest address itself and
                # is left to the refusal below, unchanged.
                keep = mask - (1 << 32) if mask >= (1 << 31) else mask
                if keep == 0 or (~keep) & (~keep + 1):
                    continue
            base = _esp_at[min(text.count('\\n', 0, m.start()), len(_esp_at) - 1)]
            off = (base - a) & keep
            frame_ptr[m.group(1)] = off
            frame_used[0] = True
            hazards_frame.append('aligned frame pointer %s = (sp0-0x%x) & %s0x%x: the native buffer '
                                 'is not the guest stack, so the alignment is ours, not the games'
                                 % (m.group(1), a, '~' if m.group(3) else '', mask))
""",
        1,
    ),
    (
        """                def sub(m):
                    which, sign, dtxt = m.group(1), m.group(2), m.group(3)
                    disp = 0 if not dtxt else const_int(dtxt)
                    if disp is None:
                        return m.group(0)
                    off = (0 if which == 'sp0' else base_esp)
                    off += disp if sign != '-' else -disp
                    return '(uint32_t)(uintptr_t)(pnx_sp0 + (%d))' % off

                ln2 = re.sub(r'(?<![\\w.>])(sp0|g->esp)(?:\\s*([-+])\\s*(0x[0-9a-fA-F]+|\\d+)u?)?',
                             sub, ln)
""",
        """                def sub(m):
                    which, sign, dtxt = m.group(1), m.group(2), m.group(3)
                    disp = 0 if not dtxt else const_int(dtxt)
                    if disp is None:
                        return m.group(0)
                    if which == 'sp0':
                        off = 0
                    elif which == 'g->esp':
                        off = base_esp
                    else:
                        # PASS 66: a name rule 2 bound (the rebased sp1) is this same buffer at a
                        # constant displacement, so a use of it as a VALUE folds the way sp0 does -
                        # that is what the g->esp writes, the g->ebp writes and the (void) casts in
                        # these units need to survive the guard. A name rule 2 did NOT bind returns
                        # the line untouched, so this arm can only help what the rule already bound.
                        off = frame_ptr.get(which)
                        if off is None:
                            return m.group(0)
                        hazards_frame.append(
                            'uses the rebased frame address %s as a VALUE (the guest kept the '
                            'aligned stack pointer in a 32-bit register)' % which)
                    off += disp if sign != '-' else -disp
                    return '(uint32_t)(uintptr_t)(pnx_sp0 + (%d))' % off

                ln2 = re.sub(r'(?<![\\w.>])(sp0|sp1|g->esp)'
                             r'(?:\\s*([-+])\\s*(0x[0-9a-fA-F]+|\\d+)u?)?',
                             sub, ln)
""",
        1,
    ),
]

MARKERS = ['PASS 66', 'uses the rebased frame address', '(?:const\\s+)?uint32_t']


def main():
    text = open(TARGET, encoding='utf-8', newline='').read()
    if '--revert' in sys.argv:
        if not os.path.exists(BAK):
            raise SystemExit('no backup at %s - nothing to revert' % BAK)
        shutil.copyfile(BAK, TARGET)
        print('reverted %s from %s' % (os.path.relpath(TARGET, ROOT), os.path.basename(BAK)))
        return 0

    # assert EVERY count before touching the file
    for i, (before, _after, expected) in enumerate(HUNKS):
        n = text.count(before)
        if n != expected:
            raise SystemExit('hunk %d found %d time(s), expected %d - refusing to write'
                             % (i + 1, n, expected))
    if os.path.exists(BAK):
        raise SystemExit('a previous pass-66 backup exists at %s; revert it first so the .bak '
                         'stays the pre-pass file' % os.path.basename(BAK))
    shutil.copyfile(TARGET, BAK)
    for _before, after, _expected in HUNKS:
        text = text.replace(_before, after, 1)
    for marker in MARKERS:
        if marker not in text:
            shutil.copyfile(BAK, TARGET)
            raise SystemExit('marker %r missing after the rewrite - restored %s'
                             % (marker, os.path.basename(BAK)))
    open(TARGET, 'w', encoding='utf-8', newline='').write(text)
    try:
        py_compile.compile(TARGET, doraise=True)
    except py_compile.PyCompileError as exc:
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('py_compile failed, restored .bak:\n%s' % exc)
    # py_compile does not run module-level re.compile; import the module so a bad new pattern dies here
    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    sys.path.insert(0, ROOT)
    import importlib
    for mod in ('nativeize', 'tools.nativeize'):
        if mod in sys.modules:
            importlib.reload(sys.modules[mod])
    try:
        importlib.import_module('nativeize')
    except Exception as exc:                                        # noqa: BLE001
        shutil.copyfile(BAK, TARGET)
        raise SystemExit('import failed (a module-level pattern is broken), restored .bak:\n%s' % exc)
    print('applied %d hunk(s) to %s; markers present; py_compile and import clean'
          % (len(HUNKS), os.path.relpath(TARGET, ROOT)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
