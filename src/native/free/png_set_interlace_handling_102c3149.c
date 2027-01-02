/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c3149 */
#define XI_TYPED
#include "png_set_interlace_handling_102c3149.h"

void png_set_interlace_handling(struct o_102c3149_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    if (param_1->f_123_1 == '\0')
    {
        *out_eax = 1;
        return;
    }
    param_1->f_70 = (uint32_t)((uint32_t)param_1->f_70 | 2);
    *out_eax = 7;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_interlace_handling(a0, a1) png_set_interlace_handling((struct o_102c3149_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
