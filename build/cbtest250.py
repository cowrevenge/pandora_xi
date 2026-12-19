"""Pass 250: re-price the copy-back shape with the SHIPPING predicate, then run the two-sided test.

The first census (build/copyback250.py) classified with its own regex and the KNOWN ANSWERS gate in the
patch script proved that pattern missed the house cast form `(uint32_t)(uintptr_t)(in_edx)`, which would have
UNDER-counted the population and understated the gold risk. This file therefore asks the function the station
actually calls - nativeize.out_claimed_250 - and prints a known answer for both motivating rows before any
number is quoted.

With --judge it also runs the acceptance test: for a sample of rows in the shape (the edx cells' smallest
rows plus gold rows), re-render through the shipping release path with PNX_COPYBACK250=1, judge on a PRIVATE
scratch tag (so the live drain is untouched), compare against the stored verdict, and restore the row, its
generated header and the registry record from HEAD. Gold must stay gold.
"""
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
# APPEND, never insert(0). judge_native resolves `build` to vendor/cow_ffxi_disassembly/tools/build.py - the
# one that defines msvc_env (tools/build.py does NOT). Putting ROOT/tools first made `import build` bind
# tools/build.py and every row died `AttributeError: module 'build' has no attribute 'msvc_env'` in BOTH arms,
# which is the signature of a broken harness rather than a broken rule. Verified: 3 files named build.py in
# this repo, only the vendor one has msvc_env.
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
os.environ.pop('PNX_COPYBACK250', None)
import nativeize as NZ                                              # noqa: E402
import status as ST                                                 # noqa: E402
import judge_native as JN                                           # noqa: E402
# (no assert on `build` here: status.py legitimately imports tools/build.py, and judge1() re-binds the
#  vendor one before every judge call - asserting here would only test the wrong module.)
import nativeize as NZ                                              # noqa: E402
import status as ST                                                 # noqa: E402
import judge_native as JN                                           # noqa: E402

DO = ('--judge' in sys.argv
      or (os.environ.get('JUDGE') or '').strip().lower() in ('1', 'on', 'yes', 'true'))
# build/inst_run238.py forwards ONLY the script name, so a probe that needs a flag must read it from the
# environment as well as argv - otherwise it silently runs the cheap half and looks like it finished.
print('judge phase: %s (JUDGE=%r argv=%s)' % (DO, os.environ.get('JUDGE'), sys.argv[1:]), flush=True)
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
CELL = json.load(open(os.path.join(ROOT, 'build', 'cellrank248.json'), encoding='utf-8'))['cells']
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(1), os.path.join(base, f))
print('units indexed: %d' % len(BY_ENTRY), flush=True)
assert BY_ENTRY.get('102e1021') and BY_ENTRY.get('10011950'), 'the index cannot see the two motivating rows'
GPR = ('eax', 'ecx', 'edx', 'ebx', 'esi', 'edi', 'ebp')


def body(e):
    fp = BY_ENTRY.get(e)
    if not fp:
        return None
    t = open(fp, encoding='utf-8', errors='replace').read()
    t = re.sub(r'/\*.*?\*/', '', t, flags=re.S)
    return re.sub(r'//[^\n]*', '', t)


def declared_outs(b):
    return sorted(set(re.findall(r'uint\d+_t\s*\*\s*out_([A-Za-z_]\w*)', b)))


def shape_rows(e):
    """the outputs the STATION would now skip copying back, using the shipping predicate"""
    b = body(e)
    if not b:
        return None
    outs = [r for r in declared_outs(b) if r in GPR]
    if not outs:
        return []
    skip = [r for r in outs if not NZ.out_claimed_250(b, r)]
    if not skip:
        return []
    # only meaningful when the body makes a call at all (otherwise g->reg cannot have moved)
    if not re.search(r'\b(?:cow_[a-z_]+|pnx_gcall|rt_call_[a-z]+|[A-Za-z_]\w*_[0-9a-f]{8})\s*\(', b):
        return []
    return skip


# ---------- population, asked of the shipping function ----------
gold, failed = [], []
for e, v in STORE.items():
    if not re.fullmatch(r'[0-9a-f]{8}', str(e)):
        continue
    sk = shape_rows(e)
    if not sk:
        continue
    rec = ((v or {}).get('tier'), e, sk, os.path.getsize(BY_ENTRY[e]))
    if rec[0] == 'gold':
        gold.append(rec)
    elif rec[0] in ('fail', 'weak', 'silver'):
        failed.append(rec)
print('\nPOPULATION via the shipping out_claimed_250:', flush=True)
print('   gold : %d      failed : %d' % (len(gold), len(failed)), flush=True)
for probe in ('102e1021', '10011950'):
    print('   known answer %s in shape: %s' % (probe, any(x[1] == probe for x in gold + failed)), flush=True)
for cell in ('raw|edx', 'calls|edx'):
    s = set(CELL.get(cell) or [])
    flat = {x[1] for x in gold + failed}
    print('   cell %-11s %d rows, %d in the shape' % (cell, len(s), len(s & flat)), flush=True)
failed.sort(key=lambda x: x[3])
gold.sort(key=lambda x: x[3])
print('\nsmallest failed rows in the shape:', flush=True)
for t, e, sk, sz in failed[:14]:
    print('   %s %7d B  %s  %s' % (e, sz, t, ','.join(sk)), flush=True)

json.dump({'gold': [list(x) for x in gold], 'failed': [list(x) for x in failed]},
          open(os.path.join(ROOT, 'build', 'copyback250b.json'), 'w', encoding='utf-8'), indent=1)
print('\nwrote build/copyback250b.json', flush=True)

if not DO:
    sys.exit(0)

# ---------- the two-sided test ----------
NTARGET = int(os.environ.get('NT', '12'))
NGOLD = int(os.environ.get('NG', '12'))
# The failed arm uses ONLY the rows build/cbstale250.py proved are STATION DEFECTS (a fresh render still
# carries the shape). The stale-render rows belong to a release and would credit the rule with something a
# re-render already fixes.
try:
    STALE = json.load(open(os.path.join(ROOT, 'build', 'cbstale250.json'), encoding='utf-8'))
    defect = [e for e, _i, _f in STALE.get('both') or []]
except Exception:                                                   # noqa: BLE001
    defect = []
print('station-defect rows available for the failed arm: %d' % len(defect), flush=True)
failed_in_shape = [tuple(x) for x in failed if x[1] in set(defect)] or failed
targets = list(dict.fromkeys([e for _t, e, _s, _z in failed_in_shape[:NTARGET]]
                             + [e for _t, e, _s, _z in gold[:NGOLD]]))
print('\n=== two-sided test on %d rows ===' % len(targets), flush=True)
BUDGET = float(os.environ.get('BUDGET', '2400'))
t0 = time.time()
REG_REL = 'notes/native_registry.json'


def rel_of(e):
    fp = BY_ENTRY[e]
    return os.path.relpath(fp, ROOT).replace('\\', '/')


def judge1(e):
    os.environ.pop('PNX_COPYBACK250', None)      # the judge measures the files; it must not change them
    # `import build` must resolve to the VENDOR's tools/build.py, which is the only one with msvc_env
    # (three build.py exist in this repo; tools/build.py does not have it). status.py imported a `build`
    # earlier in this process, so the name is already cached to the wrong module and judge_native.py:1220
    # would reuse it. Drop the cache and put their directory first, exactly as judge_x86 does at :1213.
    for _m in ('build', 'lift_proof'):
        sys.modules.pop(_m, None)
    for _p in (os.path.join(JN.VENDOR_WORKING, 'tools'),
               os.path.join(JN.VENDOR_WORKING, 'tools', 'cow'),
               os.path.join(JN.VENDOR_WORKING, 'tools', 'cow', 'ghidra')):
        if _p in sys.path:
            sys.path.remove(_p)
        sys.path.insert(0, _p)
    os.environ['PNX_X86_TAG'] = 'cbt250'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_cbt250')
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_cbt.json')
    if os.path.isfile(fresh):
        os.remove(fresh)
    JN.VERDICTS = fresh
    try:
        JN.judge_x86([e])
    except Exception as exc:                                        # noqa: BLE001
        # record the traceback, not just the class name: the first run of this probe died with
        # AttributeError and repr() hid where
        import traceback
        return 'exception', traceback.format_exc().strip().splitlines()[-1][:220]
    finally:
        os.environ.pop('PNX_X86_TAG', None)
        os.environ.pop('PNX_X86_BUILD', None)
    try:
        cur = json.load(open(fresh, encoding='utf-8'))
        rec = cur.get(e) or cur.get('0x%s' % e) or {}
        return rec.get('tier'), rec.get('why')
    except Exception:                                               # noqa: BLE001
        return None, 'no record'


res = {}
newly_gold = lost_by_rule = stale_gold_loss = 0
RAWCELL = set((CELL.get('raw|edx') or [])) | set((CELL.get('calls|edx') or []))


def reship(e, on):
    env = dict(os.environ)
    if on:
        env['PNX_COPYBACK250'] = '1'
        env['PNX_COPYBACK250_DEBUG'] = '1'
    else:
        env.pop('PNX_COPYBACK250', None)
    env['TAG'] = '250t'
    p = subprocess.run([sys.executable, 'build/reship_184.py', e, '--write'], cwd=ROOT, env=env,
                       capture_output=True, text=True, timeout=900)
    out = (p.stdout or '') + (p.stderr or '')
    return ('RESHIP' in out), out


def shim_state(e):
    shim = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    if not os.path.isfile(shim):
        return []
    s = open(shim, encoding='utf-8', errors='replace').read()
    return [m.group(1) for m in re.finditer(
        r'g->(eax|ecx|edx|ebx|esi|edi|ebp) = (?:\(uint\d+_t\) )?out_\1_v;', s)]


for e in targets:
    if time.time() - t0 > BUDGET:
        print('BUDGET at %s' % e, flush=True)
        break
    rel, relh = rel_of(e), rel_of(e)[:-2] + '.h'
    stored = (STORE.get(e) or {}).get('tier'), (STORE.get(e) or {}).get('why')
    # OFF arm: the plain re-render the release would do anyway. ON arm: the same with the rule.
    ok_off, _o1 = reship(e, False)
    off_cb = shim_state(e)
    tier_off, why_off = judge1(e)
    ok_on, o2 = reship(e, True)
    on_cb = shim_state(e)
    tier_on, why_on = judge1(e)
    fired = len(on_cb) < len(off_cb)
    res[e] = {'stored': stored, 'off': (tier_off, why_off), 'on': (tier_on, why_on),
              'off_kept': off_cb, 'on_kept': on_cb, 'fired': fired,
              'shipped': (ok_off, ok_on), 'debug': [ln for ln in (o2 or '').splitlines()
                                                    if 'copyback250' in ln][:3]}
    if tier_on == 'gold' and tier_off != 'gold':
        newly_gold += 1
    if tier_off == 'gold' and tier_on != 'gold':
        lost_by_rule += 1
    if stored[0] == 'gold' and tier_off != 'gold':
        stale_gold_loss += 1
    print('%s stored=%s/%s | OFF %s/%s (keeps %s) | ON %s/%s (keeps %s) fired=%s'
          % (e, stored[0], str(stored[1])[:12], tier_off, str(why_off)[:12], ','.join(off_cb) or '-',
             tier_on, str(why_on)[:12], ','.join(on_cb) or '-', fired), flush=True)
    for r in (rel, relh):
        subprocess.run(['git', 'checkout', 'HEAD', '--', r], cwd=ROOT, capture_output=True)
    subprocess.run(['git', 'checkout', 'HEAD', '--', REG_REL], cwd=ROOT, capture_output=True)
json.dump(res, open(os.path.join(ROOT, 'build', 'cbtest250.json'), 'w', encoding='utf-8'), indent=1)
print('\nrows tested %d   NEWLY GOLD by the rule %d   GOLD LOST BY THE RULE %d'
      % (len(res), newly_gold, lost_by_rule), flush=True)
print('(gold that fell on the plain re-render, i.e. not the rule\'s doing: %d)' % stale_gold_loss, flush=True)
print('rows where the rule actually changed the shim: %d' % sum(1 for v in res.values() if v['fired']),
      flush=True)
dirty = subprocess.run(['git', 'status', '--porcelain', 'src/native', REG_REL], cwd=ROOT,
                       capture_output=True, text=True).stdout.strip()
print('dirty after restore: %r' % (dirty[:300],), flush=True)
