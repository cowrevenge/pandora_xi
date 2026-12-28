"""tools/repair_gpu.py - the GPU batch lane for the repair campaign (user directive 2026-12-24:
'use the GPUs, AI skip/guess work'). It points the box's loaded Strata server (llama.cpp family,
http://127.0.0.1:8080/v1/chat/completions - the same GPU stack the campaign runs on) at the judge's
FAIL COHORTS: for each failed row it assembles {unit C + vendor disassembly + the judge's why} and
asks the model for a strict-JSON triage: what class of failure this is and the draft fix/hint.

LAW (same as everywhere here): the model GUESSES, the judge DECIDES. Nothing this script writes is
trusted - outputs land in build/repair/<cohort>/ as candidates for the repair lane to apply and
RE-JUDGE. The lane exists so thousands of triages ride the idle GPUs overnight instead of one
person (me) reading cohorts serially.

Reads : build/judge/verdicts_x86.json  (the store: {key: {status, why, ...}})
        src/native/**/*_<entry>.c, vendor/cow_ffxi_disassembly/src/lifted/cow_<entry>.c
Writes: build/repair/<cohort>/<entry>.json + summary.jsonl
Usage : python tools/repair_gpu.py --cohort fault --why-prefix fault --limit 80 --workers 2
"""
import argparse
import concurrent.futures as cf
import json
import os
import re
import sys
import time
import urllib.request

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
LIFTED = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
NATIVE = os.path.join(ROOT, 'src', 'native')

SERVER = os.environ.get('PNX_GPU_SERVER', 'http://127.0.0.1:8080')
def _api_key():
    """The model key comes from the environment or the lane's key file - never a copy baked
    into this public tool (TODO 11, 2026-12-28)."""
    k = os.environ.get('PNX_GPU_KEY')
    if k:
        return k.strip()
    try:
        with open(os.path.join(ROOT, 'build', 'ai_lane', 'key.txt'), encoding='utf-8') as fh:
            return fh.readline().strip()
    except OSError:
        return ''


API_KEY = _api_key()
MODEL = os.environ.get('PNX_GPU_MODEL', 'qwen3.8-flash-next-nvfp4-abliterated-qad')

SYSTEM = (
    'You triage failures in a project that rewrites the 32-bit Windows game binary FFXiMain into '
    'native 64-bit C, unit by unit. Each unit is generated from a vendor disassembly lift and is '
    'graded by a differential judge (x86 harness runs the unit against the original behaviour). '
    'You get: the unit\'s current C, its vendor disassembly, and the judge\'s failure reason. '
    'Known failure families: missing_page (judge harness never committed a guest page the unit '
    'derefs - fix is harness policy, not the unit), stub_policy (a callee stub returns wrong '
    'values), writer_bug (our generator emitted wrong C vs the disassembly - cite the line), '
    'unit_bug, machine (cpuid/rdtsc/floating-point state), timeout_or_hang, unknown. '
    'Answer with STRICT JSON only: {"class": one of the families above, '
    '"confidence": 0..1, "root_cause": one sentence, "fix": one concrete action naming the file '
    'or harness knob to change}. Judge the C against the disassembly, not against taste.'
)


def find_src(entry):
    for _dp, _dn, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c') and re.search(r'_%s\.c$' % re.escape(entry), f):
                return os.path.join(_dp, f)
    return None


def find_lifted(entry):
    for cand in (entry, entry.lstrip('0'), entry.zfill(8)):
        p = os.path.join(LIFTED, 'cow_%s.c' % cand)
        if os.path.exists(p):
            return p
    return None


def clip(text, n):
    if not text:
        return ''
    return text if len(text) <= n else text[:n] + '\n/* ...clipped... */'


def ask(entry, src, dis, why):
    user = ('entry 0x%s\n=== UNIT C ===\n%s\n=== VENDOR DISASSEMBLY (ground truth) ===\n%s\n'
            '=== JUDGE VERDICT ===\n%s' % (entry, clip(src, 6000), clip(dis, 6000), clip(why, 2000)))
    body = json.dumps({'model': MODEL, 'temperature': 0.2, 'max_tokens': int(os.environ.get('PNX_GPU_MAXT', '1500')),
                       'messages': [{'role': 'system', 'content': SYSTEM},
                                    {'role': 'user', 'content': user}]}).encode()
    req = urllib.request.Request(SERVER + '/v1/chat/completions', data=body, headers={
        'Authorization': 'Bearer ' + API_KEY, 'Content-Type': 'application/json'})
    with urllib.request.urlopen(req, timeout=420) as r:
        j = json.loads(r.read().decode('utf-8', 'replace'))
    msg = j['choices'][0]['message']
    text = msg.get('content') or msg.get('reasoning_content') or ''
    parsed = None
    try:
        parsed = json.loads(text)
    except Exception:                                      # noqa: BLE001
        parsed = None
    if parsed is None:
        # the greedy \{.*\} reached the model's trailing prose and any braces in it, so json.loads
        # failed on rows whose HEAD is a perfect object (audited 2026-12-24: memory/fault cohorts
        # stored class=null with raw starting {"class":"missing_page",...). Take the FIRST
        # brace-balanced object instead, string-aware so a {" in a value cannot fool the scan.
        s = text.find('{')
        while s >= 0 and parsed is None:
            depth, instr, esc, e = 0, False, False, s
            while e < len(text):
                ch = text[e]
                if instr:
                    if esc:
                        esc = False
                    elif ch == '\\':
                        esc = True
                    elif ch == '"':
                        instr = False
                else:
                    if ch == '"':
                        instr = True
                    elif ch == '{':
                        depth += 1
                    elif ch == '}':
                        depth -= 1
                        if depth == 0:
                            try:
                                parsed = json.loads(text[s:e + 1])
                            except Exception:              # noqa: BLE001
                                parsed = None
                            break
                e += 1
            if parsed is None:
                s = text.find('{', s + 1)
    return {'answer': parsed, 'raw': text if parsed is None else None}


def one(job, outdir):
    entry, why = job
    src_p = find_src(entry)
    dis_p = find_lifted(entry)
    src = open(src_p, encoding='utf-8', errors='replace').read() if src_p else None
    dis = open(dis_p, encoding='utf-8', errors='replace').read() if dis_p else None
    if src is None and dis is None:
        return {'entry': entry, 'skipped': 'no sources'}
    t0 = time.time()
    try:
        res = ask(entry, src, dis, why)
    except Exception as exc:                               # noqa: BLE001
        return {'entry': entry, 'error': repr(exc)[:200]}
    row = {'entry': entry, 'why': why[:300], 'class': (res['answer'] or {}).get('class'),
           'confidence': (res['answer'] or {}).get('confidence'),
           'root_cause': (res['answer'] or {}).get('root_cause'),
           'fix': (res['answer'] or {}).get('fix'),
           'raw': res.get('raw'), 'secs': round(time.time() - t0, 1),
           'has_src': bool(src_p), 'has_dis': bool(dis_p)}
    with open(os.path.join(outdir, '%s.json' % entry), 'w', encoding='utf-8') as fh:
        json.dump(row, fh, ensure_ascii=False, indent=1)
    return row


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--cohort', default='fault')
    ap.add_argument('--why-prefix', default='fault')
    ap.add_argument('--tier', default='fail', help="verdict tier to select (fail/nocompile/timeout/hang/error)")
    ap.add_argument('--limit', type=int, default=80)
    ap.add_argument('--workers', type=int, default=2)
    a = ap.parse_args()
    d = json.load(open(STORE, encoding='utf-8'))
    jobs = []
    for k, v in d.items():
        if not v or v.get('tier') != a.tier:               # the store's field is 'tier', not status
            continue
        why = (v.get('why') or '')
        if a.why_prefix and a.why_prefix != '*' and not why.startswith(a.why_prefix):
            continue
        e = re.sub(r'\D', '', str(k)).lstrip('0')[-8:] or str(k)   # keys are entry-ish; normalize
        jobs.append((e, json.dumps(v, ensure_ascii=False)))        # full row: why + blocks + fp facts
        if len(jobs) >= a.limit:
            break
    outdir = os.path.join(ROOT, 'build', 'repair', a.cohort)
    os.makedirs(outdir, exist_ok=True)
    print('repair_gpu: %d rows, server %s, workers %d -> %s'
          % (len(jobs), SERVER, a.workers, outdir), flush=True)
    done = {}
    with cf.ThreadPoolExecutor(max_workers=a.workers) as ex:
        futs = [ex.submit(one, j, outdir) for j in jobs]
        for f in cf.as_completed(futs):
            try:
                r = f.result()
            except Exception as exc:                       # noqa: BLE001
                print('  worker died: %r' % exc, flush=True)
                continue
            if not r:
                continue
            done[r.get('entry')] = r
            print('  %s class=%s conf=%s (%.0fs)'
                  % (r.get('entry'), r.get('class'), r.get('confidence'), r.get('secs') or 0),
                  flush=True)
    with open(os.path.join(outdir, 'summary.jsonl'), 'w', encoding='utf-8') as fh:
        for r in done.values():
            fh.write(json.dumps(r, ensure_ascii=False) + '\n')
    import collections
    cls = collections.Counter(r.get('class') or r.get('skipped') or r.get('error', '?')
                              for r in done.values())
    print('repair_gpu: done. classes:', dict(cls), flush=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
