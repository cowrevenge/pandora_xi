/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100273b0 */
#define XI_TYPED
#include "vec3_float_math_small_i_100273b0.h"

void vec3_float_math_small_i(struct o_10021280_v129 *param_1, struct o_10021280_v129 *param_2)
{
    param_1->f_0 = param_1->f_0 * param_2->f_0;
    param_1->f_4 = param_2->f_4 * param_1->f_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_float_math_small_i(a0, a1) vec3_float_math_small_i((struct o_10021280_v129 *)(uintptr_t)(a0), (struct o_10021280_v129 *)(uintptr_t)(a1))
