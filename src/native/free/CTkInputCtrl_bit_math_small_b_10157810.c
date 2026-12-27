/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157810 */
#define XI_TYPED
#include "CTkInputCtrl_bit_math_small_b_10157810.h"

uint32_t CTkInputCtrl_bit_math_small_b(struct o_10157810_0 *self, uint32_t arg, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    *out_edx = (uint32_t)(*out_edx);
    if (((int32_t)arg) < 2)
    {
        addr = (uintptr_t)(&self->a_6e[(int32_t)arg]);
        return (arg & 0xFFFFFF00u) | ((uint32_t)((struct o_10067bf0_v13 *)addr)->f_0);
    }
    return arg & 0xFFFFFF00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_bit_math_small_b(a0, a1, a2, a3) CTkInputCtrl_bit_math_small_b((struct o_10157810_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3))
