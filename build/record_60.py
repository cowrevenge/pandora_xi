"""Record pass 60 in notes/last_pass.json without paying for a rebuild (see build/record_59.py)."""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import status as ST                                             # noqa: E402

SPEC = ('class=pass 60: prove a block-entry self rebind from its leaves, not its shape '
        '(rebind_int_expr: an expression over model-typed uint32_t is a 32-bit guest value)'
        ';native_delta=48;gold_delta=0;x64_before=0;x64_after=0')

d = ST.record_pass(SPEC)
print('recorded: %s' % d.get('class'))
print('native_delta=%s gold_delta=%s x64 %s -> %s at %s %s'
      % (d.get('native_delta'), d.get('gold_delta'), d.get('x64_before'), d.get('x64_after'),
         d.get('recorded_at'), d.get('recorded_at_commit')))
