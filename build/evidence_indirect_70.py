"""Pass 70 evidence: the shape of every cow_bridge_indirect call in the rows a surviving bridge blocks.

The vendor declares it in layout/lifted_bridges.h as

    CowU32 cow_bridge_indirect(Guest*, CowU32 target, CowAddr retaddr, unsigned npush,
                               const CowU32* args, CowU32 ecx_in, CowU32 edx_in, CowU32 eax_in,
                               unsigned cleanup);

nine arguments with the target in slot 1, while tools/nativeize.py's find_bridge_sites only matches
`cow_bridge_(tail_)?([0-9a-f]{8})\\(` - eight arguments with the target in the NAME. So an indirect bridge is
never yielded, never handed to bridge_sub, and no cause is ever recorded: which is exactly what
build/probe_bridge_causes_70.py found (237 rows, zero causes).

A real call needs a function the compiler can name, so only a CONSTANT target can become one. This reads the
vendor lifts (read only) of the blocked rows, scans each call with balanced parentheses, splits its arguments,
and reports: the arity, and whether the target argument is an integer literal, a COW_IMG/COW_ADDR_LIFT
(literal in disguise), a load through a typed location (xi_ld32(XI_PTR(...))) or something else. The constant
count is what a rule can release today; the rest is what the pass must LIST, with a cause.
"""
import collections
import csv
import io
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
INSTALLED_RE = re.compile(r'_([0-9a-f]{8})\.c$')


def installed_entries():
    out = set()
    for d in (os.path.join(ROOT, 'src', 'native'), os.path.join(ROOT, 'build', 'lifted')):
        if not os.path.isdir(d):
            continue
        for base, _dirs, files in os.walk(d):
            for f in files:
                m = INSTALLED_RE.search(f)
                if m:
                    out.add(m.group(1))
    return out


def main():
    disk = installed_entries()
    rows = [r for r in csv.DictReader(io.open(CENSUS, encoding='utf-8', newline=''))
            if r['entry'] not in disk and 'bridge call' in (r.get('why') or '')]
    print('rows blocked by a surviving bridge: %d' % len(rows))
    arity = collections.Counter()
    tkinds = collections.Counter()
    target_const = 0
    rows_with_const = 0
    rows_only_const = 0
    ex = collections.defaultdict(list)
    reg = __import__('json').load(open(os.path.join(ROOT, 'notes', 'native_registry.json'),
                                       encoding='utf-8'))
    installed_targets = collections.Counter()
    missing_targets = collections.Counter()
    for r in rows:
        p = os.path.join(VENDOR, 'cow_%s.c' % r['entry'])
        if not os.path.exists(p):
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        kinds_here = []
        for m in re.finditer(r'\bcow_bridge_indirect\s*\(', txt):
            i = m.end() - 1
            depth, j = 0, i
            while j < len(txt):
                if txt[j] == '(':
                    depth += 1
                elif txt[j] == ')':
                    depth -= 1
                    if depth == 0:
                        break
                j += 1
            if j >= len(txt):
                continue
            args = NZ.split_args(txt[i + 1:j])
            arity[len(args)] += 1
            if len(args) < 2:
                continue
            t = args[1].strip()
            if re.fullmatch(r'0[xX][0-9a-fA-F]+[uU]?', t):
                k = 'literal'
                tgt = int(t, 16) % 0x100000000
            elif re.fullmatch(r'COW_IMG\(\s*0[xX][0-9a-fA-F]+[uU]?\s*\)', t):
                k = 'COW_IMG literal'
                tgt = int(re.search(r'0[xX][0-9a-fA-F]+', t).group(0), 16) % 0x100000000
            elif re.fullmatch(r'COW_IMG\(\s*COW_ADDR_LIFT_([0-9a-fA-F]+)\s*\)', t):
                k = 'COW_ADDR_LIFT'
                tgt = int(re.search(r'COW_ADDR_LIFT_([0-9a-fA-F]+)', t).group(1), 16)
            elif t.startswith('xi_ld') or 'XI_PTR' in t:
                k = 'load through a typed location'
                tgt = None
            else:
                k = 'other: ' + re.sub(r'0x[0-9a-f]+', '0xX', t)[:40]
                tgt = None
            tkinds[k] += 1
            kinds_here.append(k)
            if len(ex[k]) < 3:
                ex[k].append('%s: %s' % (r['entry'], ' '.join(t.split())[:110]))
            if tgt is not None:
                target_const += 1
                key = '%08x' % tgt
                if key in disk or key.lstrip('0').rjust(8, '0') in disk:
                    installed_targets[key] += 1
                else:
                    missing_targets[key] += 1
        if kinds_here:
            if all(k in ('literal', 'COW_IMG literal', 'COW_ADDR_LIFT') for k in kinds_here):
                rows_only_const += 1
            if any(k in ('literal', 'COW_IMG literal', 'COW_ADDR_LIFT') for k in kinds_here):
                rows_with_const += 1

    print('\n=== call arity (9 is what the vendor declares) ===')
    for k, v in arity.most_common(6):
        print('  %3d args: %d call(s)' % (k, v))
    print('\n=== target kinds across all such calls ===')
    for k, v in tkinds.most_common(12):
        print('  %5d  %s' % (v, k))
        for x in ex[k][:2]:
            print('          e.g. %s' % x[:130])
    print('\ntotal constant targets: %d; rows with at least one constant target: %d; rows whose indirect '
          'targets are ALL constant: %d' % (target_const, rows_with_const, rows_only_const))
    print('\n=== constant targets: installed as a native unit? ===')
    print('  installed (a real call is available): %d distinct, %d occurrences'
          % (len(installed_targets), sum(installed_targets.values())))
    print('  not installed (needs the callee first): %d distinct, %d occurrences'
          % (len(missing_targets), sum(missing_targets.values())))
    print('  most frequent installed targets: %s'
          % ', '.join('0x%s x%d' % (t, c) for t, c in installed_targets.most_common(8)))
    print('  most frequent missing targets: %s'
          % ', '.join('0x%s x%d' % (t, c) for t, c in missing_targets.most_common(8)))


if __name__ == '__main__':
    main()
