"""Pass 58 evidence, part 2: what the callee actually declares and what the call site carries.

Fixes the registry lookup in build/evidence_argn_58.py (it passed the 0x-prefixed text, so every row
printed 'registry: NONE' and looked like a callee nobody had ever seen - the registry is keyed by 8 hex
digits with no prefix). For each row in the arg_0xN class this prints, side by side:
  - the callee's declared parameter list (from its installed header), and
  - the caller's call site: helper, target, and the positional values it carries.
That is the pair a rule has to align, so the rule is written against real text and not an assumption.
"""
import collections
import csv
import io
import json
import os
import re
import sys

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
NATIVE = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')

HELPERS = ('cow_thiscall_cdecl', 'cow_thiscall', 'cow_fastcall', 'cow_call_regs',
           'cow_cdecl', 'cow_stdcall', 'cow_tailcall')


def installed():
    out = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            m = re.match(r'^.*_((?:fn_)?[0-9a-f]{6,8})\.c$', f)
            if m:
                out.add(re.sub(r'^fn_', '', m.group(1)))
    return out


def header_index():
    idx = {}
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.h'):
                idx[f] = os.path.join(dp, f)
    return idx


def main():
    want = int(sys.argv[1]) if len(sys.argv) > 1 else 4
    disk = installed()
    reg = json.load(open(REG, encoding='utf-8'))
    heads = header_index()
    shape = collections.Counter()
    rows = []
    for r in csv.DictReader(io.open(os.path.join(ROOT, 'build', 'native_refusals.csv'),
                                    encoding='utf-8', newline='')):
        w = r.get('why') or ''
        e = (r.get('entry') or '').lower().replace('0x', '')
        if 'arg_0x' in w and 'neither a register slot' in w and e not in disk:
            p = os.path.join(LIFTED, 'cow_%s.c' % e.rjust(8, '0'))
            if os.path.exists(p):
                rows.append((os.path.getsize(p), e, w, p))
    rows.sort()
    print('rows: %d' % len(rows))
    shown = 0
    for _b, e, w, p in rows:
        txt = open(p, encoding='utf-8', errors='replace').read()
        sites = re.findall(r'\b(%s)\(g,\s*(?:COW_IMG\()?(0x[0-9a-f]+)u?\s*([^;]*?)\)\s*[;,]'
                           % '|'.join(HELPERS), txt, re.S)
        for helper, tgt, rest in sites:
            key = tgt.replace('0x', '').lstrip('0').rjust(8, '0')
            ent = reg.get(key)
            argn = re.findall(r'callee parameter (arg_0x[0-9a-f]+)', w)
            if not argn:
                continue
            params = None
            if ent and ent.get('header') and ent['header'] in heads:
                h = open(heads[ent['header']], encoding='utf-8').read()
                m = re.search(r'\b\w+\s*\(([^)]*)\)\s*;', h)
                params = [x.strip() for x in m.group(1).split(',') if x.strip()] if m else None
            vals = [x.strip() for x in re.split(r',(?![^()]*\))', rest) if x.strip()]
            shape[(tuple(argn), params is None,
                   len([x for x in (params or []) if x.startswith('arg_')]))] += 1
            if shown < want:
                shown += 1
                print('\n' + '=' * 78)
                print('caller 0x%s (%d B)  %s -> 0x%s' % (e, _b, helper, tgt))
                print('  WHY: %s' % w[:300])
                print('  site values (%d): %s' % (len(vals), [v[:40] for v in vals]))
                print('  registry: %s' % (json.dumps({k: ent[k] for k in
                                                      ('name', 'header', 'n_in', 'n_outs', 'n_plain',
                                                       'n_stack', 'self', 'block_entries')
                                                      if k in ent}) if ent else 'NONE'))
                print('  callee params: %s' % params)
                for line in txt.split('\n'):
                    if re.search(r'wr32\(|push|sp0', line):
                        print('    lift| %s' % line.strip()[:150])
    print('\nshape census (arg names, no header?, how many arg_ params the callee declares):')
    for k, v in shape.most_common(14):
        print('  %4d  %s' % (v, k))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
