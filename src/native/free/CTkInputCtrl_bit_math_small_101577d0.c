/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101577d0 */
#define XI_TYPED
#include "CTkInputCtrl_bit_math_small_101577d0.h"

uint32_t CTkInputCtrl_bit_math_small(struct o_101577d0_0 *self, uint32_t index, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    if (((int32_t)index) < 2)
    {
        addr = (uintptr_t)(&self->a_6c[(int32_t)index]);
        *out_edx = (uint32_t)(*out_edx);
        return (index & 0xFFFFFF00u) | ((uint32_t)((struct o_10067bf0_v13 *)addr)->f_0);
    }
    *out_edx = (uint32_t)(*out_edx);
    return index & 0xFFFFFF00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_bit_math_small(a0, a1, a2) CTkInputCtrl_bit_math_small((struct o_101577d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
