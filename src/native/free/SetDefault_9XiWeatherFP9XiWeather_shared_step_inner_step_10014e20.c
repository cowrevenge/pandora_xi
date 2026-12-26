/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014e20 */
#define XI_TYPED
#include "SetDefault_9XiWeatherFP9XiWeather_shared_step_inner_step_10014e20.h"

void SetDefault_9XiWeatherFP9XiWeather_shared_step_inner_step(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uint32_t param_4, uint32_t *out_eax, uint32_t *out_edx)
{
    *out_edx = param_4;
    *out_eax = 0u;
    ((struct o_10014d20_ecx *)param_1)->f_304 = (uint32_t)((((uint32_t)(((param_2 & 0xffu) << 8) | ((uint32_t)param_3 & 0xffu))) << 8) | (param_4 & 0xff));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetDefault_9XiWeatherFP9XiWeather_shared_step_inner_step(a0, a1, a2, a3, a4, a5) SetDefault_9XiWeatherFP9XiWeather_shared_step_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5))
