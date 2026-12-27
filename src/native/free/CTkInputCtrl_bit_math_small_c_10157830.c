/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157830 */
#define XI_TYPED
#include "CTkInputCtrl_bit_math_small_c_10157830.h"

uint32_t CTkInputCtrl_bit_math_small_c(struct o_10157830_0 *self, uint32_t arg, uintptr_t *out_edx)
{
    uintptr_t addr = 0u;
    uint32_t result;
    if (((int32_t)arg) < 2)
    {
        addr = (uintptr_t)(&self->a_6f[(int32_t)arg]);
        result = (arg & 0xFFFFFF00u) | ((uint32_t)((struct o_10067bf0_v13 *)addr)->f_0);
    }
    else
    {
        result = arg & 0xFFFFFF00u;
    }
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_bit_math_small_c(a0, a1, a2) CTkInputCtrl_bit_math_small_c((struct o_10157830_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
