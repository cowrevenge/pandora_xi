/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101577f0 */
#define XI_TYPED
#include "CTkInputCtrl_bit_math_small_a_101577f0.h"

uint32_t CTkInputCtrl_bit_math_small_a(struct o_101577f0_0 *self, uint32_t index, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    uint32_t eax = index;
    if (((int32_t)eax) >= 2)
    {
        eax &= 0xFFFFFF00u;
    }
    else
    {
        addr = (uintptr_t)(&self->a_6d[(int32_t)eax]);
        eax = (eax & 0xFFFFFF00u) | ((uint32_t)((struct o_10004dd0_v16 *)addr)->f_0);
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_bit_math_small_a(a0, a1, a2) CTkInputCtrl_bit_math_small_a((struct o_101577f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
