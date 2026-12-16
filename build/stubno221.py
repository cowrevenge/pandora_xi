"""PASS 221: find callees that MUST still refuse with the narrowed stub rule, so the rule has a NO to say.

The apply gate of build/patch_stubwrite221.py needs a case that stays refused with both switches ON: a callee whose
original consumes a register that the vendor's own adapter does NOT declare as an argument channel (so there is no
parameter that could carry it). Anything else means the rule is a blanket, not a rule.

This asks the shipping function (tools/judge_stubs.stub_for) over a sample of installed callees that real gold
callers use, both ways, and reports:
  * rows newly BUILT by the rule, and whether their stub really writes the channel it excused;
  * rows still refused, with the reason, so I can see the rule is not inert in the other direction.
It also re-checks the row that made pass 187 pull stubs out: 101cc4c0 (gold with the real body, faulted against a
stub for its callee 0x1009ab20).
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
st = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))


def load(**env):
    for k in ('PNX_STUB_READWRITE', 'PNX_STUB_ADAPTER_ARGS221'):
        os.environ.pop(k, None)
    for k, v in env.items():
        os.environ[k] = v
    sys.modules.pop('judge_stubs', None)
    import judge_stubs as JS
    JS._NEEDS_CACHE.clear()
    return JS


ON = load()
OFF = load(PNX_STUB_READWRITE='0', PNX_STUB_ADAPTER_ARGS221='0')

# sample: callees named by installed units (the lane Phase 1 exists for), gold and not-gold both
import collections
callees = collections.Counter()
import re as _re
INC = _re.compile(r'#include\s+"[^"]*_[0-9a-f]{8}\.h"')
ENT = _re.compile(r'_([0-9a-f]{8})\.h"')
NATIVE = os.path.join(ROOT, 'src', 'native')
seen = 0
for _r, _d, _f in os.walk(NATIVE):
    for fn in _f:
        if not fn.endswith('.c'):
            continue
        p = os.path.join(_r, fn)
        e = _re.fullmatch(r'.*_([0-9a-f]{8})\.c', fn).group(1)
        t = open(p, encoding='utf-8', errors='replace').read()
        for m in INC.finditer(t):
            em = ENT.search(m.group(0))
            if em and em.group(1) != e:
                callees[em.group(1)] += 1
        seen += 1
        if seen >= 4000:
            break
    if seen >= 4000:
        break

print('sampled %d installed units, %d distinct callees; asking the shipping stub builder the top %d'
      % (seen, len(callees), 120), flush=True)
newly, still, filled_ok, filled_bad = [], [], 0, 0
for ce, _n in callees.most_common(120):
    s_on, why_on = ON.stub_for(ce)
    s_off, why_off = OFF.stub_for(ce)
    if s_on and not s_off:
        newly.append((ce, why_on))
        # did the stub fill the channel it excused?
        miss_reg = ON.reg_inputs(re.sub(r'/\*.*?\*/', '', ON.lifted_text(ce) or '', flags=re.S))
        chans = ON.adapter_argument_channels(ON.lifted_text(ce) or '')
        need_fill = [r for r in chans if r in miss_reg]
        if need_fill:
            if all(('g->%s = (uint32_t)%s;' % (r, chans[r])) in s_on for r in need_fill):
                filled_ok += 1
            else:
                filled_bad += 1
                print('   UNFILLED %s needs %s' % (ce, need_fill))
    elif not s_on:
        still.append((ce, why_on))

print('newly BUILT by the rule: %d   (channels filled %d, unfilled %d)' % (len(newly), filled_ok, filled_bad))
print('still REFUSED: %d' % len(still))
reasons = {}
for ce, w in still:
    reasons[str(w)[:70]] = reasons.get(str(w)[:70], 0) + 1
for k, v in sorted(reasons.items(), key=lambda x: -x[1])[:10]:
    print('   %3d  %s' % (v, k))
print('example newly built:', newly[:6])

# the row that made pass 187 pull stubs out
for e in ('1009ab20', '101cc4c0'):
    s, w = ON.stub_for(e)
    print('check %s -> %s (%s)' % (e, 'BUILT' if s else 'refused', w))
    if s:
        print('   body: %s' % s.replace('\n', ' | ')[:300])
json.dump({'newly': newly, 'still': still, 'reasons': reasons},
          open(os.path.join(ROOT, 'build', 'stubno221.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/stubno221.json', flush=True)
