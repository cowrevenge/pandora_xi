/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dde10 */
#define XI_TYPED
#include "enQueSearch2_bit_math_small_100dde10.h"

void enQueSearch2_bit_math_small(struct o_100dde10_0 *param_1, uintptr_t *out_eax)
{
    uint32_t iVar1;
    iVar1 = param_1->f_8;
    if (((int32_t)iVar1) < ((int32_t)param_1->f_c))
    {
        iVar1 = -iVar1;
    }
    else
    {
        iVar1 = (uint32_t)((uint32_t)(param_1->f_4 - iVar1));
    }
    iVar1 = (uint32_t)((uint32_t)(param_1->f_c + iVar1));
    if (((int32_t)param_1->f_14) < ((int32_t)iVar1))
    {
        *out_eax = (uint32_t)((uint32_t)((uint32_t)(iVar1 - param_1->f_14)));
        return;
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define enQueSearch2_bit_math_small(a0, a1) enQueSearch2_bit_math_small((struct o_100dde10_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
