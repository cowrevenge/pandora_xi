"""Which of the four rules control_reg_tail_covered removes is no longer visible in the generator?

The control guards a CLASS (four rules that fill register slots), so it holds copies of their text. If
one copy drifted, the negative silently stops removing that rule - which is exactly the failure the
'hunks' arm exists to catch. Print per-rule presence and the first line so it can be re-recorded.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
src = io.open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
import control_reg_tail_covered as C                            # noqa: E402

rules = getattr(C, 'RULES', None)
print('control reports %d rule(s)' % (len(rules) if rules else 0))
for i, r in enumerate(rules or []):
    b, a = (r if isinstance(r, (tuple, list)) and len(r) == 2 else (None, r))
    nb = src.count(b) if b else -1
    na = src.count(a) if a else -1
    name = getattr(C, 'RULE_NAMES', [None] * len(rules))[i] if hasattr(C, 'RULE_NAMES') else ''
    print('  rule %d %s: before=%d after=%d %s' % (i, name, nb, na,
                                                   'OK' if na == 1 else 'DRIFTED'))
    probe = (a or b or '').strip().splitlines()
    if probe:
        print('      first line: %s' % probe[0][:110])
        print('      line present as a line? %s' % (probe[0] in src))
        print('      last line : %s' % probe[-1][:110])
        print('      present as a line? %s' % (probe[-1] in src))
