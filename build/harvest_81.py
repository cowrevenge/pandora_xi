"""Pass 81 producer: release the rows the fit-to-the-next-field layout unblocked.

SELECT is a sentence, not a guess: the refusal must name an offset that the regenerated layout NOW emits
(build/reask_81.json, from build/reask_list_81.py, which keeps a row only when EVERY offset it names is
typed - a row released while one blocker remains would be this pass taking credit for something else).

The census drops a row once it transpiles, so a row fixed by the layout change may have no census line
left at all; that is what HENTRIES is for - the explicit list is the authority, the sentence is the filter.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                            # noqa: E402

LIST = os.path.join(ROOT, 'build', 'reask_81.json')
if not os.path.exists(LIST):
    raise SystemExit('run build/reask_list_81.py first - it decides which rows the layout unblocked')
ENTRIES = json.load(open(LIST, encoding='utf-8'))
if not ENTRIES:
    print('nothing unblocked; nothing to ask')
    sys.exit(0)

H66.SELECT = ('not typed on',)          # the sentence the refusal carried
H66.SELECT_ALL = False
H66.REL = os.path.join(ROOT, 'build', 'released_81.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_81.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS81_LISTED.csv')
# the list is the authority; hand it to the producer through the hook built for exactly this
os.environ['HENTRIES'] = ','.join(ENTRIES)
print('pass 81 re-asking %d row(s) unblocked by the layout' % len(ENTRIES))
sys.exit(H66.main())
