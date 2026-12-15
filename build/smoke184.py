"""Quick smoke for pass 184: render one row that calls the thunk, both states, and show the emitted call."""
import importlib.util
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

spec = importlib.util.spec_from_file_location('ctl184', os.path.join(HERE, 'control_thunk184.py'))
CTL = importlib.util.module_from_spec(spec)
sys.modules['ctl184'] = CTL
spec.loader.exec_module(CTL)

ON = CTL.load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nzsmoke184_on')
OFF = CTL.load(CTL.head_station(), 'nzsmoke184_off')

e = sys.argv[1] if len(sys.argv) > 1 else '1003db50'
for (tag, NZ) in (('OFF', OFF), ('ON', ON)):
    r = CTL.render(NZ, e)
    if r is None:
        print('%s: no lift' % tag)
        continue
    print('%s: clean=%s why=%s' % (tag, r['clean'], r['why'][:150]))
    if r['body']:
        for ln in r['body'].splitlines():
            if '1006adb0' in ln or '1006adc0' in ln or 'MoDist' in ln or 'forward' in ln.lower():
                print('    | %s' % ln.strip()[:140])
        print('    hazards: %s' % [h[2][:60] for h in r['haz']][:3])
