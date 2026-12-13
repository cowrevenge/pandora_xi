"""Append the pass 79 worklog section and record the pass."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-79:BEGIN -->'
END = '<!-- PANDORA-PASS-79:END -->'
ANCHOR = '<!-- PANDORA-PASS-78:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


REL79 = n(os.path.join('build', 'released_79.json'))

BLOCK = u'''
<!-- PANDORA-PASS-79:BEGIN -->
## Pass 79 (taken): re-ask the stale dependency lane - no new rule, 113 units

### Why this and not a new rule

Passes 76-78 each shipped a rule with a seven-arm control. This pass ships **no rule**, and the reason is a
measurement: build/price_classes_79.py looked at the biggest blocker on the board
(`guest call: bridge target not native yet`, 515 uninstalled rows) and asked a question the clause itself
invites - the sentence is not a statement about the caller, it is a statement about **when the row was last
asked**. Of those 515 rows, **175 are gated on a callee that is native today**.

Nothing about those rows changed except our own tree: pass 76 (+44), pass 77 (+17) and pass 78 (+106) installed
167 new native units, several of which are exactly those callees (0x10210e30 gates 45 rows, 0x100f32b0 17,
0x1011fc80 10, 0x1015e350 8). They are filed as `not native yet` forever unless someone re-asks them, and the
producer cannot select them by sentence once the census has moved on - so build/mk_reask_79.py writes the list
and build/harvest_79.py drives the producer through the explicit `HENTRIES` hook added in pass 73.

### What it took, and what was claimed

175 rows re-asked: the generator shipped **113**, the gate kept **113**, **0 withdrawn** - a 65 pct yield, which
is what "the census is stale" looks like when it is true. For comparison, the blanket re-ask in pass 68 yielded
2 pct, because it re-asked rows whose blocker had not moved. The difference is not effort, it is asking whether
the blocker still exists before spending the run.

No rule was written, so there is no seven-arm control for this pass - and no new claim either. Each released unit
still passed the two gates the producer owns: the classifier says native (`no Guest*, no rd32/wr32, no sp0`), and
it compiles clean at **both** widths under the pointer-width family promoted to `-Werror`. The x64 link and the
error counts are re-measured by the full build after the pass, and the board\\s two headline numbers (native and
judged gold) stay separate.

### Step 6, applied this pass as briefed

`Pandora_XI_Step6_Assets_v2.zip` from Downloads was applied as its own single commit (107417ed) with **no other
changes**, exactly as BRIEF_STEP6.md requires: `docs/STEP6_ASSETS.md` copied in verbatim, PLAN.md step 6 restated
(HD pack by file number, retail fallback, HD on by default, pointing at the spec), and the spec\\s four renderer
needs added to RENDERER.md under their own heading (4-weight GPU skinning, 32-bit index buffers, tangent-space
normal maps, LOD pick by screen size). The zip is 2.5 KB of two markdown files, so this is a documentation pass,
not an asset pipeline - the pipeline it describes (export / autosmooth / validate) is queued behind native 100 pct.

### Where the loop goes next

The board still names, in order: `bridge target not native yet` (now 402 remaining, of which the stale subset is
collected), `guest plumbing left after rewrite` 180, and `indirect bridge to a target this pass cannot resolve`
157 - whose dominant shape is now measured as a **double-indirect vtable load**
(`xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(...))))`, 72 rows). That is a reading gap, not a dependency, and
pass 77/78 made frame and pointer reads legitimate sources, so it is the next rule to price.
<!-- PANDORA-PASS-79:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text:
        i = text.index(BEGIN)
        j = text.index(END) + len(END)
        text = text[:i] + BLOCK.strip() + text[j:]
        print('replaced')
    else:
        if ANCHOR not in text:
            raise SystemExit('anchor missing - refusing to guess')
        i = text.index(ANCHOR) + len(ANCHOR)
        text = text[:i] + '\n' + BLOCK.strip() + text[i:]
        print('appended')
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise SystemExit('marker count wrong (%d/%d) - nothing written'
                         % (text.count(BEGIN), text.count(END)))
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('%d chars; released_79=%d' % (len(BLOCK), REL79))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 79 re-ask the stale dependency lane (rows gated on a callee that is now native); '
            'no new rule, step 6 assets spec applied as its own commit'
            ';native_delta=113;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
