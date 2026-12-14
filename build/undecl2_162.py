"""PASS 162 spy 2: dump the text the REGISTER gate condemns, and name the mechanism.

The gate that says 'the body reads the register X with nothing declaring it before the use' is at
tools/nativeize.py:7319 and it returns before the leftover-plumbing gate, so PNX_DUMP (which lives
downstream) never writes these rows. Put the dump AT the refusal instead, then report per row: the
first use line, the first declaration line, whether the name is a parameter, and whether the use is
inside a line our own call-rewrite emitted (a cow_/cow_bridge call form, or an xi_* call) - which is
the difference between 'a pass deleted the declaration' and 'a pass MOVED a use above it'.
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

SRC = os.path.join(ROOT, 'tools', 'nativeize.py')
text = open(SRC, encoding='utf-8', errors='replace').read().replace(chr(13) + chr(10), chr(10))
lines = text.split(chr(10))
anchor = next(i for i, l in enumerate(lines) if 'nothing declaring it before' in l)
# walk back to the `return None, None, None, (` that owns it
k = anchor
while 'return None, None, None' not in lines[k]:
    k -= 1
ind = len(lines[k]) - len(lines[k].lstrip())
dump = [' ' * ind + 'open(os.path.join(ROOT, "build", "reg_dump_%s.c" % entry), "w",'
        ' encoding="utf-8").write(out)']
new = lines[:k] + dump + lines[k:]
path = os.path.join(HERE, 'nativeize_regspy162.py')
open(path, 'w', encoding='utf-8').write(chr(10).join(new))
import py_compile
py_compile.compile(path, doraise=True)
print('dump inserted before line %d; py_compile clean' % (k + 1))

import nativeize_regspy162 as NS  # noqa: E402
import install_127 as I  # noqa: E402

rows = list(csv.DictReader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')))
POP = [r['entry'] for r in rows
       if re.search(r'the body reads the register \w+ with nothing declaring it',
                    r.get('live_why') or '')]
DECL_RE = (r'(?:const\s+)?(?:_Bool|u?int(?:8|16|32|64)_t|long|unsigned(?:\s+long)?'
           r'|unsigned(?:\s+int)?|size_t|short|int|char|float|double|bool)')
kinds = collections.Counter()
info = {}
for e in POP:
    del NS.UNIT_HAZARDS[:]
    dp = os.path.join(ROOT, 'build', 'reg_dump_%s.c' % e)
    if os.path.exists(dp):
        os.remove(dp)
    try:
        r = NS.transpile(e, I.vendor(e), I.layout, I.names, I.oracle.get(e, ''), I.REG)
    except Exception as ex:                                      # noqa: BLE001
        print('%s raised %r' % (e, ex))
        continue
    why = ((r[3] if r and len(r) > 3 else '?') or '?') if not (r and r[0]) else ''
    m = re.search(r'the body reads the register (\w+)', why)
    if not m:
        print('%s no longer refused by that gate (%s)' % (e, why[:80]))
        continue
    reg = m.group(1)
    if not os.path.exists(dp):
        print('%s NO DUMP' % e)
        continue
    txt = open(dp, encoding='utf-8', errors='replace').read()
    body = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
    body = re.sub(r'//[^\n]*', ' ', body)
    bl = body.splitlines()
    use = next((i for i, l in enumerate(bl, 1) if re.search(r'(?<![\w.])%s\b' % reg, l)), None)
    dec = next((i for i, l in enumerate(bl, 1)
                if re.search(r'%s\s+%s\s*[=;]' % (DECL_RE, re.escape(reg)), l)), None)
    dec_stmt = next((i for i, l in enumerate(bl, 1)
                     if re.search(r'\b%s\s*,[^;]*\b%s\b' % (DECL_RE, re.escape(reg)), l)), None)
    param = bool(re.search(r'\)\s*$|\([^)]*\b%s\b' % reg, txt)) and bool(
        re.search(r'(?:uint32_t|void|int)\s+\w+\s*\([^)]*(?:\bconst\s+)?\w+\s+%s\s*[,)]' % reg,
                  txt, flags=re.S))
    kind = ('no declaration at all' if dec is None and dec_stmt is None and not param else
            ('comma-list declaration' if dec_stmt and (dec is None or dec_stmt < dec) else
             ('declaration AFTER the use' if dec and use and dec > use else
              'declaration before the use (gate still said no)')))
    kinds[kind] += 1
    info[e] = {'reg': reg, 'use': use, 'decl': dec, 'decl_comma': dec_stmt, 'param': param,
               'kind': kind,
               'use_text': (bl[use - 1].strip()[:170] if use else ''),
               'decl_text': (bl[(dec or dec_stmt or 1) - 1].strip()[:170]
                             if (dec or dec_stmt) else '')}
    print('\n%-9s reg=%-4s %-42s use@%s decl@%s comma@%s param=%s'
          % (e, reg, kind, use, dec, dec_stmt, param))
    if use:
        print('    USE  %4d: %s' % (use, info[e]['use_text']))
    if dec or dec_stmt:
        print('    DECL %4d: %s' % (dec or dec_stmt, info[e]['decl_text']))

print('\nSHAPES:', dict(kinds))
json.dump(info, open(os.path.join(HERE, 'reg_dump_162.json'), 'w', encoding='utf-8'), indent=1)
print('wrote build/reg_dump_162.json')
