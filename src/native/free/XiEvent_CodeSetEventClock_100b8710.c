/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b8710 */
#define XI_TYPED
#include "XiEvent_CodeSetEventClock_100b8710.h"
#include "Time_FromHours_1018bf50.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_DisableGameTimer_1018c4f0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_SetCurrentDateTime_1018c1e0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: XiEvent_set_area_weather */
#ifdef XI_JUDGE32
#include "XiEvent_set_area_weather_100940b0.h"
#ifdef XI_STACK
#define XiEvent_set_area_weather(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(XiEvent_set_area_weather)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiEvent_set_area_weather(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9) ((uintptr_t)(uint32_t)(XiEvent_set_area_weather)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiEvent_set_area_weather(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiEvent_set_area_weather(sp, ...) (XiEvent_set_area_weather)(__VA_ARGS__)
#endif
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
void XiEvent_CodeSetEventClock(struct o_100afec0_0 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n8550 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (-4)))
#else
    uintptr_t l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    struct o_n8550 l_8;
    struct x_XiDateTime l_4;
#endif
    uintptr_t eax;
    uintptr_t ebp;
    void *ecx;
    uintptr_t edi = in_edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    void *t19;
    uintptr_t t2;
    uint32_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    void *t6;
    uintptr_t t7;
    void *t8;
    uintptr_t t9;
    l_c = in_ebp;
    l_10 = in_esi;
    l_14 = in_edi;
    *out_edx = in_edx;
    t1 = (XiDateTime_ctor_v((struct o_10042660_0 *)(&l_8)), 0u);
    t2 = (*out_edx);
    l_18 = 1u;
    *out_edx = t2;
    t3 = ((XI_AT(20) XiEvent_getwork((uintptr_t)self, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t4 = (*out_edx);
    l_18 = 3u;
    *out_edx = t4;
    t5 = ((XI_AT(20) XiEvent_getwork((uintptr_t)self, 0u, out_eax, out_ecx, out_edx)), (*out_eax));
    t6 = ((void *)(*out_ecx));
    t7 = (*out_edx);
    if (t3 == 0xffu)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t5;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        ebp = t5;
        edi = t3;
        g_104886da = (uint8_t)1u;
        *out_ecx = (uintptr_t)ecx;
        *out_edx = edx;
        (XiDateTime_DisableGameTimer(), 0u);
        t8 = ((void *)(*out_ecx));
        t9 = (*out_edx);
        l_18 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = t9;
        t10 = ((XI_AT(-88) XiDateTime_GetCurrentDateTime(t8, (struct o_10042660_0 *)(&l_4))), (uintptr_t *)0);
        t11 = (*out_edx);
        l_18 = *t10;
        *out_eax = *t10;
        *out_edx = t11;
        t12 = *t10;
        t13 = Time_Normalize((struct o_10042660_0 *)(&l_8), t12, eax, edx, out_edx);
        t14 = (*out_edx);
        l_18 = edi;
        *out_edx = t14;
        t15 = (Time_FromHours((struct o_1018bd30_0 *)(&l_8), edi), 0u);
        t16 = (*out_edx);
        l_18 = 0u;
        *out_edx = t16;
        t17 = (XiDateTime_SetMinute(-28, (uintptr_t)(&l_8), 0u), 0u);
        t18 = (*out_edx);
        t19 = l_8.f_0;
        l_18 = (uintptr_t)t19;
        *out_ecx = (uintptr_t)t19;
        *out_edx = t18;
        t20 = (XiDateTime_SetCurrentDateTime((uintptr_t)t19, eax, out_ecx, out_edx), 0u);
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    }
    if (ebp != 0xffu)
    {
        l_18 = ebp;
        g_104886db = (uint8_t)1u;
        *out_esi = (uintptr_t)self;
        (((uint32_t)XiEvent_set_area_weather(-28, (uintptr_t)ecx, ebp, ebp, 0u, edi, edx, 0u, out_ecx, out_edx)), 0u);
    }
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 5u));
    *out_esi = in_esi;
    return;
}

#undef XiEvent_set_area_weather
#undef XiDateTime_SetMinute
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSetEventClock(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiEvent_CodeSetEventClock((struct o_100afec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
