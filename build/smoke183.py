"""Quick smoke: does the control's render() work at all on the pass 183 trigger?"""
import importlib.util
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)

spec = importlib.util.spec_from_file_location('ctl183', os.path.join(HERE, 'control_casttarget183.py'))
CTL = importlib.util.module_from_spec(spec)
sys.modules['ctl183'] = CTL
spec.loader.exec_module(CTL)

ON = CTL.load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nzsmoke_on')
e = '101d6850'
r = CTL.render(ON, e)
if r is None:
    print('render returned None -> no vendor lift at', ON.LIFTED)
    sys.exit(1)
print('clean=%s why=%s' % (r['clean'], r['why'][:200]))
body = r['body'] or ''
print('body lines: %d' % len(body.splitlines()))
for ln in body.splitlines():
    if 'field_0x5c' in ln or 'field_0x60' in ln:
        print('  | %s' % ln.strip()[:130])
