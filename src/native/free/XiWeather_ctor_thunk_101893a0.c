/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101893a0 */
#define XI_TYPED
#include "XiWeather_ctor_thunk_101893a0.h"

/* not converted yet: WeatherRes_InitKeyDefaults */
#ifdef XI_JUDGE32
#include "WeatherRes_InitKeyDefaults_10189400.h"
#define WeatherRes_InitKeyDefaults(a0, a1) (WeatherRes_InitKeyDefaults)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void WeatherRes_InitKeyDefaults(uintptr_t, uintptr_t *);
#endif
void XiWeather_ctor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    *out_ecx = (uintptr_t)(&g_1065ca58);
    (WeatherRes_InitKeyDefaults((uintptr_t)(&g_1065ca58), &pnx_callee_eax), pnx_callee_eax);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiWeather_ctor_thunk(a0, a1, a2) XiWeather_ctor_thunk((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
