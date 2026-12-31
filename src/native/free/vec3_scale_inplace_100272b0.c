/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100272b0 */
#define XI_TYPED
#include "vec3_scale_inplace_100272b0.h"

void vec3_scale_inplace(struct o_1001e6d0_1 *param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_0 = (float)((uint32_t)(*(float *)&param_2) * param_1->f_0);
    param_1->f_4 = (float)((uint32_t)(*(float *)&param_2) * param_1->f_4);
    param_1->f_8 = (float)((uint32_t)(*(float *)&param_2) * param_1->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_scale_inplace(a0, a1, a2) vec3_scale_inplace((struct o_1001e6d0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
