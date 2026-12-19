"""Pass 252: get the RAW harness line for the `edx` group's smallest rows.

The group is 442 rows and splits 233 / 91 / 86 / 31 by shape (build/edx252.py). Before any rule, read what the
harness actually compares for the smallest of the biggest shape: the unmasked line carries reg=edx A/B, the
in= register values, esp, blocks and clean. That is what tells me whether side B is restoring, forgetting to
write, or writing a different value.

Reuses the proven single-row pattern (one row per judge_x86 call, PRIVATE PNX_X86_TAG so the live drain is
untouched, a FRESH private store per call because judge_x86 honours JN.VERDICTS but never clears it), plus the
`build` module rebinding that pass 250 needed: judge_native.py:1220 lazily `import build as upstream` and the
only build.py with msvc_env is the vendor's, so a stale sys.modules entry makes every row die AttributeError
in both arms.
"""
import json
import os
import re
import sys
import traceback

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.append(os.path.join(ROOT, 'build'))
sys.path.append(os.path.join(ROOT, 'tools'))
os.environ.setdefault('COWDIFF_CALLS', '1')
import judge_native as JN                                           # noqa: E402

ENTS = (os.environ.get('ENTS') or '100749e0,102e1021,100fe7f0').split(',')
TAG = os.environ.get('TAG') or 'edx252'


def judge_one(e):
    for m in ('build', 'lift_proof'):
        sys.modules.pop(m, None)
    for p in (os.path.join(JN.VENDOR_WORKING, 'tools'),
              os.path.join(JN.VENDOR_WORKING, 'tools', 'cow'),
              os.path.join(JN.VENDOR_WORKING, 'tools', 'cow', 'ghidra')):
        if p in sys.path:
            sys.path.remove(p)
        sys.path.insert(0, p)
    os.environ['PNX_X86_TAG'] = TAG
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_' + TAG)
    os.environ.pop('PNX_X86_BOOK', None)
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_%s.json' % TAG)
    if os.path.isfile(fresh):
        os.remove(fresh)
    JN.VERDICTS = fresh
    try:
        JN.judge_x86([e])
    except Exception:                                               # noqa: BLE001
        return {'tier': 'exception', 'why': traceback.format_exc().strip().splitlines()[-1][:200]}
    finally:
        os.environ.pop('PNX_X86_TAG', None)
        os.environ.pop('PNX_X86_BUILD', None)
    try:
        cur = json.load(open(fresh, encoding='utf-8'))
        return cur.get(e) or cur.get('0x%s' % e) or {}
    except Exception:                                               # noqa: BLE001
        return {'tier': None, 'why': 'no record'}


def shim_cb(e):
    p = os.path.join(JN.JUDGE_SRC, 'cow_%s.c' % e)
    if not os.path.isfile(p):
        return 'NO SHIM'
    s = open(p, encoding='utf-8', errors='replace').read()
    seeds = re.findall(r'uint32_t out_(\w+)_v = g->', s)
    cbs = re.findall(r'g->(\w+) = (?:\(uint\d+_t\) )?out_\1_v;', s)
    return 'seeds=%s copy_backs=%s' % (sorted(set(seeds)), sorted(set(cbs)))


for e in ENTS:
    print('\n===================== %s =====================' % e, flush=True)
    rec = judge_one(e)
    print('tier=%s why=%s' % (rec.get('tier'), rec.get('why')), flush=True)
    print('shim on disk: %s' % shim_cb(e), flush=True)
    raw = rec.get('raw') or rec.get('detail') or ''
    print('raw: %s' % str(raw)[:900], flush=True)
    for k in ('blocks', 'clean', 'states', 'afault', 'asym', 'samecrash', 'grade'):
        if rec.get(k) is not None:
            print('   %-10s %s' % (k, rec.get(k)), flush=True)
    fp = None
    for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
        for f in fs:
            m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
            if m and m.group(1) == e:
                fp = os.path.join(base, f)
    if fp:
        txt = open(fp, encoding='utf-8', errors='replace').read()
        print('--- unit (%d B) ---' % os.path.getsize(fp), flush=True)
        for ln in txt.splitlines():
            if ln.strip() and not ln.strip().startswith(('/*', '*', '#')):
                print('   ' + ln.strip()[:170], flush=True)
