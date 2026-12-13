"""Pass 91: read the actual call sites of the hot under-supply callees (68 rows on 0x10129e30 alone).

For a callee whose header declares `self, in_edx, in_esi, machine_edx, arg_0x4, arg_0x5, arg_0x6,
out_eax, out_edx` and a call site that carries TWO values, the arity gate refuses. Whether a rule exists
depends on two things this prints, and nothing else:

  1. what the call site actually carries (the vendor helper line), and whether the deficit positions are
     the `arg_0xN` words the guest pushed at the call or the callee's OWN locals;
  2. whether each deficit position is DEAD ON ARRIVAL in the callee's installed unit - assigned before
     any read - in which case the site does not owe a value at all and passing a constant is a statement
     about the callee's text, not a guess (the same evidence shape callee_param_proved_unused uses for
     pnx_fcw, widened to "written before read").

Read-only.
"""
import collections
import csv
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                       # noqa: E402

PANEL = os.path.join(ROOT, 'build', 'live_refusals_91.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
CLAUSE = re.compile(r'callee 0x([0-9a-f]{4,8}) declares (\d+) input\(s\), the call site supplies (\d+)')


def dead_before_read(txt, name):
    """(verdict, why) - is `name` assigned before the first non-assignment mention?"""
    t = re.sub(r'/\*.*?\*/', ' ', txt, flags=re.S)
    t = re.sub(r'//[^\n]*', ' ', t)
    # drop the prototype line (the .c's own definition header) so the parameter declaration is not a use
    lines = [ln for ln in t.splitlines()
             if not re.match(r'^[\w \t\*]*\b\w+\s*\([^;{]*\)\s*$', ln)]
    body = '\n'.join(lines)
    hits = [(m.start(), body[m.start():m.start() + len(name) + 12])
            for m in re.finditer(r'(?<![\w.])%s\b' % re.escape(name), body)]
    if not hits:
        return 'never mentioned', body.count(name)
    first_write = None
    first_read = None
    for pos, snip in hits:
        after = body[pos + len(name):pos + len(name) + 6].lstrip()
        is_write = bool(re.match(r'=(?!=)', after))
        if is_write:
            if first_write is None:
                first_write = pos
        elif first_read is None:
            first_read = pos
    if first_write is not None and (first_read is None or first_write < first_read):
        return 'WRITTEN before any read', 0
    return 'read before it is written', 0


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    rows = [r for r in csv.DictReader(open(PANEL, encoding='utf-8', errors='replace'))
            if 'the call site supplies' in (r.get('live_why') or '')]
    want = collections.Counter()
    for r in rows:
        m = CLAUSE.search(r['live_why'])
        if m:
            want[m.group(1)] += 1
    verdicts = collections.Counter()
    shown = 0
    for cal, n in want.most_common(4):
        ent = reg.get(cal)
        params = NZ.callee_params(ent.get('header'), ent.get('name'))
        cpath = None
        for d in [os.path.dirname(NZ._header_index().get(ent.get('header') or '') or ''), NZ.NATIVE]:
            if d and os.path.isdir(d):
                for f in os.listdir(d):
                    if f.endswith('_%s.c' % cal):
                        cpath = os.path.join(d, f)
                        break
            if cpath:
                break
        ctext = open(cpath, encoding='utf-8', errors='replace').read() if cpath else ''
        print('\n===== callee 0x%s  %s  (%d rows)  header: %s' % (
            cal, ent.get('name'), n, params))
        plain = [p for p in (params or []) if not (p.startswith(('in_', 'machine_', 'out_'))
                                                  or p == 'pnx_entry')]
        for p in plain[1:]:
            v, _ = dead_before_read(ctext, p)
            print('    parameter %-10s : %s' % (p, v))
            verdicts['%s  (%s)' % (v, 'plain param')] += 1
        # two example call sites from the vendor text
        sites = []
        for r in [x for x in rows if CLAUSE.search(x['live_why'])
                  and CLAUSE.search(x['live_why']).group(1) == cal][:2]:
            e = r['entry'].lower().rjust(8, '0')
            p = os.path.join(VENDOR, 'cow_%s.c' % e)
            if not os.path.exists(p):
                continue
            txt = open(p, encoding='utf-8', errors='replace').read()
            for m in re.finditer(r'cow_(thiscall|tailcall|cdecl|fastcall|call_regs|stdcall)[^;]*%s[^;]*;'
                                 % cal, txt, re.S):
                sites.append('%s: %s' % (e, ' '.join(m.group(0).split())[:260]))
        for s in sites[:2]:
            print('    site %s' % s)
        shown += 1
    print('\nverdict tally over the plain parameters of the hot callees: %s' % dict(verdicts))
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
