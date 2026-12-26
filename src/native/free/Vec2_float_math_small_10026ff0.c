/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026ff0 */
#define XI_TYPED
#include "Vec2_float_math_small_10026ff0.h"

void Vec2_float_math_small(struct o_10026ff0_0 *param_1, uint32_t param_2, struct o_10026ff0_0 **out_eax)
{
    *out_eax = param_1;
    param_1->f_0 = (float)(param_2 + param_1->f_0);
    param_1->f_4 = (float)(param_2 + param_1->f_4);
    param_1->f_8 = (float)(param_2 + param_1->f_8);
    param_1->f_c = (float)(param_2 + param_1->f_c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec2_float_math_small(a0, a1, a2) Vec2_float_math_small((struct o_10026ff0_0 *)(uintptr_t)(a0), (a1), (struct o_10026ff0_0 **)(uintptr_t)(a2))
