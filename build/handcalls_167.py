"""PASS 167: which runtime/vendor helper names do the hand models call, and do we own a twin?

The compile gate (:4085) now says 'call to undeclared function X' for several rows. For each row print the
call names in the region that are not our own (xi_*/Pnx*/pnx_*) and not declared in the region, then say
whether src/native/include/xi_native.h defines a twin we could rename to - and show the vendor definition so
the transcription is evidence, not a guess.
"""
import os
import re
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import nativeize as NZ  # noqa: E402
import install_127 as I  # noqa: E402

ROWS = ['100dc210', '101b40d0', '101b4140', '101b41a0', '101b41f0', '10306a9d', '103165a8',
        '100083b0', '101b3f70', '102d7c47', '102d8019', '102d8161', '102da1d8', '102da2b2', '102e7f5a']
XI = open(os.path.join(ROOT, 'src', 'native', 'include', 'xi_native.h'),
          encoding='utf-8', errors='replace').read()
XI_NAMES = set(re.findall(r'static inline [\w\s\*]+?\b(xi_\w+)\s*\(', XI))
VEND = {}
for rel in ('runtime/guest.h', 'layout/cow_rise.h', 'layout/x87.h', 'layout/calls.c', 'layout/trivial.h'):
    p = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', rel)
    if os.path.exists(p):
        VEND[rel] = open(p, encoding='utf-8', errors='replace').read()

for e in ROWS:
    txt = I.vendor(e)
    i = txt.find('/* COW_ADAPTER BEGIN')
    if i <= 0:
        print('%s: no region' % e)
        continue
    code = NZ._strip_comments107(txt[:i])
    declared = set(re.findall(r'\b(\w+)\s*\([^;{]*\)\s*\{', code))
    called = sorted({m.group(1) for m in re.finditer(r'\b([a-z_]\w{2,})\s*\(', code)}
                    - declared - {'if', 'while', 'for', 'return', 'sizeof', 'switch'})
    foreign = [c for c in called
               if not c.startswith(('xi_', 'pnx_', 'memcpy', 'strlen', 'strcmp'))]
    twins = [c for c in foreign if c in VEND.get('runtime/guest.h', '')
             and ('xi_' + c) in XI_NAMES]
    print('\n%-10s foreign calls: %s' % (e, foreign))
    if twins:
        print('    XI TWINS available: %s' % twins)
        for t in twins:
            m = re.search(r'RT_INLINE [\w\s\*]+?\b%s\s*\([^)]*\)\s*\{[^}]*\}' % re.escape(t),
                          VEND['runtime/guest.h'], re.S)
            print('    vendor %s: %s' % (t, ' '.join(m.group(0).split())[:160] if m else 'not found'))
            mm = re.search(r'static inline [\w\s\*]+?\bxi_%s\s*\([^)]*\)\s*\{[^}]*\}' % re.escape(t),
                           XI, re.S)
            print('    ours   xi_%s: %s' % (t, ' '.join(mm.group(0).split())[:160] if mm else 'not found'))
