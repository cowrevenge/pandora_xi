"""Pass 214 control: the shape arm asserted the old row layout (evidence carried the objectvar sentence). After the
row-shape fix, `evidence` is the corroboration COUNT (a number, as every other row in the file has it) and the
objectvar provenance sentence moved to kinds_seen. Ask for both.
"""
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
P = os.path.join(HERE, 'control_objvar214.py')

OLD = """    elif not (r['evidence'] or '').startswith('objectvar:'):
        bad.append((k, 'no evidence source: %r' % r['evidence']))
    elif not r['widths_seen']:
        bad.append((k, 'no widths_seen'))
"""
NEW = """    elif not (r['kinds_seen'] or '').startswith('objectvar:'):
        bad.append((k, 'no objectvar provenance in kinds_seen: %r' % r['kinds_seen']))
    elif not (r['evidence'] or '').isdigit():
        # types/gen_classes.py load_fields calls int() on this column - a sentence here is a crash, not a note.
        bad.append((k, 'evidence is not the corroboration count: %r' % r['evidence']))
    elif not r['widths_seen']:
        bad.append((k, 'no widths_seen'))
    elif not r['width'].isdigit():
        # ditto: width must be a single integer (blank is tolerated by the generator, a comma list is not)
        bad.append((k, 'width is not a single int: %r' % r['width']))
"""
t = io.open(P, encoding='utf-8', newline='').read()
assert t.count(OLD) == 1, 'control anchor not found (%d)' % t.count(OLD)
io.open(P, 'w', encoding='utf-8', newline='').write(t.replace(OLD, NEW))
print('control_objvar214.py shape arm updated')
