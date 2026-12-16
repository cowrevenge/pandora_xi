"""PASS 208: record the rows frozen to reach a build with 0 x64/x86 errors."""
import csv
import io
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
HERE = os.path.join(ROOT, 'build')
P = os.path.join(ROOT, 'notes', 'BLOCKED.csv')
rows = list(csv.DictReader(io.open(P, encoding='utf-8', errors='replace')))
have = {r['entry'] for r in rows}
REG = json.load(io.open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))

NEW = [
    ('102f7e44', 'D3DX_png_read_start_row', 23,
     'the station-REFUSED row 102ef619 (D3DX_png_read_row) supplies 23 arguments to it; its re-rendered form '
     'declares 24 (in_fswx arrived with the pass-202 release), so 102ef619 failed to compile at both widths '
     'and the tree could not be pushed under the 0-error rule. Neither row has any verdict, so no gold was at '
     'stake; the alternative (dropping the refused unit) would have lost a conversion and forced its caller '
     'back to a raw call.'),
    ('102f1b36', 'D3DX_png_init_read_transformations', 22,
     'the next link in the same closure: once 102f7e44 was frozen, ITS restored text supplies 22 arguments to '
     'this callee whose current header declares 23. Freezing a row makes its HEAD text load-bearing, so every '
     'callee it under-supplies has to stay put too - which is why the closure is computed, not guessed '
     '(build/freeclose208.py).'),
]
added = 0
for e, name, arity, why in NEW:
    if e in have:
        continue
    rows.append(dict(entry=e, kind='frozen-for-0-errors', calleesym=name,
                     reason=('kept at the newest commit whose published header declared %d parameters, so the '
                             'frozen caller above still compiles. %s' % (arity, why)),
                     blocker='station-refused row 102ef619 (frame-word / machine-register lane): callee '
                             '0x102f7710 reads/writes machine registers ... callee parameter arg_0x0 has no '
                             'pushed word behind it',
                     held_since='pass 208 (2026-12-16)'))
    added += 1
with io.open(P, 'w', encoding='utf-8', newline='') as fh:
    w = csv.DictWriter(fh, fieldnames=['entry', 'kind', 'calleesym', 'reason', 'blocker', 'held_since'])
    w.writeheader()
    for r in rows:
        w.writerow({k: r.get(k, '') for k in w.fieldnames})
frozen = json.load(io.open(os.path.join(HERE, 'ent207withheld.json'), encoding='utf-8'))
print('added %d; BLOCKED.csv %d rows; frozen set %d: %s' % (added, len(rows), len(frozen), frozen))
