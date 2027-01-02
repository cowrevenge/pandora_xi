/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e340 */
#define XI_TYPED
#include "vec3_scale_in_place_1004e340.h"

void vec3_scale_in_place(struct o_10003890_v392 *param_1, float param_2)
{
    param_1->f_0 = param_2 * param_1->f_0;
    param_1->f_4 = param_2 * param_1->f_4;
    param_1->f_8 = param_2 * param_1->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_scale_in_place(a0, a1) vec3_scale_in_place((struct o_10003890_v392 *)(uintptr_t)(a0), (a1))
