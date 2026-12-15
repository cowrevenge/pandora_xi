"""Pass 191d: why does link_closure still withhold an installed callee?

For one row, print what link_closure admits, whether the missing callee's file is in it, and whether the
name even appears in the text of the unit that references it. No guessing about the reference scan:
read the same files the scan reads.
"""
import importlib.util
import json
import os
import re
import sys

ROOT = os.getcwd()
sys.path.insert(0, os.path.join(ROOT, 'tools'))
JN = os.path.join(ROOT, 'tools', 'judge_native.py')
spec = importlib.util.spec_from_file_location('jn191d', JN)
J = importlib.util.module_from_spec(spec)
spec.loader.exec_module(J)

ENTRY = sys.argv[1]
WANT = sys.argv[2:] or ['SetPctypeEquip', 'XiEvent_CodeEntityRenderFlagsMulti_shared_step',
                       'ZoneSetUp_do_npc_table_set_name_display_mode', 'Acter_IsEvent',
                       'VCalibrate2_fn_10181290', 'XiActor_set_model_id_mark_dirty']
J.VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_191d.json')
os.environ['JN'] = JN

print('== assemble')
ok = J.assemble([ENTRY])
print('   assemble ->', ok)
copied = getattr(J, 'LAST_COPIED', None)
print('   LAST_COPIED:', (len(copied) if copied is not None else None))
print('== link_closure')
files = J.link_closure([ENTRY], copied) or []
print('   admits %d file(s):' % len(files))
for f in files:
    print('     ', os.path.basename(f))
print('== are the missing callees reachable at all?')
reg = J._registry()
by_name = {}
for e, x in reg.items():
    nm = (x or {}).get('name')
    if nm:
        by_name.setdefault(nm, []).append(e)
base_entry = {}
for f in files:
    m = re.search(r'_([0-9a-f]{8})\.c$', os.path.basename(f))
    if m:
        base_entry[m.group(1)] = f
for nm in WANT:
    entries = by_name.get(nm)
    if not entries:
        print('   %-52s NOT A REGISTRY NAME' % nm)
        continue
    e = entries[0]
    files_of_e = [os.path.basename(p) for p in J.native_files_for(e)]
    present = any(os.path.basename(p) in files_of_e for p in files)
    print('   %-52s entry %s in admitted set: %s  files=%s' % (nm, e, present, files_of_e))
print('== does the name appear in the referencing unit?')
for e in base_entry:
    p = base_entry[e]
    if not e or True:
        t = open(p, encoding='utf-8', errors='replace').read()
        for nm in WANT:
            if re.search(r'(?<![\w.])%s\s*\(' % re.escape(nm), t):
                print('   %s referenced in %s' % (nm, os.path.basename(p)))
