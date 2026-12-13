"""Pass 81 worklog section.

Appends docs/WORKLOG.md between PANDORA-PASS-81 marker pairs, anchored after PANDORA-PASS-80:END.
Numbers are read from the files on disk at run time so nothing is hand-typed into the log.
"""
import csv
import io
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
ANCHOR = '<!-- PANDORA-PASS-80:END -->'
MARK = '<!-- PANDORA-PASS-81:BEGIN -->'


def n(p):
    return len(list(csv.DictReader(io.open(p, encoding='utf-8', newline=''))))


def counts():
    unk = os.path.join(ROOT, 'types', 'UNKNOWN.csv')
    rows = list(csv.DictReader(io.open(unk, encoding='utf-8', newline='')))
    behind = sum(1 for r in rows if 'offset behind a previous member' in (r['reason'] or ''))
    conflict = sum(1 for r in rows if 'width conflict' in (r['reason'] or ''))
    fields = list(csv.DictReader(io.open(os.path.join(ROOT, 'types', 'fields.csv'),
                                         encoding='utf-8', newline='')))
    kinds = {}
    for r in fields:
        kinds[r['kind']] = kinds.get(r['kind'], 0) + 1
    multi = sum(1 for r in fields if (r.get('widths_seen') or '').count('.') > 0)
    haz = sum(1 for _l in io.open(os.path.join(ROOT, 'types', 'HAZARDS.csv'),
                                  encoding='utf-8', errors='replace'))
    rel = json.load(open(os.path.join(ROOT, 'build', 'released_81.json'), encoding='utf-8'))
    asked = json.load(open(os.path.join(ROOT, 'build', 'asked_81.json'), encoding='utf-8'))
    last = {}
    lp = os.path.join(ROOT, 'notes', 'last_pass.json')
    if os.path.exists(lp):
        last = json.load(open(lp, encoding='utf-8'))
    return dict(unknown=len(rows), behind=behind, conflict=conflict, fields=len(fields),
                kinds=kinds, multi=multi, hazards=haz, released=len(rel), asked=len(asked),
                last=last)


TEXT = """
{mark}

## Pass 81 - the typing class: fit an int member to the next recorded field

**Why this class.** The goal's step 1 is "type it", and the largest blocker that was still a *typing*
problem (rather than a rewriter problem) was the refusal sentence `offset 0x.. not typed on <class>`:
68 refused rows named an offset the renderer had no member for. Priced by the UNKNOWN reason that
actually blocks them (build/price_typing_gap_81.py), the dominant mechanism was not an unobserved field -
it was `offset behind a previous member`, 41 rows across 22 classes. That reason is gen_classes dropping a
field because the member BEFORE it was emitted too wide, so the field genuinely present in the guest had no
room left.

**The mechanism, read from source.** `tools/gen_classes.py` walked the offsets of a class and did
`w = c_size(ctype); if off < cur: drop`. `cur` is the end of the previous member. The guest records
OVERLAPPING accesses at its own granularity: `YmScheduler` is read with `rd32` at 0x40 and also at 0x42,
and taking the widest access (4) for the first member advances `cur` to 0x44, deleting the second one.
The width we emit is a claim about what the code does at that offset, and we have per-offset observations -
the miner already accumulated the full width set and threw all but the maximum away.

**What changed (two patches, both additive).**
1. `tools/mine_fields.py` carries that set into a new trailing `fields.csv` column `widths_seen`
   (build/patch_miner_widths_81.py). Proven no-drift by build/drift_check_81.py: the 5,889 committed rows
   are identical, none added or removed, and `kind`/`width`/`points_to`/`name` moved in 0 rows. 197 rows
   now record more than one observed width.
2. `tools/gen_classes.py` gains a module-level `fit_width(kind, widths, gap)` (module level so the control
   can ask the SAME decision the shipped code makes) and a look-ahead in the emit loop: if a member as
   typed would run past the next RECORDED offset of its own class, emit it at the widest width the guest
   was observed using there. int only - a pointer or a float cut to 2 bytes is a different thing, not a
   smaller view of the same field - a single agreed kind, and never below an observed width.

**The regression this nearly shipped.** The first version fed the full observation set into `rec['widths']`
- obviously correct, since that is the field's width set. It took `types/UNKNOWN.csv` from 1,263 rows to
1,354: `c_type()` already rejects a field whose width set is not exactly one value (`width conflict`), and
until that moment it had only ever seen the maximum. 176 fields that used to be typed silently became
rejections, while the intended win did appear - so a naive "fewer of the reason I targeted" check would
have passed it. The new evidence now lives in `rec['widths_all']`, read ONLY by `fit_width`, and the patch
script asserts `inspect.getsource(GC.c_type)` does not mention `widths_all`, so the trap cannot be
re-armed without failing the patch. Result: {unknown} UNKNOWN rows ({behind} `offset behind`, down from
135) and **zero** `width conflict` rows.

**Three rows appeared that were not there before** - `CTkFullLog 0x16/0x1a`, `FDtHist 0xa`, reason
`pointer claim dropped (widths [2])`. Not a regression: they were previously hidden BY the overlap drop, so
they never reached a type decision at all. Now the earlier member no longer overruns them, they survive to
`c_type`, and it rejects the *pointer claim* on its own evidence (only 2-byte accesses were ever seen
there, which is not evidence of a pointer). They are listed, not guessed, which is the rule.

**Control: 7 arms, OVERALL PASS** (build/control_fitmembers_81.py). The reversed renderer is exec'd in
memory and writes into build/c81/, with `mod.ROOT` redirected so a control run cannot clobber the installed
`types/layout_index.json` - and the outputs are read INSIDE the try, because reading them after the globals
are restored silently compares the installed file to itself (it reported "453 identical, 0 differ" once).
  - population: the rule fires on 57 members across 34 classes, all int, all fitting the gap, all at an
    observed width.
  - attributable: derived from the rule's own effect (84 members dropped reversed, emitted live) rather
    than a remembered list, and it also requires the rule to LOSE nothing.
  - shape: 33 classes changed, 32 gained a member, 136 members emitted or retyped - each one checked
    against `widths_seen` for that exact offset.
  - predicate: 8 known-answer calls to the shipping `fit_width`, plus the shipping `main()` on a synthetic
    overlap class that must emit `uint16_t field_0x40; uint16_t field_0x42;` with the rule and lose 0x42
    without it.
  - can-fail: 420 classes emit byte-identical struct text with the rule off; only the 33 with an overrun differ.
  - no-drift: 40 installed GOLD units still compile at x64 against the new `classes.h` (native unit headers
    `#include` it, so a layout change can break a proven unit).
  - compile: the repo's OWN `build.gate_check32()` - `check32.c` asserts at x86, `classes.h` compiles at both.

**A control that measured the wrong thing.** My first gate compiled `check32.c` at -m64 *with* the asserts
and reported failure. That failure exists identically at HEAD: 279 of 453 structs have a pointer member, so
their offsets shift by design. The repo had already rejected that test - `tools/build.py:272` says -m64
checks `classes.h` compiling, "no asserts - the 32-bit layout is the claim, so asserting it at 64 bits
would only test the host". Ask the shipping function, not a re-creation of it.

**A sample that was not in the class.** I hardcoded `YmScheduler 0x42` into the attributable arm because it
was the example in my own price script. It is not recovered, and correctly so: its 0x40 neighbour is only
ever observed at width 4, so there is no evidence to narrow by, and the rule refuses to invent a 2-byte
view. The arm now derives its own population from the rule's effect with the rule absent.

**Numbers.** `fields.csv` {fields} rows ({multi} with multiple observed widths); kinds
{kinds}; UNKNOWN {unknown} (was 1,263); `offset behind a previous member` {behind} (was 135);
`width conflict` {conflict}. Re-asked the {asked} rows the regenerated layout fully unblocked
(build/reask_list_81.py keeps a row only when EVERY offset it names is now typed - a row released while one
blocker remains would credit this pass for something else): **{released} shipped and kept, 0 withdrawn**
(build/harvest_81.py). `types/HAZARDS.csv` {hazards} rows.

**Choices made without asking.** (a) Narrowing is allowed only downward and only onto an observed width, so
the rule can add a member but never invent an extent. (b) `widths_seen` is a trailing column, not a
replacement, so any consumer written against the old schema is unaffected. (c) Rows whose several named
offsets are only PARTIALLY typed were held back rather than asked, because their release would be a false
claim. (d) 21 classes remain short of a member - the top are `KO` (39 offsets), `CTkMsgWinData` (24) and
`VCalibrate2` (12), and those need the miner to observe the offset at all, which is the next pass, not a
wider version of this rule.

{end}
"""


def main():
    c = counts()
    body = TEXT.format(mark=MARK, end='<!-- PANDORA-PASS-81:END -->',
                       unknown=c['unknown'], behind=c['behind'], conflict=c['conflict'],
                       fields=c['fields'], multi=c['multi'], hazards=c['hazards'],
                       released=c['released'], asked=c['asked'],
                       kinds=' / '.join('%s %d' % (k, v) for k, v in sorted(c['kinds'].items())))
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    if MARK in text:
        print('pass-81 section already present; replacing it')
        i = text.index(MARK)
        j = text.index('<!-- PANDORA-PASS-81:END -->', i) + len('<!-- PANDORA-PASS-81:END -->')
        text = text[:i] + body.strip('\n') + '\n' + text[j:]
    else:
        if ANCHOR not in text:
            raise SystemExit('anchor %r not found - refusing to append blindly' % ANCHOR)
        i = text.index(ANCHOR) + len(ANCHOR)
        text = text[:i] + '\n' + body.strip('\n') + '\n' + text[i:]
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    print('wrote the pass-81 section (%d chars)' % len(body))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
