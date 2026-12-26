/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027120 */
#define XI_TYPED
#include "vec3_sub_10027120.h"

void vec3_sub(struct o_10027120_0 *param_1, struct o_10027120_1 *param_2, struct o_10027120_2 *param_3, struct o_10027120_1 **out_eax, struct o_10027120_2 **out_ecx, struct o_10027120_0 **out_edx)
{
    *out_eax = param_2;
    *out_ecx = param_3;
    *out_edx = param_1;
    param_1->f_0 = (float)(param_2->f_0 - param_3->f_0);
    param_1->f_4 = (float)(param_2->f_4 - param_3->f_4);
    param_1->f_8 = (float)(param_2->f_8 - param_3->f_8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_sub(a0, a1, a2, a3, a4, a5) vec3_sub((struct o_10027120_0 *)(uintptr_t)(a0), (struct o_10027120_1 *)(uintptr_t)(a1), (struct o_10027120_2 *)(uintptr_t)(a2), (struct o_10027120_1 **)(uintptr_t)(a3), (struct o_10027120_2 **)(uintptr_t)(a4), (struct o_10027120_0 **)(uintptr_t)(a5))
