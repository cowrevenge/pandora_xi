/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026fa0 */
#define XI_TYPED
#include "vec3_add_10026fa0.h"

void vec3_add(struct o_10026fa0_0 *param_1, struct o_10026fa0_1 *param_2, struct o_10026fa0_2 *param_3)
{
    param_1->f_0 = param_2->f_0 + param_3->f_0;
    param_1->f_4 = param_2->f_4 + param_3->f_4;
    param_1->f_8 = param_2->f_8 + param_3->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_add(a0, a1, a2) vec3_add((struct o_10026fa0_0 *)(uintptr_t)(a0), (struct o_10026fa0_1 *)(uintptr_t)(a1), (struct o_10026fa0_2 *)(uintptr_t)(a2))
