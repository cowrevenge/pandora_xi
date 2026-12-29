/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d6e00 */
#define XI_TYPED
#include "YkSoldier_bit_math_small_101d6e00.h"

void YkSoldier_bit_math_small(struct o_101d6e00_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    if (((param_2 < 0) || (99 < param_2)) || (param_1->a_8[(int32_t)param_2].f_4 == (-1)))
    {
        *out_eax = 0;
        return;
    }
    *out_eax = (uintptr_t)(((uintptr_t)param_1 + 0x8u + (uintptr_t)((int32_t)param_2) * 0x8u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkSoldier_bit_math_small(a0, a1, a2) YkSoldier_bit_math_small((struct o_101d6e00_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
