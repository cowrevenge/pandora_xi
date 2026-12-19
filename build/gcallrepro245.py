"""Pass 245: the control the brief asks for, before the release is believed.

The brief's own table on 8,659 judged rows is the claim: rows with a constant-target raw cast pass 0.0%,
a computed-target raw cast 0.0%, both 0.0% - 1,992 rows, zero gold. If that is what the raw cast causes,
then re-judging a sample of those rows with PNX_GCALL=0 must REPRODUCE the 0 gold, and the same rows with
the door must produce real verdicts. That is a two-sided control: the OFF arm proves the mechanism is the
raw cast (not something else about those units), and the ON arm proves the kit is what lifts them.

It also guards the headline the way every release here must: a row that was gold BEFORE the release and is
not gold AFTER is reported by name, because 'a change that turns any gold unit non-gold is not pushed'.

Snapshots the pre-release store first (build/store_pre245a.json) so 'before' is a file, not a memory.
"""
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json')
PRE = os.path.join(ROOT, 'build', 'store_pre245a.json')
RAW = re.compile(r'\(\((?:uint32_t|void) \(\*\)\([^()]*\)\)\(uintptr_t\)')
OUT = os.path.join(ROOT, 'build', 'gcallrepro245.json')
N = int(os.environ.get('N', '10'))


def log(m):
    print('%s %s' % (time.strftime('%H:%M:%S'), m), flush=True)


def main():
    # 'before' must be a FILE. The drain keeps moving the live store, so any gold number quoted from
    # memory later in this pass would be unverifiable.
    if not os.path.isfile(PRE):
        subprocess.run(['git', '-C', ROOT, 'show', '7be40bb20:notes/judged_x86.json'],
                       stdout=open(PRE, 'wb'))
        try:
            json.load(open(PRE, encoding='utf-8'))
        except (OSError, ValueError):
            subprocess.run(['git', '-C', ROOT, 'show', 'HEAD:notes/judged_x86.json'],
                           stdout=open(PRE, 'wb'))
    pre = json.load(open(PRE, encoding='utf-8'))
    log('pre-release store: %d rows, %d gold'
        % (len(pre), sum(1 for v in pre.values() if (v or {}).get('tier') == 'gold')))

    # the population for the OFF arm: units that carried a raw cast AND were judged in the pre-release store
    import nativeize as NZ                                   # noqa: E402
    reg = NZ.load_registry()
    NAT = os.path.join(ROOT, 'src', 'native')
    had_raw = set()
    for base, _d, files in os.walk(NAT):
        for f in files:
            if not f.endswith('.c'):
                continue
            m = re.search(r'_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            p = os.path.join(base, f)
            try:
                t = open(p, encoding='utf-8', errors='replace').read()
            except OSError:
                continue
            if RAW.search(t):
                had_raw.add(m.group(1))
    # git gives the honest 'carried a raw cast before the release' set
    git_txt = subprocess.run(['git', '-C', ROOT, 'show', '7be40bb20:notes/judged_x86.json'],
                             capture_output=True, text=True, encoding='utf-8').stdout
    judged = set(json.loads(git_txt)) if git_txt else set(pre)
    cohort = sorted(e for e in (had_raw | set()) if e in judged)
    gold_cohort = [e for e in cohort if (pre.get(e) or {}).get('tier') == 'gold']
    log('rows that carried a raw cast and were judged before the release: %d (gold among them: %d)'
        % (len(cohort), len(gold_cohort)))
    sample = (gold_cohort[:N] + [e for e in cohort if e not in gold_cohort][:N])[:2 * N]

    import judge_native as JN                                # noqa: E402
    tag = 'g245'
    os.environ['PNX_X86_TAG'] = tag
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'gcrepro245_%s' % tag)
    os.environ.pop('PNX_X86_BOOK', None)                     # never write the counted store from a probe
    res = {}
    for mode in ('off', 'on'):
        if mode == 'off':
            os.environ['PNX_GCALL'] = '0'
        else:
            os.environ.pop('PNX_GCALL', None)
        gold = 0
        for e in sample:
            try:
                v = JN.judge_x86([e]) or {}
                r = v.get(e) or {}
            except Exception as exc:                         # noqa: BLE001
                r = {'tier': 'probe_exception', 'why': repr(exc)[:90]}
            res.setdefault(e, {})[mode] = {'tier': r.get('tier'), 'why': r.get('why'),
                                           'blocks': r.get('blocks'), 'clean': r.get('clean')}
            if r.get('tier') == 'gold':
                gold += 1
            log('%s %-4s %s tier=%-9s why=%s' % (e, mode, '', r.get('tier'), r.get('why')))
        log('arm %s: %d gold of %d rows' % (mode, gold, len(sample)))
        res.setdefault('_summary', {})[mode] = gold
    # the headline guard: any row gold before the release must not be lost silently
    lost = [e for e in sample if (pre.get(e) or {}).get('tier') == 'gold'
            and (res.get(e) or {}).get('on', {}).get('tier') not in ('gold', None)]
    res['_lost_gold'] = lost
    json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1, sort_keys=True)
    log('summary %s ; gold rows lost by the ON arm: %s' % (res.get('_summary'), lost))
    log('wrote %s' % OUT)
    return 0


if __name__ == '__main__':
    sys.exit(main())
