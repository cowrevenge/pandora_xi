"""Pass 23: what blocks the callees that gate the biggest chain, stated in the generators own words.

974 rows hang on 0x10311bf0 -> 0x10312eed, whose callees are five units. The chain is not a cycle (that
was checked and refuted: one 2-node cycle with 7 dependents), so those five must each refuse for a real
clause. Print, per one: size, the clause, and whether that clause is the SAME class in more than one of
them - because one class fixing five units is the pass, five different classes is five passes.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                          # noqa: E402

LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
NATIVE_DIR = os.path.join(ROOT, 'src', 'native')
layout = NZ.load_layout()
registry = json.load(open('notes/native_registry.json', encoding='utf-8'))

GATES = ['10312f57', '10312faf', '1031b860', '1031ca09', '1031d016',   # gate 0x10312eed (974 rows)
         '10318b86', '10318c9e',                                        # gate 0x10314d45 (365)
         '10313014', '1031d1ae', '1031c8f0']                            # gate 0x10312fe8 (274)


def is_native(e):
    for base, _d, files in os.walk(NATIVE_DIR):
        if any(f.endswith('_%s.c' % e) for f in files):
            return True
    return False


classes = {}
for e in GATES:
    p = os.path.join(LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        print('== %s NO LIFT' % e)
        continue
    txt = io.open(p, encoding='utf-8', errors='replace').read()
    lines = len(txt.splitlines())
    if is_native(e):
        print('== 0x%-9s lines=%-6d NATIVE (census is stale for it)' % (e, lines))
        continue
    try:
        res = NZ.transpile(e, txt, layout, {}, '', registry)
        why = (res[3] if res and res[3] else 'NATIVE') or ''
    except Exception as exc:                                     # noqa: BLE001
        why = 'EXCEPTION %s' % str(exc)[:70]
    parts = sorted({c.strip()[:64] for c in why.split(';') if c.strip()})
    print('== 0x%-9s lines=%-6d' % (e, lines))
    for c in parts[:4]:
        print('      - %s' % c)
        classes.setdefault(re.sub(r'0x[0-9a-f]{4,8}', '0xX', c), []).append(e)

print('\nsame class across several of the gates (one rule, many units):')
for k, v in sorted(classes.items(), key=lambda kv: -len(kv[1]))[:8]:
    print('  %2d units  %-64s  %s' % (len(v), k, v[:5]))
