"""Pass 183 predicate probe: ask the SHIPPING fix_cast_lvalue on lines with known answers.

Every case here states the answer we expect from fields.csv, not from the code. If the rule says otherwise the
rule is wrong, not the expectation.

  (uint32_t)(uintptr_t)(self->field_0x5c) = (uint32_t)(0u);   menu_roomlist 0x5c is kind=int   -> cast dropped
  (uint32_t)(uintptr_t)(self->field_0x50) = x;                menu_roomlist 0x50 is kind=pointer-> (void *)(uintptr_t)
  (uint32_t)(uintptr_t)(self->field_0x5c = v;                 unbalanced open paren             -> line left alone
  (uint32_t)(uintptr_t)(self->field_0x5c + i) = v;            indexed target                    -> line left alone
  (uint32_t)(uintptr_t)(self->field_0x7f) = v;                no fields.csv row at that offset   -> line left alone
"""
import importlib.util
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)


def load(path, name):
    spec = importlib.util.spec_from_file_location(name, path)
    mod = importlib.util.module_from_spec(spec)
    sys.modules[name] = mod
    spec.loader.exec_module(mod)
    return mod


def main():
    which = 'on'
    if '--off' in sys.argv:
        which = 'off'
    src = os.path.join(ROOT, 'tools', 'nativeize.py')
    if which == 'off':
        import subprocess
        txt = subprocess.run(['git', 'show', 'HEAD:tools/nativeize.py'], cwd=ROOT,
                             capture_output=True, text=True, check=True).stdout
        src = os.path.join(HERE, 'nativeize_off183.py')
        with open(src, 'w', encoding='utf-8', newline='') as fh:
            fh.write(txt)
    NZ = load(src, 'nz183_' + which)

    cls = 'menu_roomlist'
    kinds = NZ.class_field_kinds(cls)
    print('class %s: %d typed fields; 0x5c=%s 0x50=%s' %
          (cls, len(kinds), kinds.get(0x5c), kinds.get(0x50)))

    # each case: (label, body, expected-note-substring-or-None, ok(out) predicate)
    CASES = [
        ('int target wrapped',
         '    (uint32_t)(uintptr_t)(self->field_0x5c) = (uint32_t)(0u);\n',
         None,
         lambda o: '(uint32_t)(uintptr_t)' not in o and 'self->field_0x5c = (uint32_t)(0u);' in o),
        ('pointer target wrapped',
         '    (uint32_t)(uintptr_t)(self->field_0x2c) = other;\n',
         None,
         lambda o: 'self->field_0x2c = (void *)(uintptr_t)other;' in o),
        ('unbalanced open paren',
         '    (uint32_t)(uintptr_t)(self->field_0x5c = v;\n',
         'unbalanced',
         lambda o: o == '    (uint32_t)(uintptr_t)(self->field_0x5c = v;\n'),
        ('indexed target',
         '    (uint32_t)(uintptr_t)(self->field_0x5c + i) = v;\n',
         'indexed',
         lambda o: o == '    (uint32_t)(uintptr_t)(self->field_0x5c + i) = v;\n'),
        ('unknown offset',
         '    (uint32_t)(uintptr_t)(self->field_0x7fff) = v;\n',
         '0x7fff',
         lambda o: o == '    (uint32_t)(uintptr_t)(self->field_0x7fff) = v;\n'),
        ('bare int target (the shape that already worked)',
         '    (uint32_t)(uintptr_t)self->field_0x5c = 3u;\n',
         None,
         lambda o: 'self->field_0x5c = 3u;' in o),
    ]

    rc = 0
    for (label, body, want_note, ok) in CASES:
        try:
            out, nfixed, why = NZ.fix_cast_lvalue(body, cls)
        except Exception as exc:                                   # noqa: BLE001
            print('  %-40s RAISED %s: %s' % (label, type(exc).__name__, exc))
            rc = 1
            continue
        good = bool(ok(out))
        notes = ' '.join(why)
        if want_note and want_note not in notes:
            good = False
        if not want_note and nfixed != 1:
            good = False
        if want_note and nfixed != 0:
            good = False
        print('  %-40s %s fixed=%d %s' % (label, 'PASS' if good else 'FAIL', nfixed,
                                          ('| ' + notes[:90]) if notes else ''))
        print('      -> %s' % out.strip()[:120])
        if not good:
            rc = 1
    print('probe(%s) rc=%d' % (which, rc))
    return rc


if __name__ == '__main__':
    sys.exit(main())
