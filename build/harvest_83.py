"""Pass 83 producer: run the generator over an explicit list of entries.

  LIST=build/callees_83.json  -> install the not-native callees that have a vendor lift (nobody ever asked
                                 the generator for them; the census only records rows that were refused)
  LIST=build/reask_83.json    -> re-ask rows whose every dependency is now installed (stale census lines)
  LIST=build/cascade_83_dep.json -> the dependent rows, after their callees shipped

Every run is gated the producer's way: classify clean, and compiles at BOTH widths; anything that fails is
withdrawn and listed with the vendor lift as its reference. Nothing here rewrites an installed unit.
"""
import json
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
import harvest_66 as H66                                            # noqa: E402

TAG = os.environ.get('TAG', '83a')
LISTF = os.environ.get('LIST')
if not LISTF or not os.path.exists(LISTF):
    raise SystemExit('set LIST=<path to a json list> (and TAG=83a/83b/83c)')
ENTRIES = json.load(open(LISTF, encoding='utf-8'))
if not ENTRIES:
    print('empty list; nothing to ask')
    sys.exit(0)
CAP = int(os.environ.get('CAP', '400'))
ENTRIES = ENTRIES[:CAP]

H66.SELECT = ('not native yet',)          # only a filter when HENTRIES is absent
H66.SELECT_ALL = False
H66.REL = os.path.join(ROOT, 'build', 'released_%s.json' % TAG)
H66.DONE = os.path.join(ROOT, 'build', 'asked_%s.json' % TAG)
H66.LISTED_OUT = os.path.join(ROOT, 'notes', 'PASS%s_LISTED.csv' % TAG.upper())
os.environ['HENTRIES'] = ','.join(ENTRIES)
print('pass 83 [%s] asking %d row(s) from %s' % (TAG, len(ENTRIES), os.path.relpath(LISTF, ROOT)))
sys.exit(H66.main())
