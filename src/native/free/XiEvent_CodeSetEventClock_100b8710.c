/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8710 */
#define XI_TYPED
#include "XiEvent_CodeSetEventClock_100b8710.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_DisableGameTimer_1018c4f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_set_area_weather_100940b0.h"

void XiEvent_CodeSetEventClock(struct o_100afcf0_0 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(void **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    void *l_8;
    struct x_XiDateTime l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100afcf0_0 *t6;
    uintptr_t t7;
    struct o_100afcf0_0 *t8;
    uintptr_t t9;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_8));
    t2 = (*out_edx);
    l_18.f_0 = 1u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-28) XiEvent_getwork(1u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_18.f_0 = 3u;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t5 = ((XI_AT(-28) XiEvent_getwork(3u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t6 = ((struct o_100afcf0_0 *)(*out_ecx));
    t7 = (*out_edx);
    if (t3 == 0xffu)
    {
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
        ebp = t5;
    }
    else
    {
        eax = t5;
        ecx = (uintptr_t)t6;
        edx = t7;
        ebp = t5;
        edi = t3;
        g_104886da = (uint8_t)1u;
        *out_ecx = (uintptr_t)((struct o_100afcf0_0 *)ecx);
        *out_edx = edx;
        XiDateTime_DisableGameTimer((*out_eax));
        t8 = ((struct o_100afcf0_0 *)(*out_ecx));
        t9 = (*out_edx);
        l_18.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = t9;
        t10 = ((uintptr_t *)(XI_AT(-28) XiDateTime_GetCurrentDateTime((void *)t8, (struct o_10004ed0_0 *)(&l_4))));
        t11 = (*out_edx);
        l_18.f_0 = *t10;
        *out_eax = *t10;
        *out_edx = t11;
        t12 = *t10;
        t13 = Time_Normalize((struct o_10005a40_v6732 *)(&l_8), t12, (*out_eax), (*out_edx), out_edx);
        t14 = (*out_edx);
        l_18.f_0 = edi;
        *out_edx = t14;
        t15 = Time_FromHours((uintptr_t *)(&l_8), edi);
        t16 = (*out_edx);
        l_18.f_0 = 0u;
        *out_edx = t16;
        t17 = XiDateTime_SetMinute((uintptr_t *)(&l_8), 0u);
        t18 = (*out_edx);
        t19 = l_8;
        l_18.f_0 = (uintptr_t)t19;
        *out_ecx = (uintptr_t)t19;
        *out_edx = t18;
        XiDateTime_SetCurrentDateTime((uintptr_t)t19, (*out_eax), out_ecx, out_edx);
        t20 = 0u;
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        eax = t20;
        ecx = (uintptr_t)t21;
        edx = t22;
    }
    if (ebp != 0xffu)
    {
        l_18.f_0 = ebp;
        g_104886db = (uint8_t)1u;
        *out_esi = (uintptr_t)self;
        (XI_AT(-28) XiEvent_set_area_weather(((void *)ecx), ebp, reg_ebp, reg_ebx, reg_edi, (*out_edx), (*out_esi), out_ecx, out_edx));
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    *out_esi = in_esi;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetEventClock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiEvent_CodeSetEventClock((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
