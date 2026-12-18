"""Pass 237: why does the machine unit's own .c not reach the link?

The link error names exactly one symbol: pnxm_u10052800_cow_adapter_10052800, referenced by my synthesised shim. So
the unit's .c is not among the compiled sources. My earlier probe said 'unit in tree: True' but that test was wrong -
the SHIM is named cow_<entry>.c, which also ends _<entry>.c, so it proved nothing.

Print the real chain: what native_files_for resolves for a machine row, what assemble copied, what link_closure
returned, and what ends up in COW_LIFT_EXTRA_SRCS. The answer decides whether the fix belongs in the file index
(native_files_for not seeing src/native/machine) or in the extras list.
"""
import importlib.util
import os
import sys

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
import judge_native as J                             # noqa: E402

E = sys.argv[1] if len(sys.argv) > 1 else '10052800'
print('NATIVE dir:', J.NATIVE)
print('registry row:', (J._registry().get(E) or {}).get('file'), (J._registry().get(E) or {}).get('kind'))
print('is_machine_237:', J.is_machine_237(E))
paths = J.native_files_for(E)
print('native_files_for -> %d' % len(paths))
for p in paths:
    print('   ', p, os.path.isfile(p))
print('_unit_paths_235 hit:', (J._unit_paths_235().get(E)))
# does the index even know the machine directory?
idx = getattr(J, '_NATIVE_INDEX', None)
print('index has entry:', E in (idx or {}), 'index size:', len(idx or {}))
import glob
print('glob src/native/machine/*_%s.c:' % E,
      glob.glob(os.path.join(R, 'src', 'native', 'machine', '*_%s.c' % E)))
if os.path.isdir(J.TREE):
    print('tree files naming the entry:',
          [f for f in os.listdir(J.TREE) if E in f])
