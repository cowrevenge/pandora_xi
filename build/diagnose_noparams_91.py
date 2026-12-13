"""Pass 91 diagnosis: the `no parameter list` register refusal (60 not-installed rows).

Where the code refuses (tools/nativeize.py:3933, inside conv_args):

    elif int(ent.get('n_in', 0) or 0) or int(ent.get('n_outs', 0) or 0):
        if params is None:
            _conv_reason.append('the registry declares register effects for it but no parameter
                                 list, so the declared positions cannot be named')
            return None

So the callee is IN the registry (ent exists), it declares register effects (n_in/n_outs > 0), but
`callee_params(ent['header'], ent['name'])` returned None. That function reads a prototype out of the
header file we generated; it fails in exactly two ways, and which one decides the rule:

  (a) the header path is missing from the file system (the registry names a header we never wrote,
      or the callee was never installed)  -> nothing to read; stay refused unless another source exists
  (b) the header exists but has no prototype matching the callee's name -> the NAMES exist in the
      callee's own .c definition, which is equally the callee's own declaration. Reading the DEFINITION
      is a fail-closed widening: no match, same refusal as today.

This asks the shipping generator for the population (census rows not installed) and then asks
`callee_params` plus a probe of the callee's .c for each distinct callee. Read-only; writes nothing.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
NATIVE = os.path.join(ROOT, 'src', 'native')
import nativeize as NZ  # noqa: E402


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    installed = {str(k).lower().rjust(8, '0') for k in reg}
    rows = [r for r in csv.DictReader(open(CENSUS, encoding='utf-8', errors='replace'))
            if 'no parameter list' in (r.get('why') or '')]
    ni = [r for r in rows if r['entry'].lower().rjust(8, '0') not in installed]
    print('census rows naming the refusal: %d ; NOT installed: %d ; installed: %d'
          % (len(rows), len(ni), len(rows) - len(ni)))
    # which callee? the refusal sentence does not name it, so recover it from the row's own text
    callees = collections.Counter()
    for r in ni:
        for m in re.finditer(r'0x([0-9a-f]{8})', r['why']):
            callees[m.group(1)] += 1
    print('hex tokens named in those rows (top 12): %s' % callees.most_common(12))

    # ask the registry directly: which entries declare register effects but have no readable params
    broken = []
    for k, ent in reg.items():
        if int(ent.get('n_in', 0) or 0) or int(ent.get('n_outs', 0) or 0):
            if NZ.callee_params(ent.get('header'), ent.get('name')) is None:
                broken.append((k, ent))
    print('registry entries with register effects whose callee_params is None: %d' % len(broken))
    why = collections.Counter()
    for k, ent in broken:
        h = ent.get('header') or ''
        p = NZ._header_index().get(h)
        if not h:
            why['registry has no header name'] += 1
        elif not p:
            why['header not on disk (name not in the .h index)'] += 1
        elif not os.path.exists(p):
            why['header indexed but file missing'] += 1
        else:
            why['header on disk, no prototype for the name'] += 1
    print('  why: %s' % dict(why))
    # for the (b) shape, can the callee's own .c definition give the names?
    fixed_by_c = collections.Counter()
    samples = []
    for k, ent in broken:
        nm = ent.get('name') or ''
        stem = nm
        hdr = ent.get('header') or ''
        p = NZ._header_index().get(hdr)
        ptxt = ''
        if p and os.path.exists(p):
            ptxt = open(p, encoding='utf-8', errors='replace').read()
        # look for a definition of `nm(` in any .c next to that header, or anywhere under src/native
        cands = []
        if p:
            d = os.path.dirname(p)
            for fn in os.listdir(d):
                if fn.endswith('.c') and fn.startswith(stem):
                    cands.append(os.path.join(d, fn))
        if not cands:
            for dirpath, _d, files in os.walk(NATIVE):
                for fn in files:
                    if fn.endswith('.c') and fn.split('_')[-1][:-2] == str(k).lower().rjust(8, '0'):
                        cands.append(os.path.join(dirpath, fn))
        got = None
        for c in cands:
            t = open(c, encoding='utf-8', errors='replace').read()
            m = re.search(r'(?m)^[^\n;{}]*\b%s\s*\(([^;{]*)\)\s*\{' % re.escape(nm), t)
            if m:
                got = (os.path.basename(c), m.group(1))
                break
        if got:
            fixed_by_c['.c definition has a parameter list we could read'] += 1
            if len(samples) < 8:
                samples.append((k, ent.get('n_in'), ent.get('n_outs'), got[0], got[1][:160]))
        else:
            fixed_by_c['no .c definition found either -> stays refused'] += 1
    print('  for those, callee .c: %s' % dict(fixed_by_c))
    for s in samples:
        print('    %s n_in=%s n_outs=%s  %s  (%s)' % s)
    print('\n-- the 8 most-cited callees in the live rows, with their registry state --')
    for c, n in callees.most_common(8):
        ent = reg.get(c) or reg.get(str(int(c, 16)))
        if not ent:
            print('  %s x%d  NOT in the registry (so this row names a different callee)' % (c, n))
            continue
        pr = NZ.callee_params(ent.get('header'), ent.get('name'))
        print('  %s x%d  name=%s header=%s n_in=%s n_outs=%s params=%s'
              % (c, n, ent.get('name'), ent.get('header'), ent.get('n_in'), ent.get('n_outs'),
                 (pr if pr is None else '%d:%s' % (len(pr), ','.join(pr[:12])))))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
