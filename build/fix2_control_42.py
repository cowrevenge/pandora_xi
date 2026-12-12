"""Repair + apply the pass-42 control splice.

What went wrong, in one line: fix2_control_42.py moved the control to .bak3 BEFORE checking its markers, then a
marker that does not appear in the text I wrote (`"'%d unmeasured"`, where the string literal actually begins
`'%d ok / %d fail...`) returned 1 without ever writing the file back. The control was left only in the backup.
The house rule is that a marker must quote text ACTUALLY written; I typed a plausible prefix instead, and a
backup taken before the check is what turns a failed patch into a missing file.

So: restore from the backup if the file is gone, assert every marker against the text that will be written
(compiled in memory, checked before anything touches the filesystem), and only then write.
"""
import io
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
BUILDD = os.path.join(ROOT, 'build')
PATH = os.path.join(BUILDD, 'control_bridge_raw_42.py')
BACKUP = PATH + '.bak3'

A1_BEFORE = """    say('attributable', planned >= 4 and planned_ok >= max(3, int(planned * 0.8)) and not pmiss,
        '%d sampled rows where the shipped plan says a fallback applies: %d lose the clause; %d rows the plan '
        'declines (tail / guest plumbing) still refuse as designed%s'
        % (planned, planned_ok, declined, (' | %s' % pmiss[:3]) if pmiss else ''))
"""
A1_AFTER = """    # (b) the attribution test that does not depend on re-scanning the lift: ask the SABOTAGED generator about
    # the rows the rule released. If any of them ships without the rule, this change is not why they ship.
    attrib_bad = []
    for e, _r in released[:12]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        a, _wa = run(sab, e, txt, layout, names, oracle, reg)
        if a and a[0] and (a[3] or '') == '':
            attrib_bad.append(e)
    say('attributable', gone >= 8 and shipped >= 5 and not attrib_bad,
        '%d/%d rows lose the bridge-not-native clause with the rule, %d ship outright, and of the %d released '
        'rows the sabotaged generator refuses %d%s (plan-declined on the pre-rewrite lift, uninformative: %d)'
        % (gone, min(len(pop), 40), shipped, len(released), len(released) - len(attrib_bad),
           (' | ships without the rule: %s' % attrib_bad[:4]) if attrib_bad else '', declined))
"""

A2_BEFORE = """        p = os.path.join(ROOT, 'build', 'br42_%s.c' % e)
        io.open(p, 'w', encoding='utf-8').write(r[0] or '')
"""
A2_AFTER = """        # compile where the units own headers are: the generated text includes a sibling header by plain
        # name, which only resolves inside an installed class directory
        _inc = re.search(r'#include\\s+"([A-Za-z0-9_]+\\.h)"', r[0] or '')
        _dir = None
        if _inc:
            for dp, _d, fs in os.walk(NATIVE):
                if _inc.group(1) in fs:
                    _dir = dp
                    break
        if not _dir:
            unmeasured.append(e)
            continue
        p = os.path.join(_dir, '_ctrl42_%s.c' % e)
        io.open(p, 'w', encoding='utf-8').write(r[0] or '')
"""

A3_BEFORE = """    okc = badc = 0
    cdetail = []
"""
A3_AFTER = """    okc = badc = 0
    cdetail = []
    unmeasured = []
"""

A4_BEFORE = """    say('compile', badc == 0 and okc >= 10, '%d ok / %d fail at x64 and x86%s'
        % (okc, badc, (' | %s' % cdetail[:3]) if cdetail else ''))
"""
A4_AFTER = """    say('compile', badc == 0 and okc >= 10 and len(unmeasured) <= 4,
        '%d ok / %d fail at x64 and x86, %d unmeasured (the units header was not locable, so it was never '
        'compiled)%s%s'
        % (okc, badc, len(unmeasured), (' | %s' % cdetail[:3]) if cdetail else '',
           (' | unmeasured: %s' % unmeasured[:4]) if unmeasured else ''))
"""

PAIRS = [(A1_BEFORE, A1_AFTER), (A2_BEFORE, A2_AFTER), (A3_BEFORE, A3_AFTER), (A4_BEFORE, A4_AFTER)]
# markers are checked against the text that WILL be written, before the filesystem is touched
MARKERS = ('attrib_bad = []', '_ctrl42_%s.c', 'unmeasured = []', 'unmeasured (the units header was not locable')


def main():
    if not os.path.exists(PATH):
        if os.path.exists(BACKUP):
            io.open(PATH, 'w', encoding='utf-8', newline='').write(
                io.open(BACKUP, encoding='utf-8', newline='').read())
            print('restored the control from %s' % os.path.basename(BACKUP))
        else:
            print('control is missing and no backup exists')
            return 1
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if all(_a in text for _b, _a in PAIRS) and 'unmeasured = []' in text:
        print('already applied')
        return 0
    for _b, _a in PAIRS:
        if _b not in text and _a not in text:
            print('anchor missing (and hunk not present): %r' % _b[:70])
            return 1
    out = text
    for _b, _a in PAIRS:
        if _a in out:
            continue
        if out.count(_b) != 1:
            print('anchor found %d times (want 1): %r' % (out.count(_b), _b[:70]))
            return 1
        out = out.replace(_b, _a, 1)
    for m in MARKERS:
        if m not in out:
            print('MARKER MISSING from the text I am about to write: %r' % m)
            return 1
    try:
        compile(out, PATH, 'exec')
    except SyntaxError as exc:
        print('patched control does not parse: %s' % exc)
        return 1
    if not os.path.exists(BACKUP):
        io.open(BACKUP, 'w', encoding='utf-8', newline='').write(text)
    io.open(PATH, 'w', encoding='utf-8', newline='').write(out)
    print('applied: %d -> %d bytes (backup kept, markers proved before the write)'
          % (len(text), len(out)))
    return 0


if __name__ == '__main__':
    sys.exit(main())
