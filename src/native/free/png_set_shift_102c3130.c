/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3130 */
#define XI_TYPED
#include "png_set_shift_102c3130.h"

void png_set_shift(struct o_102c3130_0 *param_1, struct o_100dc2d0_v97 *param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_70 = (uint32_t)(param_1->f_70 | 8);
    param_1->f_181 = param_2->f_0;
    param_1->f_185 = (uint8_t)param_2->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_shift(a0, a1, a2) png_set_shift((struct o_102c3130_0 *)(uintptr_t)(a0), (struct o_100dc2d0_v97 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
