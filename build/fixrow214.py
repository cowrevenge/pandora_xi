"""Fix pass 214's row shape: types/fields.csv has numeric columns (width, evidence, widths_seen) that
tools/gen_classes.py load_fields calls int() on. The first version put a sentence in `evidence` and a comma list
in `width`, so the generator raised ValueError before writing anything. This edits the patch script (the
authoritative source of the rule), then the patch is reverted and re-applied.
"""
import io
import os

HERE = os.path.dirname(os.path.abspath(__file__))
P = os.path.join(HERE, 'patch_objvar214.py')

OLD = """            _ws214 = sorted({OPS.get(o, 4) for o in r214['ops']})
            stats['objvar_listed'] += 1
            w.writerow([r214['class'], '0x%x' % key[1],
                        _ws214[0] if len(_ws214) == 1 else ','.join(str(x) for x in _ws214),
                        OBJVAR_KIND, '', '', '', '',
                        'objectvar:%s' % '|'.join(sorted(r214['evid'])),
                        sorted(r214['fns'])[0], 'oracle|name',
                        'objectvar|%s' % '|'.join(sorted(r214['ops'])), 0,
                        ','.join(str(x) for x in _ws214)])
"""
NEW = """            _ws214 = sorted({OPS.get(o, 4) for o in r214['ops']})
            stats['objvar_listed'] += 1
            # COLUMN DISCIPLINE (found by running the REAL generator, not by reading the writer): this file has
            # numeric columns - width, evidence and widths_seen - and tools/gen_classes.py load_fields calls int()
            # on width and evidence and splits widths_seen on '.' keeping only digits. The first version of this
            # row put the evidence SENTENCE in the evidence column and a COMMA-joined width list in width, so the
            # generator died with ValueError before it wrote anything; the control saw it as 'gen_classes rc:
            # on=1' while every artefact digest still matched, because it failed BEFORE writing. So: evidence =
            # how many units corroborate (what that column means elsewhere in this file), the objectvar provenance
            # sentence lives in kinds_seen, widths_seen is DOT-joined like every other row, and width is a single
            # int or blank when the offset was seen at more than one width.
            w.writerow([r214['class'], '0x%x' % key[1],
                        _ws214[0] if len(_ws214) == 1 else '',
                        OBJVAR_KIND, '', '', '', '',
                        len(r214['fns']),
                        sorted(r214['fns'])[0], 'oracle|name',
                        'objectvar:%s|%s' % ('|'.join(sorted(r214['evid'])),
                                             '|'.join(sorted(r214['ops']))), 0,
                        '.'.join(str(x) for x in _ws214)])
"""
t = io.open(P, encoding='utf-8', newline='').read()
assert t.count(OLD) == 1, 'anchor for the writer block not found (count %d)' % t.count(OLD)
io.open(P, 'w', encoding='utf-8', newline='').write(t.replace(OLD, NEW))
print('patch_objvar214.py writer updated')
