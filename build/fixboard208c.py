"""PASS 208: three defects in my own fresh board numbers, fixed against what the tree shows.

1. `leaf` printed 0 units. My 'makes calls' test was `#include "<something>_<entry>.h"`, but EVERY unit includes
   ITS OWN header under exactly that shape, so nothing could ever be a leaf. The test must exclude the row's own
   entry - which is also what the classifier-free definition means: a leaf calls no OTHER unit.
2. 'distinct targets' summed each unit's distinct targets, so 5,218 units produced 8,170 'distinct' targets - a
   number that means nothing. Count one global set, and say so.
3. The 'Measured at commit ... every number recounted this run' line never got applied: it was in the FIRST patch
   script, which aborted. Add it where the spec asks for it, above the x64/x86 line.
"""
import io
import os
import py_compile

ROOT = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(ROOT)
T = os.path.join(ROOT, 'tools', 'status.py')
raw = io.open(T, encoding='utf-8', newline='').read()
work = raw.replace('\r\n', '\n')
done = []

# 1 + 2: rewrite the walk's call test and the target accounting
old = """            is_raw = bool(RAW_SITE185.search(text))
            kinds = []
            if is_raw:
                kinds.append('raw')
            if FRAME185.search(text):
                kinds.append('frame')
            if X87_185.search(text):
                kinds.append('x87')
            if CALL_INCLUDE185.search(text) and not is_raw:
                kinds.append('calls')
            if not kinds:
                kinds.append('leaf')"""
new = """            is_raw = bool(RAW_SITE185.search(text))
            # PASS 208: a unit includes ITS OWN header under the same `<name>_<entry>.h` shape, so the naive
            # test made every unit 'makes calls' and left the leaf lens at zero. A leaf calls no OTHER unit.
            other_calls = bool(CALL_INCLUDE185.search(text))
            for _m185 in CALL_INCLUDE185.finditer(text):
                _em185 = re.search(r'_([0-9a-f]{8})\\.h"', _m185.group(0))
                if _em185 and e and _em185.group(1) == e:
                    continue
                break
            else:
                other_calls = False
            kinds = []
            if is_raw:
                kinds.append('raw')
            if FRAME185.search(text):
                kinds.append('frame')
            if X87_185.search(text):
                kinds.append('x87')
            if other_calls and not is_raw:
                kinds.append('calls')
            if not kinds:
                kinds.append('leaf')"""
assert work.count(old) == 1, 'h1 %d' % work.count(old)
work = work.replace(old, new, 1)
done.append('leaf/calls')

old2 = """            hits = RAW_SITE185.findall(text)
            if hits:
                raw_sites += len(hits)
                targets += len(set(hits))
                raw_units.add(e)"""
new2 = """            hits = RAW_SITE185.findall(text)
            if hits:
                raw_sites += len(hits)
                target_set.update(hits)          # one global set: summing per-unit sets is not 'distinct'
                raw_units.add(e)"""
assert work.count(old2) == 1, 'h2 %d' % work.count(old2)
work = work.replace(old2, new2, 1)
work = work.replace("        raw_sites = targets = 0", "        raw_sites = 0\n        target_set = set()", 1)
work = work.replace("'raw_sites': raw_sites, 'raw_units_n': len(raw_units), 'targets': targets,",
                    "'raw_sites': raw_sites, 'raw_units_n': len(raw_units),\n"
                    "               'targets': len(target_set),", 1)
done.append('targets')

old3 = """    ap('x64 DLL: %s | x64 errors %s |"""
new3 = """    ap('Measured at commit %s, %s. Every number on this board is recounted from the tree and the verdict '
       'stores on this run; something that could not be measured this run shows NOT MEASURED rather than the '
       'value an earlier board printed.' % (n(m.get('sha')) if m.get('sha') else 'unknown', m.get('now')))
    ap('')
    ap('x64 DLL: %s | x64 errors %s |"""
assert work.count(old3) == 1, 'h3 %d' % work.count(old3)
work = work.replace(old3, new3, 1)
done.append('provenance')

io.open(T, 'w', encoding='utf-8', newline='').write(work.replace('\n', '\r\n') if '\r\n' in raw else work)
py_compile.compile(T, doraise=True)
print('fixed: %s ; py_compile clean' % ', '.join(done))
