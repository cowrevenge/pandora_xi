"""Drop the pass-73 listed rows from the asked set so the pass-74 rule gets a fair second attempt.

The goal says a fail gets ONE more attempt and then the vendor lift stays as the reference. These 11 rows were
listed by the pass-73 harvest; pass 74 is that one more attempt for the 10 that died of the same
int-decl-from-pointer cause, so they must be re-askable. The 11th (sp0 slot) is a different class and will be
listed again with its own reason.
"""
import json
import os

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
DONE = os.path.join(ROOT, 'build', 'asked_73.json')
REL = os.path.join(ROOT, 'build', 'released_73.json')
LISTED = [ln.split(',')[0]
          for ln in open(os.path.join(ROOT, 'notes', 'PASS73_LISTED.csv'),
                         encoding='utf-8').read().splitlines()[1:] if ln.strip()]
asked = json.load(open(DONE, encoding='utf-8'))
released = json.load(open(REL, encoding='utf-8')) if os.path.exists(REL) else []
before = len(asked)
asked = [e for e in asked if e not in LISTED]
released = [e for e in released if e not in LISTED]
json.dump(asked, open(DONE, 'w', encoding='utf-8'), indent=0)
json.dump(released, open(REL, 'w', encoding='utf-8'), indent=0)
print('asked %d -> %d (re-asking %d listed rows); released list now %d'
      % (before, len(asked), before - len(asked), len(released)))
