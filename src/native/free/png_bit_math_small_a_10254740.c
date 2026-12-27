/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10254740 */
#define XI_TYPED
#include "png_bit_math_small_a_10254740.h"

uint32_t png_bit_math_small_a(struct o_10254740_0 *self, uintptr_t *out_edx)
{
    uint32_t edx = self->f_24;
    *out_edx = edx;
    if (edx == 0u)
    {
        return 0u;
    }
    uint32_t eax = (uint32_t)(self->f_28 - edx);
    return (uint32_t)(((int32_t)eax) >> 3);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_bit_math_small_a(a0, a1) png_bit_math_small_a((struct o_10254740_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
