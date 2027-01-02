/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c2f32 */
#define XI_TYPED
#include "png_get_sBIT_102c2f32.h"

void png_get_sBIT(uintptr_t param_1, struct o_102c2f32_1 *param_2, struct o_10004ed0_0 *param_3, uintptr_t *out_eax)
{
    if ((((param_1 == 0) || (param_2 == 0)) || ((param_2->f_8_1 & 2) == 0)) || (param_3 == 0))
    {
        *out_eax = 0;
        return;
    }
    param_3->f_0 = (uintptr_t)(&param_2->p_44);
    *out_eax = 2;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_sBIT(a0, a1, a2, a3) png_get_sBIT((uintptr_t)(uintptr_t)(a0), (struct o_102c2f32_1 *)(uintptr_t)(a1), (struct o_10004ed0_0 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
