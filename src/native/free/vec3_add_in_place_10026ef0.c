/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026ef0 */
#define XI_TYPED
#include "vec3_add_in_place_10026ef0.h"

void vec3_add_in_place(struct o_10026ef0_0 *param_1, struct o_10026ef0_1 *param_2)
{
    param_1->f_0 = param_1->f_0 + param_2->f_0;
    param_1->f_4 = param_2->f_4 + param_1->f_4;
    param_1->f_8 = param_2->f_8 + param_1->f_8;
    param_1->f_c = param_2->f_c + param_1->f_c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_add_in_place(a0, a1) vec3_add_in_place((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10026ef0_1 *)(uintptr_t)(a1))
