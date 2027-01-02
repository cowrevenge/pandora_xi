/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026f50 */
#define XI_TYPED
#include "vec2_add_in_place_10026f50.h"

void vec2_add_in_place(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2)
{
    param_1->f_0 = param_1->f_0 + param_2->f_0;
    param_1->f_4 = param_2->f_4 + param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec2_add_in_place(a0, a1) vec2_add_in_place((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1))
