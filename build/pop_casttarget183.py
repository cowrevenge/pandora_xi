"""Pass 183 population: which not-installed rows does the widened cast-lvalue rule actually rescue?

The rows this rule is for never appear in the census refusal list - they render CLASSIFY-CLEAN and then die in
clang with `expression is not assignable`, so the release gate withdrew them. The population therefore has to be
measured by rendering every not-installed vendor unit through the HEAD station and asking which bodies carry a
WRAPPED crossing-cast on an assignment target. ON vs OFF is not the question here (a row is only ever withheld
once); the question is how many rows the rule is for at all.
"""
import importlib.util
import json
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import price_callees_52 as P52                                     # noqa: E402

REG = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
BLANK = re.compile(r'/\*.*?\*/', re.S)


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


# the assignment form specifically: the cast sits on the LEFT of an '=' (a read is legal and stays)
WRAPPED = re.compile(r'^[ \t]*\(uint32_t\)\(uintptr_t\)\([A-Za-z_]\w*(?:->|\.)field_0x[0-9a-fA-F]+',
                     re.M)
BARE = re.compile(r'^[ \t]*\(uint32_t\)\(uintptr_t\)[A-Za-z_]\w*(?:->|\.)field_0x[0-9a-fA-F]+', re.M)


def main():
    OFF = load(os.path.join(HERE, 'nativeize_off183.py'), 'nzpop_off')
    layout, names, oracle = P52.ctx()
    OFF._CTX183 = (layout, names, oracle)

    installed = set()
    for dp, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if m:
                installed.add(m.group(1))
    allv = set(re.match(r'cow_([0-9a-f]{8})\.c$', f).group(1)
               for f in os.listdir(OFF.LIFTED)
               if re.match(r'cow_[0-9a-f]{8}\.c$', f))
    todo = sorted(allv - installed)
    print('installed %d, vendor %d, not-installed %d' % (len(installed), len(allv), len(todo)))

    wrapped_rows, bare_rows, clean_rows = [], [], []
    n = 0
    for e in todo:
        text = open(os.path.join(OFF.LIFTED, 'cow_%s.c' % e), encoding='utf-8',
                    errors='replace').read()
        try:
            r = OFF.transpile(e, text, layout, names, oracle.get(e, ''), REG)
        except Exception:                                          # noqa: BLE001
            continue
        if not r or not r[0]:
            continue                                               # refused, never reached the gate
        n += 1
        body = BLANK.sub('', r[0])
        clean_rows.append(e)
        if WRAPPED.search(body):
            wrapped_rows.append(e)
        elif BARE.search(body):
            bare_rows.append(e)
    print('renders clean under HEAD: %d of %d' % (n, len(todo)))
    print('clean-rendering rows: %s' % clean_rows)
    print('rows carrying a WRAPPED crossing-cast target: %d %s' % (len(wrapped_rows), wrapped_rows))
    print('rows carrying a BARE one (the shape that already worked): %d %s'
          % (len(bare_rows), bare_rows[:10]))
    with open(os.path.join(HERE, 'casttarget183_pop.json'), 'w') as fh:
        json.dump({'wrapped': wrapped_rows, 'bare': bare_rows, 'render_clean': n,
                   'clean_rows': clean_rows}, fh, indent=1)
    return 0


if __name__ == '__main__':
    sys.exit(main())
