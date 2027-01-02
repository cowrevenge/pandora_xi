/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a0f0 */
#define XI_TYPED
#include "WeatherRes_FindNeighbor_1018a0f0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "zone_get_clock_time_10189c60.h"

uintptr_t WeatherRes_FindNeighbor(struct o_10028850_v110 *self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(uintptr_t *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(uint32_t *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(uint32_t *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uint32_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uintptr_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uintptr_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    uintptr_t l_44;
    uint32_t l_40;
    uint32_t l_3c;
    uint32_t l_38;
    struct o_10005a40_v6146 l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    uintptr_t l_28;
    uintptr_t l_24;
    uintptr_t l_20;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_10189ca0_v266 *esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10189ca0_v266 *t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t *t15;
    uintptr_t t16;
    uintptr_t *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t *t21;
    uintptr_t t22;
    uintptr_t *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10189ca0_v266 *t33;
    uintptr_t t34;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_48.f_0 = in_ebx;
    l_4c.f_0 = in_ebp;
    l_50.f_0 = in_esi;
    l_54.f_0 = (uintptr_t)(&l_44);
    *out_eax = (uintptr_t)(&l_44);
    *out_edx = in_edx;
    zone_get_clock_time((struct o_10004ed0_0 *)(&l_44));
    t1 = 0u;
    t2 = (*out_edx);
    l_54.f_0 = 0x6f3c9000u;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (Time_SetNormalized((uintptr_t)(&l_3c), 0x6f3c9000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t4 = (*out_edx);
    l_54.f_0 = 0x6f3c9000u;
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = (Time_SetNormalized((uintptr_t)(&l_40), 0x6f3c9000u, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = self->f_c;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_1c), &pnx_callee_eax, &reg_ecx), pnx_callee_eax);
    }
    t9 = (*out_edx);
    l_54.f_0 = 0xffffffffu;
    l_58.f_0 = 0u;
    l_5c.f_0 = 0x2fu;
    l_60.f_0 = t7;
    *out_edx = t9;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((XI_AT(-100) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)t7, 0x2fu, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t11 = (*out_edx);
    l_54.f_0 = 0u;
    *out_edx = t11;
    {
        l_54.f_0 = 0u;
        t12 = ((XI_AT(-88) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((struct o_10189ca0_v266 *)pnx_callee_eax));
    }
    t13 = (*out_edx);
    if (t12 == 0)
    {
        ebp = 0u;
        edi = in_edi;
        goto L_1018a206;
    }
    eax = (uintptr_t)t12;
    edx = t13;
    esi = t12;
    l_54.f_0 = in_edi;
    ebx = 0u;
    ebp = 0u;
L_1018a152:;
    l_58.f_0 = (uintptr_t)(&l_30);
    *out_eax = eax;
    *out_edx = edx;
    t14 = l_40;
    t15 = ((uintptr_t *)(XI_AT(-92) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)esi, (struct o_10004ed0_0 *)(&l_30), (*out_ebx))));
    t16 = (*out_edx);
    if (((int32_t)(*t15)) >= ((int32_t)t14))
    {
        edx = t16;
    }
    else
    {
        eax = (uintptr_t)t15;
        l_58.f_0 = (uintptr_t)(&l_2c);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_2c);
        t17 = ((uintptr_t *)(XI_AT(-92) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)esi, (struct o_10004ed0_0 *)(&l_2c), (*out_ebx))));
        t18 = (*out_edx);
        l_58.f_0 = *t17;
        *out_edx = t18;
        Time_Normalize((struct o_10005a40_v6732 *)(&l_40), *t17, (*out_eax), (*out_edx), out_edx);
        t19 = (*out_edx);
        edx = t19;
        ebp = (uintptr_t)esi;
    }
    l_58.f_0 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    *out_edx = edx;
    t20 = l_44;
    t21 = ((uintptr_t *)(XI_AT(-92) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)esi, (struct o_10004ed0_0 *)(&l_28), (*out_ebx))));
    t22 = (*out_edx);
    if (((int32_t)(*t21)) <= ((int32_t)t20))
    {
        eax = (uintptr_t)t21;
        edx = t22;
    }
    else
    {
        eax = (uintptr_t)t21;
        edx = t22;
        l_58.f_0 = (uintptr_t)(&l_24);
        *out_eax = eax;
        t23 = ((uintptr_t *)(XI_AT(-92) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)esi, (struct o_10004ed0_0 *)(&l_24), (*out_ebx))));
        t24 = (uint32_t)(*t23) - (uint32_t)l_44;
        l_58.f_0 = t24;
        *out_edx = t24;
        {
            pnx_callee_eax = (*out_eax);
            (Time_SetNormalized((uintptr_t)(&l_38), t24, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t25 = (*out_edx);
        if (((int32_t)l_38) >= ((int32_t)l_3c))
        {
            eax = l_38;
            edx = t25;
        }
        else
        {
            eax = l_38;
            edx = t25;
            l_58.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uint32_t)eax;
            t26 = l_44;
            t27 = ((uintptr_t *)(XI_AT(-92) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)esi, (struct o_10004ed0_0 *)(&l_20), (*out_ebx))));
            t28 = (uint32_t)(*t27) - (uint32_t)t26;
            l_58.f_0 = t28;
            *out_edx = t28;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                (Time_SetNormalized((uintptr_t)(&l_34), t28, &pnx_callee_eax, out_edx), pnx_callee_eax);
            }
            t29 = (*out_edx);
            t30 = l_34.f_0;
            l_58.f_0 = t30;
            *out_eax = t30;
            *out_edx = t29;
            t31 = Time_Normalize((struct o_10005a40_v6732 *)(&l_3c), t30, (*out_eax), (*out_edx), out_edx);
            t32 = (*out_edx);
            eax = t31;
            edx = t32;
            ebx = (uintptr_t)esi;
        }
    }
    l_58.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_58.f_0 = 0u;
        t33 = ((XI_AT(-92) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((struct o_10189ca0_v266 *)pnx_callee_eax));
    }
    t34 = (*out_edx);
    if (t33 != 0)
    {
        eax = (uintptr_t)t33;
        edx = t34;
        esi = t33;
        goto L_1018a152;
    }
    if (ebx != 0)
    {
        edi = l_54.f_0;
        goto L_1018a211;
    }
    edi = l_54.f_0;
L_1018a206:;
    *out_edi = edi;
    return ebp;
L_1018a211:;
    *out_ebx = l_48.f_0;
    *out_esi = l_50.f_0;
    *out_edi = edi;
    *out_ebp = l_4c.f_0;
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
#undef l_58
#undef l_5c
#undef l_60

/* the judge's shim includes this file and calls it with 32-bit words */
#define WeatherRes_FindNeighbor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) WeatherRes_FindNeighbor((struct o_10028850_v110 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
