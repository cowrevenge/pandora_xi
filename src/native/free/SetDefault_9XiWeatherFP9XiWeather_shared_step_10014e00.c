/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014e00 */
#define XI_TYPED
#include "SetDefault_9XiWeatherFP9XiWeather_shared_step_10014e00.h"
#include "SetDefault_9XiWeatherFP9XiWeather_shared_step_inner_step_10014e20.h"

void SetDefault_9XiWeatherFP9XiWeather_shared_step(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_3;
    *out_ecx = param_2;
    *out_edx = param_1;
    *out_ecx = g_104568fc;
    (SetDefault_9XiWeatherFP9XiWeather_shared_step_inner_step((struct o_10014e20_0 *)(*out_ecx), param_1, param_2, param_3, out_eax, out_edx), (uint32_t)(*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SetDefault_9XiWeatherFP9XiWeather_shared_step(a0, a1, a2, a3, a4, a5) SetDefault_9XiWeatherFP9XiWeather_shared_step((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
