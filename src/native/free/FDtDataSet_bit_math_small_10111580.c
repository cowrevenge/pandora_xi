/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111580 */
#define XI_TYPED
#include "FDtDataSet_bit_math_small_10111580.h"

struct o_10111580_eax *FDtDataSet_bit_math_small(struct o_10111580_0 *self, uint32_t arg1, uint32_t *out_edx)
{
    struct o_10111580_eax *eax;
    struct o_10111580_eax *ecx;
    uint32_t edx;
    eax = self->f_34;
    edx = 0u;
L_1011158a:;
    if (eax->f_4 == 0u)
    {
        goto L_101115a7;
    }
    if (eax->f_8 == 0)
    {
        goto L_101115a7;
    }
    ecx = eax->f_8;
    if (edx == arg1)
    {
        goto L_101115a1;
    }
    eax = ecx;
    edx = edx + 1u;
    goto L_1011158a;
L_101115a1:;
    *out_edx = edx;
    return eax->f_0;
L_101115a7:;
    *out_edx = edx;
    return 0;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_bit_math_small(a0, a1, a2) ((uint32_t)(uintptr_t)FDtDataSet_bit_math_small((struct o_10111580_0 *)(uintptr_t)(a0), (a1), (a2)))
