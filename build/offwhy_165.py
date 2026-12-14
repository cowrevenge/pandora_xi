"""What does the OFF station (HEAD's layout) actually say for the four PASS 165 rows?

The control's `OFF refusals that name the typed offset: 0/4` line contradicts its own gained list and
the predicate arm, which quotes `offset 0x34139 not typed on KO` straight out of member(). So the
sentence exists - the arm is looking in the wrong place. Print the OFF return tuple in full, field by
field, for each row: the station returns a 4-tuple and the refusal may not be where the control reads
it, or may be assembled from several clauses.
"""
import importlib.util
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
os.chdir(ROOT)

import install_127 as I  # noqa: E402

_spec = importlib.util.spec_from_file_location('nativeize_off165b',
                                               os.path.join(ROOT, 'tools', 'nativeize.py'))
OFF = importlib.util.module_from_spec(_spec)
sys.modules['nativeize_off165b'] = OFF
_spec.loader.exec_module(OFF)
OFF.LAYOUT = os.path.join(HERE, 'tables165', 'layout_index_HEAD.json')

for e, cls, off in (('10169b40', 'KO', 0x34139), ('1016a990', 'KO', 0x3413a),
                    ('10178df0', 'VCalibrate2', 0x39498), ('10072ed0', 'YmResourceFile', 0x40008)):
    del OFF.UNIT_HAZARDS[:]
    r = OFF.transpile(e, I.vendor(e), OFF.load_layout(), I.names, I.oracle.get(e, ''), I.REG)
    print('\n=== %s  returned %s  len=%s' % (e, type(r).__name__, len(r) if r else 0))
    if r:
        for i, part in enumerate(r):
            s = str(part)
            print('   [%d] %s' % (i, s[:220].replace('\n', ' | ')))
        why = r[3] if len(r) > 3 else None
        print('   names the offset: %s' % (('0x%x' % off) in str(why or '')))
    else:
        print('   falsy return - the control should be reading a refusal, not an empty one')
