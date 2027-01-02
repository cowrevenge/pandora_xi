/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bab50 */
#define XI_TYPED
#include "XiEvent_CodeSetGameTime_100bab50.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_DisableGameTimer_1018c4f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_SetMinute_1018bf00.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiDateTime_fn_1018be70_1018be70.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetGameTime(struct o_100afcf0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10004ed0_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10004ed0_0 l_8;
    struct x_XiDateTime l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    struct o_100afcf0_0 *t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100afcf0_0 *t7;
    uintptr_t t8;
    struct o_100afcf0_0 *t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_8));
    t2 = (*out_edx);
    l_14.f_0 = 1u;
    g_104886da = (uint8_t)1u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)self;
        t3 = ((XI_AT(-24) XiEvent_getwork(1u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = ((struct o_100afcf0_0 *)(*out_ecx));
    t5 = (*out_edx);
    l_14.f_0 = t3;
    *out_ecx = (uintptr_t)t4;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XiDateTime_fn_1018be70(t3, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = ((struct o_100afcf0_0 *)(*out_ecx));
    t8 = (*out_edx);
    g_1065cb20 = (uint8_t)1u;
    *out_ecx = (uintptr_t)t7;
    *out_edx = t8;
    XiDateTime_DisableGameTimer((*out_eax));
    t9 = ((struct o_100afcf0_0 *)(*out_ecx));
    t10 = (*out_edx);
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = t10;
    t11 = ((uintptr_t *)(XI_AT(-28) XiDateTime_GetCurrentDateTime((void *)t9, (struct o_10004ed0_0 *)(&l_4))));
    t12 = (*out_edx);
    l_14.f_0 = *t11;
    *out_eax = *t11;
    *out_edx = t12;
    t13 = *t11;
    t14 = Time_Normalize((struct o_10005a40_v6732 *)(&l_8), t13, (*out_eax), (*out_edx), out_edx);
    t15 = (*out_edx);
    l_14.f_0 = 0u;
    *out_edx = t15;
    t16 = Time_Normalize((struct o_10005a40_v6732 *)(&l_8), 0u, (*out_eax), (*out_edx), out_edx);
    t17 = (*out_edx);
    l_14.f_0 = t6;
    *out_edx = t17;
    XiDateTime_XiDateTime_split_game_time((uintptr_t *)(&l_8), t6);
    t18 = 0u;
    t19 = (*out_edx);
    l_14.f_0 = 0x1eu;
    *out_edx = t19;
    t20 = XiDateTime_SetMinute((uintptr_t *)(&l_8), 0x1eu);
    t21 = (*out_edx);
    t22 = l_8.f_0;
    l_14.f_0 = t22;
    XiDateTime_SetCurrentDateTime(t22, (*out_eax), out_ecx, out_edx);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetGameTime(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiEvent_CodeSetGameTime((struct o_100afcf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
