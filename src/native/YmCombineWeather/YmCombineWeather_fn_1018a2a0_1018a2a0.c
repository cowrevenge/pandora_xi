/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a2a0 */
#define XI_TYPED
#include "YmCombineWeather_fn_1018a2a0_1018a2a0.h"
#include "YmCombineWeather_YmCombineWeather_set_current_weather_1018a300.h"

/* not converted yet: WeatherRes_FindAtOrBefore */
#ifdef XI_JUDGE32
#include "WeatherRes_FindAtOrBefore_10189e30.h"
#define WeatherRes_FindAtOrBefore(a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(WeatherRes_FindAtOrBefore)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
extern uintptr_t WeatherRes_FindAtOrBefore(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmCombineWeather_fn_1018a2a0(uintptr_t param_1, uintptr_t in_eax, struct o_1018a2a0_2 *in_ecx, struct o_1018a2a0_3 *in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    uintptr_t iVar1;
    iVar1 = WeatherRes_FindAtOrBefore((uintptr_t)in_ecx, 0u, 0u, (*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (iVar1 != 0)
    {
        (YmCombineWeather_YmCombineWeather_set_current_weather((struct o_1018a300_0 *)in_esi, iVar1), 0u);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_fn_1018a2a0(a0, a1, a2, a3, a4, a5, a6, a7) YmCombineWeather_fn_1018a2a0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_1018a2a0_2 *)(uintptr_t)(a2), (struct o_1018a2a0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
