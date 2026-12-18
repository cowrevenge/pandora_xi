"""Pass 237 fix #2: the machine shim must INCLUDE the unit, not merely declare its adapter.

Measured: the 32-bit link fails with exactly one unresolved symbol,
`pnxm_u10052800_cow_adapter_10052800 referenced in function _cow_adapter_10052800`. The reason is an invariant in
link_closure(): it collects the chunk's own units into `own` and EXCLUDES them from the compile list, because the
station's shim already does `#include "<stem>.c"` - so the unit is compiled as part of the shim TU and adding it
again would be LNK2005 'already defined' (the reason that exclusion exists).

My synthesised shim broke that invariant: it declared the adapter `extern` and included nothing, so the unit .c sat
in the tree uncompiled and unreferenced-by-any-compiled-TU. Two possible repairs and only one respects the file's
own design: admit the unit to the compile list (which would then LNK2005 any future shim that includes it), or make
the shim include the unit exactly like the station's does. This does the second.

The include name comes from the registry row (name + '_' + entry), the same stem the station writes - so if the
registry and the tree ever disagree, the compile fails loudly as 'file not found' instead of silently linking a
stale object.
"""
import os
import py_compile
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
R = os.path.dirname(HERE)
TAG = '237c'
TARGET = os.path.join(R, 'tools', 'judge_native.py')

A = """                '#include "cow.h"\\n#include "cow_call.h"\\n#include "cow_rise.h"\\n#include "pnx_mach.h"\\n\\n'
                'void %s(PnxMach *m);\\n\\nvoid cow_adapter_%s(Guest *g)\\n{\\n    %s((PnxMach *)g);\\n}\\n'
                % (adapter, entry, adapter))"""

B = """                '#include "cow.h"\\n#include "cow_call.h"\\n#include "cow_rise.h"\\n#include "pnx_mach.h"\\n'
                # link_closure() EXCLUDES a chunk's own unit from the compile list on the invariant that the shim
                # already #includes it (that exclusion is what stops LNK2005 'already defined'). A shim that only
                # DECLARED the adapter broke the invariant and the link died with one unresolved external, so the
                # machine shim includes its unit exactly like the station's shim does. The stem comes from the
                # registry, so a tree/registry disagreement fails loudly as 'file not found'.
                '#include "%s_%s.c"\\n\\n'
                'void %s(PnxMach *m);\\n\\nvoid cow_adapter_%s(Guest *g)\\n{\\n    %s((PnxMach *)g);\\n}\\n'
                % (rec.get('name'), entry, adapter, entry, adapter))"""

MARKERS = ('#include "%s_%s.c"\\n\\n', "link_closure() EXCLUDES a chunk's own unit")


def _read(p):
    raw = open(p, 'rb').read().decode('utf-8')
    crlf = '\r\n' in raw
    return (raw.replace('\r\n', '\n') if crlf else raw), crlf


def _write(p, text, crlf):
    if crlf:
        text = text.replace('\n', '\r\n')
    open(p, 'wb').write(text.encode('utf-8'))


def main():
    if '--revert' in sys.argv:
        if os.path.isfile(TARGET + '.bak' + TAG):
            shutil.copyfile(TARGET + '.bak' + TAG, TARGET)
            print('reverted judge_native.py')
        return 0
    text, crlf = _read(TARGET)
    assert '#include "%s_%s.c"\\n\\n' not in text, 'already applied'
    assert text.count(A) == 1, 'anchor found %d times' % text.count(A)
    text = text.replace(A, B)
    shutil.copyfile(TARGET, TARGET + '.bak' + TAG)
    _write(TARGET, text, crlf)
    py_compile.compile(TARGET, doraise=True)
    src, _ = _read(TARGET)
    for m in MARKERS:
        assert m in src, 'marker not written: %r' % m
    sys.path.insert(0, os.path.join(R, 'tools'))
    import judge_native as JN                        # noqa: E402
    reg = JN._registry()
    for e in [x for x, v in reg.items() if (v or {}).get('kind') == 'machine'][:3]:
        s = JN.machine_shim_237(e)
        stem = '%s_%s' % (reg[e]['name'], e)
        assert ('#include "%s.c"' % stem) in s, 'shim does not include its unit: %s' % e
        assert ('#include "%s.h"' % stem) not in s, 'the unit header is enough (its .c includes it)'
        assert reg[e]['adapter'] in s and ('void cow_adapter_%s(Guest *g)' % e) in s
        p = os.path.join(JN.NATIVE, 'machine', '%s.c' % stem)
        assert os.path.isfile(p), 'the shim would include a file that does not exist: %s' % p
        print('ok %s includes %s.c and forwards to %s' % (e, stem, reg[e]['adapter']), flush=True)
    print('PASS: the machine shim honours the shims-include-their-unit invariant', flush=True)
    return 0


if __name__ == '__main__':
    raise SystemExit(main())
