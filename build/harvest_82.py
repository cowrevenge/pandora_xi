"""Pass 82 producer: release the rows the computed-target guest call rule unblocked.

The list is not a guess - build/price_guestcall_82.py asks the SHIPPING call_site_indirect_plan about every
site in every row and keeps only rows where ALL of them are accepted, so a row cannot be released while a
blocker this rule did not clear is still in it.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                            # noqa: E402

LIST = os.path.join(ROOT, 'build', 'reask_82.json')
if not os.path.exists(LIST):
    raise SystemExit('run build/price_guestcall_82.py first - it decides which rows the plan accepts')
ENTRIES = json.load(open(LIST, encoding='utf-8'))
if not ENTRIES:
    print('nothing accepted; nothing to ask')
    sys.exit(0)

H66.SELECT = ('guest plumbing left after rewrite',)
H66.SELECT_ALL = False
H66.REL = os.path.join(ROOT, 'build', 'released_82.json')
H66.DONE = os.path.join(ROOT, 'build', 'asked_82.json')
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS82_LISTED.csv')
os.environ['HENTRIES'] = ','.join(ENTRIES)
print('pass 82 re-asking %d row(s) the shipping plan accepts' % len(ENTRIES))
sys.exit(H66.main())
