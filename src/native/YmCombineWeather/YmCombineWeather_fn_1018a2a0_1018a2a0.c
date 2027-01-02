/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a2a0 */
#define XI_TYPED
#include "YmCombineWeather_fn_1018a2a0_1018a2a0.h"
#include "WeatherRes_FindAtOrBefore_10189e30.h"
#include "YmCombineWeather_YmCombineWeather_set_current_weather_1018a300.h"

void YmCombineWeather_fn_1018a2a0(struct o_1018a2a0_0 *param_1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    t1 = param_1->f_10;
    reg_eax = t1;
    *out_edx = in_edx;
    {
        l_8.f_0 = t1;
        t2 = (XI_AT(-12) WeatherRes_FindAtOrBefore((struct o_10028850_v110 *)param_1, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if (eax != 0)
    {
        YmCombineWeather_YmCombineWeather_set_current_weather((struct o_1018a300_0 *)param_1, eax);
    }
    *out_esi = in_esi;
    return;
}

#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_fn_1018a2a0(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) YmCombineWeather_fn_1018a2a0((struct o_1018a2a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
