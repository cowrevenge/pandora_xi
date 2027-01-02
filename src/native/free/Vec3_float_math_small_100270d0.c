/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100270d0 */
#define XI_TYPED
#include "Vec3_float_math_small_100270d0.h"

void Vec3_float_math_small(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2)
{
    param_1->f_0 = param_1->f_0 - param_2->f_0;
    param_1->f_4 = param_1->f_4 - param_2->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec3_float_math_small(a0, a1) Vec3_float_math_small((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1))
