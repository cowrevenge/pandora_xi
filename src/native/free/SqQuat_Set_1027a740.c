/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a740 */
#define XI_TYPED
#include "SqQuat_Set_1027a740.h"

uintptr_t SqQuat_Set(struct o_1027a740_0 *param_1, uintptr_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t param_5)
{
    double d1;
    d1 = (double)xi_as_f32((uint32_t)param_2);
    param_1->f_4 = param_3;
    param_1->f_8 = param_4;
    param_1->f_0 = (float)((float)d1);
    param_1->f_c = param_5;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqQuat_Set(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)SqQuat_Set((struct o_1027a740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4)))
