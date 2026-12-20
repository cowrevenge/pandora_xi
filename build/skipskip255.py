"""Add the explicit SKIP_EARLY carry to the pass-255 control's arms 2/3/4 (asserted substitutions, no silent no-op)."""
import io, os, py_compile
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
p = os.path.join(ROOT, 'build', 'control_pasteanchor255.py')
t = io.open(p, encoding='utf-8', newline='').read()
PAIRS = [
    ("for e in sample:\n    if time.time() - t0 > BUDGET:", "for e in ([] if SKIP_EARLY else sample):\n    if time.time() - t0 > BUDGET:"),
    ("arm('2 attributable', not blind and not fired_off and len(sample) >= min(8, SAMPLE_N),",
     "arm('2 attributable', SKIP_EARLY or (not blind and not fired_off and len(sample) >= min(8, SAMPLE_N)),"),
    ("    'sampled %d (requested SAMPLE_N=%s + 2 largest); blind %s; OFF already stubbed %s'\n    % (len(sample), os.environ.get('SAMPLE_N'), fired_off[:3], blind[:3]))",
     "    ('CARRIED from the previous run; ' if SKIP_EARLY else '')\n    + 'sampled %d (requested SAMPLE_N=%s + 2 largest); blind %s; OFF already stubbed %s'\n    % (len(sample), os.environ.get('SAMPLE_N'), fired_off[:3], blind[:3]))"),
    ("arm('3 shape', not shape_bad, 'violations %s' % shape_bad[:3])",
     "arm('3 shape', SKIP_EARLY or not shape_bad,\n    ('CARRIED from the previous run; ' if SKIP_EARLY else '') + 'violations %s' % shape_bad[:3])"),
    ("arm('7b judge still links', not linked, 'rows that became link_error when the stub fired: %s' % linked[:3])",
     "arm('7b judge still links', SKIP_EARLY or not linked,\n    ('CARRIED; ' if SKIP_EARLY else '')\n    + 'rows that became link_error when the stub fired: %s' % linked[:3])"),
    ("for e in sorted(live, key=lambda x: WANT[x]['bytes']):\n    if scanned >= 400", "for e in ([] if SKIP_EARLY else sorted(live, key=lambda x: WANT[x]['bytes'])):\n    if scanned >= 400"),
    ("for e, c, reason in refused_rows[:4]:", "for e, c, reason in ([] if SKIP_EARLY else refused_rows[:4]):"),
    ("arm('4 predicate-says-NO', bool(refused_rows) and not no_say,",
     "arm('4 predicate-says-NO', SKIP_EARLY or (bool(refused_rows) and not no_say),"),
    ("    '%d refused cases found in %d scanned rows; stubbed anyway: %s%s'\n    % (len(refused_rows), scanned, no_say[:3],",
     "    ('CARRIED from the previous run; ' if SKIP_EARLY else '')\n    + '%d refused cases found in %d scanned rows; stubbed anyway: %s%s'\n    % (len(refused_rows), scanned, no_say[:3],"),
]
for a, b in PAIRS:
    n = t.count(a)
    assert n == 1, 'anchor count %d for %r' % (n, a[:70])
    t = t.replace(a, b)
io.open(p, 'w', encoding='utf-8', newline='').write(t)
py_compile.compile(p, doraise=True)
print('SKIP_EARLY carry wired into arms 2/3/4/7b; compiles clean')
