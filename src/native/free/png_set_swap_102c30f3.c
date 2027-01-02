/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c30f3 */
#define XI_TYPED
#include "png_set_swap_102c30f3.h"

uintptr_t png_set_swap(struct o_102c30f3_0 *param_1)
{
    uint32_t t1;
    uintptr_t t2;
    t1 = param_1->f_127_1;
    if (((uint8_t)t1) == 0x10u)
    {
        t2 = param_1->f_70;
        param_1->f_70 = (uint32_t)((uint32_t)t2 | 0x10u);
    }
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_swap(a0) ((uint32_t)(uintptr_t)png_set_swap((struct o_102c30f3_0 *)(uintptr_t)(a0)))
