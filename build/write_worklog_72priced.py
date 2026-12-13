"""Append the pass 72 PRICING note (no pass taken yet - this is a measured next step, not a claim)."""
import io
import os

ROOT = r'D:\Projects\Working\cowrevenge\pandora_xi'
PATH = os.path.join(ROOT, 'docs', 'WORKLOG.md')
BEGIN = '<!-- PANDORA-PASS-72-PRICED:BEGIN -->'
END = '<!-- PANDORA-PASS-72-PRICED:END -->'

BLOCK = u'''
<!-- PANDORA-PASS-72-PRICED:BEGIN -->
## Pass 72 priced (no rule shipped yet): the dependency lane is drained, and SIMD is the next model

Measured this pass-preparation, not remembered.

**The dependency lane is empty.** build/price_callees_66.py asks the CURRENT generator about every callee that
gates rows BY ITSELF: 206 distinct callees, and only **3 transpile clean today** (`0x101f9950`, `0x101beb90`,
`0x101c1b10`, one sole row each). `already installed and skipped` rose 42 -> 55 after pass 71, so the
`callee 0xX not native yet` class (281 rows / 4.94 MB) is no longer waiting on installation - it is waiting on
rules. The honest-wait sentences for those 148 callees are the queue, ranked by rows gated: no vendor lift 66,
`guest call helper + bare Guest pointer g` 56, `callee reads/writes machine registers (n_in 6, n_outs 4)` 21,
call-site arity 13 + 9, an indirect bridge with an unloadable target 12, `offset 0xX not typed on CTkMenuMng`
11, bridge input shape 9, tail-call register outputs 8, `touches [sp0], the return address` 8.

**The largest coherent class is SIMD: 180 rows / 1.32 MB** (`SIMD state not modelled: g->mm` 82 rows / 0.79 MB
plus `g->xmm` 71 rows / 0.53 MB). build/probe_simd_72.py read the vendor lifts of those rows and the answer is
better than expected: the lifts do **not** inline vector instructions, they already call a closed, named,
pure-C helper set, one call per instruction -

    { /* movq mm4, qword ptr [ebp - 0x1c] */ uint32_t A = sp0 - 0x20u; g->mm[4] = rd64(A); }
    { /* pfmul  mm2, mm1 */  g->mm[2]  = n3d_pfmul(g->mm[2], g->mm[1]); }
    { /* mulps  xmm2, xmm3 */ g->xmm[2] = sse_mulps(g->xmm[2], g->xmm[3]); }
    { /* punpckhdq mm4, mm2 */ g->mm[4] = mmx_punpckhdq(g->mm[4], g->mm[2]); }
    { /* movss xmm2, dword ptr [eax] */ g->xmm[2] = xmm_q((uint64_t)rd32(A), 0); }

top ops: movq 2,675, pfmul 1,389, movaps 1,366, pfadd 767, mulps 704, punpckhdq/punpckldq 561/526, shufps 511,
addps 503, movd 411, movss 358, and the rest a long tail of `mmx_*` / `sse_*` / `n3d_*`. And in
vendor/cow_ffxi_disassembly/runtime/simd.h those helpers are **`RT_INLINE` plain C on values**
(`mmx_pxor(uint64_t,uint64_t)`, `sse_##name(GuestXmm,GuestXmm)` built from `xmm_q(a.q[0],b.q[0],...)`), with
`GuestXmm` a union defined in guest.h.

**The choice, written instead of asked.** The only thing those lines contain that a native unit may not have is
the register FILE - `g->mm[N]` / `g->xmm[N]` - because the classifier refuses `g->`. The helpers themselves are
functions over values. So the model is the same shape as the frame buffer pass 66 uses: declare the vector
register file as LOCALS of the unit (eight 64-bit MMX slots and eight 128-bit SSE slots in the vendor's own
`GuestXmm` layout, so the `RT_INLINE` helpers take them without a cast), rewrite `g->mm[K]` -> `pnx_mm[K]` and
`g->xmm[K]` -> `pnx_xmm[K]`, keep the helper calls and the loads/stores that already went through the frame
rule, and log each converted register as a pointer-width hazard entry. Not attempted here and deliberately not
guessed: whether every `n3d_*` (3DNow!) helper is available to a native compile at all, since
`src/native/include/xi_native.h` currently pulls only stdint/math/stddef/string and no vendor header - if the
helpers are not reachable the rule must declare the ones it calls rather than include guest.h, because
including guest.h would put the Guest model back into a unit whose whole claim is to be free of it.

Two facts to establish BEFORE writing that rule, because both decide its shape and neither is free: (1) is the
vendor runtime on the native include path in tools/build.py, and do the four units that already name `mmx_` /
`sse_` / `n3d_` / `xmm_q` actually call them or merely share the substring in a unit name (the sample found
`#include "sse_D3DXInitFastTable_102f3dd0.h"` - a NAME, not a call); (2) which helper names appear across the
180 rows, so the declared set is closed and enumerable rather than discovered by compile errors.

Then the usual gate: seven arms (population, attributable, shape, predicate asking the shipping rule, can-fail,
no-drift on 40 installed gold units, compile at both widths), producer with the classifier plus x64/x86 gate,
judge each released unit so gold stays gold and a failure is listed with the vendor lift as its reference, full
x64 build before the next pass.
<!-- PANDORA-PASS-72-PRICED:END -->
'''


def main():
    text = io.open(PATH, encoding='utf-8', newline='').read()
    if BEGIN in text:
        i = text.index(BEGIN)
        j = text.index(END) + len(END)
        text = text[:i] + BLOCK.strip() + text[j:]
        print('replaced')
    else:
        anchor = '<!-- PANDORA-PASS-71:END -->'
        if anchor not in text:
            raise SystemExit('anchor missing - refusing to guess')
        i = text.index(anchor) + len(anchor)
        text = text[:i] + '\n' + BLOCK.strip() + text[i:]
        print('appended')
    if text.count(BEGIN) != 1 or text.count(END) != 1:
        raise SystemExit('marker count wrong (%d/%d) - nothing written'
                         % (text.count(BEGIN), text.count(END)))
    io.open(PATH, 'w', encoding='utf-8', newline='').write(text)
    print('%d chars' % len(BLOCK))


if __name__ == '__main__':
    main()
