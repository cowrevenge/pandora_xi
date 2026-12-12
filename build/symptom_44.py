"""Pass 44: is the arity clause a SYMPTOM rather than the blocker?

The corrected split rule fires on 1 of 45 sampled rows, and the rows that still refuse do so correctly (their
surplus has no declared register-input parameter to land in). One row DID lose the arity clause and still did not
ship - which is the signature of a symptom: clear the arity comparison and the very next check refuses the unit
for something else (most likely conv_args refusing to map the callees register in/out slots).

So ask, per row, in this order: (1) does the arity clause disappear with the rule; (2) if it does, what is the
replacement refusal; (3) for rows where the rule accepts, is the next clause a register-mapping one. If the
answer is yes, the pass is not "an arity rule" at all - it is the register-mapping class, and shipping an arity
relaxation alone would add risk with no units to show for it.
"""
import csv
import io
import json
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                          # noqa: E402
import patch_proto_arity_44 as PR                               # noqa: E402

CENSUS = os.path.join(ROOT, 'build', 'native_refusals.csv')
REG = os.path.join(ROOT, 'notes', 'native_registry.json')
LIFTED = os.path.join(NZ.VENDOR, 'src', 'lifted')
SPLIT = re.compile(r';\s*(?=[a-zA-Z])')
FIN = re.compile(r'(?:callee|bridge target) 0x([0-9a-f]{6,8}) declares (\d+) input\(s\), '
                 r'the call site supplies (\d+)(?:\s*\((\w+)\))?')


def sab():
    src = open(os.path.join(ROOT, 'tools', 'nativeize.py'), encoding='utf-8').read()
    n = 0
    for before, after, _c in PR.HUNKS:
        if after in src:
            src = src.replace(after, before)
            n += 1
    if n != len(PR.HUNKS) or 'def prototype_arity_ok(' in src:
        return None
    ns = {'__name': 'no44', '__file__': os.path.join(ROOT, 'tools', 'nativeize.py')}
    exec(compile(src, 'nativeize.py(sab)', 'exec'), ns)          # noqa: S102
    return ns


def ctx():
    layout = NZ.load_layout()
    oracle = {}
    for line in open(os.path.join(NZ.VENDOR, 'names', 'original_names', 'oracle.jsonl'), encoding='utf-8'):
        line = line.strip()
        if line:
            try:
                o = json.loads(line)
            except ValueError:
                continue
            if o.get('class') and o.get('address'):
                oracle[o['address'].replace('0x', '').lower()] = o['class']
    return layout, oracle


def main():
    reg = json.load(open(REG, encoding='utf-8'))
    layout, oracle = ctx()
    rows = []
    for r in csv.DictReader(io.open(CENSUS, encoding='utf-8')):
        why = ((r.get('why') or '') + ' ' + (r.get('detail') or '')).strip()
        if not why:
            continue
        parts = [p.strip() for p in SPLIT.split(why) if p.strip()]
        if len(parts) != 1:
            continue
        h = FIN.findall(parts[0])
        if len(h) != 1:
            continue
        tgt = h[0][0][-8:].lstrip('0') or '0'
        if not reg.get(tgt.rjust(8, '0')):
            continue
        rows.append(((r['entry'] or '').lower().lstrip('0') or '0', tgt))
    s = sab()
    accepted = lost = still = 0
    next_clauses = {}
    for e, tgt in rows[:60]:
        lift = os.path.join(LIFTED, 'cow_%s.c' % e)
        if not os.path.exists(lift):
            continue
        txt = open(lift, encoding='utf-8', errors='replace').read()
        ent = reg[tgt.rjust(8, '0')]
        # what does the RULE say about this site?
        tail = None
        for helper, t, tl, _a, _b in NZ.find_call_sites(txt):
            if t == int(tgt, 16):
                tail = tl
                break
        if tail is None:
            continue
        ok = NZ.prototype_arity_ok(ent, tail)
        _b, why_w = (None, None)
        try:
            r = NZ.transpile(e, txt, layout, {}, oracle.get(e, ''), reg)
            why_w = ((r[3] if r else '') or '')
        except Exception as exc:                                # noqa: BLE001
            why_w = 'raised %s' % str(exc)[:60]
        if 'input(s)' not in why_w:
            lost += 1
            key = why_w[:70] if why_w else 'SHIPS'
            next_clauses[key] = next_clauses.get(key, 0) + 1
            if not why_w:
                accepted += 1
        else:
            still += 1
    print('sampled arity rows: %d | arity clause cleared: %d | still refused by arity: %d'
          % (lost + still, lost, still))
    print('of the cleared ones, they SHIP: %d' % accepted)
    print('\nwhat refuses them NEXT (the class this really is):')
    for k, n in sorted(next_clauses.items(), key=lambda x: -x[1])[:8]:
        print('  %3d  %s' % (n, k))
    return 0


if __name__ == '__main__':
    sys.exit(main())
