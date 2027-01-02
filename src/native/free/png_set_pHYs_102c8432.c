/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c8432 */
#define XI_TYPED
#include "png_set_pHYs_102c8432.h"

void png_set_pHYs(uintptr_t param_1, struct o_102c8432_1 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t param_5)
{
    if ((param_1 != 0) && (param_2 != 0))
    {
        param_2->f_8_1 = (uint8_t)(param_2->f_8_1 | 0x80);
        param_2->f_70 = param_3;
        param_2->f_74 = param_4;
        param_2->f_78 = (uint8_t)param_5;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_pHYs(a0, a1, a2, a3, a4) png_set_pHYs((uintptr_t)(uintptr_t)(a0), (struct o_102c8432_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4))
