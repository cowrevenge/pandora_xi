/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a030 */
#define XI_TYPED
#include "GNString_set__rec_const_wrapper_inner_step_1010a030.h"
#include "text_do__expand_10109fe0.h"

void GNString_set__rec_const_wrapper_inner_step(struct o_10109160_4 *self, uintptr_t arg1, uint32_t in_eax, uintptr_t in_edx)
{
    XI_ENTER
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    int64_t q1;
    if ((uint32_t)arg1 < 0x64u)
    {
        goto L_1010a070;
    }
    q1 = (uint64_t)cow_mulu(0x51eb851fu, (uint32_t)arg1);
    if ((cow_qhi(q1) >> 5u) < 1u)
    {
        eax = 1u;
        edx = cow_qhi(q1) >> 5u;
        esi = 2u;
        goto L_1010a07a;
    }
    eax = 1u;
    edx = cow_qhi(q1) >> 5u;
    esi = 2u;
L_1010a058:;
    if ((eax * 0xau) <= ((uint32_t)edx))
    {
        eax = eax * 0xau;
        esi = ((uint32_t)esi) + 1u;
        goto L_1010a058;
    }
    eax = eax * 0xau;
    esi = ((uint32_t)esi) + 1u;
    ((XI_AT(-24) text_do__expand(self, arg1, esi, 0u, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u)), 0u);
    return;
L_1010a070:;
    if ((uint32_t)arg1 < 0xau)
    {
        eax = in_eax;
        edx = in_edx;
        esi = 1u;
    }
    else
    {
        eax = in_eax;
        edx = in_edx;
        esi = 2u;
    }
L_1010a07a:;
    ((XI_AT(-24) text_do__expand(self, arg1, esi, 0u, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u)), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GNString_set__rec_const_wrapper_inner_step(a0, a1, a2, a3, a4) (XI_SP(a4) GNString_set__rec_const_wrapper_inner_step((struct o_10109160_4 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3)))
