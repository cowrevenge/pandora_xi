"""Record pass 173 (compact, record_136..172 lineage)."""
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
 'class': ('pass 173: two lanes priced and closed with evidence, one free ship, and NO rule shipped at zero '
           'gains (tools/nativeize.py verified byte-identical to HEAD). Released 0x1015dd50 and 0x10007860 from the census '
           'READY list through the station own gate (2 units). 0x101a1580 also sat in READY and FAILED the gate with use '
           'of undeclared identifier dest - which corrects how READY is read: the panel says classify-clean, '
           'not compile-clean, so a READY entry is a candidate for the gate and never a ship (two went in, one '
           'came out). LANE A: the four hand-written rows dying on a vendor call wrapper are a semantic '
           'decision, not a rule - read from vendor layout/calls.c, cow_call_ime_get_context_at does '
           'guest_call_at(COW_IMG(COW_ADDR_IME_GET_CONTEXT_THUNK), 1u, &(uint32_t){hwnd}, retaddr, eax_in): a '
           'call into a one-instruction guest THUNK carrying a RETURN ADDRESS the thunk ret pops and an eax the '
           'callee reads, and the vendor comment says that return-address word is what cowdiff compares byte '
           'for byte. A C call cannot deliver a return address in a stack word, so this needs a shim-fidelity '
           'decision with no precedent (no installed unit calls cow_call_*). LANE B: the six which-one-is-the-'
           'entry rows are not entry selection. I wrote the rule (the adapter rt_return(g, VAR, ...) names the '
           'value the entry hands back, so the entry is the definition whose call assigned VAR in the SAME '
           'statement), it settled 0x101b3f70 - which then moved to a COW_IMG crossing tell - but the other '
           'five still refuse, and their adapters show why: for 0x102d7c47 all six definitions are HELPERS and '
           'the entry model is written INLINE in the adapter with g->ebp/rd32/wr32/wrf32/g->c2/g->df. So it is '
           'the crossing applied to the ADAPTER BODY, a bigger lane. Reverted rather than ship at zero gains; '
           'the tested patch is kept at build/patch_handentry173.py'),
 'native_delta': 2, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 13, 'units_released': 2, 'withdrawn': 1,
 'measured': {
  'pass173_ready_is_not_a_release': (
   'panel_91_ready.json means the station RENDERS the unit classify-clean. It does not mean it compiles. '
   '0x101a1580 is in READY and the install gate withdrew it (undeclared dest). Readiness is a candidate list, '
   'the same lesson as the census, one level further along the pipeline.'),
  'pass173_lane_a_vendor_call_wrappers': (
   'Priced and left closed. The wrappers are not thin: they call a one-instruction guest thunk that jmps to an '
   'import, and they pass a return address the thunks ret pops plus the eax the callee reads. Native C cannot '
   'put a return address in a stack word, so the choice is which import, what ret N, and who pops it - a shim '
   'fidelity decision to take deliberately with the judge in view. No installed unit calls cow_call_* today, so '
   'there is no precedent to copy. Four rows: 0x101b40d0, 0x101b4140, 0x101b41f0, 0x100dc210.'),
  'pass173_lane_b_entry_selection_is_really_the_adapter': (
   'The family label was wrong and the measurement said so. 0x101b3f70 is a genuine entry-selection case: '
   'hwnd = cow_ime_owner_hwnd(...), eax = cow_ime_query_composition(...), rt_return(g, eax, 0) - the returned '
   'variable names the entry and my rule settled it (it then moved to its real blocker, a COW_IMG crossing '
   'tell). For the other five the adapters rt_return(g, g->eax, ...) returns a register the ADAPTER wrote, and '
   'none of the called definitions even takes g; the six definitions are all helpers. The model lives inline in '
   'the adapter using g->ebp, rd32, wr32, wrf32, g->c2 and g->df ? -4 : 4. So the lane is crossing-the-adapter-'
   'body, not naming an entry.'),
  'pass173_two_bugs_in_my_own_patch': (
   '(1) the patch block was not a raw string, so \\b in the emitted regex became a literal backspace and the '
   'rule matched NOTHING while py_compile stayed happy - the trap is on record and I still walked into it, so '
   'the habit is: raw strings for any emitted block containing a regex, and print the inserted lines. (2) the '
   'first entry filter asked its two conditions SEPARATELY (= name( and, somewhere in the adapter, TYPE var =), '
   'so every definition passed the global test; the claim is one statement: TYPE var = name(.'),
  'pass173_next': (
   '(1) crossing of the ADAPTER BODY for the five adapter-inline hand models (the tested rule for the easy half '
   'is already written at build/patch_handentry173.py). (2) the both-uses kind / overlay-union policy in '
   'tools/gen_classes.py - 7 not-typed rows behind it; price the no-drift arm FIRST because it renames members '
   'installed units use. (3) the non-register version of the pass-162 declaration hoist, which alone releases '
   '0x101a1580. (4) the 3 undeclared-register rows. (5) the 5-unit rename backlog. (6) the '
   'XI_GLOBAL-always-uint32_t fidelity gap before judging. LEFT CLOSED with evidence: dependency lane, g->esp, '
   'no-pushed-word (32 rows, the shim-frame lane), literal-target bridge, writes-[sp0], rt_cpuid, and now the '
   'vendor-call-wrapper lane.'),
 },
 'board': board,
 'next': ('(1) the adapter-body crossing for the five adapter-inline hand models. (2) the both-uses kind / '
          'overlay-union policy in tools/gen_classes.py. (3) the non-register declaration hoist for 0x101a1580. '
          '(4) the 3 undeclared-register rows. (5) the rename backlog. (6) the XI_GLOBAL-always-uint32_t gap '
          'before judging. (7) WHEN native hits 100%: build -m32 and judge every unit, copying '
          'build/judge/verdicts.json to notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 173: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
