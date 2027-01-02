/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027220 */
#define XI_TYPED
#include "vec3_float_math_small_d_10027220.h"

void vec3_float_math_small_d(struct o_10026ef0_0 *param_1, struct o_10003890_v392 *param_2, float param_3, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    double d1;
    double d2;
    double d3;
    double d4;
    d1 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_4));
    param_1->f_4 = (float)((float)d2);
    d3 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_8));
    param_1->f_8 = (float)((float)d3);
    d4 = xi_fr(0x27fu, ((double)param_3) * ((double)param_2->f_8));
    param_1->f_c = (float)((float)d4);
    {
        *out_eax = (uintptr_t)param_2;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_float_math_small_d(a0, a1, a2, a3, a4) vec3_float_math_small_d((struct o_10026ef0_0 *)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
