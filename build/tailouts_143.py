"""PASS 143: why does the tail-call register-output guard refuse? Per row, per owed register.

Three authorities already cover this class: the callee declares out_<reg> (pass 113), the callee provably never
writes <reg> (pass 88), and eax may be the callee's return (pass 88). The refusal means at least one owed
register has NONE of the three. This asks, for each of the 22 live rows, which register is uncovered and WHY
the never-writes proof failed for it:

  declared-out   the header states out_<reg> but the union arithmetic still left it out (a bug in the guard)
  assigns-name   the callee's body assigns a variable literally named <reg>  -> a real write, refuse is right
  no-source      we cannot find the callee's unit file               -> fail closed, a TOOLING gap I can fix
  no-header      callee_params could not read the header             -> fail closed, a TOOLING gap
  clobbered      the callee calls something (so the register may die) -> a genuine model limit

The distinction matters: a refusal that comes from 'no-source' is my instrument failing, and hundreds of rows
have been kept from gold by exactly that (pass 139's layout/calls.c story).
"""
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
affected = [r for r in rows if 'leaves' in (r.get('live_why') or '') and 'register output' in r['live_why']]
print('live rows with the tail-call register-output sentence: %d' % len(affected))

CALL = re.compile(r'\b(?:xi_call|cow_call|cow_thiscall|cow_cdecl|cow_stdcall|cow_fastcall|cow_tailcall)\w*\s*\(')


def why_fails(callee, entry, reg):
    hdr = NZ.callee_params(callee.get('header'), callee.get('name'))
    if hdr is None:
        return 'no-header'
    if ('out_%s' % reg) in hdr:
        return 'declared-out'
    nm = callee.get('name') or ''
    p = NZ._header_index().get(callee.get('header') or '')
    dirs = [os.path.dirname(p)] if p else []
    dirs.append(NZ.NATIVE)
    src = None
    for d in dirs:
        if not d or not os.path.isdir(d):
            continue
        for f in os.listdir(d):
            if f.endswith('_%s.c' % entry) and (not nm or f.startswith(nm)):
                src = os.path.join(d, f)
                break
        if src:
            break
    if not src:
        return 'no-source'
    t = open(src, encoding='utf-8', errors='replace').read()
    t = re.sub(r'/\*.*?\*/', ' ', t, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    if re.search(r'\bout_%s\b' % re.escape(reg), t):
        return 'body-out'
    if re.search(r'(?<![\w.])' + re.escape(reg) + r'\s*(?:[-+*/%|&^]?|<<|>>)=', t):
        return 'assigns-name'
    if CALL.search(t):
        return 'calls-something'
    return 'proved??'


by_callee = {}
for r in affected:
    m = re.search(r'tail call to (0x[0-9a-f]{8}) leaves (\d+) register output\(s\)[^)]*\(([^)]*)\)',
                  r['live_why'])
    if not m:
        continue
    tgt = m.group(1)[2:]
    owed = [x.strip() for x in m.group(3).split(',') if x.strip()]
    ent = REG.get(tgt)
    if not ent:
        by_callee.setdefault(tgt, {'rows': [], 'state': 'NOT INSTALLED'})
        by_callee[tgt]['rows'].append(r['entry'])
        continue
    verdicts = {}
    for reg in owed:
        verdicts[reg] = why_fails(ent, tgt, reg)
    k = (tgt, tuple(sorted(set(verdicts.values()))))
    by_callee.setdefault(tgt, {'rows': [], 'state': str(sorted(set(verdicts.values()))), 'v': {}})
    by_callee[tgt]['rows'].append(r['entry'])
    by_callee[tgt]['v'][r['entry']] = verdicts

print('\nper callee:')
for tgt, rec in sorted(by_callee.items(), key=lambda x: -len(x[1]['rows']))[:12]:
    print('  0x%-9s %-4d rows  failure kinds: %s' % (tgt, len(rec['rows']), rec.get('state')))
    for e, v in list(rec.get('v', {}).items())[:2]:
        print('      %-9s %s' % (e, v))

kinds = {}
for tgt, rec in by_callee.items():
    for e, v in rec.get('v', {}).items():
        for reg, k in v.items():
            kinds[k] = kinds.get(k, 0) + 1
print('\nwhy the never-writes proof fails, counted per (row, register):')
for k, n in sorted(kinds.items(), key=lambda x: -x[1]):
    print('   %-14s %4d' % (k, n))
tooling = sum(n for k, n in kinds.items() if k in ('no-source', 'no-header'))
real = sum(n for k, n in kinds.items() if k in ('assigns-name', 'body-out', 'calls-something'))
print('\n  TOOLING gaps (my instrument, fixable here) : %d' % tooling)
print('  GENUINE model limits (refuse is correct)     : %d' % real)
print('  declared-out but still refused (guard bug)   : %d' % kinds.get('declared-out', 0))
