"""PASS 148: record the float bit-pattern rule."""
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

d['class'] = ('pass 148: a float-typed member under a BITWISE operator is now read as its bit pattern via the '
              'vendor-blessed cow_f2bits, at the use site instead of re-typing 239 class members. Retires the '
              'latent float/int member class honestly. +1 native, x64 errors 0')
d['native_delta'] = 1
d['gold_delta'] = 0
d['measured']['pass148'] = (
    'evidence was already filed: XiSkeletonActor +0x10 kinds_seen = float|addr|arith(&+)|load:rd32|rdf32|carried; '
    'the machine held four bytes in a register and both readings are views of them, but C cannot AND a float (a '
    'conversion changes the value). Pass 140 measured 239 emitted float members with integer-use evidence, 0 live '
    'rows refusing on those pairs and 0 installed units doing it, so re-typing the layout would have bought a '
    'compiler error with a layout claim. RULE: wrap only the pattern view - `& (self->field_0x10)` becomes '
    '`& (cow_f2bits(self->field_0x10))`. NO new helper: src/native/include/xi_native.h:291 cow_f2bits is copied '
    'from the vendor (float then memcpy to uint32_t) so the bits are the ones the judged side produces; float->'
    'double->float is exact. PNX_FLOAT_BITS=0 restores the old behaviour word for word. TWO DEFECTS IN MY OWN '
    'TOOLS CAUGHT BEFORE SHIPPING: (1) the first version tested for a bitwise operator in a +-24 CHARACTER WINDOW '
    'and wrapped `eax = (self->field_0x8);` only because the line ABOVE had a & - a different claim that would '
    'also wrap genuine float uses next to integer ones; scoped to the ENCLOSING LINE, and the arm then showed '
    'field_0x8 with 4 render lines, 2 wrapped (the two `& 0x7fu` comparisons) and 2 left as the float view; '
    '(2) the patch script escaping wrote a literal newline where a newline CHARACTER was wanted (4th time this '
    'project has been bitten by escaping), repaired in place and the patch script made authoritative with chr(10), '
    'verified by a --revert/re-apply round trip (48 insertions, nothing else). ARMS (build/control_floatbits_148.py, '
    'build/floatdrift_148.py): predicate - shipping render for 10074380 has 3 wraps all on lines carrying a '
    'bitwise operator, switch OFF gives 0, non-bitwise float uses untouched; attributable - in-process gate '
    '(classify + compile x64 AND x86): 10074380 ships ONLY with the rule, the other four compile-gate rows stay '
    'refused (different defects per pass 147), 0 free ships; population - 76 classes have a float member, 469 '
    'such members, 1207 installed units belong to them; nodrift - 160 of those 1207 re-rendered both ways, 0 '
    'move, 0 judged gold. DRIFT ARM WAS FIRST WRONG: it joined layout keys (norm(class)) against raw src/native/'
    '<Class>/ directory names and verified 21 units instead of 1207 - it reported the number I wanted from a '
    'sample 57x too small; floatdrift_148.py joins on norm() and that is the quoted figure. BOOKED: 10074380 '
    '(XiSkeletonActor_fn_10074380), 4 fresh HAZARDS rows. CHOICE: kept the test line-scoped and pattern-only '
    'rather than also wrapping bare != / < (a float comparison is sometimes genuinely a value comparison in the '
    'lift) - that is a second rule with its own evidence, not a free extension. The latent 239-member class '
    'needs no layout change until a line actually applies an integer operator.')
d['next'] = ('In order: (1) the 3 remaining compile-gate rows: 100cff40 + 100ef4c0 (too many arguments - '
             'direct-path call arity, reuse the pass-91/94 guard pair), 101a1580 (undeclared dest - scope, '
             'population measured 0, needs the cross-brace-scope declaration fix), 102d2840 (array-as-value: '
             'the pointer machinery skips names containing [, an array passed where uint32_t is wanted must go '
             'through uintptr_t); (2) the two station bugs from pass 147 (paren span on 0x10067cd0 gates 2, '
             'dropped register declaration on 3 rows - stop the REMOVAL, do not hoist); (3) the esp redesign '
             'against the pass-146 spec; (4) guest plumbing 61 = the rt_call_indirect/rt_cpuid CONTRACT (do not '
             're-price as a name); (5) the 5-unit rename backlog build/rename_pending_133.json (2 judged gold). '
             'Do NOT re-price: the dependency lane (22 callees, 0 installable), the compile gate as a class, the '
             'walk-local esp rule, the pass-144 rules, no-vendor-lift callees, p=self copies, PS2 waiver, '
             'scope-aware declaration fallback, float/int union as a blocker (now resolved at the use site).')
d['board'] = board_from_readme()
d['recorded_at_commit'] = sha
json.dump(d, open(P, 'w', encoding='utf-8'), indent=1)
print('notes/last_pass.json recorded; board:', json.dumps(d['board'])[:300])
