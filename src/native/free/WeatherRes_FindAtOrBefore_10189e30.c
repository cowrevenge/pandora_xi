/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10189e30 */
#define XI_TYPED
#include "WeatherRes_FindAtOrBefore_10189e30.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "zone_get_clock_time_10189c60.h"

uintptr_t WeatherRes_FindAtOrBefore(struct o_10028850_v110 *self, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uint32_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_100013c0_t3 l_3c;
    uintptr_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    struct o_10005a40_v6146 l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10189ca0_v266 *esi;
    uint32_t t1;
    struct o_10189ca0_v266 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t *t13;
    uintptr_t t14;
    uintptr_t *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t *t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    struct o_10189ca0_v266 *t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_3c.f_0 = in_ebx;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    l_48.f_0 = (uintptr_t)(&l_38);
    *out_eax = (uintptr_t)(&l_38);
    *out_edx = in_edx;
    zone_get_clock_time((struct o_10004ed0_0 *)(&l_38));
    t1 = 0u;
    t2 = (*out_edx);
    l_48.f_0 = 0x6f3c9000u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (Time_SetNormalized((uintptr_t)(&l_34), 0x6f3c9000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = self->f_c;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_1c), &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    t7 = (*out_edx);
    l_48.f_0 = 0xffffffffu;
    l_4c.f_0 = 0u;
    l_50.f_0 = 0x2fu;
    l_54.f_0 = t5;
    *out_edx = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-88) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)t5, 0x2fu, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    l_48.f_0 = 0u;
    *out_edx = t9;
    {
        l_48.f_0 = 0u;
        t10 = ((XI_AT(-76) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((struct o_10189ca0_v266 *)pnx_callee_eax));
    }
    t11 = (*out_edx);
    if (t10 == 0)
    {
        edi = 0u;
        goto L_10189f06;
    }
    eax = (uintptr_t)t10;
    edx = t11;
    ebx = 0u;
    esi = t10;
L_10189e83:;
    l_48.f_0 = (uintptr_t)(&l_28);
    *out_eax = eax;
    *out_edx = edx;
    t12 = l_38;
    t13 = ((uintptr_t *)(XI_AT(-76) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)esi, (struct o_10004ed0_0 *)(&l_28), (*out_ebx))));
    t14 = (*out_edx);
    if (((int32_t)(*t13)) > ((int32_t)t12))
    {
        eax = (uintptr_t)t13;
        edx = t14;
    }
    else
    {
        eax = (uintptr_t)t13;
        l_48.f_0 = (uintptr_t)(&l_24);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_24);
        t15 = ((uintptr_t *)(XI_AT(-76) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)esi, (struct o_10004ed0_0 *)(&l_24), (*out_ebx))));
        t16 = (*out_edx);
        t17 = (uint32_t)l_38 - (uint32_t)(*t15);
        l_48.f_0 = t17;
        {
            pnx_callee_eax = (*out_eax);
            (Time_SetNormalized((uintptr_t)(&l_30), t17, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        if (((int32_t)l_30) >= ((int32_t)l_34))
        {
            eax = l_34;
            edx = l_30;
        }
        else
        {
            edx = l_30;
            l_48.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = (uint32_t)edx;
            t18 = ((uintptr_t *)(XI_AT(-76) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)esi, (struct o_10004ed0_0 *)(&l_20), (*out_ebx))));
            t19 = (uint32_t)(*out_edx);
            t20 = (uint32_t)l_38 - (uint32_t)(*t18);
            l_48.f_0 = t20;
            *out_eax = *t18;
            t21 = *t18;
            {
                pnx_callee_eax = (*out_eax);
                t22 = (Time_SetNormalized((uintptr_t)(&l_2c), t20, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t23 = l_2c.f_0;
            l_48.f_0 = t23;
            *out_edx = t23;
            t24 = Time_Normalize((struct o_10005a40_v6732 *)(&l_34), t23, (*out_eax), (*out_edx), out_edx);
            t25 = (*out_edx);
            eax = t24;
            edx = t25;
            ebx = (uintptr_t)esi;
        }
    }
    l_48.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_48.f_0 = 0u;
        t26 = ((XI_AT(-76) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((struct o_10189ca0_v266 *)pnx_callee_eax));
    }
    t27 = (*out_edx);
    if (t26 != 0)
    {
        eax = (uintptr_t)t26;
        edx = t27;
        esi = t26;
        goto L_10189e83;
    }
    edi = (uintptr_t)esi;
    if (ebx != 0)
    {
        goto L_10189f11;
    }
L_10189f06:;
    return edi;
L_10189f11:;
    *out_ebx = l_3c.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    return ebx;
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define WeatherRes_FindAtOrBefore(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a5) WeatherRes_FindAtOrBefore((struct o_10028850_v110 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
