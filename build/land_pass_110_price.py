"""Record pass 110's PRICE (measured, not shipped) in docs/WORKLOG.md.

The largest rule-shaped class left is 60 live rows: `an indirect bridge with a LITERAL target survived: the site
disagrees with the callee by more than the over-supply bound`. build/look_bridge_110.py read three actual sites
against the callees they name, and the disagreement is one-directional and explainable - so the note here is the
evidence a future pass should start from, and the reason it was not implemented in this pass (a half-validated
change to the call path is worse than none, and two rules with controls already shipped today).
"""
import os
import sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
WORKLOG = os.path.join(ROOT, 'docs', 'WORKLOG.md')
MARK = '<!-- PANDORA-PASS-110:BEGIN -->'

SEC = """
<!-- PANDORA-PASS-110:BEGIN -->

## Pass 110 - measured, not shipped: the 60-row LITERAL-target bridge is one-directional over-supply

**The class.** 60 live rows: `an indirect bridge with a LITERAL target (COW_IMG(0x..)) survived: the site
disagrees with the callee by more than the over-supply bound, so this is a mis-read of the pushes, not an
unnameable target`. Pass 80 wrote that sentence on purpose, and it is still pointing at the right thing.

**What the sites actually look like (build/look_bridge_110.py, three real ones).**

    10045190 -> 0x10045800  site pushes 17 words  (ebp, rd32(sp0-0x50) .. rd32(sp0-0x14))
                callee YmElem_fn_10045800 declares: (uint32_t arg1, in_eax, in_fswx, x87...)   n_stack=1
    10004060 -> 0x10099ae0  site pushes 29 words
                callee recv_0x00D_char_pc_update declares: (..., arg_0xc, x87..., out_*)        n_stack=1
    10011a00 -> 0x10005a40  site pushes 117 words
                callee Frame_Render_step_sys_get_frame_delta_clamped declares 19 in / 7 outs, NO arg_*

The disagreement is always the same direction: the LIFT carries a whole frame region in the push list (these are
`sub esp,0x40`-style frames whose words the rise bridge hoisted) while the CALLEE declares one stack word, or
none. The callee's own declaration is the authority on what it consumes - that is the same authority pass 99
already uses for the call bridge (`callee_param_frame_offset` against the pushed list) and pass 91 uses for
under-supply.

**The rule that would take it, stated before it is written.** When the target is literal, the callee is
installed, and the callee's declared stack parameters are a subset of what the site carries, pass exactly the
words the callee declares (by frame offset, else by position), drop the surplus, and record a hazard naming how
many words the callee's declaration said it does not read. Fail closed when the callee declares MORE stack words
than the site carries, when the callee is not installed, or when any word the callee does declare cannot be
named - the refusal stays, with its reason.

**Why it was not written in this pass.** Two rules with 7-arm controls already shipped today (passes 107, 108),
the lane's other two rules were priced and held (106, 109), and a change to the call path that has been released
without its control is the specific mistake this repo has paid for repeatedly: the can-fail arm is what catches a
rule preempting pass 49's better rendering, and that arm needs a real population to be worth its name. Better
one more turn than one half-validated gate.

**Also priced and held this session, so nobody re-derives it:** the reverse tail-return opens 6 of 24 with the
file's existing proofs (below the bar for a new emission); 29 of 58 `g->esp` rows move esp by a runtime-computed
non-affine value, so they want esp-as-a-value rather than a wider walk; the 45 askable callees in the dependency
lane release 0 because they are blocked by their own classes; and pass 109 (the adapter names the entry) resolves
3 rows but relocates their refusal to the dynamic-esp class rather than releasing them, so it needs its own
control before it touches entry selection for 20,000 units.

<!-- PANDORA-PASS-110:END -->
"""


def main():
    text = open(WORKLOG, encoding='utf-8', newline='').read()
    if MARK in text:
        print('already recorded')
        return 0
    anchor = '<!-- PANDORA-PASS-108:END -->'
    if anchor not in text:
        raise SystemExit('anchor missing')
    i = text.rfind(anchor) + len(anchor)
    text = text[:i] + '\n' + SEC + text[i:]
    open(WORKLOG, 'w', encoding='utf-8', newline='').write(text)
    print('recorded %s' % MARK)
    return 0


if __name__ == '__main__':
    sys.exit(main())
