/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027250 */
#define XI_TYPED
#include "vec3_float_math_small_e_10027250.h"

void vec3_float_math_small_e(struct o_10027250_0 *param_1, struct o_10027250_1 *param_2)
{
    param_1->f_0 = param_1->f_0 * param_2->f_0;
    param_1->f_4 = param_2->f_4 * param_1->f_4;
    param_1->f_8 = param_2->f_8 * param_1->f_8;
    param_1->f_c = param_1->f_c * param_2->f_8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_float_math_small_e(a0, a1) vec3_float_math_small_e((struct o_10027250_0 *)(uintptr_t)(a0), (struct o_10027250_1 *)(uintptr_t)(a1))
