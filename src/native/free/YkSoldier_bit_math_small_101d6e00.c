/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6e00 */
#define XI_TYPED
#include "YkSoldier_bit_math_small_101d6e00.h"

void YkSoldier_bit_math_small(struct o_101d6e00_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    uint32_t t1;
    if (((int32_t)param_2) < 0)
    {
        goto L_101d6e1b;
    }
    if (((int32_t)param_2) >= 100)
    {
        goto L_101d6e1b;
    }
    t1 = *(uint32_t *)((unsigned char *)param_1 + 12 + ((int32_t)param_2) * 8);
    if (t1 == 0xffffffffu)
    {
        goto L_101d6e1b;
    }
    {
        *out_eax = (uintptr_t)(((unsigned char *)param_1 + 8 + ((int32_t)param_2) * 8));
        return;
    }
L_101d6e1b:;
    {
        *out_eax = 0u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_bit_math_small(a0, a1, a2) YkSoldier_bit_math_small((struct o_101d6e00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
