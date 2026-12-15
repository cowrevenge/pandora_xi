"""Pass 184: read the control's own numbers, then explain the two FAILED arms honestly.

can-fail drifted on 10057fb0 (a row OUTSIDE my sampled family that went refused -> clean) and no-drift moved two
INSTALLED units (10227190, 100bc280). Both could be either (a) the rule reaching further than the family I
sampled, which is a gain, or (b) the rule damaging something, which is fatal. This asks, per row: which thunk did
it call, what did OFF emit, what did ON emit.
"""
import importlib.util
import json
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

BLANK = re.compile(r'/\*.*?\*/', re.S)

d = json.load(open(os.path.join(HERE, 'thunk184_gained.json'), encoding='utf-8'))
print('family %d | gain %d | same %d | worse %d | gate_clean %d | withdrawn %d'
      % (len(d['family']), len(d['gain']), len(d['same']), len(d['worse']),
         len(d['gate_clean']), len(d['withdrawn'])))

ON = CTL.load(os.path.join(ROOT, 'tools', 'nativeize.py'), 'nzwhy_on')
OFF = CTL.load(os.path.join(HERE, 'nativeize_off184.py'), 'nzwhy_off')


def thunk_calls(body):
    """which guest addresses does this body still name, and what call reaches them?"""
    return sorted(set(re.findall(r'0x(1[0-9a-f]{7})', body)))


for e in ['10057fb0', '10227190', '100bc280']:
    print('\n================ %s ================' % e)
    a, b = CTL.render(OFF, e), CTL.render(ON, e)
    if not a or not b:
        print('  no vendor lift')
        continue
    print('  OFF clean=%s why=%s' % (a['clean'], a['why'][:160]))
    print('  ON  clean=%s why=%s' % (b['clean'], b['why'][:160]))
    if not (a['body'] and b['body']):
        print('  (one side has no body: it was refused)')
    if a['body'] and b['body']:
        la = [x.strip() for x in BLANK.sub('', a['body']).splitlines()]
        lb = [x.strip() for x in BLANK.sub('', b['body']).splitlines()]
        print('  lines: OFF %d ON %d' % (len(la), len(lb)))
        sa, sb = set(la), set(lb)
        for x in list(sa - sb)[:8]:
            print('   - %s' % x[:150])
        for x in list(sb - sa)[:8]:
            print('   + %s' % x[:150])
    # what thunks does the vendor text call?
    vt = open(os.path.join(ON.LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
    for m in re.finditer(r'cow_(tailcall|thiscall|cdecl|stdcall|fastcall|call_regs|call)\s*\(\s*g\s*,\s*COW_IMG\(\s*(0x[0-9a-f]+)u?\s*\)',
                         vt):
        addr = int(m.group(2), 16)
        t = ON.thunk_target_184(addr)
        if t is not None:
            print('  vendor calls 0x%08x via cow_%s -> PROVEN THUNK to 0x%08x (native=%s)'
                  % (addr, m.group(1), t, ('%08x' % t) in CTL.REG))
