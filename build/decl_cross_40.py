"""Pass 40: how many units have a pointer crossing written INTO a declaration line?

The known-bad file is src/native/free/free_vsnprintf_10314d45_10314d45.c line 26:

    const unsigned char *(uint32_t)(uintptr_t)(frame) = (uint32_t)(uintptr_t)(pnx_sp0) - (40);

Two earlier attempts at this count ran as `python -c` one-liners under PowerShell and returned 0 - including a
control that failed to find the file it was written to find. So this is a file, with the control asserted before
anything is concluded: if the known-bad line does not match, the probe prints BAD PROBE and the count is meaningless.
"""
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
NATIVE = os.path.join(ROOT, 'src', 'native')
DECL_CROSS = re.compile(
    r'^[ \t]*(?:(?:const|volatile|struct|unsigned|signed|long|short)[ \t]+)*'
    r'[A-Za-z_]\w*(?:[ \t]+(?:const[ \t]+|volatile[ \t]+)?[A-Za-z_]\w*)*[ \t]*\*+[ \t]*'
    r'\(uint32_t\)\(uintptr_t\)\(([A-Za-z_]\w*)\)[ \t]*=')
CONTROL = ('src/native/free/free_vsnprintf_10314d45_10314d45.c',
           'const unsigned char *(uint32_t)(uintptr_t)(frame) = (uint32_t)(uintptr_t)(pnx_sp0) - (40);')


def main():
    # CONTROL FIRST: the probe must find the line we know is bad
    if os.path.exists(CONTROL[0]):
        found = any(DECL_CROSS.match(l) for l in open(CONTROL[0], encoding='utf-8').read().splitlines())
        print('control: does the probe match the known bad declaration? %s' % found)
        if not found:
            print('BAD PROBE - the count below is meaningless')
    else:
        print('control: the known bad file is not on disk (withdrawn?) - cannot validate the probe')
    hits = []
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if not f.endswith('.c'):
                continue
            p = os.path.join(dp, f)
            try:
                lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
            except OSError:
                continue
            bad = [(i, l) for i, l in enumerate(lines, 1) if DECL_CROSS.match(l)]
            if bad:
                hits.append((p, bad))
    print('units with a crossing inside a declaration: %d' % len(hits))
    for p, bad in hits[:15]:
        print('  %s' % os.path.relpath(p, ROOT))
        for i, l in bad[:2]:
            print('      %d: %s' % (i, l.strip()[:120]))
    import json
    json.dump([p for p, _b in hits], open(os.path.join(ROOT, 'build', 'decl_cross_40.json'), 'w'), indent=1)
    print('wrote build/decl_cross_40.json')
    return 0 if hits or not os.path.exists(CONTROL[0]) else 1


if __name__ == '__main__':
    sys.exit(main())
