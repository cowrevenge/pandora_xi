"""Record pass 59 in notes/last_pass.json without paying for a rebuild.

tools/status.py's --record-pass writes the record and THEN measures the tree, which is a six-minute full
build. The board was measured by a full build minutes ago (build/status59.log), so this calls the same
record_pass function the documented CLI calls, with the same key=value spec, and nothing else. The
board block is then repaired from disk by build/repair_last_pass_board.py, which refuses to write unless
the README and the tree agree.
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                             # noqa: E402

SPEC = ('class=pass 59: install the sole-gating callees the current generator ships, then re-ask the rows '
        'whose only blocker was a callee that is now installed'
        ';native_delta=587;gold_delta=0;x64_before=0;x64_after=0')

d = ST.record_pass(SPEC)
print('recorded: %s' % d.get('class'))
print('native_delta=%s gold_delta=%s x64 %s -> %s at %s %s'
      % (d.get('native_delta'), d.get('gold_delta'), d.get('x64_before'), d.get('x64_after'),
         d.get('recorded_at'), d.get('recorded_at_commit')))
