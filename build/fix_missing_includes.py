"""Cascade a unship: remove units whose #include names a header that no longer exists.

Unshipping a callee leaves its callers including a header that is gone. clang on the board may still
have compiled them earlier (the header existed then), but the judge compiles with MSVC now and files
them `nocompile compile:C1083` - a verdict that says nothing about the unit. Repeat until stable,
because removing a caller can orphan another.

Any affected unit that is judged GOLD is reported loudly: that would mean the unship broke a proven
verdict, which is the one thing this board is not allowed to do quietly.
"""
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
NATIVE = os.path.join(ROOT, 'src', 'native')
REGISTRY = os.path.join(ROOT, 'notes', 'native_registry.json')
VERDICTS = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')

verdicts = json.load(open(VERDICTS, encoding='utf-8')) if os.path.exists(VERDICTS) else {}


def headers_present():
    s = set()
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith('.h'):
                s.add(f)
    return s


def unit_files():
    out = {}
    for base, _d, files in os.walk(NATIVE):
        for f in files:
            if f.endswith('.c'):
                m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
                if m:
                    out.setdefault(m.group(1), []).append(os.path.join(base, f))
    return out


rounds = 0
total_files = total_keys = 0
gold_hit = []
while rounds < 8:
    rounds += 1
    have = headers_present()
    units = unit_files()
    victims = []
    for e, paths in units.items():
        for p in paths:
            t = io.open(p, encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'#include\s+"([^"]+\.h)"', t):
                inc = m.group(1)
                if inc in ('xi_native.h', 'classes.h', 'xi_simd.h', 'xi_native_windows.h'):
                    continue
                if inc not in have and not os.path.exists(os.path.join(os.path.dirname(p), inc)):
                    victims.append((e, inc))
                    break
            else:
                continue
            break
    if not victims:
        break
    if os.environ.get('DRY') == '1':
        for e, inc in victims[:40]:
            print('  DRY would remove %s (missing include %s) tier=%s'
                  % (e, inc, (verdicts.get(e) or {}).get('tier')))
        print('DRY: %d victim(s) in this round' % len(victims))
        break
    reg = json.load(open(REGISTRY, encoding='utf-8'))
    for e, inc in victims:
        if (verdicts.get(e) or {}).get('tier') == 'gold':
            gold_hit.append((e, inc))
        for p in units.get(e, []):
            if os.path.exists(p):
                os.remove(p)
                total_files += 1
        if e in reg:
            del reg[e]
            total_keys += 1
        print('  round %d: unshipped %s (missing include %s)' % (rounds, e, inc))
    with io.open(REGISTRY, 'w', encoding='utf-8', newline='') as fh:
        json.dump(reg, fh, indent=1, sort_keys=True)

print('stable after %d round(s); files removed %d, registry keys removed %d, registry now %d'
      % (rounds, total_files, total_keys, len(json.load(open(REGISTRY, encoding='utf-8')))))
print('GOLD units damaged by the cascade: %d %s' % (len(gold_hit), gold_hit[:6]))
