"""Print the exact text the tail rules produced for the rows the control says are broken (read-only).

build/control_tailcall_50.py reports 10327f76 as `error: expected expression` and 103177cf / 103246d8 as
"a claimed tail got nothing". Both claims need to be looked at rather than argued with: the first is a
shape the rules wrote that is not C, the second is a shape the rules should have taken and did not. So
print the shipped line for the first, and for the others print the tail site, what surrounds it, and what
the shipping plan says about it.
"""
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402

LIFTED = NZ.LIFTED


def ctx():
    import csv
    import io
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    names = {}
    with io.open(os.path.join(NZ.VENDOR, 'names', 'name_table', 'names_lookup.csv'),
                 encoding='utf-8', newline='') as fh:
        for row in csv.DictReader(fh):
            try:
                names[row['address'].replace('0x', '').lower()] = (row['name'], row['confidence'])
            except KeyError:
                pass
    return layout, names, oracle


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    installed = {str(k).lower().lstrip('0') for k in reg}
    for e in (sys.argv[1:] or ['10327f76', '103177cf', '103246d8']):
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        txt = open(lift, encoding='utf-8', errors='replace').read()
        print('\n=== 0x%s' % e)
        # the tail sites as the lift wrote them, and what the shipping plan answers
        for m in re.finditer(r'\bcow_tailcall\s*\(', txt):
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
            if not args or args[0].strip() != 'g':
                continue
            tgt = args[1].strip()
            nxt = txt[j + 1:j + 6].replace('\n', '\\n')
            mc = re.fullmatch(r'COW_IMG\(\s*0x([0-9a-fA-F]+)u?\s*\)', tgt)
            kind = ('constant, callee installed' if mc and mc.group(1).lower().lstrip('0') in installed
                    else 'constant, callee NOT installed' if mc else 'runtime')
            plan = NZ.indirect_helper_plan('cow_tailcall', tgt, [a.strip() for a in args[2:]], txt)
            rplan = NZ.raw_helper_plan('cow_tailcall', [a.strip() for a in args[2:]]) if mc else None
            print('   %-28s after=%-6r plan=%s raw_plan=%s' % (kind, nxt, plan, rplan))
            print('      %s' % txt[m.start():j + 1][:190])
        # and what the generator ships
        try:
            del NZ.UNIT_HAZARDS[:]
            r = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        except Exception as exc:                                # noqa: BLE001
            print('   transpile raised %s' % str(exc)[:120])
            continue
        body = (r[0] if r else '') or ''
        print('   shipped=%s' % bool(body))
        if body:
            for i, ln in enumerate(body.splitlines(), 1):
                if 'uintptr_t' in ln and ('(*)(void)' in ln or 'return' in ln or 'cow_tailcall' in ln):
                    print('     %3d: %s' % (i, ln.strip()[:200]))
        else:
            print('   reason: %s' % ((r[3] if r and len(r) > 3 else '') or '')[:220])
        tail_haz = [h for (_x, _c, h) in NZ.UNIT_HAZARDS if 'tail' in str(h).lower()]
        print('   tail hazards: %d' % len(tail_haz))
    return 0


if __name__ == '__main__':
    sys.exit(main())
