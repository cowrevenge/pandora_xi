"""Record pass 47 with deltas measured against the previous snapshot, not typed by hand."""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import build as BD                                              # noqa: E402
import nativeize as NZ                                          # noqa: E402

NATIVE = os.path.join(ROOT, 'src', 'native')
STORE = os.path.join(ROOT, 'build', 'judge', 'verdicts.json')
VERIFIED = os.path.join(ROOT, 'build', 'judge', 'verified.json')
SNAP = os.path.join(ROOT, 'notes', 'last_pass_snapshot.json')
ENTRY = re = __import__('re').compile(r'_([0-9a-f]{8})\.c$')


def main():
    store = json.load(open(STORE, encoding='utf-8'))
    verified = set(json.load(open(VERIFIED, encoding='utf-8'))) if os.path.exists(VERIFIED) else set()
    native_set = set()
    for dp, _d, fs in os.walk(NATIVE):
        for f in fs:
            if f.endswith('.c'):
                m = ENTRY.search(f)
                if m and not BD.classify(open(os.path.join(dp, f), encoding='utf-8', errors='replace').read()):
                    native_set.add(m.group(1))
    native_now = len(native_set)

    def norm(k):
        return (k or '').lower().replace('0x', '').lstrip('0') or '0'
    judged_now = sum(1 for k, v in store.items()
                     if isinstance(v, dict) and v.get('tier') == 'gold'
                     and (v.get('verified') or norm(k) in verified) and norm(k) in native_set)
    prev = {'native': 0, 'judged_gold': 0}
    if os.path.exists(SNAP):
        try:
            prev = json.load(open(SNAP, encoding='utf-8'))
        except (OSError, ValueError):
            pass
    dn = native_now - int(prev.get('native') or 0)
    dg = judged_now - int(prev.get('judged_gold') or 0)
    print('measured: native %d (delta %+d) | judged gold %d (delta %+d)' % (native_now, dn, judged_now, dg))
    arg = ('class=the pointer-to-integer crossing: every width and pointer parameters;'
           'native_delta=%+d;gold_delta=%+d' % (dn, dg))
    p = subprocess.run([sys.executable, 'tools/status.py', '--record-pass', arg],
                       capture_output=True, text=True, encoding='utf-8', errors='replace', cwd=ROOT)
    print((p.stdout or '')[-200:])
    if p.returncode:
        print('failed: %s' % (p.stderr or '')[-300:])
        return 1
    json.dump({'native': native_now, 'judged_gold': judged_now, 'pass': 47, 'store_rows': len(store)},
              open(SNAP, 'w'), indent=1)
    print('snapshot updated')
    return 0


if __name__ == '__main__':
    sys.exit(main())
