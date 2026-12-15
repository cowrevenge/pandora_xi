"""Pass 188 decisive test: judge named rows with the tail-call esp rule, one row per call.

Reads the tier/why and the UNMASKED harness line so esp can be read off the proof, not inferred.
Store redirected (PNX_X86_BOOK unset) so nothing here can book a verdict.
"""
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

ENTRIES = [a for a in sys.argv[1:] if re.fullmatch(r'[0-9a-f]{8}', a)]
if not ENTRIES:
    raise SystemExit('give entries')


def load_judge(tag):
    spec = importlib.util.spec_from_file_location('jg_' + tag, os.path.join(ROOT, 'tools', 'judge_native.py'))
    mod = importlib.util.module_from_spec(spec)
    sys.modules['jg_' + tag] = mod
    spec.loader.exec_module(mod)
    return mod


J = load_judge('t188')
os.environ['PNX_REF_STUBS'] = os.environ.get('PNX_REF_STUBS', '0')
J.REF_STUBS = os.environ.get('PNX_REF_STUBS', '0').strip().lower() in ('1', 'on', 'yes', 'true')
try:
    v = J.judge_x86(ENTRIES)
except Exception as ex:                                           # noqa: BLE001
    import traceback
    traceback.print_exc()
    raise SystemExit('judge_x86 raised %r' % ex)

pf = os.path.join(ROOT, 'build', 'judge', 'proof_x86.json')
proof = json.load(open(pf, encoding='utf-8')) if os.path.isfile(pf) else {}
for e in ENTRIES:
    r = v.get(e) or {}
    p = proof.get(e) or {}
    print('%s tier=%-9s why=%-14s blocks=%s clean=%s afault=%s'
          % (e, r.get('tier'), r.get('why'), r.get('blocks'), r.get('clean'), r.get('afault')))
    raw = (p.get('raw') or r.get('raw') or '')
    for line in str(raw).splitlines():
        if 'mismatch' in line or 'PASS' in line or 'reg=' in line:
            print('    RAW %s' % line.strip()[:260])
