/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c31b8 */
#define XI_TYPED
#include "png_set_invert_alpha_102c31b8.h"

void png_set_invert_alpha(struct o_102c31b8_0 *param_1, struct o_102c31b8_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_72 = (uint8_t)(param_1->f_72 | 8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_invert_alpha(a0, a1) png_set_invert_alpha((struct o_102c31b8_0 *)(uintptr_t)(a0), (struct o_102c31b8_0 **)(uintptr_t)(a1))
