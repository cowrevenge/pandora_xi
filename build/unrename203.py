"""Restore 1004e8d0's registry record from HEAD and record the withheld rename."""
import io
import json
import subprocess

reg = json.load(open('notes/native_registry.json', encoding='utf-8'))
head = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'],
                                 capture_output=True, text=True, encoding='utf-8').stdout)
reg['1004e8d0'] = head['1004e8d0']
json.dump(reg, open('notes/native_registry.json', 'w', encoding='utf-8'), indent=1, sort_keys=True)
print('registry restored for 1004e8d0 ->', reg['1004e8d0'].get('name'))

row = ('1004e8d0,rename-withheld,ElemGenerate_11YmGeneraterFP6YmElem,'
       '"pass 203 renamed this unit to *_native so the shim stopped colliding with the unit name, but its two '
       'remaining callers (100496f0, 100d4bc0) are REFUSED by the current station, so they could not be '
       're-rendered and their #include of the old header broke the build (file not found). The rename is '
       'withheld for this row: it goes back to its pre-203 state (the judge-side C2084 collision it already '
       'had), which is no regression, and the rename lands when the machine-register lane makes its callers '
       'renderable.",'
       '"machine-register lane: callee 0x100496f0 reads/writes machine registers",'
       '"pass 203 (2026-12-16)"\n')
with io.open('notes/BLOCKED.csv', 'a', encoding='utf-8') as fh:
    fh.write(row)
print('BLOCKED.csv updated')
