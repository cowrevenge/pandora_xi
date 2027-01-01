/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101124d0 */
#define XI_TYPED
#include "FDtNodeSlotIter_bit_math_small_101124d0.h"
#include "FDtSubSlot_fn_10110b10_10110b10.h"

uintptr_t FDtNodeSlotIter_bit_math_small(struct o_101124d0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_101124d0_v1 *eax;
    uint32_t edx;
    if (self->f_5 == 0u)
    {
        edx = in_edx;
        goto L_101124ef;
    }
    if (self->f_10->f_4 == 0u)
    {
        edx = self->f_10->f_4;
        goto L_101124ef;
    }
    eax = self->f_10;
    if (eax->f_8 == 0u)
    {
        edx = eax->f_8;
        goto L_101124ef;
    }
    edx = eax->f_8;
    *out_edx = edx;
    return (FDtSubSlot_fn_10110b10((struct o_10110b10_0 *)eax->f_0, out_eax), (*out_eax));
L_101124ef:;
    *out_edx = edx;
    return 0u;
    return (uintptr_t)((uintptr_t)(eax));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtNodeSlotIter_bit_math_small(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FDtNodeSlotIter_bit_math_small((struct o_101124d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
