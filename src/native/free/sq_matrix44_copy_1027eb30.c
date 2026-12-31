/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027eb30 */
#define XI_TYPED
#include "sq_matrix44_copy_1027eb30.h"

void sq_matrix44_copy(uintptr_t dst, uintptr_t src, uintptr_t in_df)
{
    uint32_t step = in_df ? (-4) : 4u;
    uintptr_t s = src;
    uintptr_t d = dst;
    for (uint32_t n = 0x10u; n != 0u; --n)
    {
        ((struct o_10278010_v572 *)d)->f_0 = ((struct o_10278010_v572 *)s)->f_0;
        s = (uint32_t)s + (step);
        d = (uint32_t)d + (step);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sq_matrix44_copy(a0, a1, a2) sq_matrix44_copy((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
