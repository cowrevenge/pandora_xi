"""PASS 221: why do 101c49a0 / 101c49b0 die with link_error once the narrowed stub rule lets their callee be stubbed?

build/stubdrift221.py re-judged the 72 gold rows that call another installed unit under the new rule: 70 kept their
verdict, these two came back `error / link_error`. The counted store was NOT written (this probes to its own file),
so the rule cannot ship until the cause is named - a gold row is not allowed to fall.

This runs ONE row at a time with the harness's own logs and prints the unresolved symbols, plus what the stub
replaced and which sources the prover was given. Run it with the drain stopped (it uses the shared scratch).
"""
import importlib.util
import json
import os
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))

ROWS = sys.argv[1:] or ['101c49a0', '101c49b0']
VENDOR = os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything')

spec = importlib.util.spec_from_file_location('jn_link221', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec)
sys.modules['jn_link221'] = J
spec.loader.exec_module(J)
J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_link221.json')

reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
INC = __import__('re').compile(r'#include\s+"[^"]*_[0-9a-f]{8}\.h"')
ENT = __import__('re').compile(r'_([0-9a-f]{8})\.h"')

for e in ROWS:
    for arm, flag in (('stubs', True), ('real', False)):
        J.REF_STUBS = bool(flag)
        files = [p for p in J.native_files_for(e) if p.endswith('.c')]
        txt = open(files[0], encoding='utf-8', errors='replace').read() if files else ''
        callees = sorted({mm.group(1) for mm in ENT.finditer(txt) if mm.group(1) != e})
        try:
            v = J.judge_x86([e]) or {}
        except Exception as exc:                                # noqa: BLE001
            v = {}
            print('  %s/%s raised %r' % (e, arm, exc))
        rec = v.get(e) or {}
        stubbed = sorted(set(getattr(J, 'LAST_STUBBED', set()) or ()))
        print('%-10s arm=%-6s tier=%-8s why=%-14s blocks=%s callees=%s stubbed=%s'
              % (e, arm, rec.get('tier'), rec.get('why'), rec.get('blocks'), callees, stubbed), flush=True)
        # the harness' own log, freshest first
        d = os.path.join(VENDOR, 'build', 'lift_pnx32_x86')
        if os.path.isdir(d):
            logs = [f for f in os.listdir(d) if f.endswith('.log')]
            logs.sort(key=lambda f: os.path.getmtime(os.path.join(d, f)), reverse=True)
            for f in logs[:2]:
                p = os.path.join(d, f)
                if time.time() - os.path.getmtime(p) > 120:
                    continue
                t = open(p, encoding='utf-8', errors='replace').read()
                bad = [ln for ln in t.splitlines()
                       if 'LNK' in ln or 'unresolved' in ln.lower() or 'error' in ln.lower()]
                if bad:
                    print('    %s:' % f)
                    for ln in bad[:6]:
                        print('      %s' % ln.strip()[:160])
        try:
            srcs = J.link_closure([e], [])
            print('    link_closure gave %d sources: %s'
                  % (len(srcs), [os.path.basename(s) for s in srcs][:12]), flush=True)
        except Exception as exc:                                # noqa: BLE001
            print('    link_closure raised %r' % (exc,))
    print(flush=True)
print('DONE', flush=True)
