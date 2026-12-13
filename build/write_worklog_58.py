"""Append the pass 58 worklog section, written from measured files."""
import io
import os

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-58:BEGIN -->'
END = '<!-- PANDORA-PASS-58:END -->'

BLOCK = u'''
<!-- PANDORA-PASS-58:BEGIN -->
## Pass 58: `arg_0xN` is a name this generator wrote, and the call site already carries the value

Board after this pass (tools/status.py, measured from disk): **80.0% native (17,213 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (17,764 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0, x64 17,377 ok / 0 fail and x86 17,377 ok / 0 fail - so the 471 units this pass
added introduced no new x64 error, which is step 4 of the brief. Native and judged remain two numbers:
the 471 are counted as native and compiled, and the judge has not passed them (the first sampled batches
came back 0/8 gold, reported as-is below rather than as a regression, because gold held at 4,846 board /
4,874 store). HAZARDS.csv 198,398 -> 229,629 rows; FIXUPS.csv unchanged at 1,247.

### The class, and why it was a rule and not a missing capability

build/price_58.py split the uninstalled census by what each row actually needs (it grouped the sentences
after normalising addresses and numbers, so a family of offsets reads as one class). The largest register-side
class was **764 rows / 24.9 MB** refusing with

    callee 0xX reads/writes machine registers (n_in N, n_outs M): the callee declares ..., arg_0x4, ...
    and callee parameter arg_0x4 is neither a register slot we model nor a call argument

`arg_0xN` is not an unresolvable symbol and not vendor shorthand: **this** generator writes that name
itself, at nativeize.py:2673 (`frame_args[off] = ent = ['arg_0x%x' % off, ctype, False]`), when it gives a
callee a stack argument. So the tail filler refused a name its own signature-building code chose, on rows
where the value was sitting in the hand it was already holding. build/evidence2_argn_58.py and
build/evidence3_argn_58.py were written to prove that before touching the file, and they printed the three
artifacts that have to agree side by side - the callee's declared parameter list from its installed header,
the caller's call site, and the callee's lift reading `rd32(sp0 + 4u)`.

The value is the word THIS call site pushed. vendor/cow_ffxi_disassembly/layout/cow_call.h states the order
outright - "the LAST one pushed in the assembly is the FIRST argument here" - so the word the callee reads
at [esp+4] is element 0 of the helper's argument list, [esp+8] is element 1, and in general `arg_0xN` is
element N/4-1. The rule reads that list from `explicit` in `callN_sub`, which is the copy pass 52's
over-supply trim does NOT touch (it trims `supplied`), so the offsets resolve against what the guest pushed
and not against what we later decided to drop.

Three things keep it honest rather than merely convenient: the offset must be >= 4 and a multiple of 4 and
the site must actually carry that many words, or the row refuses with the old sentence plus what was
checked; the positional fill is untouched, so a callee whose stack arguments the site already supplied
keeps byte-for-byte the text it has today; and the bridge call site (nativeize.py:4387) passes no pushed
list at all, so that path is exactly as it was. Five hunks, in one patch script
(build/patch_stackargs_58.py), asserted for their count before the backup, py_compiled, with the markers
quoted from text the script really writes.

### Control 7/7, and the two arms that were wrong before they were right

build/control_stackargs_58.py: population (871 census rows name arg_0xN with the sentence, all with lifts),
attributable (46 of 60 ship live and not sabotaged, with the hunks REVERSED in memory), shape (46 served,
0 defects), predicate (7/7 forms on `NZ.fill_reg_tail` itself, including the no-list path keeping the OLD
sentence, an unaligned `arg_0x5` refusing, and a mixed `in_eax` + `arg_0x8` tail filling both kinds),
can-fail (40 lifts with no guest call helper at all, so no callee exists for the rule to answer: identical
text from both generators), no-drift (40 installed gold units regenerate byte-identical), compile (14
samples clean at x64 and x86).

Two shape-arm bugs had to be killed before the arm meant anything, and both were my assumption, not the
generator. The first called every occurrence of an `arg_0x` name in the body a leak - but a unit's OWN
incoming stack arguments are named that way by the same line of code, so a legitimate parameter use looked
like a defect; the test became "used without being a parameter of the definition". The second then flagged
0x100380f0, whose signature says `float arg_0x8`: my regex recognised only integer spellings. Both are the
same mistake in different clothes - an arm that asserts a type list or a naming rule the generator never
promised - and build/look_100380f0_58.py is the file that answered it by printing the definition line
instead of arguing with it.

### Harvest: 471 units from the 732-row class

build/harvest_58.py, three waves, committed and pushed at each: **178 / 204 / 89 = 471 released**, every one
gated at x64 and x86 plus the classifier. One unit came back not native (`0x101c8910`, still holds an `sp0`
slot) and is listed in notes/PASS58_LISTED.csv with the vendor lift as its reference; the census says the
class has nothing left unasked. What remains of the family is priced and named for the next pass: 212 rows /
10.1 MB want the callee's `pnx_st` / `pnx_top` / `pnx_fcw` parameters, 182 rows / 7.5 MB want an `in_<flag>`
/ `in_fswx` / `in_fcw`, 103 rows / 2.6 MB declare `saved_<reg>` (which should be read as callee-internal
storage, not a caller obligation), and 37 rows / 4.2 MB have register effects with no parameter list.

The judge is working through the 471 in build/judge_loop.py rounds. This pass added 471 native units and
moved no gold, which is the expected shape of a compromise class: the units are real C, they compile at both
widths, and the rows that need the judge's agreement will earn it one state at a time. The `not native yet`
callee lane was re-priced after the pass and is still empty of ready callees, so the next class is chosen
from the register-side list above rather than from an install-and-cascade.
<!-- PANDORA-PASS-58:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text and END in text:
        pre, rest = text.split(BEGIN, 1)
        _old, post = rest.split(END, 1)
        post = END + post
        new = pre + BLOCK.strip('\n') + '\n' + post.lstrip('\n')
        print('replaced existing section')
    else:
        new = text.rstrip('\n') + '\n\n' + BLOCK.strip('\n') + '\n'
        print('appended new section')
    assert new.count(BEGIN) == 1 and new.count(END) == 1
    open(PATH, 'w', encoding='utf-8', newline='').write(new)
    print('docs/WORKLOG.md: %d chars added' % (len(new) - len(text)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
