"""Record pass 169 (compact, record_136..168 lineage)."""
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(HERE)
sys.path.insert(0, os.path.join(ROOT, 'tools'))
sys.path.insert(0, HERE)
import record_pass_82 as RP                                      # noqa: E402

board = RP.board_from_readme()
json.dump({
 'class': ('pass 169: an ARRAY local is a pointer by C own rule, so the call crossing must see its name. '
           'The one-row compile hold 0x102d2840 declared the guest stack buffer as `uint8_t local_58[84];` '
           'and passed it to a callee parameter declared uint32_t and to another declared a pointer; clang '
           'rejected both at x64 AND x86 (incompatible pointer to integer conversion passing uint8_t[84] / '
           'cast to smaller integer type uint32_t from uint8_t *). Every set that decides those crossings is '
           'built from pointer locals, pointer parameters, the object, the type map, and a harvest of body '
           'declarations that REQUIRES A STAR (:5807) - so an array name was invisible to it. Added '
           'array_declared_names() and wired it into BOTH consumers (the positional loop at :5871 and '
           '_ptr_arith_to_int at :8287, the pass that swaps XI_CAST to XI_PTRP). +1 native, x64 errors 0'),
 'native_delta': 1, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 3, 'units_released': 1, 'withdrawn': 0,
 'measured': {
  'pass169_how_the_class_was_chosen': (
   'build/hold169.py rendered each named hold and printed the compiler error plus the line it points at; '
   'that is what showed the two errors are the two decisions the SAME crossing makes, and that the star '
   'pattern at :5807 is why the name never entered the set. The brief requires a class this small to be a '
   'gap in an EXISTING rule, and :5807 own comment is the evidence it is the same rule (which is how '
   'Mdl_GetEntryTable(arg1_addr, 0u) passed a pointer into a parameter declared uint32_t).'),
  'pass169_near_miss': (
   'the first draft did the obvious thing - _ptr_arg_names.update(array_declared_names(out)) - and no-drift '
   'caught it reaching into the INSTALLED unit 0x10136e60, which passes `args[0]`: an ELEMENT of an array is '
   'a value, while the bare name is the buffer, and a substring test on the name cannot tell them apart. It '
   'would have released my row and quietly rewritten a counted unit. The shipped rule keeps its own set and '
   'tests the WHOLE argument (_a.strip() in _arr169); _ptr_arith_to_int is safe by construction because its '
   'own pattern refuses a name followed by a subscript ((?!\\s*(?:->|\\[|::)) at :214). The second '
   'placement was also missed first: a version with only the positional arm passed the row rendering but '
   'still failed the gate, because the XI_CAST to XI_PTRP swap builds its own name set.'),
  'pass169_arms': (
   'seven arms, OFF = this patch own five hunks reversed in memory, plus an explicit assert that every rule '
   'marker is present in ON and absent in OFF. population 3; attributable: the row rendered clean BOTH ways '
   'and OFF failed the install gate, so the rule (not the station) closed it; shape: 2 changed lines, 0 '
   'stray, both the array name; predicate asks the SHIPPING array_declared_names - yes to `uint8_t '
   'local_58[84];`, no to a scalar, no to an array WITH an initialiser, no to a parameter-list declaration; '
   'can-fail 60 rows outside the family identical; no-drift 47 units byte-identical INCLUDING the 6 installed '
   'units that declare an array local; compile ok at x64 and x86.'),
  'pass169_listed': (
   '0x101a1580 stays a one-row hold: `dest` is declared in one block and used in a later one, and clang says '
   'did you mean dst. That is the pass-162 family for a NON-register name, and pass 162 is deliberately '
   'limited to the seven GPRs plus a fingerprint proving OUR rewrite moved the use - nothing here proves '
   'that, so widening it would be a guess. 0x102e7f5a remains the hand-written entry-selection class.'),
  'pass169_next': (
   'the both-uses KIND policy in tools/gen_classes.py (10 rows wait on it: KOs five both-use offsets plus the '
   'five overlay offsets dropped as offset behind a previous member), then the modelled-vendor-call lane for '
   'the crossed hand models, then the non-register version of the pass-162 hoist for 0x101a1580. DO NOT '
   're-take: the dependency lane (re-measured today, 0 winnable after passes 162-168), the 44-row g->esp '
   'class without a symbolic esp, the 22-row literal-target bridge, the 13-row [sp0] class.'),
 },
 'board': board,
 'next': ('(1) the both-uses kind / overlay-union policy in tools/gen_classes.py - the single gate over 10 '
          'typing rows. (2) the modelled-vendor-call lane (cow_call_ime_* x3, cow_call_net_clock_tick_at_top). '
          '(3) the non-register declaration hoist for 0x101a1580. (4) flags-as-unit-locals for 1031e7e6 / '
          '1031ea9e. (5) the 5-unit rename backlog build/rename_pending_133.json. (6) the '
          'XI_GLOBAL-always-uint32_t fidelity gap before judging. (7) WHEN native hits 100%: build -m32 and '
          'judge every unit, copying build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 169: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
