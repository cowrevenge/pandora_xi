/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100754e0 */
#define XI_TYPED
#include "Gfx_bit_math_small_100754e0.h"

uint32_t Gfx_bit_math_small(struct o_10026de0_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    uint32_t edx;
    if (self->f_0 != ((struct o_10026de0_0 *)arg1)->f_0)
    {
        edx = self->f_0;
        goto L_1007550f;
    }
    if (self->f_4 != ((struct o_10026de0_0 *)arg1)->f_4)
    {
        edx = self->f_4;
        goto L_1007550f;
    }
    if (self->f_8 != ((struct o_10026de0_0 *)arg1)->f_8)
    {
        edx = self->f_8;
        goto L_1007550f;
    }
    if (self->f_c != ((struct o_10026de0_0 *)arg1)->f_c)
    {
        edx = ((struct o_10026de0_0 *)arg1)->f_c;
        goto L_1007550f;
    }
    edx = ((struct o_10026de0_0 *)arg1)->f_c;
    *out_edx = edx;
    return ((uint32_t)arg1 & 0xffffff00u) | 1u;
L_1007550f:;
    *out_edx = edx;
    return (uint32_t)arg1 & 0xffffff00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_bit_math_small(a0, a1, a2) Gfx_bit_math_small((struct o_10026de0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
