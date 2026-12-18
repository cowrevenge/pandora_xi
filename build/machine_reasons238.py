"""Pass 238: name the machine tier's machinery failures precisely, then re-run one with the log.

234 of 270 machine rows have a verdict, and the reasons are dominated by OUR plumbing, not by the units: 44
queue_missing, 30 no_adapter, 24 compile_blocked, 18 link_error, 11 compile:C1083. Those are rows the judge never
really compared, so closing them is the cheapest gold available on this lane (and `queue_missing`/`compile_blocked`
are in the prover's own NO_ANSWER set, meaning they are questions, not verdicts).

Print a per-entry list with the reason, and for one C1083 row run the harness in a PRIVATE scratch and print the
compile output, so the fix targets the missing file rather than a guess. Also confirm the shipping sabotage function
name so the control on machine gold can actually run (my first instrument called a name that does not exist and
printed PASS over an arm that never fired).
"""
import collections
import importlib.util
import json
import os
import re
import shutil
import sys
import time

R = r'D:\Projects\Working\cowrevenge\pandora_xi'
os.chdir(R)
sys.path.insert(0, os.path.join(R, 'tools'))
sys.path.insert(0, os.path.join(R, 'build'))
import queue32 as Q                                 # noqa: E402

store = json.load(open(os.path.join(R, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
reg = json.load(open(os.path.join(R, 'notes', 'native_registry.json'), encoding='utf-8'))
mach = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
buckets = collections.defaultdict(list)
for e in mach:
    v = store.get(e)
    buckets[(v or {}).get('tier') or 'unjudged'].append(e)
for t, es in sorted(buckets.items(), key=lambda kv: -len(kv[1])):
    whys = collections.Counter((store.get(e) or {}).get('why') for e in es)
    print('%-10s %3d  %s' % (t, len(es), dict(whys.most_common(6))), flush=True)

spec = importlib.util.spec_from_file_location('jn238b', os.path.join(R, 'tools', 'judge_native.py'))
JN = importlib.util.module_from_spec(spec)
sys.modules['jn238b'] = JN
spec.loader.exec_module(JN)
print('\nshipping sabotage names:', [n for n in dir(JN) if 'poison' in n.lower()], flush=True)

# one C1083 row, private scratch, print the compile error text
c1083 = [e for e in buckets.get('nocompile', []) + buckets.get('error', [])
         if 'C1083' in str((store.get(e) or {}).get('why'))]
print('\nC1083 rows: %d %s' % (len(c1083), c1083[:6]), flush=True)
target = (os.environ.get('E') or (c1083[0] if c1083 else buckets.get('error', [''])[0]))
if target:
    tag = '238c'
    os.environ['PNX_X86_TAG'] = 'pnx32' + tag
    os.environ['PNX_X86_BUILD'] = os.path.join('build', 'lift_pnx32_' + tag)
    os.environ.pop('PNX_X86_BOOK', None)
    JN.TREE = os.path.join(R, 'build', 'judge_tree_' + tag)
    JN.JUDGE_SRC = os.path.join(R, 'build', 'judge_src_' + tag)
    JN.PROOF = os.path.join(R, 'build', 'judge', 'proof_%s.json' % tag)
    JN.VERDICTS = os.path.join(R, 'build', 'judge', 'verdicts_%s.json' % tag)
    if not os.path.isdir(JN.JUDGE_SRC) or not os.listdir(JN.JUDGE_SRC):
        shutil.copytree(os.path.join(R, 'build', 'judge_src'), JN.JUDGE_SRC, dirs_exist_ok=True)
    shutil.rmtree(JN.TREE, ignore_errors=True)
    t0 = time.time()
    v = JN.judge_x86([target]) or {}
    r = v.get(target) or {}
    print('%s -> tier=%s why=%s (%.0fs)' % (target, r.get('tier'), r.get('why'), time.time() - t0), flush=True)
    print('   raw: %s' % str(r.get('raw') or '')[:600], flush=True)
    # the prover's compile log for this chunk is the authority on 'file not found'
    bdir = os.path.join(os.environ.get('COW_VENDOR_WORKING', r'D:\Projects\ffxi_disassembly\Cow_kuluu_xi_anything'),
                        'build', 'lift_pnx32_' + tag)
    if os.path.isdir(bdir):
        for f in sorted(os.listdir(bdir)):
            if f.endswith('.log'):
                txt = open(os.path.join(bdir, f), encoding='utf-8', errors='replace').read()
                hits = [l.strip() for l in txt.splitlines() if 'not found' in l or 'error' in l.lower()]
                if hits:
                    print('   %s:' % f, flush=True)
                    for h in hits[:6]:
                        print('      %s' % h[:200], flush=True)
    tree_files = sorted(os.listdir(JN.TREE)) if os.path.isdir(JN.TREE) else []
    print('   tree files naming %s: %s' % (target, [f for f in tree_files if target in f]), flush=True)
    unit = reg.get(target, {}).get('file')
    if unit and os.path.isfile(os.path.join(R, unit.replace('/', os.sep))):
        incs = re.findall(r'#\s*include\s+"([\w./-]+)"', open(os.path.join(R, unit.replace('/', os.sep)),
                                                              encoding='utf-8').read())
        print('   unit includes: %s' % incs, flush=True)
        for i in incs:
            print('      %-44s in tree: %s' % (i, i in tree_files), flush=True)
