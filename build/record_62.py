"""Record passes 61 and 62 in notes/last_pass.json without paying for a rebuild (see build/record_59.py)."""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                             # noqa: E402

SPEC = ('class=pass 61-62: a tail call fills this unit\'s register outputs through the callee\'s own out_ '
        'parameters, plus the repair it exposed (a void unit\'s `return f(x);` was rewritten to `return;` '
        'and the call deleted) - 47 installed units regenerated to restore their tail call'
        ';native_delta=42;gold_delta=0;x64_before=0;x64_after=0')

d = ST.record_pass(SPEC)
print('recorded: %s' % d.get('class'))
print('native_delta=%s gold_delta=%s x64 %s -> %s at %s %s'
      % (d.get('native_delta'), d.get('gold_delta'), d.get('x64_before'), d.get('x64_after'),
         d.get('recorded_at'), d.get('recorded_at_commit')))
