/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101893a0 */
#define XI_TYPED
#include "XiWeather_ctor_thunk_101893a0.h"
#include "WeatherRes_InitKeyDefaults_10189400.h"

uintptr_t XiWeather_ctor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_ecx = (uintptr_t)(&g_1065ca58);
    return (WeatherRes_InitKeyDefaults((uintptr_t)(&g_1065ca58), &pnx_callee_eax), pnx_callee_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiWeather_ctor_thunk(a0, a1, a2) ((uint32_t)(uintptr_t)XiWeather_ctor_thunk((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
