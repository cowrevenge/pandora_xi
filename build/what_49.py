"""Print what the runtime-target rule ACTUALLY wrote, for one entry (read-only, nothing installed).

The control's shape arm reported "6 hazards for 0 call(s)" - the rule said it fired six times and my
scanner could not find one. Two different explanations, and only looking tells them apart: the emitted
form is not what the scanner's pattern expects (a probe bug, the failure this project keeps paying for),
or the rule logs a hazard and then something else rewrites the line again (a real ordering bug in the
rule). So print the shipped text and the lines that changed, and let the text decide.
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
import patch_vtable_49 as PR                                    # noqa: E402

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


def sabotaged():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
    ns = {'__name__': 'nativeize_probe', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def main():
    layout, names, oracle = ctx()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    for e in (sys.argv[1:] or ['10044490']):
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        txt = open(lift, encoding='utf-8', errors='replace').read()
        sab = sabotaged()
        del sab['UNIT_HAZARDS'][:]
        a = sab['transpile'](e, txt, layout, names, oracle.get(e, ''), reg)
        ta = (a[0] if a else '') or ''
        del NZ.UNIT_HAZARDS[:]
        b = NZ.transpile(e, txt, layout, names, oracle.get(e, ''), reg)
        tb = (b[0] if b else '') or ''
        print('=== 0x%s  shipped without the rule=%s  with=%s' % (e, bool(ta), bool(tb)))
        haz = [h for (_x, _c, h) in NZ.UNIT_HAZARDS if 'call through a runtime' in str(h)]
        print('    rule hazards: %d' % len(haz))
        for h in haz[:3]:
            print('      HAZ %s' % str(h)[:200])
        for i, ln in enumerate((tb or '').splitlines()):
            if 'uintptr_t' in ln and 'uint32_t (*)(`' in ln or '(*)(`' in ln:
                pass
            if '(*)(uint32' in ln or '(*)(' in ln and 'uintptr_t' in ln:
                print('      LINE %d: %s' % (i, ln.strip()[:180]))
        print('    scanner count on the shipped text: %d'
              % len(list(re.finditer(r'\(\(uint32_t \(\*\)\(', tb or ''))))
        m = re.search(r'\(\(uint32_t \(\*\)\([^;]{0,220}', tb or '')
        print('    first such site: %s' % (m.group(0) if m else '(none)'))
        # what did the rule change relative to the sabotaged text?
        if ta and tb:
            newbits = [s for s in re.findall(r'\(uintptr_t\)\([^;]{0,80}', tb) if s not in ta]
            print('    new uintptr_t expressions vs the no-rule text: %d' % len(newbits))
            for s in newbits[:3]:
                print('      NEW %s' % s[:170])
    return 0


if __name__ == '__main__':
    sys.exit(main())
