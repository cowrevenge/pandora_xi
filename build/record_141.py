"""PASS 141: record the pass that fixed the bridge arity guard's two vocabularies."""
import json
import os
import subprocess
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
sys.path.insert(0, os.path.join(ROOT, 'build'))
from record_pass_82 import board_from_readme                        # noqa: E402

P = os.path.join(ROOT, 'notes', 'last_pass.json')
d = json.load(open(P, encoding='utf-8'))
sha = subprocess.run(['git', 'rev-parse', '--short', 'HEAD'], cwd=ROOT,
                     capture_output=True, text=True).stdout.strip()

d['class'] = ('pass 141 fixed a vocabulary mismatch in the bridge over-supply guard: declared counts the '
              'harness pnx_entry parameter for a block-entry callee but the header-side filter removed it, so '
              'every bridge to a block-entry target was refused for bookkeeping rather than a mis-read. '
              '+13 native, x64 errors 0')
d['native_delta'] = 13
d['gold_delta'] = 0
d['measured']['pass141'] = (
    'DEPENDENCY MAP FIRST (build/depmap_141.py), because 309 rows blame bridge target not native yet and that '
    'number is only meaningful if waiting is separated from dead: 203 targets the census waits on = 152 '
    'installed / 31 liftable / 20 with NO vendor lift. The biggest lane blocker is DEAD not slow - 0x1006adb0 '
    'gates 43 rows with no lift (external-call wrapper = subsystem, not a rule), same for 0x100fc3b0 and '
    '0x102bc88e. 152 installed targets means the lane content is rule gaps around callees we already have. '
    'THE RULE: _plain94 filtered pnx_entry while declared = entry_arg + self + n_plain + n_stack counted it; '
    'aligned (PNX_BRIDGE_ENTRY_ALIGN=0 restores the old filter word for word); the emitted call is unchanged, '
    'only the evidence test that authorises the trim. Six arms (build/control_bridgeentry_141.py): population '
    '48 rows carry the sentence, 24 released by the alignment, 24 still fail; attributable OFF ships 0 and '
    'reproduces the pre-pass sentence, ON ships 13, ZERO free ships; shape - OFF refuses the whole row so the '
    'change is confined to the guard; predicate 29 yes / 24 no (it can refuse and those stay listed); nodrift '
    '0 of 60 installed units calling a block-entry callee change render and 0 now refuse; compile 13 rows ok at '
    'x64 AND x86. HONESTY: the 24 the guard releases are not 24 units - 11 advance only to the NEXT named '
    'blocker (indirect bridge with a LITERAL target; targets recorded 0x1025b6e0, 0x10312031, 0x102364e0, '
    '0x10243ff0, 0x102d0ed0), so 13 shipped and 11 listed. The nodrift arm also found 8 sampled units whose '
    'fresh render differs from the file on disk - both switch states agree so NOT this rule; '
    'build/drift_detail_141.py shows newer text (extra #include for a callee that became native since, dropped '
    'bare return) and no refusals, which is what a regression would look like. Tooling: scanning 20,995 '
    'installed files against 152 separate name regexes blew the 300 s shell cap - one compiled alternation. '
    'NEW NAMED GAP: the 24 the predicate refuses share header-plain = declared + 3 (2/5, 4/7, 6/9) - the callee '
    'declares MORE plain parameters than the registry counts, so the call is SHORT not long: a different '
    'mismatch needing its own rule. Released 10004d80,10029450,10039830,100a0b60,100fd8d0,1010a200,10155dc0,'
    '101c3db0,101c3de0,101c3e10,101c3f40,101d0c40,101e2880; 283 fresh HAZARDS rows.')
d['next'] = ('In order: (1) the literal-target indirect-bridge class (34 rows, 11 of them now exposed by this '
             'pass with their target names) - the site disagrees with the callee by more than the over-supply '
             'bound, so it needs the same evidence treatment pass 112 gave the cap (bridge_surplus_ceiling); '
             '(2) the short-call sibling this pass named (header-plain = declared + 3); (3) tail-call register '
             'outputs (22 rows, 17 gated on the single installed callee 0x1015db80); (4) the array-as-value '
             'crossing 102d2840 and direct-path call arity 100ef4c0; (5) the 5-unit rename backlog '
             '(build/rename_pending_133.json, 2 judged gold - regenerate, delete the old pair, re-prove); '
             '(6) the 58-row esp class (esp-as-a-value redesign). Do NOT re-price: the callee lane for '
             'no-vendor-lift targets (20 targets / 75 row-blockers need an external-call wrapper), p=self '
             'copies, a PS2-size waiver, rt_call_indirect/rt_cpuid as a name rather than a contract, a '
             'scope-aware declaration fallback (0 rows), the float/int union as a blocker (0 live rows).')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
