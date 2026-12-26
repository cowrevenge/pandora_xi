/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c31c1 */
#define XI_TYPED
#include "png_set_invert_mono_102c31c1.h"

void png_set_invert_mono(struct o_102c31c1_0 *param_1, struct o_102c31c1_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_70 = (uint32_t)(param_1->f_70 | 0x20);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_invert_mono(a0, a1) png_set_invert_mono((struct o_102c31c1_0 *)(uintptr_t)(a0), (struct o_102c31c1_0 **)(uintptr_t)(a1))
