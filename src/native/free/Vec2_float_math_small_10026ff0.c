/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026ff0 */
#define XI_TYPED
#include "Vec2_float_math_small_10026ff0.h"

void Vec2_float_math_small(struct o_10026ef0_0 *param_1, float param_2, uintptr_t *out_eax)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(0x27fu, ((double)param_2) + ((double)param_1->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_2) + ((double)param_1->f_4));
    param_1->f_4 = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_2) + ((double)param_1->f_8));
    param_1->f_8 = (float)((float)d3);
    d4 = xi_fr(0x27fu, ((double)param_2) + ((double)param_1->f_c));
    param_1->f_c = (float)((float)d4);
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec2_float_math_small(a0, a1, a2) Vec2_float_math_small((struct o_10026ef0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
