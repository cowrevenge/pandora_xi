"""Record passes 66-67 in notes/last_pass.json without paying for a rebuild (see build/record_59.py)."""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                             # noqa: E402

SPEC = ('class=pass 66 bind the aligned frame rebase the lift writes (sp1 = (sp0-K) & positive mask, +21) '
        'and pass 67 decide the kind conflict with real address evidence (strong nested base, 1015 fields '
        'decided, +255)'
        ';native_delta=276;gold_delta=0;x64_before=0;x64_after=0')

d = ST.record_pass(SPEC)
print('recorded: %s' % d.get('class'))
print('native_delta=%s gold_delta=%s x64 %s -> %s at %s %s'
      % (d.get('native_delta'), d.get('gold_delta'), d.get('x64_before'), d.get('x64_after'),
         d.get('recorded_at'), d.get('recorded_at_commit')))
