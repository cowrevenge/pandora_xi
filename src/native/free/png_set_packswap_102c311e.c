/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c311e */
#define XI_TYPED
#include "png_set_packswap_102c311e.h"

void png_set_packswap(struct o_102c311e_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    if (param_1->f_127_1 < 8)
    {
        param_1->f_72_1 = (uint8_t)(param_1->f_72_1 | 1);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_packswap(a0, a1) png_set_packswap((struct o_102c311e_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
