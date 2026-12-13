"""Append the pass 75 worklog section. Numbers are read from files, and the two REFUTED theories are recorded
so the next pass does not spend another probe on them."""
import io
import json
import os
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-75:BEGIN -->'
END = '<!-- PANDORA-PASS-75:END -->'
ANCHOR = '<!-- PANDORA-PASS-73-74:END -->'


def n(p):
    try:
        return len(json.load(open(os.path.join(ROOT, p), encoding='utf-8')))
    except (OSError, ValueError):
        return 0


REL75 = n(os.path.join('build', 'released_75.json'))

BLOCK = u'''
<!-- PANDORA-PASS-75:BEGIN -->
## Pass 75 (taken): the 80-bit x87 access joins the accessor family

### Two classes were priced and killed before this one was taken

The goal says take the class blocking the most of the build, so the first thing done each pass is to price the
candidates - and twice this pass the pricing killed the idea, which is exactly what the instrument is for. Both
negative results are recorded here so nobody spends another probe on them.

1. **`callee 0xX declares N input(s), the call site supplies M` (93 rows / 1.48 MB, 319 rows on the wider
   clause) is NOT an unread-parameter problem.** The generator refuses it deliberately: pass 52 fixed the
   over-supply direction and left under-supply refused because "there the site owes values, and inventing them
   is not this rule's to do". The temptation was to trust the callee's own body - for `0x10129e30` the vendor
   contract says `stack_args=1`, it reads exactly one word above `sp0`, and `arg_0x4`, `arg_0x5`, `arg_0x6`
   appear nowhere in its text, so a parameter the callee never reads cannot be owed. Measured across the whole
   population that is worth nothing: **0 of 319 releasable, 246 rows owe a value the callee genuinely reads**
   (build/price_undersupply_75.py). The two-row sample was real and the class was not - the lesson from pass 74
   again: put the control in the probe, not in the report.

2. **The tail-bridge register-slot class (132 rows) is not a reading bug either.** The first probe reported
   "bridge has 4 args, not 8" for every row, because it assumed the vendor's 8-argument named bridge; they are
   all **tail** bridges, which the vendor declares as `cow_bridge_tail_<hex>(Guest*, ecx, edx, eax)` - the same
   mistake pass 70 caught in `find_bridge_sites` with the indirect form. Re-read with the right shape, all 132
   carry real values in all three slots, so the shortfall is the callee's **stack** inputs. The theory was a
   tail jump leaves `esp` alone, so those words are the unit's own incoming argument words - and it died on a
   missing fact: these are **machine-lifted** units (`tools/cow/ghidra/lift.py`), which have no
   `COW_CONTRACT` line at all, so there was no declared frame length to compare against
   (build/price_tailslots_75.py, build/price_tailframe_75.py). This class needs the machine-lift frame story
   read first; it is not a rule of one line.

### The class taken: 48 rows / the 80-bit x87 access, a closed population

The clause was `x87 80-bit access not modelled (rdf80/wrf80): there is no 80-bit long double on the x64 target
(docs/FLOAT_RULE.md rule 5)`. All 48 have a vendor lift, and the population is **closed**: 92 `wrf80(` and 56
`rdf80(` calls in exactly three shapes -

    wrf80(sp0 - 0x54u, xin1);          x0 = rdf80(COW_IMG(0x103292c4u));          x0 = rdf80(sp0 + 0x10u);

It is the accessor gap, not a semantics gap. The vendor's own bodies (runtime/guest.h:354-383, read only) are
pure value-level conversions between the ten-byte extended encoding and a `double`: `ldexp`, `frexp`, `isinf`,
`signbit`, `memcpy` through `GUEST_PTR` - no Guest, no tick. `src/native/include/xi_native.h` already keeps the
x87 stack as ordinary locals and already carries helpers transcribed line for line from the vendor (`xi_fsw`,
`cow_f2bits`), so `xi_ld80` / `xi_st80` were added there first, in that house style, and exercised at both
widths by build/x87_75_tu.c: zero, ±infinity, NaN, a normal value, a negative, and that **exactly ten bytes**
are written (a helper that scribbled an eleventh would be invisible to a compile-only check).

### The trap this pass existed to demonstrate

A new access width is not added in one place. It is in **twelve**: `READS`, `WRITES`, `OPW`, `WRITE_OPS`,
`READ_OPS`, the esp-walk memop, `FLOAT_WRITE_OPS`, the member-read test, `_LD`, `_ST`, `_CT`, the frame argument
type, `LDST`, `OPC`, the purity probe - and `_W`. The first version covered nine hunks and the probe came back
with **32 rows raising KeyError \'wrf80\'**, because every table that is *tested* against the op (`op in
READ_OPS`) fails soft, while `_W`, `_CT`, `_LD` and `_ST` are *indexed* by it and fail loud from inside the
frame rewrite. `_W` was the tenth site; with it added the crashes went to zero and 0 shipped rows became 5.
The patch script now asserts a minimum mention count for both op names before it writes, so a future width
that misses a site is caught by the patch, not by the judge.

### Control, producer, and what is left

build/control_x87access_75.py - **seven arms PASS**: population 48 rows, 5 ship, 0 of a 20-row sample still
raises; attributable 5 of 5 shipping rows need the rule and none shipped without it; shape 5 bodies all routing
the access through the native helper with no vendor 80-bit call left and balanced; **predicate 3 of 3** on
mutated real units (an 80-bit access is modelled; an address the accessor cannot resolve still refuses with the
named sentence instead of half-modelling; a unit with no 80-bit access is byte-identical); can-fail 392 units
without the shape byte-identical; no-drift 40 installed gold units byte-identical; compile 5 clean at both
widths. The predicate\'s second case needed a fix too: it assumed a `wrf80` and silently never ran on a row
whose only 80-bit access is a load, so it is now form-agnostic - and the ships file is rebuilt from
`released_75.json` (build/refresh_ships_75.py), because a census-style probe that filters installed rows leaves
a control with nothing to look at after a successful pass.

build/harvest_75.py re-asked all 48: the generator shipped **5**, the gate kept all 5, none was withdrawn. The
remaining 43 no longer sit in one anonymous bucket - the census now names their causes: **28** are
`guest plumbing left after rewrite` with the leftover printed, and the leftover is `COW_ENTRY_SP0(g)` - the
machine-lift spelling of the frame base, which the 80-bit path renders raw instead of through the unit\'s
`pnx_sp0` local; **12** keep the 80-bit sentence for forms the accessor still does not reach; 2 hit an
unmodelled x87 opcode; 1 writes a caller word as both `uint32_t` and `double`.

`COW_ENTRY_SP0(g)` is the named next target: it is the machine-lift frame base, and it is the same reason the
tail-bridge class above could not be priced - so one reading of that spelling is likely to pay in two classes.

Judged and compiled stay two numbers.
<!-- PANDORA-PASS-75:END -->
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
    print('%d chars; released_75=%d' % (len(BLOCK), REL75))

    sys.path.insert(0, os.path.join(ROOT, 'tools'))
    import status as ST
    spec = ('class=pass 75 the 80-bit x87 access joins the accessor family (xi_ld80/xi_st80 from the vendor '
            'encoding); under-supply arity and tail-bridge slots priced and left with named causes'
            ';native_delta=5;gold_delta=0;x64_before=0;x64_after=0')
    d = ST.record_pass(spec)
    print('recorded: %s (native_delta=%s gold_delta=%s x64 %s -> %s)'
          % (d.get('class'), d.get('native_delta'), d.get('gold_delta'),
             d.get('x64_before'), d.get('x64_after')))


if __name__ == '__main__':
    main()
