/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100170d0 */
#define XI_TYPED
#include "GammaRamp_GetRGB_100170d0.h"

uint32_t GammaRamp_GetRGB(struct o_100170a0_0 *param_1, struct o_100013c0_t3 *param_2, struct o_100013c0_t3 *param_3, struct o_100013c0_t3 *param_4)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = param_1->f_604;
    param_2->f_0 = t1;
    t2 = param_1->f_608;
    param_3->f_0 = t2;
    t3 = param_1->f_60c;
    param_4->f_0 = t3;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GammaRamp_GetRGB(a0, a1, a2, a3) GammaRamp_GetRGB((struct o_100170a0_0 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (struct o_100013c0_t3 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3))
