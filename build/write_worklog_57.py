"""Append the passes 56-57 worklog section, written from measured files.

Same discipline as build/write_worklog_55.py: the section goes between unique markers in docs/WORKLOG.md,
every number in the prose is one a script printed this session, and re-running replaces the section rather
than duplicating it.
"""
import io
import os

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASSES-56-57:BEGIN -->'
END = '<!-- PANDORA-PASSES-56-57:END -->'

BLOCK = u'''
<!-- PANDORA-PASSES-56-57:BEGIN -->
## Passes 56-57: installing the callees that already ship, and naming a callee's register input from the caller

Board after these passes (tools/status.py, measured from disk): **77.9% native (16,742 / 21,505)**,
**22.5% judged gold (4,846 / 21,505)**. x64 DLL LINKED (17,278 objects), x64 errors 0, pointer-width
warnings 0, x86 errors 0, x64 16,905 ok / 0 fail and x86 16,905 ok / 0 fail. Judge store 11,041 rows:
4,874 gold, 4,855 trusted by the sabotage control. Native and judged stay two separate numbers - the
768 units these passes released are counted as native and compiled, and none of them moved gold,
because the judge has not reached them yet. HAZARDS.csv grew 169,510 -> 198,398 rows; FIXUPS.csv is 1,247.

### Pass 56 - a census is a snapshot, but a blanket re-ask is not the harvest

Two moves, and the first one is worth recording mostly for what it did NOT yield. Re-asking 300 census
rows whose clauses a later rule was written for (build/harvest_56.py) shipped **20**. That is the honest
number for "rules added since the census was taken turn refusals into shippable units": true, but thin, and
nowhere near the size of the class. So the yield came from the second move, the pass 52 lesson applied to
today's generator instead of last week's.

`callee 0xX not native yet` is still the biggest label in the tree, and build/price_callees_52.py asks the
CURRENT generator which of those callees it would ship outright. It found exactly **three** that gate rows
BY THEMSELVES and transpile clean today: 0x10276110 (119 sole rows), 0x10275da0 (57) and 0x102a9dd0 (5). All
three installed clean at x64 and x86, and build/cascade_56.py then regenerated the dependents once every
callee they wait on was native: **89 dependent units**, and build/released_56.json totals **109** once the
20 from the re-ask are counted in. Nothing was
forced: a callee is installed only when transpile returns text with an empty refusal, and the two answers
that are not "install" are printed with their sentence - this run, 0x102858b0-style waits are still refused
by guest plumbing, and `offset 0xX not typed on KO_MapLocation / FFMsg / CTkMenuMng` (19 + 17 + 13 rows) is
naming-and-typing work, not a rule.

Re-running the same instrument after pass 57 says the lane is now EMPTY: of the top 60 sole-gating callees,
22 are already installed and **0 more transpile clean**. That is the difference between this class and the
previous five - the cheap part is spent, and what remains is gated on the register classes below, not on an
unrun generator.

### Pass 57 - a callee register input can be the caller's own machine input

Priced at 2,408 rows: `callee 0xX reads/writes machine registers (n_in N, n_outs M): the callee declares ...
and callee register input <reg> is not a nameable value`. The rule is one idea in seven hunks
(build/patch_reg_input_57.py, nativeize edited only by patch script). When a call site needs a value FOR a
callee's register input, and the CALLER itself receives that register as a machine input, the caller can
hand it over: the hook looks for an existing `in_<reg>` / `machine_<reg>` parameter and, failing that,
registers one, so it becomes a parameter of the unit and a marshalling line in the shim. Three details make
it safe rather than clever:

* **The hook is consulted ONLY inside `if strict_inputs:`.** That is the path that refuses today; every
  shipping path - including the `0u` fallback pass 18 shipped on - keeps byte-identical text, so no gold
  row can move. The no-drift arm proves it (40 GOLD units byte-identical), and that arm is the reason the
  hook was moved out of the non-strict path in the first place: an earlier draft served there and moved 39.
* **The ownership tests are the SAME two `fill_reg_tail` uses** - `reg in body_declared_names(_plain)` and a
  `\\b<reg>\\s*=` assignment - so the hook cannot register a name the body already declares or overwrites.
* **Registration is transactional**: `callN_sub` takes an `_inreg_snapshot` and rolls back if the call
  declines, and a decline also rolls back `problems` and `hazards`, so a half-applied idea never survives to
  be quoted as a shipped rule. The refusal quotes `getattr(reg_fallback, 'why', '')` so the census sentence
  names the reason the hook itself gave.

The second half of the rule is the header spelling: a callee header may name its inputs `callee_<reg>` or
`entry_<reg>` rather than `in_<reg>`; the generator now recognises those and logs a note, which released
135 rows that were refusing for a spelling.

Control build/control_reg_input_57.py, 7/7 PASS (population, attributable, shape, predicate, can-fail,
no-drift, compile at both widths). Four of its failures were instrument bugs, each worth naming because all
four would have been believed: `object of type 'int' has no len()` from a leftover comparison; the shape arm
reading the BODY for a note that `conv_args` copies into UNIT_HAZARDS; the can-fail arm using a generator
sentence as a census clause (so "0 identical, 16 refused by both" = no test); and the population arm missing
the `callee_` spelling because those names live in the CALLEE's header. The attributable arm also went to 0
twice for real reasons about the rule's placement - the hook was initially AFTER `iat_forward`'s
guest-plumbing guards, so it never ran on a real lift - and build/trace_hook_57.py, which wraps `fill_reg_tail`
in an exec'd copy of the module, is what showed the hook being reached and returning None, which is how the
"taken name" bug (a caller that already receives `in_esi` refused for want of `in_esi`) was found.

Harvest: 655 units released from 1,807 asked, in waves 107 / 119 / 105 / 97 / 125 / 99 / 3, each gated at
x64 and x86 plus the classifier, with 2 units listed in notes/PASS57_LISTED.csv and the vendor lift kept as
their reference.

### The fgetc follow-up, and why the candidate list is part of the rule

The gate withdrew one unit: `fgetc_10313f6c.h:5:10: error: conflicting types for fgetc`. That is exactly the
case CRT_NAMES exists for - our generated header declares a symbol the C library also declares - so `fgetc`
joined the list on evidence (build/patch_crt_fgetc_57.py). The evidence step is the part that had gone wrong
before: build/crt_evidence_48.py first printed `ARM 1 (none)` because the instrument's own candidate list did
not contain `fgetc`, the identical failure fputc had in pass 50. An instrument whose candidate list omits the
name reports "(none)" and looks like no problem, so the list is widened and re-run before the rename, and it
reported 16,901 units compiled, `ARM 2: rand 1 unit(s), srand 1 unit(s)` (both compile clean, so neither
joins the list), and gold units a rename would move: none. `0x10313f6c` was then regenerated so it renames
away from the colliding stem, and build/prune_crt_stem_48.py deleted the stale pair only after proving the
kept file compiles at both widths - tree-wide units with two .c files: 0. build/check_stem_refs_57.py closes
the loop the expensive way would have: no unit in the tree still names `fgetc_10313f6c.h`, and the registry
row points at the file that exists.

Also in this commit: README.md's blank padding is compacted so the board sits under the first line as the
brief says. tools/status.py only replaces the text BETWEEN the markers (status.py:440), so it had been
faithfully rewriting a board that had drifted 190 lines down the page; build/fix_readme_layout_57.py asserts
the board text is byte-identical before writing.

### What pass 58 takes, priced not guessed

build/price_58.py splits the 996 uninstalled rows of this class by what they actually need, with bytes:

| sub-class | rows | bytes |
| :-- | --: | --: |
| callee parameter `arg_0xN` (the callee's pushed frame word) | 764 | 24,918,476 |
| callee declares `pnx_st` / `pnx_top` / `pnx_fcw` | 212 | 10,106,596 |
| callee declares an `in_<flag>` / `in_fswx` / `in_fcw` | 182 | 7,488,659 |
| callee declares `saved_<reg>` (its own push slots) | 103 | 2,594,757 |
| registry declares register effects but no parameter list | 37 | 4,183,623 |

So the next pass is the `arg_0xN` class: the callee's pushed frame words, which the call site already wrote
with `xi_st32(pnx_sp0 + (N), ...)` and which the generator today calls "neither a register slot we model nor
a call argument". `saved_<reg>` is the cheap sibling of the same idea and should be read as callee-internal
storage, not a caller obligation. The `not native yet` lane is priced at zero ready callees, the
block-entry `machine_ebx - 0xX` shapes (2.3 MB and 1.0 MB in two units) are their own class, and the typed
gaps on KO_MapLocation / FFMsg / CTkMenuMng are naming work in types/classes.h.
<!-- PANDORA-PASSES-56-57:END -->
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
    print('docs/WORKLOG.md: %d chars added, section %d chars'
          % (len(new) - len(text), len(BLOCK)))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
