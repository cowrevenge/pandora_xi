/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c30ea */
#define XI_TYPED
#include "png_set_bgr_102c30ea.h"

void png_set_bgr(struct o_102c30ea_0 *param_1, struct o_102c30ea_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_70 = (uint32_t)(param_1->f_70 | 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_bgr(a0, a1) png_set_bgr((struct o_102c30ea_0 *)(uintptr_t)(a0), (struct o_102c30ea_0 **)(uintptr_t)(a1))
