r"""Pass 225: the arm the COMPILER CANNOT give me, for a rename release.

If the release renames the unit at 0x103149e0 from `rand` to something else and an installed caller still spells
`rand(...)`, the build does not complain - libucrt defines rand, so the caller silently starts calling the C
library instead of the game function it was lifted to mirror. A whole-tree compile is blind to exactly that.

So this asks the vendor text who really calls each entry (the only authority), then asks the installed render
whether it names the callee the registry now publishes.

  stale   = installed caller still naming the OLD function name        -> must be 0
  unnamed = caller the vendor says calls this entry, but whose render names NEITHER spelling
            (it is a raw-address or data-form call, the Phase 2 lane)   -> listed, never guessed

Usage: python build\oldnames225.py [--pre]      (--pre compares against HEAD's registry, i.e. before the release)
"""
import json
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402

PRE = '--pre' in sys.argv
ENT = json.load(open(os.path.join(HERE, 'ent225crt.json'), encoding='utf-8'))
REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
try:
    REG_HEAD = json.loads(subprocess.run(['git', 'show', 'HEAD:notes/native_registry.json'], cwd=ROOT,
                                         capture_output=True, text=True, encoding='utf-8').stdout or '{}')
except Exception:
    REG_HEAD = {}

# the name the release is MOVING AWAY from, and the name it should now publish
OLD, NEW = {}, {}
for e in ENT:
    head = (REG_HEAD.get(e) or {}).get('name') or ''
    cur = (REG.get(e) or {}).get('name') or ''
    OLD[e] = head if PRE else head
    NEW[e] = head if PRE else cur
    if PRE:
        NEW[e] = head

NAMES = {e: (OLD[e], NEW[e]) for e in ENT if OLD[e] or NEW[e]}
print('%d entries with a name to check; comparing renders against the %s registry'
      % (len(NAMES), 'HEAD (pre-release)' if PRE else 'current (post-release)'), flush=True)

calltok = re.compile(r'(?<![\w])([A-Za-z_]\w*)\s*\(')


def vendor_text(e):
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    return open(p, encoding='utf-8', errors='replace').read() if os.path.exists(p) else ''


CALLS = {}
for e in ENT:
    # the vendor lift names a callee three ways: an immediate 0x103149e0u, the generated symbol
    # COW_ADDR_LIFT_103149E0, or f_103149e0. A trailing 'u' is a WORD CHARACTER, so a \b after the digits
    # matches nothing (that is how my first cut found '1 caller' for `rand` when 37 name it).
    CALLS[e] = re.compile(r'(?:0x0*%s(?![0-9a-f])|COW_ADDR_LIFT_%s(?![0-9a-f])|\bf_%s(?![0-9a-f]))'
                          % (re.escape(e), re.escape(e), re.escape(e)), re.I)

installed = []
for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        if f.endswith('.c'):
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                installed.append((m.group(1), os.path.join(dp, f)))
print('%d installed units to scan' % len(installed), flush=True)

vtxt = {}


def vtext(e):
    if e not in vtxt:
        vtxt[e] = vendor_text(e)
    return vtxt[e]


stale, unnamed, named = {}, {}, {}
for caller, path in installed:
    ct = open(path, encoding='utf-8', errors='replace').read()
    toks = set(calltok.findall(ct))
    vt = vtext(caller)
    if not vt:
        continue
    for e in ENT:
        if not CALLS[e].search(vt):
            continue
        o, n = NAMES.get(e, ('', ''))
        if n and n in toks:
            named.setdefault(e, []).append(caller)
        elif o and o in toks and o != n:
            stale.setdefault(e, []).append(caller)
        else:
            unnamed.setdefault(e, []).append(caller)

tot_stale = sum(len(x) for x in stale.values())
print('\n%-10s %-14s %-14s %6s %6s %6s' % ('entry', 'old name', 'new name', 'names', 'STALE', 'unnamed'))
for e in ENT:
    o, n = NAMES.get(e, ('', ''))
    print('%-10s %-14s %-14s %6d %6d %6d   %s'
          % (e, o, n, len(named.get(e, [])), len(stale.get(e, [])), len(unnamed.get(e, [])),
             sorted(unnamed.get(e, []))[:4]))
blind = '103149e0' in NAMES and (len(named.get('103149e0', [])) + len(stale.get('103149e0', []))
                                 + len(unnamed.get('103149e0', []))) <= 1
print('KNOWN ANSWER: rand (0x103149e0) must have callers - the control that caught my blind regex: %s'
      % ('OK' if not blind else 'BLIND, only itself was found'), flush=True)
print('\nSTALE callers (a render still naming the OLD name): %d' % tot_stale)
for e, xs in sorted(stale.items()):
    print('  %s (%s -> %s): %s' % (e, NAMES[e][0], NAMES[e][1], sorted(xs)[:10]))
print('unnamed callers (vendor calls it, render names neither spelling): %d'
      % sum(len(x) for x in unnamed.values()))
print('VERDICT: %s' % ('CLEAN - no caller is left naming a name the release removed'
                       if (tot_stale == 0 and not blind)
                       else ('INSTRUMENT BLIND - check the vendor-reference regex before believing this'
                             if blind else 'STALE CALLERS - the release missed %d row(s)' % tot_stale)))
