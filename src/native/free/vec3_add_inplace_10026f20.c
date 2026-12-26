/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026f20 */
#define XI_TYPED
#include "vec3_add_inplace_10026f20.h"

void vec3_add_inplace(struct o_10026f20_0 *param_1, struct o_10026f20_1 *param_2)
{
    param_1->f_0 = param_1->f_0 + param_2->f_0;
    param_1->f_4 = param_2->f_4 + param_1->f_4;
    param_1->f_8 = param_2->f_8 + param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_add_inplace(a0, a1) vec3_add_inplace((struct o_10026f20_0 *)(uintptr_t)(a0), (struct o_10026f20_1 *)(uintptr_t)(a1))
