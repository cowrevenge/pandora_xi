"""Record pass 175 (compact, record_136..174 lineage)."""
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
 'class': ('pass 175: the three undeclared-register rows are a SCOPE problem, not a missing declaration - and no '
           'rule was shipped (tools/nativeize.py is byte-identical to HEAD, no unit released, per the standing '
           'rule that a rule either releases rows or stays listed). The rows are 0x10015bf0, 0x10049520, '
           '0x101ccd20, refused with the body reads the register eax/edx with nothing declaring it before the '
           'use. The dumped bodies show one shape three times: a call helper forwards the machine register slots '
           'BY NAME (fn_10312031(0u, XI_CAST(unsigned char *, buf), 0x1035065cu, v, eax, ebp, ecx, edx, esi, '
           'edx, esi, ...)) at a point where the guest had a register and no variable, with the real declaration '
           'appearing BELOW the use. The gate at :7975 is a textual test over the comment-stripped body. I added '
           'the answer this file already trusts (pass 57A machine input: declare at top from in_<reg>, shim-filled '
           'from the Guest, and turn the later declaration into a plain assignment so the statement still runs at '
           'the address it ran at). It was necessary but not sufficient: the surviving declarations live inside a '
           'NESTED BLOCK that closed before the call, so a textual declaration-appears-earlier test cannot see '
           'them and neither could the patch - the compile gate, not the station, was what finally rejected the '
           'rows (edi/edx/esi undeclared at 0x101ccd20 line 35)'),
 'native_delta': 0, 'gold_delta': 0, 'x64_before': 0, 'x64_after': 0,
 'rows_asked': 3, 'units_released': 0, 'withdrawn': 3,
 'measured': {
  'pass175_two_bugs_of_mine': (
   '(1) reusing one variable name for the regex Match and for the string to insert -> TypeError: can only '
   'concatenate str (not re.Match). (2) the instructive one: the walk reads the body through _body_nc, computed '
   'ONCE BEFORE the loop, so after inserting a declaration the next register was judged against text that no '
   'longer existed, and 0x101ccd20 shipped a body with edi/edx/esi still undeclared. Any rule that MUTATES the '
   'text it is testing must re-derive the view it tests - recomputing _body_nc fixed the staleness but not the '
   'class.'),
  'pass175_what_the_class_really_needs': (
   'a scope model in the walker, or hoisting block-local declarations to function scope when a use escapes the '
   'block. This is the declaration-hoist lane pass 162 touched for the seven GPRs and pass 169 declined to widen '
   'for non-register names without a fingerprint. Three rows wait on that, not on another name-matching rule. Do '
   'not re-attempt a textual before-the-use rule here.'),
  'pass175_honesty': (
   'all three rows were left as the vendor lift and LISTED by the release gate (install_127 withdrew two at the '
   'gate and the station refused one), which is the bookkeeping the brief prescribes for a fail. The debug dump '
   'was env-gated and removed with the revert; the board was NOT re-run because no file moved, so its numbers '
   'still describe the tree exactly.'),
  'pass175_next': (
   '(1) the partial-overlap SPLIT policy in tools/gen_classes.py (YmScheduler 0x42/0x4e, 2 rows). (2) the '
   'both-uses KIND question - deref() choosing the emitted C per SITE - for the KO row. (3) the adapter-body '
   'crossing for the five adapter-inline hand models (tested entry rule at build/patch_handentry173.py). (4) the '
   'declaration hoist with a scope model, which alone releases the three rows probed today plus 0x101a1580. (5) '
   'the 5-unit rename backlog. (6) the XI_GLOBAL-always-uint32_t gap before judging. LEFT CLOSED: dependency '
   'lane, g->esp, no-pushed-word (shim-frame), literal-target bridge, writes-[sp0], rt_cpuid, vendor-call '
   'wrappers, and now any textual fix for the undeclared-register rows.'),
 },
 'board': board,
 'next': ('(1) the partial-overlap split policy in tools/gen_classes.py. (2) the both-uses kind policy in '
          'deref() for the KO row. (3) the adapter-body crossing for the five adapter-inline hand models. (4) the '
          'scope-aware declaration hoist (releases today three rows plus 0x101a1580). (5) the rename backlog. '
          '(6) WHEN native hits 100%: build -m32 and judge every unit, copying build/judge/verdicts.json to '
          'notes/judged.json each push.'),
}, open(os.path.join(ROOT, 'notes', 'last_pass.json'), 'w', encoding='utf-8'), indent=1)
print('recorded pass 175: native', board.get('native'), 'gold', board.get('judged_gold'),
      'x64 errors', board.get('x64_errors'))
