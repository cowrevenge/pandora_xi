"""PASS 140: record the pass that grouped what the COMPILER says, not just what the station says."""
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

d['class'] = ('pass 140 grouped the population nobody had grouped - rows the station RENDERS classify-clean '
              'that then fail the COMPILE gate (build/compilegate_140.py). 16 of 20 compile and shipped (a '
              'stale census, not a new rule: passes 132-139 unblocked them and nothing had re-asked); the '
              'other 4 are four SEPARATE defects, one unit each, so "the compile gate" was the wrong frame. '
              'x64 errors 0')
d['native_delta'] = 16
d['gold_delta'] = 0
d['measured']['pass140'] = (
    'shipped 10118f70,10119020,101193f0,10119550,10119ad0,10119c00,10119fb0,1011a250,1012e0c0,1012e130,'
    '10141a60,10158480,101c95f0,101c9a30,102394c0,10252140 - all classify clean AND x64 AND x86 at the release '
    'gate, booked as a census refresh (NOT credited to a rule). The 4 gate failures with the compiler sentence '
    'named: 10074380 invalid operands (uint32_t and float) = a TYPING defect (XiSkeletonActor +0x10 emitted '
    'float while kinds_seen says float|addr|arith(&+)|load:rd32|rdf32|carried); 100ef4c0 too many arguments '
    'expected 2 have 3 = a CALL-ARITY defect (the callee header we generate declares 2, the site hands 3); '
    '101a1580 use of undeclared identifier dest = a SCOPE defect, CONFIRMED (the vendor declares uint32_t dest '
    'at brace depth 2 line 73 and depth 1 line 143; the render keeps the depth-2 one inside if((int32_t)param3'
    '>0x96) which closes at L118 while the use is at L129 depth 1, and the invent-a-local fallback at '
    'nativeize.py ~7554 decides "never declares" from a FLAT name set); 102d2840 incompatible pointer to '
    'integer passing uint8_t[84] = an ARRAY-AS-VALUE defect (the pointer-crossing machinery skips names '
    'containing [). NOT shipped, with numbers: (a) a scope-aware fallback - build/scope_pop_140.py walks the '
    'braces of all 20,979 installed renders and finds 3 rows, all three comma-list declarations my walker '
    'cannot decompose, so the real population is 0; a rule whose population is one known unit is a special '
    'case with risk to 20,979 files. The probe read 1,919 until it was made to read the SIGNATURE (without '
    'parameter names every arg_0x4 and register parameter reads as undeclared). (b) the float/int union - '
    'build/floatint2_140.py: 239 emitted members are typed float while kinds_seen records integer use, but 0 '
    'live refused rows refuse on one of those pairs and 0 installed units put a float member in an integer '
    'operator, so it is LATENT not blocking, and the faithful fix is a named bits helper (xi_bits32) beside '
    'docs/FLOAT_RULE.md because the guest ANDed the bit PATTERN - C (uint32_t)f would convert the value and be '
    'wrong. INSTRUMENT FACTS: the panel ship-now list is CLASSIFY-ONLY, so the 4 withdrawn rows reappear as '
    'ready (never harvest build/panel_91_ready.json without the release gate); the refreshed live census is '
    '510 rows with g->esp used beyond a push or a slot (58) still the largest station class.')
d['next'] = ('In order: (1) the array-as-value crossing (102d2840) - the pointer machinery skips names '
             'containing [ and an array passed where a uint32_t is wanted must go through uintptr_t; size it '
             'the way pass 140 sized the others before touching it; (2) the call-arity one (100ef4c0) on the '
             'DIRECT call path, reusing the pass-91/94 guard pair (surplus only where the callee provably does '
             'not read the parameter); (3) the float-bits helper with docs/FLOAT_RULE.md (239 latent members, '
             '1 shipping unit today); (4) the 5-unit rename backlog (build/rename_pending_133.json, 2 judged '
             'gold - regenerate, delete the old pair, re-prove the gold); (5) the 58-row esp class needs the '
             'esp-as-a-value redesign, then the 34 indirect-bridge literal targets, the 22 tail-call undeclared '
             'register outputs, the 17 bridge arity rows, the 13 writes-to-[sp0]. Do NOT re-price: the callee '
             'lane, p = self copies, a PS2-size corroboration waiver, rt_call_indirect/rt_cpuid as a name '
             'rather than a contract, a scope-aware declaration fallback (0 rows), and a float/int union as a '
             'blocker (0 live rows).')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
