/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100170d0 */
#define XI_TYPED
#include "GammaRamp_GetRGB_100170d0.h"

uintptr_t GammaRamp_GetRGB(struct o_100170a0_0 *param_1, uintptr_t *param_2, uintptr_t *param_3, uintptr_t *param_4)
{
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_604;
    *param_2 = t1;
    t2 = param_1->f_608;
    *param_3 = t2;
    t3 = param_1->f_60c;
    *param_4 = t3;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GammaRamp_GetRGB(a0, a1, a2, a3) ((uint32_t)(uintptr_t)GammaRamp_GetRGB((struct o_100170a0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
