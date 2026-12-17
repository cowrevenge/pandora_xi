"""Pass 231: where are the files for these entries (unit, header, generated shim, vendor lift)?

The registry name is not always the directory name (a colliding name gets a suffix, and a vendor-entry collision
gets _native), so never guess a path from the registry name - ask the shipping index.
"""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_stubs as JS                                          # noqa: E402

entries = [a for a in sys.argv[1:] if len(a) == 8]
idx = JS.native_index()
for e in entries:
    p = idx.get(e) or {}
    print('== %s' % e)
    for k in ('c', 'h'):
        v = p.get(k)
        print('   %-2s %s%s' % (k, v, '' if v and os.path.isfile(v) else '   (MISSING)'))
    for extra in ('build/judge_src/cow_%s.c' % e, 'build/judge_src/cow_lift_%s.c' % e):
        f = os.path.join(ROOT, extra.replace('/', os.sep))
        print('    shim %s%s' % (extra, '' if os.path.isfile(f) else '   (MISSING)'))
    vendor = os.path.join(os.environ.get('COW_VENDOR_WORKING',
                                         r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                          'src', 'lifted', 'cow_%s.c' % e)
    print('    vendor %s%s' % (vendor, '' if os.path.isfile(vendor) else '   (MISSING)'))
