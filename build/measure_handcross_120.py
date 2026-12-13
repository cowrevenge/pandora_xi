"""Pass 120 measurement: what does the hand-model adoption see for the CowFrameNetClock family, and what
exactly does MODEL_TELL107 blame?

Reads the VENDOR unit (read only), splits the model region the way adopt_hand_model does, and prints every
guest tell it finds with the line that carries it. It then asks the SHIPPING adoption function, so the answer
is what the producer would do - not what I think the rule should do. This is the instrument that says whether
a crossing rule has anything to do before any rule is written.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
VENDOR = os.path.join(ROOT, 'vendor', 'cow_ffxi_disassembly', 'src', 'lifted')
import nativeize as NZ                                          # noqa: E402

ENTRIES = (sys.argv[1:] or ['100dc040', '100dc080', '100dc090', '100dc210'])


def main():
    out = {}
    for e in ENTRIES:
        p = os.path.join(VENDOR, 'cow_%s.c' % e)
        if not os.path.exists(p):
            print('%s : NO VENDOR UNIT' % e)
            continue
        txt = open(p, encoding='utf-8', errors='replace').read()
        i = txt.find('/* COW_ADAPTER BEGIN')
        if i <= 0:
            print('%s : no adapter block' % e)
            continue
        bare = NZ._strip_comments107(txt[:i])
        tells = []
        for m in NZ.MODEL_TELL107.finditer(bare):
            line = bare[:m.start()].count('\n')
            seg = bare.splitlines()[line].strip() if bare.splitlines() else ''
            tells.append({'at': m.group(0), 'text': seg[:170]})
        del NZ.UNIT_HAZARDS[:]
        try:
            res = NZ.adopt_hand_model(e, txt)
        except Exception as exc:                                # noqa: BLE001
            res = ('EXCEPTION %s: %s' % (type(exc).__name__, exc),)
        if res is None:
            adopted, detail = False, 'returned None (fell through to the ordinary refusal)'
        elif len(res) == 4 or (len(res) > 3 and res[0] is None):
            adopted, detail = False, (res[3] if len(res) > 3 else '')[:220]
        else:
            adopted, detail = True, ''
            out[e + '_native'] = res[0]
        out[e] = {'tells': tells, 'adopted': adopted, 'detail': detail}
        print('==== %s' % e)
        print('  adopted : %s   %s' % (adopted, detail))
        print('  MODEL_TELL107 hits in the model region: %d' % len(tells))
        for t in tells[:12]:
            print('    %-14s | %s' % (t['at'], t['text']))
    json.dump(out, open(os.path.join(ROOT, 'build', 'handcross_120_measure.json'), 'w'),
              indent=1, sort_keys=True)
    return 0


if __name__ == '__main__':
    sys.exit(main())
