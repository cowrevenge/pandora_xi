/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245a90 */
#define XI_TYPED
#include "lobby_set_weather_and_time_10245a90.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiArea_SetWeather_101874f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_ctor_v_1018bbb0.h"

void lobby_set_weather_and_time(uintptr_t arg1, uintptr_t arg2, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uintptr_t l_8;
    struct x_XiDateTime l_4;
    struct x_XiDateTime arg_at_4;
    arg_at_4.tick_count = (uint32_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    void *t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    struct o_10004ed0_0 *t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    if (g_1065cb04 != 0)
    {
        eax = g_1065cb04;
        *out_edx = in_edx;
        XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_8));
        t1 = ((void *)(*out_ecx));
        t2 = (*out_edx);
        l_10.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = t2;
        t3 = ((uintptr_t *)(XI_AT(-20) XiDateTime_GetCurrentDateTime(t1, (struct o_10004ed0_0 *)(&l_4))));
        t4 = (*out_edx);
        l_10.f_0 = *t3;
        *out_eax = *t3;
        *out_edx = t4;
        t5 = *t3;
        t6 = Time_Normalize((struct o_10005a40_v6732 *)(&l_8), t5, (*out_eax), (*out_edx), out_edx);
        t7 = (*out_edx);
        l_10.f_0 = arg1;
        t8 = Time_FromHours(&l_8, arg1);
        l_10.f_0 = arg2;
        *out_edx = arg2;
        XiDateTime_SetMinute(&l_8, arg2);
        t9 = (uintptr_t)((void *)(*out_ecx));
        t10 = (*out_edx);
        t11 = l_8;
        l_10.f_0 = t11;
        *out_eax = t11;
        *out_edx = t10;
        XiDateTime_SetCurrentDateTime(t11, (*out_eax), out_ecx, out_edx);
        t12 = 0u;
        t13 = (*out_edx);
        l_14.f_0 = (uintptr_t)(&arg_at_4);
        *out_edx = t13;
        t14 = ((struct o_10004ed0_0 *)(XI_AT(-24) XiDateTime_GetCurrentDateTime((void *)(&arg_at_4), (struct o_10004ed0_0 *)(&arg_at_4))));
        t15 = (*out_edx);
        l_14.f_0 = 0u;
        {
            pnx_callee_eax = (*out_eax);
            (Time_SetNormalized((uintptr_t)(&l_10), 0u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        l_14.f_0 = t14->f_0;
        l_18.f_0 = 0x796e7573u;
        *out_esi = (uintptr_t)t14;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-28) XiArea_SetWeather(0u, (struct o_101874f0_1 *)g_1065cb04, (struct o_1001a660_10 *)(uintptr_t)0x796e7573u, t14->f_0, l_10.f_0, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebp, reg_ebx, (struct o_101874f0_1 *)reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
    *out_esi = in_esi;
    return;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define lobby_set_weather_and_time(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a7) lobby_set_weather_and_time((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
