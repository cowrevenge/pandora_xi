"""PASS 146: WHY does the esp walk give up on each of the 58 rows?

The guard refuses with one sentence for 58 rows, so the census cannot tell a design gap from nine different
small ones. `esp_walk_lines` returns None at the first line it cannot place - it does not say which or why.
Replay it here with the reason recorded: for every row, print the first line the walk rejects and the branch
that rejected it (an esp write inside a conditional, an affine expression it cannot solve, an unrecognised
form, or a line that names g->esp with neither a load nor a store).

Group the answers, because the point of this pass is to find ONE shape with enough rows to be a rule.
"""
import collections
import csv
import os
import re
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import nativeize as NZ                                            # noqa: E402

rows = list(csv.DictReader(open(os.path.join(ROOT, 'build', 'live_refusals_91.csv'), encoding='utf-8')))
esp = [r['entry'] for r in rows if 'esp used beyond a push or a slot' in (r.get('live_why') or '')]
print('rows in the esp class: %d' % len(esp))

# The walk's own decision points, reimplemented ONLY to attribute a failure to one of them. The walk itself
# is the shipping function and stays untouched; this tells me which of its doors the rows are hitting.
def classify(lines):
    env = {'sp0': 0, 'g->esp': 0}
    cur = 0
    brace = 0
    cf = []
    in_block = False
    for i, ln in enumerate(lines):
        code = re.sub(r'/\*.*?\*/', '', ln)
        if in_block:
            e = code.find('*/')
            code = '' if e < 0 else code[e + 2:]
            if e >= 0:
                in_block = False
        elif '/*' in code:
            code = code[:code.index('/*')]
            in_block = True
        code = code.rstrip()
        if not code.strip():
            continue
        stripped = code.strip()
        if NZ._ESP_HEAD.match(stripped):
            cf.append(brace + 1)
        in_cf = any(m <= brace for m in cf)
        brace += code.count('{') - code.count('}')
        cf[:] = [m for m in cf if m <= brace]
        m = NZ._ESP_WRITE.match(code)
        if m:
            if in_cf:
                return 'esp move inside a conditional', i + 1, stripped
            env['g->esp'] = -cur
            op, rhs = m.group(1), m.group(2)
            v = NZ.esp_affine(rhs, env) if op == '=' else None
            if op != '=':
                d = NZ.esp_affine(rhs, env)
                if d is NZ.ESP_UNKNOWN:
                    return 'esp +/-= with a non-affine right side', i + 1, stripped
                v = (-cur + d) if op == '+=' else (-cur - d)
            if v is NZ.ESP_UNKNOWN:
                return 'esp = <expr> the affine solver cannot solve', i + 1, stripped
            cur = -v
            env['g->esp'] = v
            continue
        m = NZ._ESP_FRAME.match(code)
        if m:
            continue
        if re.search(r'\bg->esp\b', code) and not re.search(
                r'\b(?:rd8|rd16|rd32|rdf32|rdf64|rdf80|wr8|wr16|wr32|wr64|wrf32|wrf64|wrf80)\s*\(', code):
            return 'names g->esp with neither a load nor a store', i + 1, stripped
    return None, None, None


groups = collections.Counter()
examples = {}
walk_failed = 0
for e in esp:
    p = os.path.join(NZ.LIFTED, 'cow_%s.c' % e)
    if not os.path.exists(p):
        groups['no vendor lift'] += 1
        continue
    body = open(p, encoding='utf-8', errors='replace').read()
    m = re.search(r'\{', body)
    if not m:
        groups['no body'] += 1
        continue
    lines = body[m.start():].splitlines()
    reason, line, text = classify(lines)
    if reason is None:
        # my replay places it but the shipping walk did not: the real refusal is upstream (the cheap fold
        # or a rule my replay does not model). Say so rather than invent a shape.
        groups['replay placed it (refusal is elsewhere)'] += 1
        examples.setdefault('replay placed it (refusal is elsewhere)', []).append(e)
        continue
    groups[reason] += 1
    examples.setdefault(reason, []).append((e, line, text[:110]))

print('\nwhy the walk gives up:')
for k, v in groups.most_common():
    print('   %3d  %s' % (v, k))
    for x in examples.get(k, [])[:3]:
        print('        %s' % (x,))
