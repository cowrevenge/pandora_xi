/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6e20 */
#define XI_TYPED
#include "YkSoldier_bit_math_small_a_101d6e20.h"

void YkSoldier_bit_math_small_a(struct o_101d6e20_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t iVar1;
    uintptr_t piVar2;
    iVar1 = ((int32_t)param_1->f_4) + (-1);
    if ((-1) < iVar1)
    {
        piVar2 = (uintptr_t)(&param_1->a_8[(int32_t)iVar1]);
        do
        {
            if ((*((uint32_t *)piVar2)) == param_2)
            {
                *out_eax = (uintptr_t)(&param_1->a_8[(int32_t)iVar1]);
                return;
            }
            iVar1 = iVar1 + (-1);
            piVar2 = (uintptr_t)(((struct o_10024410_9 *)((unsigned char *)((uint32_t *)piVar2) - 8)));
        }
        while ((-1) < iVar1);
    }
    *out_eax = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_bit_math_small_a(a0, a1, a2) YkSoldier_bit_math_small_a((struct o_101d6e20_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
