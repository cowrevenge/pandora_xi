"""Pass 251: record the two rows filed link_error by MACHINERY, not by the judge.

Why they are listed rather than left in the store: the pass-251 release re-asked all 128 exposed gold rows
and 125 came back gold, but 10016f40 and 10015f50 were booked `error / link_error`. The log names the cause
and it is not a verdict:

    LINK : fatal error LNK1104: cannot open file
      D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything\build\lift_drn230w0\lift_drn230w0c000.exe

- the linker could not open its OWN output, which is the standing signature of a stale or locked chunk exe
  (several workers plus my full builds were hammering the same scratch trees at the time). link_error is in
  NO_ANSWER, so these rows are unanswered, not failed - but they were GOLD before, and a reader comparing
  stores would otherwise book that as gold lost by the release.

Written through a script with the header columns asserted, because a hand-edited CSV row silently shifts
every field and the `reason`/`blocker` distinction is what makes these entries usable later.
"""
import csv
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
PATH = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
HDR = ['entry', 'kind', 'calleesym', 'reason', 'blocker', 'held_since']


KIND = 'machinery-linkerror'
REASON = ('gold before the pass-251 copy-back release; the drain re-ask booked `error / link_error` for this '
          'row repeatedly. The log names the cause and it is not a verdict: LINK : fatal error LNK1104: '
          'cannot open file <vendor scratch>/build/lift_drn230wN/lift_drn230wNc000.exe - the linker could '
          'not open its OWN output. Measured with the artifacts already deleted: two HUNG chunk processes '
          '(lift_drn230w0c000.exe, lift_drn230w1c000.exe) were still alive, and Windows will not rewrite a '
          'running image. link_error is in NO_ANSWER, so the row is UNANSWERED, not failed, and must not be '
          'booked as gold lost by the release.')
BLOCKER = ('machinery: a HUNG row-harness exe holds its own image open, so the next link in that worker '
           'directory dies LNK1104. Cure used: kill the hung lift_drn230w*c000.exe processes (mine - never '
           'the two C:\\Strata pythons), clear the chunk artifacts, re-ask. Prevention worth a later pass: '
           'the drain should kill a chunk process it timed out before reusing the directory, or rotate the '
           'worker tag when a link fails with LNK1104 on its own output.')
SINCE = 'pass 251 (2026-12-20)'


def main():
    with open(PATH, encoding='utf-8', newline='') as fh:
        rows = list(csv.reader(fh))
    if not rows or rows[0] != HDR:
        print('HEADER UNEXPECTED - refusing. found %r' % (rows[0] if rows else None), flush=True)
        return 1
    have = {r[0] for r in rows[1:] if r}
    added = []
    for e in ('10016f40', '10015f50'):
        if e in have:
            # update the reason in place rather than duplicating the row
            for r in rows[1:]:
                if r and r[0] == e:
                    r[1], r[3], r[4], r[5] = KIND, REASON, BLOCKER, SINCE
                    added.append(e + ' (updated)')
            continue
        rows.append([e, KIND, '', REASON, BLOCKER, SINCE])
        added.append(e + ' (added)')
    with open(PATH, 'w', encoding='utf-8', newline='') as fh:
        csv.writer(fh).writerows(rows)
    print('notes/BLOCKED.csv: %s ; now %d data rows' % (', '.join(added), len(rows) - 1), flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
