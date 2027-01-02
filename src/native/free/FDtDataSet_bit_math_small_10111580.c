/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111580 */
#define XI_TYPED
#include "FDtDataSet_bit_math_small_10111580.h"

uint32_t FDtDataSet_bit_math_small(struct o_10111580_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    struct o_100295a0_0 *ecx;
    uint32_t edx;
    eax = (uintptr_t)self->f_34;
    edx = 0u;
L_1011158a:;
    if (((struct o_1010d5e0_v57 *)eax)->f_4 == 0u)
    {
        goto L_101115a7;
    }
    if (((struct o_1010d5e0_v57 *)eax)->f_8 == 0)
    {
        goto L_101115a7;
    }
    ecx = ((struct o_1010d5e0_v57 *)eax)->f_8;
    if (edx == arg1)
    {
        goto L_101115a1;
    }
    eax = (uintptr_t)ecx;
    edx = edx + 1u;
    goto L_1011158a;
L_101115a1:;
    *out_edx = edx;
    return ((struct o_1010d5e0_v57 *)eax)->f_0;
L_101115a7:;
    *out_edx = edx;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_bit_math_small(a0, a1, a2) FDtDataSet_bit_math_small((struct o_10111580_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
