/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100940b0 */
#define XI_TYPED
#include "XiEvent_set_area_weather_100940b0.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"

uintptr_t XiEvent_set_area_weather(void *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1001ac50_8 *t4;
    uintptr_t t5;
    l_4.f_0 = (uintptr_t)self;
    l_8.f_0 = 0u;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        (Time_SetNormalized((uintptr_t)(&l_4), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    l_8.f_0 = t1;
    l_c.f_0 = 0u;
    *out_edx = t2;
    {
        pnx_callee_eax = reg_eax;
        (Time_SetNormalized((uintptr_t)(&l_8), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_c.f_0 = arg1;
    *out_edx = t3;
    {
        pnx_callee_eax = reg_eax;
        t4 = (XiEvent_get_actor_slot((struct o_1018bb10_0 *)g_1065cb04, arg1, &pnx_callee_eax, out_ecx), ((struct o_1001ac50_8 *)pnx_callee_eax));
    }
    t5 = (*out_edx);
    l_c.f_0 = (uintptr_t)t4;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-16) XiArea_SetWeather(0u, (struct o_101874f0_1 *)g_1065cb04, (struct o_1001a660_10 *)t4, l_8.f_0, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, (struct o_101874f0_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return reg_eax;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_set_area_weather(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a7) XiEvent_set_area_weather((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
