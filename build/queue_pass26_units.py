"""Pass 26: put the rows the forwarded-call widening released at the head of the judge queue.

build/queue_pass_units.py derives its list from `git status --porcelain -- src/native`, which is the right
instrument while a pass is in flight and an empty one after the units are committed - and the checkpoint
rule means they are committed before the judge run, on purpose. So this queues from the rule's own release
list instead, and keeps the existing queue behind it.

A row can only be judged if nativeize wrote a shim for it into build/judge_src; the shim is what the judge
harness links. Rows without one are reported, not silently queued, because a queued row with no shim just
burns a judge cycle and comes back with nothing.
"""
import glob
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
SHIM = os.path.join(ROOT, 'build', 'judge_src')
PRI = os.path.join(ROOT, 'build', 'judge_priority.json')
REL = json.load(open(os.path.join(ROOT, 'build', 'fwd26_released.json'), encoding='utf-8'))


def main():
    have = set()
    for f in os.listdir(SHIM) if os.path.isdir(SHIM) else []:
        m = re.match(r'cow_([0-9a-f]{8})\.c$', f)
        if m:
            have.add(m.group(1))
    ready = [e for e in REL if e in have]
    no_shim = [e for e in REL if e not in have]
    old = []
    if os.path.exists(PRI):
        try:
            old = json.load(open(PRI, encoding='utf-8'))
        except Exception:                                          # noqa: BLE001
            old = []
    merged = ready + [e for e in old if e not in set(ready)]
    json.dump(merged, open(PRI, 'w', encoding='utf-8'), indent=0)
    print('released %d | shim present %d | no shim %d' % (len(REL), len(ready), len(no_shim)))
    if no_shim:
        print('no shim (will not be judged): %s' % ' '.join(no_shim[:20]))
    print('queue head now %d entries, total %d' % (len(ready), len(merged)))
    print('first 10: %s' % merged[:10])
    # a released row with no shim is a generator bug worth naming, so check the unit exists too
    for e in no_shim[:8]:
        p = glob.glob(os.path.join(ROOT, 'src', 'native', '**', '*_%s.c' % e), recursive=True)
        print('   %s unit on disk: %s' % (e, bool(p)))


if __name__ == '__main__':
    main()
