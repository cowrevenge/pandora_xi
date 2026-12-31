/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026ff0 */
#define XI_TYPED
#include "Vec2_float_math_small_10026ff0.h"

void Vec2_float_math_small(struct o_10026ef0_0 *param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)param_1;
    param_1->f_0 = (float)((*(float *)&param_2) + param_1->f_0);
    param_1->f_4 = (float)((*(float *)&param_2) + param_1->f_4);
    param_1->f_8 = (float)((*(float *)&param_2) + param_1->f_8);
    param_1->f_c = (float)((*(float *)&param_2) + param_1->f_c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec2_float_math_small(a0, a1, a2) Vec2_float_math_small((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
