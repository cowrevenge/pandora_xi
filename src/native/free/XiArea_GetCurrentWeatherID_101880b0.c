/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101880b0 */
#define XI_TYPED
#include "XiArea_GetCurrentWeatherID_101880b0.h"

void XiArea_GetCurrentWeatherID(struct o_100d4bc0_v1318 *param_1, uintptr_t *out_eax)
{
    if (param_1->f_10 == 0)
    {
        *out_eax = 0;
        return;
    }
    *out_eax = param_1->f_10->a_0[0].f_10_4;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiArea_GetCurrentWeatherID(a0, a1) XiArea_GetCurrentWeatherID((struct o_100d4bc0_v1318 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
