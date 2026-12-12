"""Pass 39: 80 verdict rows were for units nobody ships. Pruned, and the count is honest again."""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-39:BEGIN -->'
END = '<!-- PASS-39:END -->'

SECTION = """{b}
## Pass 39 - a judged row must be a shipped row

After the queue drained (9,416 of 9,416 rows judged, trusted gold 4,855), the tier mix still carried an
unexplained `nocompile` 105 - even though build/compile_gate_35.py had compiled every unit this session installed
at x64 and x86 with 0 failures. That asymmetry was the whole investigation: our gate compiles the file, so if the
judge says it does not compile, either the judge is compiling something else, or it is compiling a file that is no
longer there.

build/c1083_39.py asked which, and answered **80 of the 81 `compile:C1083` rows have no unit file on disk**. Those
are units a later run withdrew - pass 33 regated `script_do_script_value_set_string_10067cd0` out of 369, the CRT
rule moves a stem, a tightened rule refuses what an earlier run shipped - while the shim in build/judge_src and
the verdict in the store stayed behind. The judge then dutifully tried to build a row for a unit that does not
exist and booked `nocompile`.

Two things worth keeping from this:

- **the probe was lying before it was right.** The first version reported `<unit file not on disk>` for 80 rows
  and found no dangling include anywhere - because its own per-row file lookup never matched, so the include check
  it was written to perform ran on nothing. A probe that silently skips its own measurement looks exactly like a
  clean negative. The fix was to build the entry index once and to print the names it could not resolve, so
  "not found" is a claim you can check rather than a counter.
- **prune_to_shipped() had never been reported on its own.** It exists inside the loop ("a gold verdict for a unit
  that no longer exists is a judged count that lies"), which is exactly why nobody had ever seen its number.
  build/prune_check_39.py runs it as a dry run first and breaks the drops down BY TIER, because the thing a prune
  can destroy is proven gold. It showed 80 rows, all `nocompile`, **0 trusted gold**, and only then was applied.

**Result (measured).** Store 9,416 -> 9,336 rows, which is exactly the number of units on disk - every judged row
is now a shipped row. `nocompile` 105 -> 25. Gold 4,874 and trusted 4,855 unchanged: the prune removed no verdict
that mattered, which is what made it safe.

**Still open in this class, priced but not yet taken:** 37 `link_error` (the vendor harnesss chunk reuses object
files and reports `LNK2005: X already defined in cow_X.obj` for a row that compiles), 36 `timeout`, 19 further
C2084-flavoured nocompile, 7 `no_row_output`, 4 `no_adapter`. Each is now a row whose verdict was produced by the
machinery not answering rather than by the judge saying no, so they are re-ask candidates, not final answers.

**Tool:** build/prune_check_39.py (dry run by default, `--apply` to prune, tier breakdown and the trusted-gold
guard printed first), build/c1083_39.py (the include/dangling-header probe, with its own lookup fixed).
{e}"""


def main():
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    section = SECTION.format(b=BEGIN, e=END)
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    print('worklog pass-39 section written (%d chars)' % len(section))
    return 0


if __name__ == '__main__':
    sys.exit(main())
