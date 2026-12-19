"""Pass 249: does the frame-base-as-a-value rule actually produce gold on the admissible rows?

The population says 8 rows are admissible today (they lay a frame and no installed unit calls them). This is
the test that justifies or kills the release: turn PNX_SP0_AS_VALUE on, re-render those rows through the
shipping release path, PROVE the rule fired (the new text must contain pnx_sp0_src and must no longer lay
pnx_frame), judge each row on a private scratch tag, and compare against the stored verdict.

The rows are restored to HEAD afterwards either way, because the switch is default OFF in the station: keeping
hand-rendered files under a switch nobody has turned on would make the tree inconsistent with what a later
re-render produces. The evidence is the point, not the files.
"""
import json
import os
import re
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import judge_native as JN                                           # noqa: E402

POP = json.load(open(os.path.join(ROOT, 'build', 'sp0pop249.json'), encoding='utf-8'))
ROWS = list(POP['admissible'])[:int(os.environ.get('N', '8'))]
STORE = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'), encoding='utf-8'))
OUT = os.path.join(ROOT, 'build', 'sp0test249.json')
BUDGET = float(os.environ.get('BUDGET', '2100'))
BY_ENTRY = {}
for base, _d, fs in os.walk(os.path.join(ROOT, 'src', 'native')):
    for f in fs:
        m = re.fullmatch(r'.*_([0-9a-f]{8})\.c', f)
        if m:
            BY_ENTRY.setdefault(m.group(1), os.path.join(base, f))
t0 = time.time()
print('testing %d admissible rows: %s' % (len(ROWS), ROWS), flush=True)


def git_show(rel):
    try:
        return subprocess.run(['git', 'show', 'HEAD:%s' % rel], cwd=ROOT, capture_output=True,
                              text=True, encoding='utf-8', errors='replace').stdout
    except Exception:                                               # noqa: BLE001
        return None


def restore(rel):
    txt = git_show(rel)
    if txt is None:
        return False
    open(os.path.join(ROOT, rel), 'w', encoding='utf-8', newline='').write(txt)
    return True


def relpath(fp):
    return os.path.relpath(fp, ROOT).replace('\\', '/')


def judge1(e):
    os.environ.pop('PNX_SP0_AS_VALUE', None)      # the judge must not change what it measures
    os.environ['PNX_X86_TAG'] = 'sp0t249'
    os.environ['PNX_X86_BUILD'] = os.path.join(ROOT, 'build', 'lift_pnx_sp0t249')
    os.environ.pop('PNX_X86_BOOK', None)
    fresh = os.path.join(ROOT, 'build', 'judge', 'verdicts_x86_sp0t.json')
    if os.path.isfile(fresh):
        os.remove(fresh)
    JN.VERDICTS = fresh
    try:
        v = JN.judge_x86([e])
    except Exception as exc:                                        # noqa: BLE001
        return 'exception', repr(exc)[:70]
    finally:
        os.environ.pop('PNX_X86_TAG', None)
        os.environ.pop('PNX_X86_BUILD', None)
    rec = None
    try:
        if isinstance(v, dict):
            rec = v.get(e) or v.get('0x%s' % e)
    except Exception:                                               # noqa: BLE001
        pass
    if rec is None:
        try:
            cur = JN.VERDICTS if isinstance(JN.VERDICTS, dict) else json.load(
                open(JN.VERDICTS, encoding='utf-8'))
            rec = cur.get(e) or cur.get('0x%s' % e)
        except Exception:                                           # noqa: BLE001
            pass
    return (rec or {}).get('tier'), (rec or {}).get('why')


res = {}
fired = gained = lost = 0
for e in ROWS:
    if time.time() - t0 > BUDGET:
        print('BUDGET at %s' % e, flush=True)
        break
    fp = BY_ENTRY.get(e)
    if not fp:
        print('%s no unit file' % e, flush=True)
        continue
    rel = relpath(fp)
    before = git_show(rel)
    # re-render with the switch on, through the shipping release path
    env = dict(os.environ)
    env['PNX_SP0_AS_VALUE'] = '1'
    env['TAG'] = '249t'
    subprocess.run([sys.executable, 'build/reship_184.py', e, '--write'], cwd=ROOT, env=env,
                   capture_output=True, text=True, timeout=900)
    now = open(fp, encoding='utf-8', errors='replace').read()
    uses = 'pnx_sp0_src' in now
    no_buf = 'pnx_frame' not in now
    if uses:
        fired += 1
    stored = (STORE.get(e) or {}).get('tier'), (STORE.get(e) or {}).get('why')
    tier, why = judge1(e)
    res[e] = {'stored': stored, 'after': (tier, why), 'rule_fired': uses, 'buffer_gone': no_buf}
    if stored[0] != 'gold' and tier == 'gold':
        gained += 1
    if stored[0] == 'gold' and tier != 'gold':
        lost += 1
    print('%s fired=%s buffer_gone=%s stored=%s/%s -> %s/%s'
          % (e, uses, no_buf, stored[0], str(stored[1])[:16], tier, str(why)[:16]), flush=True)
    restore(rel)
json.dump(res, open(OUT, 'w', encoding='utf-8'), indent=1)
print('\nrule FIRED on %d of %d rows' % (fired, len(ROWS)))
print('newly gold: %d     gold LOST: %d' % (gained, lost))
dirty = subprocess.run(['git', 'status', '--porcelain', 'src/native'], cwd=ROOT,
                       capture_output=True, text=True).stdout.strip()
print('src/native dirty after restore: %r' % dirty)
print('wrote %s' % OUT)
