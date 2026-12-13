"""Append the passes 66-67 worklog section, written from measured files (never from memory)."""
import io
import json
import os

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASSES-66-67:BEGIN -->'
END = '<!-- PANDORA-PASSES-66-67:END -->'


def rel(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


def relh(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


BLOCK = u'''
<!-- PANDORA-PASSES-66-67:BEGIN -->
## Passes 66-67: the aligned frame rebase, and the kind conflict that was a regex artefact

### Pass 66 - bind the aligned frame rebase the lift actually writes (+21 native)

`uses the guest frame after the bindings` was the largest single clause still uninstalled among census rows
(52 rows / 1.99 MB). The sentence is about the TEXT, not the construct, so the first thing was to read what
actually survives. build/probe_frame_66.py histogrammed every line naming sp0/sp1 across those rows: 5,499
loads at a stack pointer, 2,759 assignments from it, 2,161 esp writes, 1,851 stores - all ordinary frame
traffic. build/evidence_spdef_66.py then showed the cause in one line: the ONLY spN definition the frame pass
fails to bind is

    uint32_t sp1 = (sp0 - 0x4u) & 0xfffffff8u;

seventy-eight occurrences, and build/evidence_mask_66.py proved every mask is an alignment mask (~(a-1) for
a power of two, a = 8 or 16), with one consistent binding per unit in 52 of 52. That line is MSVC/rise
rebasing esp down to an aligned address after its saves; every downstream use - 2,081 `g->esp = sp1 - 0xN`,
1,367 `(void)sp1`, 1,361 `g->ebp = sp1 - K` and thousands of accesses - names that one unbound local, so the
guard at nativeize.py:3105 refuses the whole unit.

The machinery for it already existed. Rule 2 of `_frame_rewrites` binds rise's aligned frame pointer and
registers it in `frame_ptr`, where `_frame_addr` serves the accesses and the guard tolerates the declaration -
it just did not recognise the spelling the lift writes: rule 2 required `const` and a `& ~M` mask, and the
lift writes no `const` and a POSITIVE mask.

Hunk A widens rule 2 to both spellings. A positive mask is accepted only when it is ~(a-1) for a power of two,
which is exactly when `(sp0 - K) & mask` is a CONSTANT displacement out of sp0 - the thing the frame buffer
needs; any other mask depends on the guest address itself and falls through to the refusal, unchanged. The
`& ~M` path is byte-identical to before, so the installed tree cannot drift on it. Hunk B lets the value pass
fold a registered rebased name the way it folds sp0; an unregistered name returns the line untouched, so the
arm can only help what hunk A already bound.

build/control_alignedframe_66.py: population 52 rows / 21 bodies; **attributable 19 of 19** shipping rows
refuse with the frame clause when the hunks are reversed and none shipped anyway; shape 11 bodies with the
displacement, balance and no stray `sp1`; predicate 5 bindings placed at the right displacement; **can-fail
402 no-rebind units byte-identical**; **no-drift 40 installed gold units byte-identical**; compile 12 clean at
both widths. Two instrument bugs were fixed on the way, both of the kind that manufactures a false failure:
the compile arm wrote the .c without the header the body includes, and it passed `{}` as the registry where
the CLI passes `notes/native_registry.json`, so six units that ship were silently refused (the pass-63 lesson
repeated).

Producer: build/harvest_66.py re-asked 126 census rows naming the frame mechanism, the generator shipped 21,
the gate kept all 21 (classifier clean, compiles x64 and x86), 0 withdrawn. Board after the full build: x64
18,113 ok / 0 fail, x86 18,113 ok / 0 fail, DLL LINKED, native 17,946 (83.5%%), judged gold 4,846.

### Pass 67 - decide the kind conflict with real address evidence (+255 native)

The lane was goal step 1, typing. build/rank_typing_67.py ranked classes by the rows their untyped offsets
gate; build/class_report_67.py showed the mechanism: the classes ARE structured, but the demanded offsets sit
in types/fields.csv as `kind conflict (used as address and as a value)`, and tools/gen_classes.py OMITS a
conflicting field - which is the sentence `offset 0x18 not typed on CTkMenuMng`. 1,015 fields were filed that
way, 431 of them demanded by census rows.

`used as address and as a value` is the miner speaking about the expression `self + O`, not a claim about the
field. build/evidence_field_67.py printed the accesses (the miner had hidden them), and the two shapes are
easy to tell apart once seen:

    ecx = rd32(self + 0x54u); ... rd16(rd32(self + 0x54u) + 0x4cu)   <- the value IS an address: pointer
    if ((int32_t)rd32(self + 0x18u) <= 8) { eax = rd32(self + 0x18u); }  wr32(self + 0x18u, eax - 1u)
                                                          <- compared to 8 and decremented: int

build/evidence_addr_67.py found the artefact. tools/mine_fields.py's nested address signal is
`OPS\\( *[^;]*? OPS\\( self + O` - anything up to a semicolon between the two accesses - so the second line
above pairs one read of the field with a SIBLING read of the same field and records a dereference that never
happens: CTkMenuMng + 0x18 has 0 base-position hits and 1 of these. That false `addr`, next to genuine
integer arithmetic, is what kind_of returns `conflict` for.

The first attempt tightened the pattern to a regex for base position. The control caught it being BOTH wrong:
203 fields that were `pointer` became `int` (it dropped real evidence) and the predicate arm showed it did not
even match the genuine `rd16(rd32(self + 0x54u) + 0x4cu)` - which also revealed, from
build/debug_pred_67.py, that the nested scan sits inside `if holders:` (mine_fields.py:350), so a body with no
local holding a self-read gets no nested evidence at all. Reverted and rebuilt around two facts:

  1. measure the address claim with **parentheses**, not a guess: walk each guest access to its own matching
     close paren and count the offset strong only when the field read lies INSIDE that argument list - and for
     a store, in its FIRST argument, because that is where an address goes and the rest is data. It runs
     whether or not a local holds a self read. The loose `addr` signal is left exactly as it was.
  2. act ONLY in the branch that returns `conflict`. Every other decision stays byte-identical, so a field
     that is already typed cannot change kind or width because of this pass - no-drift becomes structural.
     (The first run also had to be told not to pre-empt the vtable rule: 27 offset-0x0 fields had flipped
     pointer -> int until `not rec.get('vtable')` was added to the condition.)

Strong address evidence -> pointer (a word you both walk and index is a pointer). No strong evidence, and the
value is compared to a non-zero value or combined with a bitwise/multiplicative operator, and it is not an
embedded sub-object -> int, which is what the only evidence left standing says. Anything else -> conflict,
unchanged. `addr_strong` is recorded in kinds_seen so each decision can be checked per field, not believed per
rule.

build/control_miner_baseaddr_67.py: population 1,015 conflicts / 431 demanded; **attributable 1,015 fields go
conflict -> decided with 0 other decision changes**, measured end to end by running the miner twice (live and
with the hunks reversed in a copy) and diffing the decisions fields.csv actually carries; shape 5,346 rows with
the expected columns and no `conflict` kind left; predicate both conflict-branch bodies decided as intended;
**can-fail 60 nested-free units identical**; **no-drift 3,907 already-decided fields unchanged in kind and
width**; compile check32.c at x86 (the layout assertions) and classes.h at both widths (the pointer-width
gate) - with the x64 status of check32.c reported but not gated, because it fails identically before this pass
(the layout is 32-bit by design, as types/classes.h says).

Producer: build/harvest_67.py re-asked all 630 census rows naming an untyped field in two waves, the generator
shipped 257 and the gate kept 255 (2 withdrawn to notes/PASS67_LISTED.csv as `not native: sp0 slot`, 0 compile
failures). That is a 40%% yield, the best of the session, and it is the shape the goal's step 1 is supposed to
have: type the field, and the units that touched only typed classes come with it.

### What the two passes did NOT claim

Pass 66 did not clear the frame clause for all 52 rows: 27 of them still wait on SIMD (`g->mm` / `g->xmm`,
runtime/simd.h), which is a different class and still open. Pass 67 decided the conflicts the miner could
resolve from the evidence it already had; 424 fields remain `unknown` and stay listed in types/UNKNOWN.csv,
unguessed, as the rules require. Judged and compiled remain two numbers: the judge queue was re-prioritised
(2,632 of 7,071 todo rows had their bytes changed, so their old verdicts were dropped) and the gold count is
reported only from the store, never from a compile.
<!-- PANDORA-PASSES-66-67:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text:
        print('section already present; replacing between markers')
        start = text.index(BEGIN)
        end = text.index(END) + len(END)
        text = text[:start] + BLOCK.strip() + text[end:]
    else:
        anchor = '<!-- PANDORA-PASSES-64-65:END -->'
        if anchor not in text:
            raise SystemExit('anchor %s not found - refusing to guess where to append' % anchor)
        i = text.index(anchor) + len(anchor)
        text = text[:i] + '\n' + BLOCK.strip() + text[i:]
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise SystemExit('marker count wrong after the rewrite (%d/%d) - nothing written'
                         % (text.count(BEGIN), text.count(END)))
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('%d chars added; released_66=%d released_67=%d'
          % (len(BLOCK), rel(os.path.join('build', 'released_66.json')),
             rel(os.path.join('build', 'released_67.json'))))


if __name__ == '__main__':
    main()
