import os, re, sys, json
ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
V = r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'
sys.path.insert(0, ROOT); sys.path.insert(0, os.path.join(ROOT, 'tools'))
for p in ('layout/calls.c', 'layout/cow_call.h', 'layout/cow.h', 'runtime/runtime.c'):
    fp = os.path.join(V, p.replace('/', os.sep))
    if os.path.isfile(fp):
        t = open(fp, encoding='utf-8', errors='replace').read()
        hit = [ln.strip()[:120] for ln in t.splitlines() if 'cow_thiscall_cdecl' in ln]
        print('%-22s mentions: %d' % (p, len(hit)))
        for h in hit[:4]:
            print('     ', h)
os.environ['PNX_STUB_SEAM222'] = '1'
import importlib.util
spec = importlib.util.spec_from_file_location('jn240h', os.path.join(ROOT, 'tools', 'judge_native.py'))
J = importlib.util.module_from_spec(spec); sys.modules[spec.name] = J; spec.loader.exec_module(J)
P = os.path.join(ROOT, 'build')
J.TREE = os.path.join(P, 'judge_tree_240h'); J.PROOF = os.path.join(P, 'judge', 'proof_x86_240h.json')
J.VERDICTS = os.path.join(P, 'judge', 'verdicts_x86_240h.json')
ok = J.assemble(['10043e40'])
copied = list(getattr(J, 'LAST_COPIED', []))
base, extras = J.link_closure(['10043e40'], copied)
print('\nassemble', ok)
print('base sources:', [os.path.basename(p) for p in base])
print('extras     :', [os.path.basename(p) for p in extras])
print('calls.c in the compile set? ', any(os.path.basename(p) == 'calls.c' for p in list(base) + list(extras)))
envv = J.extra_srcs_env(list(base) + list(extras)) if hasattr(J, 'extra_srcs_env') else None
print('extra_srcs_env ->', (envv or '')[:300])
