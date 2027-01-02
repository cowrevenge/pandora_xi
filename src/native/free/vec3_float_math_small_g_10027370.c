/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10027370 */
#define XI_TYPED
#include "vec3_float_math_small_g_10027370.h"

void vec3_float_math_small_g(struct o_10021280_v129 *param_1, float param_2, uintptr_t *out_eax)
{
    double d1;
    double d2;
    d1 = xi_fr(0x27fu, ((double)param_2) * ((double)param_1->f_0));
    param_1->f_0 = (float)((float)d1);
    d2 = xi_fr(0x27fu, ((double)param_2) * ((double)param_1->f_4));
    param_1->f_4 = (float)((float)d2);
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define vec3_float_math_small_g(a0, a1, a2) vec3_float_math_small_g((struct o_10021280_v129 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
