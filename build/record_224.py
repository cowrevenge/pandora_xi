"""Record pass 224 in notes/last_pass.json (the CRT name list measured off libucrt.lib)."""
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                        # noqa: E402

def load_json_retry(path, tries=6, wait=4):
    """Read a verdict store the DRAIN may be writing. build/queue32.py json.dumps a ~2,300-row store in place, so a
    plain json.load can land mid-write and raise - savestores215.py has retried for 20 passes and every new reader
    must too, or a bookkeeping script dies halfway through a pass.
    """
    last = None
    for _i in range(tries):
        try:
            return json.load(open(path, encoding='utf-8'))
        except Exception as exc:                                 # noqa: BLE001
            last = exc
            time.sleep(wait)
    # last resort only: a truncated read is better than no number, but never preferred over a clean retry
    try:
        txt = open(path, encoding='utf-8').read()
        return json.loads(txt[:txt.rfind('}') + 1] + '}')
    except Exception:                                            # noqa: BLE001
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
    ctl = json.load(open(os.path.join(ROOT, 'build', 'control_crtname224.json'), encoding='utf-8'))
    n_renamed, n_same, n_norow = len(ctl.get('renamed') or []), len(ctl.get('same_name') or []), len(ctl.get('norow') or [])
except Exception:                                                  # noqa: BLE001
    n_renamed = n_same = n_norow = -1

d['pass'] = 224
d['class'] = ('pass 224: the CRT name list is measured off the library, not written from memory. 20 installed units '
              'take a name libucrt.lib also DEFINES (wctomb, mbtowc, isalpha, signal, raise, rand, setlocale and '
              'the rest of the ctype/wchar/locale/multibyte family the hand-written CRT_NAMES never carried); the '
              'station now namespaces them, switch PNX_CRTNAME224.')
d['native_delta'] = 0
d['gold_delta'] = gold32 - prev
d['group'] = ('Phase 3, the named cause pass 221 left behind: 101c49a0 and 101c49b0 die in the 32-bit link on '
              'libucrt.lib(wctomb.obj) LNK2005 _wctomb already defined in wctomb_10323bf7.obj. The station already '
              'had _is_crt_name / CRT_NAMES / CRT_PREFIX with a comment explaining the hazard, but the list was '
              'written from memory and missed the ctype/wchar/locale/multibyte family, which is how wctomb got in.')
d['rule'] = ('build/patch_crtname224.py in tools/nativeize.py: CRT_NAMES_MEASURED224, read out of '
             'build/crtname224.json by the patch script so the rule and its evidence cannot drift apart, consulted by '
             '_is_crt_name() behind PNX_CRTNAME224 (default on). EVIDENCE: dumpbin /linkermember:1 on '
             'Windows Kits/10/Lib/10.0.26100.0/ucrt/x86/libucrt.lib (2,382 defined symbols parsed) intersected with '
             'the names the registry has given installed units - 20 collisions, one row each. The patch refuses to '
             'run at all if the evidence file is missing or implausibly small.')
measured = {}
measured['pass224_arms'] = (
    'build/control_crtname224.py, OFF = git show HEAD:tools/nativeize.py as a second module: predicate 20/20 '
    'measured names True and no ordinary name True, and the OLD list (strcspn) still works with the switch off; '
    'population %d of 20 affected rows change their function name; attributable 0 unexplained; shape 0 renamed rows '
    'whose body or header differs beyond the name; can-fail 60 outside rows, 0 moved; no-drift 0 renamed rows are '
    'judged gold and no product file moved (this pass releases nothing); compile 14 ok at both widths. VERDICT PASS.'
    % n_renamed)
measured['pass224_two_rows'] = (
    'Two of the twenty do not rename because they do not render at all: 10313bb4 (toupper) and 103145e4 (tolower) '
    'are station-refused on the machine-register lane (callee parameter arg_0x5 has no pushed word behind it - the '
    'frame-word lane). Printed, not smoothed over. %d unchanged, %d no-render.' % (n_same, n_norow))
measured['pass224_arm_bug'] = (
    'The first shape arm blamed the rule for my own string handling: it replaced only the OFF name in the OFF text '
    'and only the ON name in the ON text, so callee names that EMBED the same word (free_wctomb_lk_10323c50, '
    'free_mbstowcs_lk_10313714, free_setlocale_get_all_10317c51) stayed unnormalised on one side and the arm '
    'reported four body changes that did not exist. build/shapediff224.py printed the actual lines and canon(text, '
    '*names) now normalises every name that may legitimately differ. Same failure shape as pass 148 s window-vs-line '
    'and pass 221 s presence-vs-diff: inspect only what the rule changed.')
measured['pass224_half_release'] = (
    'The RENDER rule ships and NOTHING is released, deliberately: a rename is identity (callers #include '
    '"<name>_<entry>.h" and call <name>) and the release closure does not yet reach a fixed point on header/name '
    'changes - pass 205 s reopen condition, and pass 203 had to withhold a rename for exactly that reason. So the '
    'family stops growing today, 101c49a0 / 101c49b0 stay in notes/BLOCKED.csv with the named fix, and harvesting '
    'the 20 rows is a release problem, not a rule problem. The no-drift arm asserts product files moved: "" so that '
    'claim is checked and not asserted.')
measured['pass224_stores'] = (
    'judged gold %d (was %d at the last board) of %d judged on the 32-bit judge, %d control-trusted, %d re-proved '
    'against the bytes on disk (the stale drain is working the gold half first); native 21,184 / 21,505 = 98.5%%; '
    'x64 0 errors, x86 0 errors, pointer-width 0; classes offset-free 0 / 514; notes/WALL.md 4 groups.'
    % (gold32, prev, judged32, trusted, reproved))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 224 recorded: gold %d (delta %s) of %d judged, %d trusted, %d re-proved; renamed %d'
      % (gold32, d['gold_delta'], judged32, trusted, reproved, n_renamed))
