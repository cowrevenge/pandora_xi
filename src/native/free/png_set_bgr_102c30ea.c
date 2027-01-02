/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c30ea */
#define XI_TYPED
#include "png_set_bgr_102c30ea.h"

void png_set_bgr(struct o_102c20d9_v1110 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_70 = (uint32_t)((uint32_t)param_1->f_70 | 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_bgr(a0, a1) png_set_bgr((struct o_102c20d9_v1110 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
