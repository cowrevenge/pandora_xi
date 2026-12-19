"""Pass 249: how many rows can the frame-base-as-a-value rule actually reach?

The patch admits the channel only when PNX_SP0_AS_VALUE is on, the unit uses a frame, AND no other installed
unit calls it (a caller would have to supply the value - pass 199's guard). That last test is the one that can
quietly make a rule inert, so ask it before believing any claim about the cell: for the rows of the target
cells, print installed_callers_197(entry) and whether the unit today lays pnx_frame.

If almost every row has callers, the honest options are (a) relax the guard the way PNX_ARGWORD does and carry
the callers in the same release, or (b) hand callers the value too - which means the rule is really a signature
change and must be released as one. Either way this is the measurement that decides it, not a guess.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402
import judge_native as JN                                         # noqa: E402

store = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
reg = JN._registry()
BY_BASE = {}
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith(('.c', '.h')):
            BY_BASE.setdefault(f, os.path.join(base, f))
        m249 = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m249:
            # RESOLVE BY ENTRY SUFFIX, not by the registry name: pass 225 renamed units to fn_<entry> and the
            # sticky-naming rule reuses names, so rec['name'] + '_<entry>.c' is not reliably the file on disk.
            # The first version of this probe did exactly that and reported lays_frame=False for a unit whose
            # text I had just read, which would have made the whole population read zero.
            BY_ENTRY.setdefault(m249.group(1), os.path.join(base, f))

CELLS = ('raw|call args', 'raw|call count', 'leaf|out-of-region write')
try:
    rank = json.load(open(os.path.join(ROOT, 'build', 'cellrank248.json'), encoding='utf-8'))
    rows = [e for c in CELLS for e in rank['cells'].get(c, [])]
except Exception:                                                 # noqa: BLE001
    rows = [e for e, v in store.items()
            if (v or {}).get('why') in ('call args', 'call count', 'out-of-region write')]

admiss = {}
asked = 0
for e in sorted(set(rows)):
    if not re.fullmatch(r'[0-9a-f]{8}', str(e)):
        continue
    asked += 1
    text = ''
    fp = BY_ENTRY.get(e)
    if fp:
        try:
            text = open(fp, encoding='utf-8', errors='replace').read()
        except OSError:
            text = ''
    if not text and nm:
        fp = BY_BASE.get('%s_%s.c' % (nm, e))
        if fp:
            try:
                text = open(fp, encoding='utf-8', errors='replace').read()
            except OSError:
                pass
    lays = 'pnx_frame' in text
    try:
        callers = NZ.installed_callers_197(e)
    except Exception as exc:                                      # noqa: BLE001
        callers = 'ERR %r' % (exc,)
    admiss.setdefault((lays, callers if isinstance(callers, int) else str(callers)), []).append(e)

print('rows asked: %d across %s' % (asked, CELLS))
# KNOWN ANSWER: I read src/native/free/XiErrDisposeDialog_10018140.c this pass and it lays
# `unsigned char pnx_frame[1108];` - if this says False, the probe cannot see the tree and every
# population number below is decoration.
_fp = BY_ENTRY.get('10018140')
_txt = open(_fp, encoding='utf-8', errors='replace').read() if _fp else ''
print('known answer: 10018140 file=%s lays pnx_frame=%s %s'
      % (os.path.basename(_fp) if _fp else 'NOT FOUND', 'pnx_frame' in _txt,
         '' if 'pnx_frame' in _txt else ' <-- PROBE BLIND, do not trust the counts'))
for (lays, callers), lst in sorted(admiss.items(), key=lambda kv: -len(kv[1]))[:10]:
    print('   lays_frame=%-5s callers=%-6s %5d rows   e.g. %s'
          % (lays, callers, len(lst), lst[:3]))
ok = [e for (lays, callers), lst in admiss.items() if lays and callers == 0 for e in lst]
print('\nADMISSIBLE today (lays a frame, no installed caller): %d rows' % len(ok))
blocked = [e for (lays, callers), lst in admiss.items() if lays and isinstance(callers, int) and callers > 0
           for e in lst]
print('blocked by the caller guard: %d rows  -> the release must carry their callers, like PNX_ARGWORD does'
      % len(blocked))
json.dump({'admissible': ok, 'blocked': blocked},
          open(os.path.join(ROOT, 'build', 'sp0pop249.json'), 'w'), indent=0)
print('wrote build/sp0pop249.json')
