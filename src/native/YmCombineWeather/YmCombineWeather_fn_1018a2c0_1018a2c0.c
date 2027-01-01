/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a2c0 */
#define XI_TYPED
#include "YmCombineWeather_fn_1018a2c0_1018a2c0.h"
#include "YmCombineWeather_YmCombineWeather_set_prev_weather_1018a310.h"

/* not converted yet: WeatherRes_FindNeighbor */
#ifdef XI_JUDGE32
#include "WeatherRes_FindNeighbor_1018a0f0.h"
#ifdef XI_STACK
#define WeatherRes_FindNeighbor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(WeatherRes_FindNeighbor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define WeatherRes_FindNeighbor(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(WeatherRes_FindNeighbor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t WeatherRes_FindNeighbor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define WeatherRes_FindNeighbor(sp, ...) (WeatherRes_FindNeighbor)(__VA_ARGS__)
#endif
uintptr_t YmCombineWeather_fn_1018a2c0(struct o_1018a2c0_0 *param_1, uintptr_t in_eax, uintptr_t in_ecx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    t1 = param_1->f_10;
    reg_eax = t1;
    *out_edx = in_edx;
    {
        l_8.f_0 = t1;
        t2 = WeatherRes_FindNeighbor(-12, (uintptr_t)param_1, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    if (eax != 0)
    {
        reg_eax = eax;
        t4 = YmCombineWeather_YmCombineWeather_set_prev_weather((struct o_1018a310_0 *)param_1, eax);
        eax = t4;
    }
    *out_esi = in_esi;
    return eax;
}

#undef WeatherRes_FindNeighbor
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_fn_1018a2c0(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) YmCombineWeather_fn_1018a2c0((struct o_1018a2c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
