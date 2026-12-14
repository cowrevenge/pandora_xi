"""PASS 162 spy: the 6 rows the station blames on 'the body reads the register X with nothing
declaring it before the use'.

A previous cut of this class established that the label is MISLEADING: the declaration IS present in
the text, but a REWRITTEN call (a line our own call-rewrite path emitted or moved) uses the register
ABOVE the declaration, so the gate is right and the ordering is wrong. Show the truth per row: the
first use line, the declaration line, and their line numbers, so the mechanism can be named instead
of the symptom.
"""
import collections
import csv
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)
import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows
       if re.search(r'the body reads the register \w+ with nothing declaring it',
                    r.get('live_why') or '')]
print('population: %d rows: %s' % (len(POP), ' '.join(POP)))

DECL_RE = ('(?:const\\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\\s+long)?'
           '|unsigned(?:\\s+int)?|size_t|short|int|char|float|double|bool)')
kinds = collections.Counter()
info = {}
for e in POP:
    del NZ.UNIT_HAZARDS[:]
    try:
        r = NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        info[e] = {'raised': repr(ex)[:120]}
        print('\n%s raised %r' % (e, ex))
        continue
    why = ((r[3] if r and len(r) > 3 else '?') or '?') if not (r and r[0]) else ''
    m = re.search(r'the body reads the register (\w+)', why)
    reg = m.group(1) if m else '?'
    # the text the gate condemned is the LAST value of `out`; the station does not return it, so
    # re-derive it from the dump the gate itself writes (PNX_DUMP), which is the same copy
    d = os.path.join(ROOT, 'build', 'native_dump', 'cow_%s.c' % e)
    os.environ['PNX_DUMP'] = '1'
    if not os.path.exists(d):
        NZ.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    txt = open(d, encoding='utf-8', errors='replace').read() if os.path.exists(d) else ''
    body = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
    body = re.sub(r'//[^\n]*', ' ', body)
    lines = body.splitlines()
    use = next((i for i, l in enumerate(lines, 1)
                if re.search(r'(?<![\w.])%s\b' % reg, l)), None)
    dec = next((i for i, l in enumerate(lines, 1)
                if re.search(r'%s\s+%s\s*[=;]' % (DECL_RE, re.escape(reg)), l)), None)
    param = bool(re.search(r'\b(?:uint32_t|void)\s+\w+\s*\([^)]*\b%s\b' % reg, txt))
    print('\n%s reg=%s use@%s decl@%s as-param=%s  dump=%s' % (e, reg, use, dec, param, bool(txt)))
    if use:
        print('   USE  %4d: %s' % (use, lines[use - 1].strip()[:150]))
    if dec:
        print('   DECL %4d: %s' % (dec, lines[dec - 1].strip()[:150]))
    kinds[('decl missing' if dec is None else
           ('decl after use' if dec > use else 'decl before use (gate said no anyway)'))] += 1
    info[e] = {'reg': reg, 'use': use, 'decl': dec, 'param': param,
               'why': why[:150], 'use_text': (lines[use - 1].strip()[:160] if use else ''),
               'decl_text': (lines[dec - 1].strip()[:160] if dec else '')}

print('\nshapes:', dict(kinds))
json.dump(info, open(os.path.join(HERE, 'undecl_162.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/undecl_162.json')
