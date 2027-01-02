/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10094040 */
#define XI_TYPED
#include "XiEvent_set_area_weather_and_time_10094040.h"
#include "Time_Normalize_1018bc40.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_SetTickRealFrame_1018bbe0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"

void XiEvent_set_area_weather_and_time(uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1001a660_10 *t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_4));
    t2 = (*out_edx);
    *out_edx = t2;
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_8));
    t3 = (*out_edx);
    l_c.f_0 = (uint32_t)(arg2 * 0x3cu);
    *out_edx = t3;
    XiDateTime_SetTickRealFrame(&l_4, arg2 * 0x3cu, reg_eax, (*out_edx), out_edx);
    t4 = (*out_edx);
    l_c.f_0 = (uint32_t)((uint32_t)arg3 * 0x3cu);
    Time_Normalize((struct o_10005a40_v6732 *)(&l_8), (uint32_t)arg3 * 0x3cu, reg_eax, (*out_edx), out_edx);
    t5 = l_8.f_0;
    l_c.f_0 = t5;
    t6 = l_4;
    l_10.f_0 = t6;
    l_14.f_0 = arg1;
    *out_edx = t5;
    {
        pnx_callee_eax = reg_eax;
        t7 = (XiEvent_get_actor_slot((struct o_1018bb10_0 *)g_1065cb04, arg1, &pnx_callee_eax, &reg_ecx), ((struct o_1001a660_10 *)pnx_callee_eax));
    }
    t8 = (*out_edx);
    l_14.f_0 = (uintptr_t)t7;
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-24) XiArea_SetWeather(0u, (struct o_101874f0_1 *)g_1065cb04, t7, l_10.f_0, l_c.f_0, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, (struct o_101874f0_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_set_area_weather_and_time(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) XiEvent_set_area_weather_and_time((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
