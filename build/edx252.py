"""Pass 252: the `edx` residue left behind by the pass-251 copy-back release (read-only census).

Pass 251 removed the shim's habit of republishing an entry value for an output the unit never claimed. After
it, 56 rows in that release population STILL have `edx` as their first mismatch - so the restore was not what
made those rows disagree, and the next divergence is underneath it. This lists them smallest-first, prints
what each unit does with edx (does it write *out_edx at all? is edx an input? does a door call sit between the
last edx write and the return?), and picks the SMALLEST unit for the pass, which is the goal's procedure.

The classification asks the SHIPPING predicate (nativeize.out_claimed_250) rather than a private regex - the
turn's third reminder that a census with its own copy of the logic is a second implementation that drifts.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
import nativeize as NZ                                              # noqa: E402

STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(1), os.path.join(base, f))

rows = [k for k, v in STORE.items()
        if re.fullmatch(r'[0-9a-f]{8}', str(k)) and (v or {}).get('tier') in ('fail', 'weak', 'silver')
        and (v or {}).get('why') == 'edx']
print('rows whose first mismatch is now edx: %d' % len(rows), flush=True)
out = []
for e in rows:
    fp = BY_ENTRY.get(e)
    if not fp:
        continue
    txt = open(fp, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', '', txt, flags=re.S)
    body = re.sub(r'//[^\n]*', '', body)
    decl = sorted(set(re.findall(r'uint\d+_t\s*\*\s*out_([A-Za-z_]\w*)', body)))
    ins = sorted(set(re.findall(r'uint32_t\s+in_([A-Za-z_]\w*)', body)))
    has_out_edx = 'edx' in decl
    claims = NZ.out_claimed_250(body, 'edx') if has_out_edx else None
    writes = len(re.findall(r'\*\s*out_edx\s*=', body))
    reads = len(re.findall(r'\(\s*\*\s*out_edx\s*\)', body))
    door = len(re.findall(r'\bpnx_gcall\b', body))
    byname = len([m for m in re.finditer(r'\b([A-Za-z_]\w*)_\s*\(', body)]) + \
        len(re.findall(r'\b[A-Za-z_]\w*_[0-9a-f]{8}\s*\(', body))
    out.append({'e': e, 'bytes': os.path.getsize(fp), 'cls': os.path.basename(os.path.dirname(fp)),
                'name': (REG.get(e) or {}).get('name'), 'has_out_edx': has_out_edx, 'claims': claims,
                'out_edx_writes': writes, 'out_edx_reads': reads, 'in_edx': 'edx' in ins,
                'door': door, 'byname': byname,
                'detail': str((STORE.get(e) or {}).get('detail') or '')[:120]})
out.sort(key=lambda r: r['bytes'])
print('\nsmallest-first (the goal says take the smallest of the group):', flush=True)
for r in out[:14]:
    print('  %s %6d B %-28s out_edx=%s claims=%s w=%d r=%d in_edx=%s door=%d byname=%d'
          % (r['e'], r['bytes'], str(r['name'])[:28], r['has_out_edx'], r['claims'],
             r['out_edx_writes'], r['out_edx_reads'], r['in_edx'], r['door'], r['byname']), flush=True)

# how does the group split by shape? that is the "close them by reason CLASS" question
from collections import Counter
c = Counter()
for r in out:
    if not r['has_out_edx']:
        c['no out_edx at all'] += 1
    elif r['claims'] is False:
        c['out_edx not claimed (should now be skipped)'] += 1
    elif r['out_edx_writes'] and r['door']:
        c['writes out_edx AND calls the door'] += 1
    elif r['out_edx_writes']:
        c['writes out_edx, no door'] += 1
    else:
        c['reads only'] += 1
print('\nshape split:', flush=True)
for k, v in c.most_common():
    print('  %4d  %s' % (v, k), flush=True)
json.dump(out, open(os.path.join(ROOT, 'build', 'edx252.json'), 'w', encoding='utf-8'), indent=1)
print('\nsmallest row for this pass: %s (%d B, %s)'
      % (out[0]['e'], out[0]['bytes'], out[0]['name']), flush=True)
print('wrote build/edx252.json', flush=True)
