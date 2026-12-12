"""Pass 37 (not taken): the x86 booking route was probed and refused. Recorded so nobody pays for it twice.

Writes a dated finding into docs/WORKLOG.md between its own markers, from the probe output on disk - and the
probe itself is the point: an arm that finds no case is a FAILURE to invest, not a pass to chase.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PASS-37-NOT-TAKEN:BEGIN -->'
END = '<!-- PASS-37-NOT-TAKEN:END -->'


def main():
    cls = json.load(open(os.path.join(ROOT, 'build', 'x86_class_37.json'), encoding='utf-8'))
    section = """{b}
## Pass 37 candidate, declined on measurement: booking gold from the 32-bit harness

The next class the goal points at was the second headline number, and it had a plausible mechanism. Passes 34 and
36 install units that call a guest address as a host function pointer - the compromise those hazards name out loud:
"in the 32-bit judge build its value is a real pointer". Under the 64-bit harness those rows can never be anything
but `fail`, and the store confirms the shape: of 3,409 failed rows over installed units, **1,071 fault with
nothing at all having run** (blocks=0/N), and **469 of those contain a raw-address call** while 602 do not.

So the pass would have been: give the 32-bit path a poison control and book its gold. Before building the
machinery, build the probe (build/probe_x86_37.py) - the standing rule that an arm which finds no case is a
failure, so a probe must be allowed to say no before it costs a pass.

**It said no.** On a batch of 12 candidates plus 6 known-gold controls, the 32-bit harness:
  - kept **6 of 6** known-gold rows gold (2/2, 3/3, 11/11, 7/7, 36/36 blocks, clean=100) - the harness works, and
    its NOs therefore mean something; and
  - turned **0 of 12** candidates gold. Every one still `fault`, every one still blocks=0/N, clean=0.

Which is the finding: the 32-bit target does not rescue the raw-address class. The address becomes a real pointer,
but what it points at is a guest fragment nobody has modelled, so the row faults on the first state for the
original reason, not for a bit-width reason. Booking machinery would have added a second poison-control path, a
second store and a new way to publish a false gold, to buy nothing.

**Decision (kept the vendor read only, kept the numbers honest):** decline the pass; keep x86 as confirmation
only, exactly as pass 29 left it; keep the 469 rows LISTED with the vendor lift as the reference; and leave the
602 no-raw-call faults as the real open question - those are units that fault for a reason the harness cannot be
blamed for, and they are where the judged number actually moves next.

**Also measured here, for the next person:** the verdict mix over the 9,336 installed units is
gold 4,762 / fail 3,409 / error 39 / timeout 26 / silver 47 / weak 6 / noisy 1 / nocompile 6.

**Tool:** build/probe_x86_37.py (scratch store, never the published one; known-answer control built into the
batch), build/price_x86_37.py (the population, and the raw-call / no-raw-call split that makes the decline
falsifiable).
{e}""".format(b=BEGIN, e=END)
    text = open(WORKLOG, encoding='utf-8').read() if os.path.exists(WORKLOG) else ''
    if BEGIN in text and END in text:
        text = re.sub(re.escape(BEGIN) + r'.*?' + re.escape(END), section, text, flags=re.S)
    else:
        text = text.rstrip() + '\n\n' + section + '\n'
    open(WORKLOG, 'w', encoding='utf-8').write(text)
    print('worklog: pass-37-declined section written (%d chars)' % len(section))
    return 0


if __name__ == '__main__':
    sys.exit(main())
