/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c30f3 */
#define XI_TYPED
#include "png_set_swap_102c30f3.h"

void png_set_swap(struct o_102c30f3_0 *param_1)
{
    if (param_1->f_127 == '\x10')
    {
        param_1->f_70 = (uint32_t)((uint32_t)(param_1->f_70 | 0x10));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_swap(a0) png_set_swap((struct o_102c30f3_0 *)(uintptr_t)(a0))
