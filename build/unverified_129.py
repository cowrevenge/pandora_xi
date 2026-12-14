"""PASS 129: four gold rows lost their poison-control certification - which ones, and did link_closure mask them?

`verified` means the row was still gold after the sabotage control. If the rule now admits extra objects that
define a function the chunk also defines elsewhere, the sabotaged unit stops being the thing that decides the
verdict, and the control passes for the wrong reason - gold without certification. Compare the committed store
copy (notes/judged.json, taken when trusted was 4,861) against the live store, list the rows that lost verified,
and for each report the tier/blocks/clean before and after plus how many extra sources the closure now admits.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
import judge_native as JN                                        # noqa: E402

old = json.load(open(os.path.join(ROOT, 'notes', 'judged.json'), encoding='utf-8'))
new = json.load(open(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'), encoding='utf-8'))
o = old.get('rows', old)
n = new.get('rows', new)
lost = [e for e in o if isinstance(o.get(e), dict) and o[e].get('tier') == 'gold' and o[e].get('verified')
        and isinstance(n.get(e), dict) and n[e].get('tier') == 'gold' and not n[e].get('verified')]
downtier = [e for e in o if isinstance(o.get(e), dict) and o[e].get('tier') == 'gold'
            and isinstance(n.get(e), dict) and n[e].get('tier') != 'gold']
print('gold rows that lost verified: %d' % len(lost))
for e in lost:
    print('   %s  before %s/%s  after %s/%s  blocks %s->%s clean %s->%s'
          % (e, o[e].get('tier'), o[e].get('why'), n[e].get('tier'), n[e].get('why'),
             o[e].get('blocks'), n[e].get('blocks'), o[e].get('clean'), n[e].get('clean')))
print('gold rows that fell out of gold entirely: %d %s' % (len(downtier), downtier[:12]))
for e in downtier[:6]:
    print('   %s  %s/%s -> %s/%s' % (e, o[e].get('tier'), o[e].get('why'),
                                     n[e].get('tier'), n[e].get('why')))
if lost and not os.environ.get('SKIP_ASM'):
    print('\nwhat the closure admits for the first three now:')
    for e in lost[:3]:
        ok = JN.assemble([e])
        ex = JN.link_closure([e], JN.LAST_COPIED)
        print('   %s assemble=%s extras=%d' % (e, ok, len(ex)))
        for p in ex[:6]:
            print('        %s' % os.path.basename(p))
