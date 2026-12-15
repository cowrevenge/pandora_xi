"""Pass 179 measurement: the callee proves the word; does the CALLER already hold it?

The rule fires in fill_reg_tail only when the call site has words to index (`pushed`), and these seven sites
pushed NOTHING - the callee reads [esp+0x4K] while this unit is standing at sp0, which makes that word one of
THIS unit's own incoming words. So the value is not missing, it is elsewhere: the station already knows which of
the caller's parameters or locals holds `rd32(g->esp + 0xNu)` - it is the same helper, asked about the caller
instead of the callee.

This measures availability per row before any rule is written, with the controls the last pass established:
  - the callee's own definition must still prove 4K (otherwise the row was never in this class),
  - the caller-side candidate must be a name this unit really declares, and
  - a row with no candidate is reported as such (the honest answer is 'listed, not guessed'), not rounded up.
"""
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

CLAUSE = 'is neither a register slot we model nor a call argument'
rows = [r for r in csv.reader(open(os.path.join(HERE, 'live_refusals_91.csv'), encoding='utf-8')) if len(r) > 1]
FAM = [r for r in rows if CLAUSE in r[1] and re.search(r'callee parameter arg[0-9]+', r[1])]

print('=== %d rows: callee proof, pushed words at the site, and what the caller holds' % len(FAM))
have = []
for e, why in FAM:
    _mc = re.search(r'callee 0x([0-9a-f]{8})', why)
    _pns = sorted(set(re.findall(r'callee parameter (arg[0-9]+) is neither', why)))
    if not _mc or not _pns:
        print('  %-9s the sentence names no callee/argK' % e)
        continue
    callee = _mc.group(1)
    _decl = re.search(r'\(n_in ([0-9]+), n_outs ([0-9]+)\)', why)
    # what the caller itself declares as a stack word, by the same reading the rule uses
    try:
        src = NZ.callee_param_sources(e)
    except Exception as ex:                                      # noqa: BLE001
        src = {}
        print('  caller sources raised %r' % ex)
    caller_words = {}
    for nm, rhs in (src or {}).items():
        _m = re.fullmatch(r'\(?(?:\s*\(\s*uint32_t\s*\))?\s*rd32\s*\(\s*g->esp\s*\+\s*0x([0-9a-fA-F]+)u\s*\)?',
                          (rhs or '').strip())
        if _m:
            caller_words[int(_m.group(1), 16)] = nm
    line = []
    allp = True
    for _pn in _pns:
        _k = int(re.fullmatch(r'arg([0-9]+)', _pn).group(1))
        _off = NZ._argn_frame_offset_179(callee, _pn)
        _proved = _off == 4 * _k
        _want = 4 * _k
        _holder = caller_words.get(_want)
        # also: does the native unit already name that word as one of its own parameters?
        _ent = I.REG.get(e) or {}
        _plist = NZ.callee_params(_ent.get('header'), _ent.get('name')) or []
        _byname = [p for p in _plist if re.fullmatch(r'arg_0x%x' % _want, p or '')]
        line.append('%s@%s proved=%s holder=%s param=%s'
                    % (_pn, hex(_want) if _want else '?', _proved, _holder or '-', (_byname or ['-'])[0]))
        if not _proved:
            allp = False
    _usable = all(('holder=-' not in x and 'proved=True' in x) for x in line) if line else False
    if _usable and allp:
        have.append(e)
    print('  %-9s callee=%s n_in/out=%s pushed=0 | %s -> %s'
          % (e, callee, _decl.groups() if _decl else '?', '; '.join(line),
             'CALLER HOLDS IT' if (_usable and allp) else 'no caller-side value'))

print('\nrows where the callee proves the word AND the caller already holds it: %d %s' % (len(have), have))
json.dump(have, open(os.path.join(HERE, 'argn179_holders.json'), 'w'), indent=1)
