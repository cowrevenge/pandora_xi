/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2eff */
#define XI_TYPED
#include "png_get_PLTE_102c2eff.h"

void png_get_PLTE(uintptr_t param_1, struct o_102c2eff_1 *param_2, struct o_10004ed0_0 *param_3, struct o_10004ed0_0 *param_4, uintptr_t *out_eax)
{
    if ((((param_1 == 0) || (param_2 == 0)) || ((param_2->f_8_1 & 8) == 0)) || (param_3 == 0))
    {
        *out_eax = 0;
        return;
    }
    param_3->f_0 = param_2->f_10;
    param_4->f_0 = (uint32_t)((uint32_t)param_2->f_14);
    *out_eax = 8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_PLTE(a0, a1, a2, a3, a4) png_get_PLTE((uintptr_t)(uintptr_t)(a0), (struct o_102c2eff_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (struct o_10004ed0_0 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
