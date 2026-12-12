"""Pass 29 no-drift: does patch_slack_decouple_29.py change any generated unit?

The claim is that `(1 if ent.get('block_entries') else 0)` is the same number as `len(entry_arg)` while
both rules are installed. If that were false, units would silently change text (and verdicts) for a
reason nobody asked for. So regenerate a sample of INSTALLED units both ways and require byte-identical
output. A control that cannot fail is decorative: the negative half is that the two runs are done against
DIFFERENT content of tools/nativeize.py, proved by hashing the file before each generation - if the hash
does not change between the two arms, the patch script did not actually swap anything and the run is void.
"""
import hashlib
import json
import os
import re
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import nativeize as NZ                                           # noqa: E402

NAT = os.path.join(ROOT, 'src', 'native')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
PATCH = os.path.join(ROOT, 'build', 'patch_slack_decouple_29.py')
NZT = os.path.join(ROOT, 'tools', 'nativeize.py')


def sample(n=40):
    """Installed units that call a bridge, so the edited line is on their path."""
    out = []
    for dp, _d, fs in os.walk(NAT):
        for f in fs:
            m = re.match(r'.*_([0-9a-f]{8})\.c$', f)
            if not m:
                continue
            e = m.group(1)
            lift = os.path.join(LIFTED, 'cow_%s.c' % e)
            if not os.path.exists(lift):
                continue
            t = open(lift, encoding='utf-8', errors='replace').read()
            if 'cow_bridge_' in t or 'cow_thiscall' in t or 'cow_call_regs' in t:
                out.append(e)
        if len(out) >= n:
            break
    return out[:n]


def generate(entries):
    h = hashlib.sha1(open(NZT, 'rb').read()).hexdigest()[:12]
    # RELOAD, or this compares one file against itself: the arms differ by what is on disk in
    # tools/nativeize.py, and an imported module keeps the OLD code in memory no matter what the patch
    # script wrote. Without this line both arms would report byte-identical and mean nothing.
    import importlib
    importlib.reload(NZ)
    layout = NZ.load_layout()
    reg = json.load(open(os.path.join(ROOT, 'notes', 'native_registry.json'), encoding='utf-8'))
    res = {}
    for e in entries:
        txt = open(os.path.join(LIFTED, 'cow_%s.c' % e), encoding='utf-8', errors='replace').read()
        try:
            r = NZ.transpile(e, txt, layout, {}, '', reg)
        except Exception as exc:                                # noqa: BLE001
            r = ('EXC', '', '', str(exc)[:200], '')
        res[e] = (r[0] if r and r[0] else 'REFUSED:' + ((r[3] if r else '') or '')[:120])
    return h, res


def run_patch(*args):
    p = subprocess.run([sys.executable, PATCH] + list(args), capture_output=True, text=True,
                       encoding='utf-8', errors='replace')
    print('   patch %s: %s' % (list(args), (p.stdout or p.stderr or '').strip().splitlines()[-1:]))
    return p.returncode == 0


def main():
    entries = sample(40)
    if len(entries) < 10:
        print('only %d sample units - the arm would be decorative' % len(entries))
        return 1
    print('sample: %d units that mention a bridge' % len(entries))
    if not run_patch():
        print('could not ensure the patch is applied')
        return 1
    h_on, on = generate(entries)
    if not run_patch('--revert'):
        print('could not revert')
        return 1
    h_off, off = generate(entries)
    if not run_patch():
        print('could not re-apply - THE TREE MAY BE UNPATCHED')
        return 1
    if h_on == h_off:
        print('VOID: tools/nativeize.py did not change between the two arms (hash %s). The patch script'
              ' is not swapping the file, so this compared one file with itself.' % h_on)
        return 1
    diff = [e for e in entries if on.get(e) != off.get(e)]
    changed = [e for e in diff if not str(on.get(e)).startswith('REFUSED')
               or not str(off.get(e)).startswith('REFUSED')]
    print('nativeize.py %s (patched) vs %s (unpatched)' % (h_on, h_off))
    print('byte-identical: %d/%d' % (len(entries) - len(diff), len(entries)))
    for e in diff[:6]:
        print('   %s\n      on : %s\n      off: %s'
              % (e, str(on.get(e))[:150].replace('\n', ' '), str(off.get(e))[:150].replace('\n', ' ')))
    print('\nDRIFT SLACK 29: %s' % ('PASS' if not diff else 'FAIL %d unit(s) changed text' % len(diff)))
    return 0 if not diff else 1


if __name__ == '__main__':
    sys.exit(main())
