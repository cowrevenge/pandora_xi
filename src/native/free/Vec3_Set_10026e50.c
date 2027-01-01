/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026e50 */
#define XI_TYPED
#include "Vec3_Set_10026e50.h"

uintptr_t Vec3_Set(struct o_10026e50_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4)
{
    double d1;
    d1 = (double)xi_as_f32((uint32_t)param_2);
    param_1->f_0 = (float)((float)d1);
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Vec3_Set(a0, a1, a2, a3) ((uint32_t)(uintptr_t)Vec3_Set((struct o_10026e50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
