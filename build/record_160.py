"""Record pass 160 (compact, record_136..159 lineage)."""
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
 'class': ('pass 160: rd64 was never a rewrite candidate. The accessor path rewrites guest memory '
           'accesses from op-keyed tables (OPW :42, READ_OPS :45, _LD :4062, _W :4068, LDST :5117, '
           'OPC :5123) and every one of them lists rd8/rd16/rd32/rdf32/rdf64/rdf80 but NOT rd64, '
           'while the write side has had wr64 for a long time (the SIMD comment at :4882 says the '
           'accessor path already turns wr64 into xi_st64). So reading a 64-bit field survived and '
           'the leftover gate refused the row with rd/wr field access. Added the entries that route '
           'rd64 to the ALREADY-SHIPPED xi_ld64 (src/native/include/xi_native.h:166), the twin of '
           'the vendor runtime/guest.h:94 rd64. +7 native, x64 errors 0'),
 'native_delta': 7, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 369, 'units_released': 7, 'withdrawn': 0,
 'measured': {
  'pass160_authority': (
   'runtime/guest.h:94 RT_INLINE uint64_t rd64(uint32_t a) { COW_MEM_TICK(); COW_MEM_READ(a); '
   'uint64_t v; memcpy(&v, GUEST_PTR(a), 8); return v; } -- an 8-byte memcpy load, which is '
   'exactly src/native/include/xi_native.h:166 static inline uint64_t xi_ld64(const unsigned char '
   '*p) { uint64_t v; memcpy(&v, p, sizeof v); return v; }. Nothing invented: the helper was '
   'already shipped and judged-safe; only the routing tables were missing the op name.'),
  'pass160_fail_open_fixed_too': (
   'the hand-written guards that ask "is there a guest access here" (_MACHINE_CHANNEL143 :1200, '
   '_ESP_MEMOP :2594) enumerate the ops by hand and also omitted rd64 -- the FAIL-OPEN direction, '
   'a guest read slipping past a guard meant to catch it. They get rd64 too. Each addition can '
   'only make a guard stricter, so the risk was a row stopping shipping, which can-fail measured '
   'at 0 moved.'),
  'pass160_simd_left_alone': (
   'the one place rd64 was handled, :4885, is the SIMD branch (it renames rd64 to pnx_ld64 for '
   'units with g->mm/g->xmm). Untouched: vector units keep the path they were judged on.'),
  'pass160_arms': (
   'population 9 live-census rows with a raw rd64(; attributable gained 7 (100193b0, 10019430, '
   '10019480, 10071fc0, 100e7660, 10268410, 10268490), free 0, held 2 named honestly - 102750b0 by '
   'the callee x87-state branch, 102fb8c0 by the esp walk. OFF is this patch own hunks reversed in '
   'memory and imported as a second module (build/nativeize_off160.py), so it is the pre-pass '
   'station by construction. predicate asked the SHIPPING matcher find_accesses: ON returns rd32 '
   'AND rd64, OFF returns only rd32, and a line with no guest access returns nothing. can-fail 40 '
   'rows, 1 clean OFF, 0 moved. no-drift 40 installed units byte-identical. compile 7/7 x64 AND '
   'x86, classify clean, include-ok.'),
  'pass160_typed_classes': (
   'three of the seven are typed-class units (CXiTimer, YmResource, YkWndFriendMain), so the pass '
   'also exercises the field layout and not only free functions.'),
  'pass159_holds': (
   'the cow_frame matcher now takes either base and a trailing comment, with the g->esp offset '
   'from the station own _esp_at table; 1010e730 stays listed because its below is count * 4u and '
   'its capture has no type.'),
 },
 'board': board,
 'next': ('(1) the guest-call helpers in the station gap - price each target against the registry '
          'FIRST, because 43 rows gate on 0x1006adb0 which has NO vendor lift and the dependency '
          'lane is measured dry. (2) COW_IMG on a NAMED global (WSA_FD_IS_SET, SQGX_LOG, '
          'COW_TEXT_VTABLE): resolve through the names table or the PE import directory, never by '
          'guessing. (3) 101a1580 use of undeclared identifier dest; 102d2840 array-as-value. (4) '
          'the 15-row callee-x87-state branch (pnx_st/pnx_top/pnx_fcw declared and READ by a '
          'callee) - only 3 rows are held by that clause alone, so below bar as its own rule. (5) '
          'the 25-row rt_call_indirect / rt_cpuid contract ask, the 22-row literal-target bridge '
          'class and the 13-row [sp0] class stand as measured refusals. (6) the 5-unit rename '
          'backlog build/rename_pending_133.json. DO NOT re-take: the 9 no-vendor-lift callees (64 '
          'rows), machine-registers as one rule (22 causes, GPR-only moves 3), the [sp0] write '
          'guard, the literal-target bridge class.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 160: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
