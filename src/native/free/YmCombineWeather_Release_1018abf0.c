/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018abf0 */
#define XI_TYPED
#include "YmCombineWeather_Release_1018abf0.h"
#include "Blend_FindPrevious_1018ad80.h"
#include "Blend_FreeResult_1018ada0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "ResourceIter_Start_10074310.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmCombineWeather_SetHead_1018ad60.h"
#include "YmCombineWeather_YmCombineWeather_release_resource_1018abb0.h"
#include "YmCombineWeather_get_parent_1018ad50.h"
#include "YmSchedulerTask_fn_10056eb0_10056eb0.h"
#include "ZoneMap_SetRecord_101880c0.h"

void YmCombineWeather_Release(uint32_t pnx_entry, struct o_1018abf0_1 *self, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_1018abf0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_n21897 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_1018abf0_v115 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1018ac13;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1018ac21;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_24.f_0;
            in_esi = l_20.f_0;
            *out_edi = l_24.f_0;
            *out_esi = l_20.f_0;
            goto E_1018ac23;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018ac60;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018ac75;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018ac83;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018ac88;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018ac8f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018ac9a;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018acac;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018acba;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018acbf;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018acc6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018acd1;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018acdf;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018ace5;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018acf7;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018acff;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018ad0a;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1018ad2a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1018ad3f;
        default:
            break;
    }
    l_20.f_0 = in_esi;
    l_24.f_0 = in_edi;
    self->f_0 = (uintptr_t)c_10336814;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_1c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
    }
    t1 = (*out_edx);
E_1018ac21:;
    if (self->f_4->f_20 == self->f_2c)
    {
        eax = self->f_2c;
        edx = t1;
    E_1018ac13:;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t2 = (YmCombineWeather_get_parent((struct o_1018ad50_0 *)self, &pnx_callee_eax), ((struct o_1018abf0_v115 *)pnx_callee_eax));
        }
        t2->f_20 = 0u;
    }
E_1018ac23:;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = 0u;
    l_34.f_0 = 1u;
    t3 = self->f_4->f_14;
    l_38.f_0 = t3;
    *out_eax = t3;
    *out_edx = (uintptr_t)self->f_4;
    t4 = (uintptr_t)self->f_4;
    {
        pnx_callee_eax = (*out_eax);
        t5 = ((XI_AT(-60) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)t3, 1u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t6 = (*out_edx);
    l_2c.f_0 = 0u;
    *out_edx = t6;
    {
        l_2c.f_0 = 0u;
        t7 = ((XI_AT(-48) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    if (t7 == 0)
    {
        eax = t7;
        edx = t8;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
        goto L_1018ac60;
    }
    eax = t7;
    edx = t8;
L_1018ac49:;
    if (eax == self->f_c)
    {
        goto L_1018ac5e;
    }
    l_2c.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_2c.f_0 = 0u;
        t9 = ((XI_AT(-48) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t10 = (*out_edx);
    if (t9 != 0)
    {
        eax = t9;
        edx = t10;
        goto L_1018ac49;
    }
    eax = t9;
    edx = t10;
    ebx = (uint32_t)in_ebx & 0xffffff00u;
L_1018ac60:;
E_1018ac60:;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = 0u;
    l_34.f_0 = 5u;
    l_38.f_0 = g_1047d128;
    *out_eax = eax;
    *out_edx = edx;
    t11 = (XI_AT(-60) ResourceIter_Start((uintptr_t)(&l_1c), 0xffffffffu, g_1047d128, 5u, 0u, reg_ebp, (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
L_1018ac75:;
E_1018ac75:;
    l_2c.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_2c.f_0 = 0u;
        t13 = ((XI_AT(-48) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (t13 == 0)
    {
        eax = t13;
        goto L_1018ac9a;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_1018ac83:;
    if (((struct o_1004e8d0_v8782 *)eax)->f_64 != (uintptr_t)self)
    {
        goto L_1018ac75;
    }
E_1018ac88:;
    ((struct o_1003ba20_v296 *)eax)->f_64 = 0u;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1018ac75;
    }
E_1018ac8f:;
    l_2c.f_0 = (uintptr_t)((struct o_1008e260_v5 *)eax);
    *out_edx = edx;
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_1008e260_v5 *)eax);
        t16 = ((XI_AT(-48) YmCombineWeather_YmCombineWeather_release_resource((struct o_1017de20_v3378 *)((struct o_1008e260_v5 *)eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
    goto L_1018ac60;
L_1018ac5e:;
    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    goto L_1018ac60;
L_1018ac9a:;
E_1018ac9a:;
    l_2c.f_0 = 0xffffffffu;
    l_30.f_0 = 0u;
    l_34.f_0 = 5u;
    t18 = self->f_c;
    l_38.f_0 = t18;
    *out_eax = eax;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-60) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)t18, 5u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_1018acac:;
E_1018acac:;
    l_2c.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_2c.f_0 = 0u;
        t21 = ((XI_AT(-48) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (t21 == 0)
    {
        goto L_1018acd1;
    }
    eax = t21;
    ecx = t22;
    edx = t23;
E_1018acba:;
    if (((struct o_1004e8d0_v8782 *)eax)->f_64 != (uintptr_t)self)
    {
        goto L_1018acac;
    }
E_1018acbf:;
    ((struct o_1003ba20_v296 *)eax)->f_64 = 0u;
    if (((uint8_t)ebx) == 0u)
    {
        goto L_1018acac;
    }
E_1018acc6:;
    l_2c.f_0 = (uintptr_t)((struct o_1008e260_v5 *)eax);
    {
        l_28.f_0 = l_28.f_0;
        l_24.f_0 = l_24.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_1008e260_v5 *)eax);
        t24 = ((XI_AT(-48) YmCombineWeather_YmCombineWeather_release_resource((struct o_1017de20_v3378 *)((struct o_1008e260_v5 *)eax), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    eax = t24;
    goto L_1018ac9a;
L_1018acd1:;
E_1018acd1:;
    if (self->f_4->f_18 != (uintptr_t)self->f_20)
    {
        eax = self->f_4->f_18;
        edx = (uintptr_t)self->f_20;
        ebx = l_28.f_0;
    }
    else
    {
        eax = self->f_4->f_18;
        ecx = (uintptr_t)self->f_4;
        edx = (uintptr_t)self->f_20;
        ebx = l_28.f_0;
    E_1018acdf:;
        l_28.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        t25 = ZoneMap_SetRecord(((struct o_101880c0_0 *)ecx), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx);
        t26 = (*out_edx);
        eax = t25;
        edx = t26;
    }
E_1018ace5:;
    *out_eax = eax;
    *out_edx = edx;
    Blend_FreeResult((struct o_1018ada0_0 *)self, (*out_eax), out_ecx, out_edx, &pnx_callee_esi);
    t27 = 0u;
    t28 = (*out_edx);
    *out_edx = t28;
    t29 = (Blend_FindPrevious((struct o_1018ad80_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t30 = (*out_edx);
    if (t29 == 0)
    {
        eax = t29;
    E_1018acff:;
        t32 = self->f_8;
        l_28.f_0 = t32;
        *out_edx = t32;
        YmCombineWeather_SetHead((struct o_1018ad60_0 *)self, t32, out_ecx);
        t33 = (*out_edx);
        edx = t33;
    }
    else
    {
        eax = t29;
        edx = t30;
    E_1018acf7:;
        t31 = self->f_8;
        ((struct o_10028cd0_v279 *)eax)->f_8 = t31;
    }
E_1018ad0a:;
    l_28.f_0 = 0xffffffffu;
    l_2c.f_0 = 0u;
    l_30.f_0 = 7u;
    t34 = self->f_c;
    l_34.f_0 = t34;
    *out_eax = t34;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t35 = ((XI_AT(-56) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)t34, 7u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t36 = (*out_edx);
    l_28.f_0 = 0u;
    *out_edx = t36;
    {
        l_28.f_0 = 0u;
        t37 = ((XI_AT(-44) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t38 = (*out_edx);
    if (t37 == 0)
    {
        eax = t37;
        goto L_1018ad3f;
    }
    eax = t37;
    edx = t38;
L_1018ad2a:;
E_1018ad2a:;
    *out_eax = eax;
    t39 = (XI_AT(-40) YmSchedulerTask_fn_10056eb0(0u, (void *)eax, (*out_eax), (*out_edi), edx, (*out_esi), (void *)(*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t40 = (*out_edx);
    l_28.f_0 = 0u;
    *out_edx = t40;
    {
        l_28.f_0 = 0u;
        t41 = ((XI_AT(-44) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t42 = (*out_edx);
    if (t41 != 0)
    {
        eax = t41;
        edx = t42;
        goto L_1018ad2a;
    }
    eax = t41;
L_1018ad3f:;
E_1018ad3f:;
    *out_ebx = ebx;
    *out_esi = l_20.f_0;
    *out_edi = l_24.f_0;
    {
        *out_eax = eax;
        return;
    }
}

#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCombineWeather_Release(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) YmCombineWeather_Release(((a0) == 0x1018ac13u ? 1u : (a0) == 0x1018ac21u ? 2u : (a0) == 0x1018ac23u ? 3u : (a0) == 0x1018ac60u ? 4u : (a0) == 0x1018ac75u ? 5u : (a0) == 0x1018ac83u ? 6u : (a0) == 0x1018ac88u ? 7u : (a0) == 0x1018ac8fu ? 8u : (a0) == 0x1018ac9au ? 9u : (a0) == 0x1018acacu ? 10u : (a0) == 0x1018acbau ? 11u : (a0) == 0x1018acbfu ? 12u : (a0) == 0x1018acc6u ? 13u : (a0) == 0x1018acd1u ? 14u : (a0) == 0x1018acdfu ? 15u : (a0) == 0x1018ace5u ? 16u : (a0) == 0x1018acf7u ? 17u : (a0) == 0x1018acffu ? 18u : (a0) == 0x1018ad0au ? 19u : (a0) == 0x1018ad2au ? 20u : (a0) == 0x1018ad3fu ? 21u : 0u), (struct o_1018abf0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (struct o_1018abf0_1 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
