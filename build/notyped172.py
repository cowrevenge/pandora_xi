"""PASS 172 class selection: the 'not typed' census rows - which class, offset, width, and is it SINGLE-USE?

Pass 168 established the shape of this lane: a fields.csv row -> tools/gen_classes.py -> classes.h / check32.c /
layout_index.json -> nativeize.member(layout, class, offset). It also established the trap: deref() picks the
emitted C from the layout KIND, not from the site, so an offset the code uses BOTH as a value and as an address
cannot be typed with one kind - those rows wait on a gen_classes policy that has not been decided. The offsets
that are single-use need no policy and can be typed today from the code's own access.

This prints, per refused row, every `not typed` complaint (class, offset, width) and, from the callees/callers
own lift text, how each offset is actually used: value only, address only, or both. Only the first two are
typeable now, so the output is the population a typing pass can honestly claim.
"""
import csv
import os
import re
import sys
import collections

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import nativeize as NZ                                           # noqa: E402

LIFTED = NZ.LIFTED
rows = [r for r in csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8'))
        if 'not typed' in (r['live_why'] or '')]
print('rows with a not-typed complaint:', len(rows))


def lift(e):
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


def uses(txt, off_hex):
    """How does this units text use that offset? value / address / both / none."""
    o = off_hex.lower().lstrip('0x').rjust(2, '0')
    pat = r'(?:0x%s|%s)u?' % (o, o)
    as_addr = bool(re.search(r'(?:rd|wr)\d+\(\s*[^;]{0,60}?[+-]\s*%s\s*\)' % pat, txt)
                   or re.search(r'COW_IMG\([^)]*\)\s*\+\s*%s' % pat, txt))
    as_value = bool(re.search(r'=\s*[^;]{0,40}?[+-]\s*%s\s*[;)]' % pat, txt)
                    or re.search(r'\b(?:rd|wr)\d+\([^;]{0,40}?\)\s*;\s*$', txt) and False)
    # a load/store whose ADDRESS expression contains the offset is an address use; a plain comparison or
    # arithmetic on a loaded value is a value use, which is what the layout kind 'int' is for.
    cmp_use = bool(re.search(r'(?:cmp|test|and|or|xor)[^;]{0,40}?\b%s\b' % pat.replace('u?', 'u?'), txt, re.I))
    return ('address' if as_addr else '') + ('/value' if (as_value or cmp_use) else '') or 'unclassified'


for r in rows:
    e, why = r['entry'], r['live_why']
    complaints = re.findall(r'offset (0x[0-9a-f]+) not typed on ([A-Za-z_]\w*)', why)
    txt = lift(e)
    # the width the site uses, from the access itself
    print('\n%s  %s' % (e, ' '.join('%s@%s' % (c, o) for o, c in complaints)))
    if not complaints:
        print('     (the sentence carries no offset/class pair - it is a different not-typed shape)')
        print('     ', why[:220])
        continue
    for off, cls in dict.fromkeys(complaints):
        n = off.lower().replace('0x', '')
        widths = sorted({m.group(1) for m in re.finditer(r'rd(8|16|32|f32|f64)\([^;]{0,60}?[+-]\s*(?:0x%s|%s)u?'
                                                          % (n, n), txt)})
        wr = sorted({m.group(1) for m in re.finditer(r'wr(8|16|32|rdf32|rdf64)\([^;]{0,60}?[+-]\s*(?:0x%s|%s)u?'
                                                     % (n, n), txt)})
        print('     class=%-22s off=%-7s reads=%s writes=%s use=%s'
              % (cls, off, widths or '-', wr or '-', uses(txt, off)))
