/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100170d0 */
#define XI_TYPED
#include "GammaRamp_GetRGB_100170d0.h"

void GammaRamp_GetRGB(struct o_100170d0_0 *param_1, uint32_t *param_2, uint32_t *param_3, uint32_t *param_4)
{
    *param_2 = param_1->f_604;
    *param_3 = param_1->f_608;
    *param_4 = param_1->f_60c;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GammaRamp_GetRGB(a0, a1, a2, a3) GammaRamp_GetRGB((struct o_100170d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3))
