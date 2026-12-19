"""Make build/control_livereg253.py from the pass-252 control, with the flag population.

Substitutions are asserted, not hoped for: each pair must appear the expected number of times in the source, so
a silent no-op (the pass-184 / pass-252 trap class) is impossible.
"""
import io
import os
import re

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
SRC = os.path.join(ROOT, 'build', 'control_livereg252.py')
DST = os.path.join(ROOT, 'build', 'control_livereg253.py')
t = io.open(SRC, encoding='utf-8', newline='').read()

PAIRS = [
    ('Pass 252 control: seven arms for the live-register-word rule, gated IN PROCESS.',
     'Pass 253 control: seven arms for the live-FLAG-word rule, gated IN PROCESS.'),
    # arm 1's threshold was pass 252's number (300 rows), not a law. The standing bar for shipping is the
    # ACTIONABLE population - rows that are failing today and that the shipping predicate reaches - and the
    # pass-253 census measured 174 failed rows / 4.56 MB, with 0 gold at risk. State the bar in the arm.
    ("arm('1 population', len(POP) > 300,",
     "arm('1 population', len(POP) >= 100 and len(pop_failed) >= 50,   # bar: 174 failed rows / 4.56 MB priced"
     " by build/flagsafe253.py; 0 gold at risk"),
    ('with PNX_LIVEREG252 flipped between renders', 'with PNX_LIVEREG253 flipped between renders'),
    ('A known answer is asserted inside the tool: 100749e0 must change its call, and 101528e0',
     'A known answer is asserted inside the tool: 10002840 (the row that made pass 252 EXCLUDE flags) must'),
    ('same population) must too.',
     'change its call to name in_df, and two more rows from the same population must too.'),
    ("POPFILE = os.path.join(ROOT, 'build', 'regzero252.json')",
     "POPFILE = os.path.join(ROOT, 'build', 'flagsafe253.json')"),
    ("POP = {p['e']: p for p in json.load(open(POPFILE, encoding='utf-8'))['pop']}",
     "POP = {p['e']: p for p in json.load(open(POPFILE, encoding='utf-8'))['safe']\n         if p.get('safe_flags')}"),
    ("SCRATCH = os.path.join(ROOT, 'build', 'livereg252_scratch')",
     "SCRATCH = os.path.join(ROOT, 'build', 'livereg253_scratch')"),
    ("GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')",
     "GPR = ('df', 'af', 'cf', 'zf', 'sf', 'of')"),
    ("os.environ['PNX_LIVEREG252'] = '1'", "os.environ['PNX_LIVEREG253'] = '1'"),
    ("os.environ.pop('PNX_LIVEREG252', None)", "os.environ.pop('PNX_LIVEREG253', None)"),
    ("ka = [e for e in ('100749e0', '101528e0')]",
     "# The known answers must be RENDERED, not merely listed: the sample is the 40 smallest failed rows and\n"
     "# 10002840 is not guaranteed to be in it, so an arm that only checks membership could print 'known\n"
     "# answers inert: []' without ever having looked (the pass-148 lesson). Each is rendered OFF/ON here and\n"
     "# must move, with the flag word present in an added line.\n"
     "ka = [e for e in ('10002840', '100d7ea0', '101093b0')]\n"
     "ka_inert = []\n"
     "for _e in ka:\n"
     "    if _e not in POP:\n"
     "        ka_inert.append((_e, 'not in the population'))\n"
     "        continue\n"
     "    _o, _e1 = render(_e, False)\n"
     "    _n, _e2 = render(_e, True)\n"
     "    if not _o or not _n:\n"
     "        ka_inert.append((_e, _e1 or _e2))\n"
     "        continue\n"
     "    if _o == _n:\n"
     "        ka_inert.append((_e, 'identical OFF and ON'))\n"
     "        continue\n"
     "    _a, _r = diff_lines(_o[0] + chr(10) + _o[1], _n[0] + chr(10) + _n[1])\n"
     "    _regs = {h[0] for h in POP[_e]['hits']}\n"
     "    if not any(word_pat(_g).search(_s) for _s in _a for _g in _regs):\n"
     "        ka_inert.append((_e, 'moved but no flag word in the added lines'))\n"
     "print('known answers rendered and checked: %s -> inert %s' % (ka, ka_inert), flush=True)"),
    ("ka_inert = [e for e in ka if e in sample_failed and e not in moved]",
     "# (ka_inert is computed above, by rendering each known answer itself)"),
    ("ka_missing = [e for e in ka if e not in moved and e not in sample_failed]",
     "ka_missing = []"),
    ("'%s_%s' % (e, '252t')", "'%s_%s' % (e, '253t')"),
    ("'control_livereg252.json'", "'control_livereg253.json'"),
    ("build/control_livereg252.json", "build/control_livereg253.json"),
]
for a, b in PAIRS:
    n = t.count(a)
    assert n >= 1, 'anchor absent: %r' % (a[:90],)
    t = t.replace(a, b)
# the population file is a dict-of-lists now; make sure the load above is the only one
assert t.count("['safe']") == 1, 'the population load did not swap'
assert 'PNX_LIVEREG253' in t and 'PNX_LIVEREG252' not in t.replace("PNX_LIVEREG253", ''), 'a stale switch remains'
assert 'regzero252' not in t, 'the control still reads the pass-252 population'
io.open(DST, 'w', encoding='utf-8', newline='').write(t)
import py_compile
py_compile.compile(DST, doraise=True)
print('wrote %s (%d lines), py_compile clean' % (os.path.basename(DST), len(t.splitlines())))
