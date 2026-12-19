"""Pass 249: why does the frame-base-as-a-value guard decline a row the population said was admissible?

Asks the SHIPPING pieces of the decision, on one entry, in the order the station consults them:
  sp0_as_value_on()  -> is the switch visible in this process at all
  frame_used[0]      -> does the row lay a frame (measured on the HEAD text, the way sp0pop249 did)
  installed_callers_197(entry) -> the fail-closed guard
and then renders the row through the station with the switch forced on and reports whether the emitted
text uses pnx_sp0_src. Nothing is written.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
E = sys.argv[1] if len(sys.argv) > 1 else '10018140'

os.environ['PNX_SP0_AS_VALUE'] = '1'
import nativeize as NZ                                              # noqa: E402
import judge_native as JN                                           # noqa: E402

print('switch visible to the station: %s' % NZ.sp0_as_value_on(), flush=True)
print('installed_callers_197(%s) = %r' % (E, NZ.installed_callers_197(E)), flush=True)

BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(1), os.path.join(base, f))
fp = BY_ENTRY.get(E)
txt = open(fp, encoding='utf-8', errors='replace').read() if fp else ''
print('unit file: %s' % (fp or 'MISSING'), flush=True)
print('HEAD text lays a frame: %s' % ('pnx_frame' in txt), flush=True)
print('HEAD text already uses pnx_sp0_src: %s' % ('pnx_sp0_src' in txt), flush=True)

reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rec = reg.get(E) or reg.get('0x' + E)
print('registry record: %s' % json.dumps(rec)[:300], flush=True)

# the frame_used sites the station can set: which one fires for this row?
try:
    out = NZ.transpile(int(E, 16))
except Exception as exc:                                            # noqa: BLE001
    print('transpile raised %r' % exc, flush=True)
    out = None
if isinstance(out, tuple):
    body = out[0] if isinstance(out[0], str) else None
    why = out[-1] if isinstance(out[-1], str) else None
    print('transpile tuple: body=%s why=%r' % (bool(body), str(why)[:200]), flush=True)
    if body:
        print('rendered uses pnx_sp0_src: %s ; lays pnx_frame: %s'
              % ('pnx_sp0_src' in body, 'pnx_frame' in body), flush=True)
else:
    print('transpile returned %r' % type(out), flush=True)
