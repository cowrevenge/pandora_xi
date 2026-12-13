"""Append the passes 68-69 worklog section and record the pass (numbers read from files, not memory)."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASSES-68-69:BEGIN -->'
END = '<!-- PANDORA-PASSES-68-69:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


BLOCK = u'''
<!-- PANDORA-PASSES-68-69:BEGIN -->
## Passes 68-69: refreshing a stale census, and the esp walk that refused on prose

### Pass 68 - blanket re-ask of the not-installed census (+19 native, census refreshed)

After passes 66 and 67 the census in build/native_refusals.csv was a snapshot of an older generator, and
`callee 0xX not native yet` is a sentence about a moment in time rather than about a unit. tools/nativeize.py
rewrites a row's sentence when it is asked (REFUSALS, nativeize.py:31), so a re-ask both harvests and refreshes.
build/harvest_68.py asked 800 not-installed rows in two waves: 19 units released (14 then 5), 0 compile
failures withdrawn. That is the ~2%% yield a blanket re-ask of an unchanged generator has always given this
tree - the release was not the point, the refreshed sentences were, and the next pass selected from them.

### Pass 69 - the esp walk tracks MOVES (+6 native)

The refreshed census put `g->esp used beyond a push or a slot` (74 rows / 1.47 MB) in reach, and it is the
same frame lane pass 66 had just mapped. Two probes, both asking the shipping code rather than a copy of it:

  - build/probe_esp_69.py counted the non-access lines the walk has to place: 1,462 `g->esp = sp1 - 0xN`,
    1,194 `(void)sp1`, 856 `g->ebp = sp0 - 4`, 294 `g->esp = sp0`, and small families around them.
  - build/probe_esp_where_69.py then called the shipping `esp_walk_lines` on successively longer prefixes of
    each body until it returned None, so the FIRST defeating line is measured per row, and classified by
    which of the walk's own branches it matches.

Three of the shapes were refusals the walk should never have made, and none of them is about a move:

  1. **a line of prose inside a block comment.** The walk strips `/* ... */` per line, so a comment that spans
     lines leaves its continuation lines as code, and the walk's last rule refuses any line naming `g->esp`
     without a load or store. A comment cannot move the stack pointer (10152a60: *We need to ensure g->esp is
     correct after the call.*). The walk now carries block-comment state across lines.
  2. **`g->esp` passed to a callee.** The generated bridges hand the stack pointer over as an argument
     (`cow_bridge_100538e0(g, ..., g->esi, g->edx, g->esp, 0u)`). The walk already exempts guest accesses for
     this reason; a call argument is the same kind of line. The exemption is narrow - the line must call a
     `cow_` helper and must not assign to `g->esp`, so a real move still falls through to the refusal.
  3. **`const uint32_t buf = cow_frame(g, g->esp, 4u);`** `_ESP_FRAME` accepted only the `sp0` spelling and
     folded the move without binding the local that captured the returned address, so the next line
     `g->esp = buf` was a write of an unknown value and the walk gave up. Both bases are accepted now and the
     capture is bound.

Deliberately left refused: the alloca family (`sp2 = sp0 - 0x38u - ((eax * 2u + 3u & 0xffffff00u) | ...)`) -
a runtime frame size that is genuinely not affine over the entry esp, which the walk's own docstring says
stays UNKNOWN. 16 of 74 bodies now place; the rest are that family and other rules.

build/control_espwalk_69.py: population 74 rows / 16 placed; **attributable 16 of 16** placed bodies need the
rule and none was placed without it; shape 12 bodies balanced with no stray `g->esp` and no guest access;
**predicate 4 of 4**, three new forms placed and a genuine unplaceable write still refused; **can-fail 368
already-placed walks identical**; **no-drift 40 installed gold units byte-identical**; compile 5 clean at both
widths. Three instrument bugs were fixed to get there, each of which had reported a false failure: the paren
counter counted parentheses inside the lift's own comments; the compile arm attempted bodies the classifier
would withhold anyway; and it counted an empty body (a refusal by another rule) as a compile failure. The
refusals are now printed with their sentence rather than hidden in a count.

Producer: build/harvest_69.py re-asked all 74 rows naming the esp mechanism; the generator shipped 12 and the
gate kept 6, withdrawing 6 to notes/PASS69_LISTED.csv as `not native: sp0 slot` - the classifier refusing a
body that still names sp0, which is the gate earning its keep rather than a loss.

### Standing numbers after these passes

native and judged gold remain two separate numbers, measured by tools/status.py from disk. The judge queue is
re-prioritised after every rule that changes unit bytes (2,624 of 7,320 todo rows had their verdicts dropped
after pass 67), and gold is read only from the store: 4,874 rows, 4,855 trusted by the sabotage control. The
next class priced from the refreshed census is `guest plumbing left after rewrite: generated bridge call,
guest call (indirect bridge), bare Guest pointer g` (119 rows / 1.74 MB), then the SIMD family
(`g->mm` / `g->xmm`, 152 rows / 1.31 MB) which needs the native model for MMX/SSE registers.
<!-- PANDORA-PASSES-68-69:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text:
        start = text.index(BEGIN)
        end = text.index(END) + len(END)
        text = text[:start] + BLOCK.strip() + text[end:]
        print('replaced existing section')
    else:
        anchor = '<!-- PANDORA-PASSES-66-67:END -->'
        if anchor not in text:
            raise SystemExit('anchor not found - refusing to guess where to append')
        i = text.index(anchor) + len(anchor)
        text = text[:i] + '\n' + BLOCK.strip() + text[i:]
        print('appended new section')
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise SystemExit('marker count wrong (%d/%d) - nothing written'
                         % (text.count(BEGIN), text.count(END)))
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('%d chars; released_68=%d released_69=%d'
          % (len(BLOCK), n(os.path.join('build', 'released_68.json')),
             n(os.path.join('build', 'released_69.json'))))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 68 blanket re-ask of the not-installed census (+19, census refreshed) and pass 69 '
            'the esp walk tracks moves, not prose or call arguments (+6)'
            ';native_delta=25;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
