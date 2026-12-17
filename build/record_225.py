"""Record pass 225 in notes/last_pass.json.

Pass 225 is the release-lane pass: the station could not see headers it had just written, which is why no
header-changing release had ever reached a proven fixed point (pass 199, 201, 202-by-hand, 203-by-withhold, 205
reverted). It also released the pass-224 CRT renames and withheld one, by rule rather than by hand.
"""
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                       # noqa: E402


def load_json_retry(path, tries=6, wait=4):
    """Read a verdict store the drain may be writing (savestores215.py has done this for 20 passes; every new
    reader must, or a bookkeeping script dies mid-pass)."""
    last = None
    for _i in range(tries):
        try:
            return json.load(open(path, encoding='utf-8'))
        except Exception as exc:                                    # noqa: BLE001
            last = exc
            time.sleep(wait)
    try:
        txt = open(path, encoding='utf-8').read()
        return json.loads(txt[:txt.rfind('}') + 1] + '}')
    except Exception:                                               # noqa: BLE002
        raise last


P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = load_json_retry(P)
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()
st32 = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts_x86.json'))
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
reproved = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('fp'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
try:
    ctl = json.load(open(os.path.join(ROOT, 'build', 'control_hdrindex225.json'), encoding='utf-8'))
    gained = len(ctl.get('gained') or [])
    worse = len(ctl.get('worse') or [])
    held = len(ctl.get('held') or [])
except Exception:                                                   # noqa: BLE002
    gained = worse = held = -1
try:
    res = json.load(open(os.path.join(ROOT, 'build', 'rel225_result_225.json'), encoding='utf-8'))
except Exception:                                                   # noqa: BLE002
    res = {}
try:
    coll = json.load(open(os.path.join(ROOT, 'build', 'crtname224.json'), encoding='utf-8'))
    still = len(coll.get('collisions') or {})
except Exception:                                                   # noqa: BLE002
    still = -1

d['pass'] = 225
d['class'] = ('pass 225: the station could not see headers it had just written, so no header-changing release had '
              'ever reached a proven fixed point. The header index is now self-healing and writers invalidate it; '
              'the release path gained a compiler-arbitrated fixed-point driver; and the pass-224 CRT renames are '
              'released (17 of 20) with one withheld by rule.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('The release lane (pass 205 s named reopen condition), taken to release the 20 CRT-name renames '
              'pass 224 priced and deliberately held back. Blocking fact, measured: rendering the release s own 73 '
              'caller rows against the tree the release left refused 49 of them with "the registry declares '
              'register effects for it but no parameter list" - because callee_params() reads the callee header '
              'through _header_index(), which walks src/native ONCE per process. A rename writes a header name the '
              'cache has never seen, so in the same process the station is blind to its own output.')
d['rule'] = ('build/patch_hdrindex225.py in tools/nativeize.py: invalidate_header_index() for writers, plus '
             '_header_path_225(name) used by all five header lookups, which rebuilds the index on a name it has '
             'NEVER held (bounded by PNX_HEADER_HEAL_LIMIT, default 64 per write generation) and still returns None '
             'for a cached name whose file is gone - a real dangling include must stay visible. Switch '
             'PNX_HEADER_INDEX225=0 restores today s behaviour word for word. Writers (build/reship_184.py, '
             'build/install_127.py) call invalidate_header_index() after they replace a row.')
measured = {}
measured['pass255_arms'] = (
    'build/control_hdrindex225.py, OFF = git show HEAD:tools/nativeize.py imported as a second module, replaying '
    'the release against build/snap225/native_post (the tree the release left) with caches WARMED BEFORE those '
    'writes: population %d caller rows gained, %d held with a named reason, %d worse (must be 0), 23 unchanged; '
    'attributable %d/%d gained rows call one of the 18 renamed rows in their own vendor text; shape 0 of 60 '
    'unrelated rows move; predicate ON heals and OFF is blind, and both still say NO to a name that never existed '
    'and to a cached file that was deleted; can-fail 0 of 40 census rows; no-drift 0 of 40 installed gold renders '
    'and product files moved: ""; compile 25 of 25 gained rows ok at x64 AND x86. VERDICT PASS.'
    % (gained, held, worse, gained, gained))
measured['pass225_release'] = (
    'The release ran through build/rel225.py, which makes the COMPILER the arbiter: round 1 releases, every later '
    'round compiles all 21,280 units and re-renders exactly the rows the compiler named, and it will not report '
    'success on a round that did not compile. Baseline before the release: x64 21,280 ok / 0 fail, x86 21,280 ok / '
    '0 fail, pointer-width 0. After: %s in %d round(s). loop_decision is factored out and build/rel225.py '
    '--selftest carries 8 synthetic known answers including the one that makes it say NO (UNRENDERABLE).'
    % (res.get('verdict'), res.get('rounds', 0)))
measured['pass225_withhold'] = (
    'One rename had to be given up, by rule not by hand: gcCacheInit (100e1470) still #includes rand_103149e0.h and '
    'the station REFUSES to re-render it (guest plumbing left after rewrite: vendor helper call (not modelled)). '
    'Pass 203 s rule says a rename is admissible only when every installed caller of that row can still render, so '
    'the release withheld the rename of 0x103149e0 - rendered back by the station with the naming rule off, and its '
    '37 callers followed. Recorded in notes/BLOCKED.csv. My first withhold did nothing at all: the sticky naming '
    'rule (pass 206) re-used the registry s self-consistent fn_103149e0, so a withhold has to clear PNX_NAMESTABLE206 '
    'too - and now prints the name it restored, because a restored property you did not print is not a restored '
    'property. After the release the measured CRT-name collision list is %d rows, down from 20: rand (withheld) and '
    'toupper / tolower (station-refused on the frame-word lane, so they never re-render).' % still)
measured['pass225_arm_bugs'] = (
    'Three of my own instruments lied before the rule was believed, all the same shape as pass 148 s window-vs-line '
    'and pass 221 s presence-vs-diff: (a) build/oldnames225.py first counted len(args) of cow_bridge_indirect instead '
    'of the pushed-word list and its vendor-reference regex required a word boundary after the hex digits, which a '
    'trailing u suffix destroys - it reported `rand` as having ONE caller when 37 name it, and a whole clean tree; '
    'the known answer (rand must have >1) is now inside the script and it can say BLIND. (b) The population arm '
    'initially replayed the release with the caches built AFTER the release wrote its headers, so OFF and ON agreed '
    'on all 73 rows and the rule looked inert - the event is a stale cache, so the arm must warm the cache BEFORE '
    'the writes. (c) The compile arm blamed the release for `fn_103136b7_103136b7.h file not found` because the '
    'gained units include their callee headers, which live in the scratch tree and not on clang s include path.')
measured['pass225_stores'] = (
    'judged gold %d (was %d at the last board) of %d judged on the 32-bit judge, %d control-trusted, %d re-proved '
    'against the bytes on disk; the drain is back on the stale pool (gold first, then any row whose bytes moved) and '
    'the %d rows this release rewrote are in that queue. native 21,184 / 21,505 = 98.5%%; x64 and x86 errors from '
    'the fixed-point proof: see the board line; classes offset-free 0 / 514; notes/WALL.md 4 groups.'
    % (gold32, prev, judged32, trusted, reproved, gained + 18))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 225 recorded: gold %d (delta %s) of %d judged, %d trusted, %d re-proved; release %s; gained %d'
      % (gold32, d['gold_delta'], judged32, trusted, reproved, res.get('verdict'), gained))
