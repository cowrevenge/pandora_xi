/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bab50 */
#define XI_TYPED
#include "XiEvent_CodeSetGameTime_100bab50.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_DisableGameTimer_1018c4f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiDateTime_fn_1018be70_1018be70.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: XiDateTime_SetMinute */
#ifdef XI_JUDGE32
#include "XiDateTime_SetMinute_1018bf00.h"
#ifdef XI_STACK
#define XiDateTime_SetMinute(sp, a0, a1) (XiDateTime_SetMinute)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)))
#else
#define XiDateTime_SetMinute(sp, a0, a1) (XiDateTime_SetMinute)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#endif
#else
extern void XiDateTime_SetMinute(uintptr_t, uintptr_t);
#define XiDateTime_SetMinute(sp, ...) (XiDateTime_SetMinute)(__VA_ARGS__)
#endif
void XiEvent_CodeSetGameTime(struct o_100afec0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10042660_0 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_10042660_0 l_8;
    struct x_XiDateTime l_4;
#endif
    uint32_t t1;
    uintptr_t t10;
    uintptr_t *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t3;
    void *t4;
    uintptr_t t5;
    uintptr_t t6;
    void *t7;
    uintptr_t t8;
    void *t9;
    l_c = in_esi;
    l_10 = in_edi;
    *out_edx = in_edx;
    t1 = (XiDateTime_ctor_v(&l_8), 0u);
    t2 = (*out_edx);
    l_14 = 1u;
    g_104886da = (uint8_t)1u;
    *out_edx = t2;
    t3 = ((XI_AT(20) XiEvent_getwork((uintptr_t)self, in_esi, out_eax, out_ecx, out_edx)), (*out_eax));
    t4 = ((void *)(*out_ecx));
    t5 = (*out_edx);
    l_14 = t3;
    *out_ecx = (uintptr_t)t4;
    *out_edx = t5;
    t6 = (XiDateTime_fn_1018be70(t3, out_eax), (*out_eax));
    t7 = ((void *)(*out_ecx));
    t8 = (*out_edx);
    g_1065cb20 = (uint8_t)1u;
    *out_ecx = (uintptr_t)t7;
    *out_edx = t8;
    (XiDateTime_DisableGameTimer(), 0u);
    t9 = ((void *)(*out_ecx));
    t10 = (*out_edx);
    l_18 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = t10;
    t11 = ((XI_AT(-88) XiDateTime_GetCurrentDateTime(t9, (struct o_10042660_0 *)(&l_4))), (uintptr_t *)0);
    t12 = (*out_edx);
    l_14 = *t11;
    *out_eax = *t11;
    *out_edx = t12;
    t13 = *t11;
    t14 = (uint32_t)Time_Normalize(&l_8, t13, 0u, (*out_edx), out_edx);
    t15 = (*out_edx);
    l_14 = 0u;
    *out_edx = t15;
    t16 = (uint32_t)Time_Normalize(&l_8, 0u, 0u, (*out_edx), out_edx);
    t17 = (*out_edx);
    l_14 = t6;
    *out_edx = t17;
    t18 = (XiDateTime_XiDateTime_split_game_time((struct o_1018bd30_0 *)(&l_8), t6), 0u);
    t19 = (*out_edx);
    l_14 = 0x1eu;
    *out_edx = t19;
    t20 = (XiDateTime_SetMinute(-28, (uintptr_t)(&l_8), 0x1eu), 0u);
    t21 = (*out_edx);
    t22 = l_8.a_0[0].f_0;
    l_14 = t22;
    (XiDateTime_SetCurrentDateTime(t22, 0u, out_ecx, out_edx), 0u);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 3u));
    return;
}

#undef XiDateTime_SetMinute
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetGameTime(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiEvent_CodeSetGameTime((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
