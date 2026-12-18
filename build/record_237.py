"""Pass 237: record the machine-tier pass in notes/last_pass.json."""
import collections
import json
import os
import subprocess
import sys
import time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
sys.path.insert(0, os.path.join(ROOT, 'tools'))
from record_pass_82 import board_from_readme                       # noqa: E402


def load_json_retry(path, tries=6, wait=4):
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
st64 = load_json_retry(os.path.join(ROOT, 'build', 'judge', 'verdicts.json'))
reg = load_json_retry(os.path.join(ROOT, 'notes', 'native_registry.json'))
inst = json.load(open(os.path.join(ROOT, 'build', 'machine237_installed.json'), encoding='utf-8'))
plan = json.load(open(os.path.join(ROOT, 'build', 'machine237_plan.json'), encoding='utf-8'))
link = json.load(open(os.path.join(ROOT, 'build', 'machine237_link.json'), encoding='utf-8'))
mach = sorted(e for e, v in reg.items() if (v or {}).get('kind') == 'machine')
gold32 = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold')
judged32 = len(st32)
trusted = sum(1 for r in st32.values() if (r or {}).get('tier') == 'gold' and r.get('verified'))
prev = int((d.get('board') or {}).get('judged_gold') or gold32)
mach_judged = [e for e in mach if st32.get(e)]
mach_gold = [e for e in mach_judged if (st32.get(e) or {}).get('tier') == 'gold']

d['pass'] = 237
d['class'] = ('pass 237: apply BRIEF_MACHINE_TIER.md - the machine-model tier. 270 units installed (the handoff said '
              '322; four entries have since gained real units and were not overwritten, and 48 are deferred because an '
              'installed native caller still needs their old header), judged on the counted 32-bit harness through a '
              'synthesised shim. Guess tier until the judge says gold. Switch PNX_MACHINE237.')
d['native_delta'] = len(mach)
d['gold_delta'] = gold32 - prev
d['group'] = ('A user handoff, not a Phase 3 cell: the last 1.5 per cent of units that were never native. They are '
              'NOT typed C - each keeps the vendor semantics on a LOCAL machine model, PnxMach, produced from the '
              'vendor Guest by renaming, so a judge shim hands the unit the very machine the harness runs by casting '
              'Guest* to PnxMach*. The brief claims were measured before trusting: pnx_mach.h byte-identical to the '
              'handoff (the vendor tree had not moved), guest-tell histogram EMPTY over all 318 (so counting them '
              'inside native is honest), and the open-extern claim needed two passes: 0 undefined at compile time '
              'because the generator emits per-entry bridges as static inline inside each unit, and exactly %d '
              'declared-not-defined names that the linker still needs, both covered by runtime/pnx_mach_judge.c.'
              % len(link.get('missing', [])) + ' ' + str(link.get('need')))
d['rule'] = ('tools/judge_native.py (build/patch_machinejudge237 + patch_machineshim237 + patch_machineinclude237) '
             'and tools/status.py (patch_machineboard237), switch PNX_MACHINE237 default on and off restoring today '
             'behaviour word for word. assemble() used to continue when a row had no shim, which is exactly what made '
             'the whole tier invisible because a machine row never goes through the station; it now synthesises the '
             'trivial shim cow_adapter_<entry>(Guest*) -> pnxm_u<entry>_cow_adapter_<entry>((PnxMach*)g). Two bugs '
             'found by judging one row: (1) the 93 replaced units still carried the STATION shim and my code only '
             'wrote when none existed, so the stale shim called the deleted unit (nocompile, C4013 YmElem_IsNever '
             'undefined) - for a machine row the synthesised shim is now written EVERY run, and a native row shim '
             'text is asserted unchanged so no existing fingerprint moves; (2) the link then failed with one '
             'unresolved symbol because link_closure excludes the chunk own unit on the invariant that the shim '
             '#includes it (that exclusion prevents LNK2005) and my shim only declared the adapter, so the machine '
             'shim now #includes its unit and honours the invariant. Judge runtime linked into the 32-bit chunk only; '
             'x64 gets no stubs.')
measured = {}
measured['pass237_installed'] = (
    '%d machine units + %d headers copied, %d replaced files removed (93 guest-shaped pairs), registry 21,280 -> '
    '21,505 rows (21,187 native + %d machine). Four handoff entries that have since gained units were left alone: %s'
    % (inst['units'], inst['files'] - inst['units'], inst['removed'], len(mach), plan['dropped']))
measured['pass237_judged'] = (
    'the tier is judgeable, not just buildable: through the counted 32-bit harness with a private scratch and one '
    'row per call, 10052800 came back gold blocks=8/8 clean=100 and 10044ac0 a real fail. Since the drain started '
    'again, %d of the %d machine rows have a verdict and %d are gold.'
    % (len(mach_judged), len(mach), len(mach_gold)))
measured['pass237_x64'] = (
    'x64 stays honest: the board now prints NOT LINKED with the %d pnxm_ forwards the machine tier leaves unresolved '
    '(%s) and says the judge runtime is 32-bit only, instead of a bare not linked. x64 and x86 COMPILE errors are '
    'reported separately from that link state.' % (len(link.get('need', [])), ', '.join(link.get('need') or [])))
measured['pass237_store'] = (
    'counted 32-bit judge: %d gold of %d judged, %d control-trusted (delta %+d since the previous record; the '
    'machine rows are newly queueable so part of this is the tier). x64 backlog store %d rows / %d gold.'
    % (gold32, judged32, trusted, gold32 - prev, len(st64),
       sum(1 for r in st64.values() if (r or {}).get('tier') == 'gold')))
d['measured'] = measured
d['board'] = board_from_readme()
d['sha'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('pass 237 recorded: machine rows %d, judged %d, gold %d; total gold %d (delta %s) of %d judged'
      % (len(mach), len(mach_judged), len(mach_gold), gold32, d['gold_delta'], judged32))
