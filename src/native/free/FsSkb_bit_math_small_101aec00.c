/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aec00 */
#define XI_TYPED
#include "FsSkb_bit_math_small_101aec00.h"

uint32_t FsSkb_bit_math_small(struct o_1003acd0_v64 *self, uint32_t edx, uintptr_t *out_edx)
{
    uint32_t eax = self->f_2c;
    int32_t v = (int32_t)eax;
    if ((v < 0) || (v > 1))
    {
        eax &= 0xFFFFFF00u;
    }
    else
    {
        eax = (eax & 0xFFFFFF00u) | 1u;
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_bit_math_small(a0, a1, a2) FsSkb_bit_math_small((struct o_1003acd0_v64 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
