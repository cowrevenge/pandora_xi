/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102be319 */
#define XI_TYPED
#include "png_set_strip_16_102be319.h"

void png_set_strip_16(struct o_102be319_0 *param_1, struct o_102be319_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_71 = (uint8_t)(param_1->f_71 | 4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_strip_16(a0, a1) png_set_strip_16((struct o_102be319_0 *)(uintptr_t)(a0), (struct o_102be319_0 **)(uintptr_t)(a1))
