/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f2f0 */
#define XI_TYPED
#include "RecWeatherTask_1009f2f0.h"
#include "Time_Normalize_1018bc40.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_SetTickRealFrame_1018bbe0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_get_actor_slot_1018bb10.h"

uintptr_t RecWeatherTask(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1001a660_10 *t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_4));
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_8));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (g_104807f6 != 0u)
    {
        eax = ((uint32_t)t3 & 0xffffff00u) | g_104807f6;
        ecx = t4;
        edx = t5;
        if (g_10487e48 == 0u)
        {
            t6 = g_104807f8;
            t7 = g_104807f0.f_0_2;
            t8 = g_1047faac;
            g_104855a4 = t6;
            g_10485fe0.f_0_2 = (uint16_t)((uint16_t)t7);
            g_10482f24.f_0_2 = (uint16_t)((uint16_t)t8);
            l_c.f_0 = (uint32_t)(t6 * 0x3cu);
            *out_edx = ((uint32_t)edx & 0xffff0000u) | t8;
            XiDateTime_SetTickRealFrame(&l_4, t6 * 0x3cu, reg_eax, (*out_edx), out_edx);
            t9 = (uint32_t)(*out_edx);
            t10 = ((uint16_t)g_10482f24.f_0_4) * 0xe10u;
            l_c.f_0 = t10;
            Time_Normalize((struct o_10005a40_v6732 *)(&l_8), t10, reg_eax, (*out_edx), out_edx);
            t11 = l_8.f_0;
            l_c.f_0 = t11;
            t12 = l_4;
            l_10.f_0 = t12;
            t13 = (uint16_t)g_104807f0.f_0_4;
            l_14.f_0 = t13;
            *out_edx = t11;
            {
                pnx_callee_eax = reg_eax;
                t14 = (XiEvent_get_actor_slot((struct o_1018bb10_0 *)g_1065cb04, t13, &pnx_callee_eax, out_ecx), ((struct o_1001a660_10 *)pnx_callee_eax));
            }
            t15 = (*out_edx);
            l_14.f_0 = (uintptr_t)t14;
            {
                pnx_callee_eax = reg_eax;
                (XI_AT(-24) XiArea_SetWeather(0u, (struct o_101874f0_1 *)g_1065cb04, t14, l_10.f_0, l_c.f_0, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, (struct o_101874f0_1 *)reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            g_104807f6 = (uint8_t)0u;
        }
    }
    return reg_eax;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecWeatherTask(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a5) RecWeatherTask((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
