# -*- coding: utf-8 -*-
import io

p = r'build\unremove242.py'
s = io.open(p, encoding='utf-8').read()
s = s.replace("""    need = collections.Counter()
    unresolved = collections.Counter()""",
              """    need = set()                      # a SET: Counter |= set raised AttributeError ('no attribute items')
    unresolved = collections.Counter()""")
s = s.replace("""                if len(hits) == 1:
                    need |= hits
                    need.update(hits)""",
              """                if len(hits) == 1:
                    need |= hits""")
io.open(p, 'w', encoding='utf-8', newline='\n').write(s)
print('patched')
