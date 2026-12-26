/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100272b0 */
#define XI_TYPED
#include "vec3_scale_inplace_100272b0.h"

void vec3_scale_inplace(struct o_100272b0_0 *param_1, uint32_t param_2, struct o_100272b0_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_0 = (float)(param_2 * param_1->f_0);
    param_1->f_4 = (float)(param_2 * param_1->f_4);
    param_1->f_8 = (float)(param_2 * param_1->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_scale_inplace(a0, a1, a2) vec3_scale_inplace((struct o_100272b0_0 *)(uintptr_t)(a0), (a1), (struct o_100272b0_0 **)(uintptr_t)(a2))
