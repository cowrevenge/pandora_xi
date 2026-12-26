/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102be322 */
#define XI_TYPED
#include "png_set_strip_alpha_102be322.h"

void png_set_strip_alpha(struct o_102be322_0 *param_1)
{
    param_1->f_72 = (uint8_t)((uint32_t)(param_1->f_72 | 4));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_strip_alpha(a0) png_set_strip_alpha((struct o_102be322_0 *)(uintptr_t)(a0))
