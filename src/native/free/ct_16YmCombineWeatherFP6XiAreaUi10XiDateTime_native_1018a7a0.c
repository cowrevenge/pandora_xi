/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a7a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native_1018a7a0.h"
#include "Env_FindNextKey_compute_helper_100742a0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "ResourceIter_FindNext_100745c0.h"
#include "Resource_FindInChainByKind_10072540.h"
#include "SqsSePlay_10072290.h"
#include "Time_Normalize_1018bc40.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "XiSkeletonActor_fn_100742b0_100742b0.h"
#include "YmCombineWeather_GetHead_1018ad70.h"
#include "YmCombineWeather_SetHead_1018ad60.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open_10056e80.h"
#include "YmSchedulerTask_fn_10056eb0_10056eb0.h"
#include "YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus_10056b80.h"

uintptr_t ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(struct o_1018a7a0_0 *self, struct o_1018a7a0_1 *arg1, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100055a0_v3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_n21897 *)(uintptr_t)(xi_my + (-28)))
#define arg_at_4 (*(uintptr_t *)(uintptr_t)(xi_my + (4)))
#define arg_at_8 (*(struct o_1001ad00_14 **)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_100055a0_v3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_34;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_24;
    struct o_n21897 l_1c;
    uintptr_t arg_at_4;
    struct o_1001ad00_14 *arg_at_8;
    arg_at_4 = (uintptr_t)arg1;
    arg_at_8 = (struct o_1001ad00_14 *)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_48;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t *t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t *t17;
    uintptr_t t18;
    struct o_100743d0_v271 *t19;
    uintptr_t t2;
    uintptr_t *t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    void *t25;
    uintptr_t t26;
    uintptr_t t27;
    void *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_10056a50_2 *t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    struct o_10056a50_2 *t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_1018a7a0_v228 *t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    struct o_1001ad00_14 **t52;
    uintptr_t t53;
    uint32_t t6;
    uintptr_t *t7;
    uintptr_t t8;
    uintptr_t t9;
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    self->f_0 = (uintptr_t)c_103299f0;
    *out_edx = in_edx;
    t1 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(((unsigned char *)self + XI_BY(0x14, 0x28))));
    t2 = (*out_edx);
    *out_edx = t2;
    XiDateTime_ctor_v((struct o_100013c0_t3 *)(&self->f_18));
    t3 = (*out_edx);
    self->f_0 = (uintptr_t)c_10336814;
    self->f_4 = (struct o_100743d0_v271 *)arg1;
    self->f_34_1 = (uint8_t)0u;
    t4 = arg1->f_14;
    t5 = arg1->f_14;
    t6 = l_48.f_0;
    self->f_c = (struct o_1018a7a0_v228 *)t4;
    if (t5 == 0u)
    {
        goto L_1018aa39;
    }
    ecx = t4;
    edx = t3;
    loc_48 = t6 & 0xffffffu;
    l_5c.f_0 = 0x74616577u;
    l_60.f_0 = 1u;
    l_64.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)(&arg_at_4);
        t7 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)ecx, &arg_at_4, 1u, 0x74616577u, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    t8 = (*out_edx);
    if ((*t7) == 0)
    {
        eax = *t7;
        edx = t8;
    }
    else
    {
        eax = *t7;
        edx = t8;
        if (((struct o_10010d20_v859 *)eax)->f_0 == 0)
        {
            eax = ((struct o_10010d20_v859 *)eax)->f_0;
        }
        else
        {
            eax = ((struct o_10010d20_v859 *)eax)->f_0;
            self->f_c = (struct o_1018a7a0_v228 *)eax;
            loc_48 = (l_48.f_0 & 0xffffffu) | 0x1000000u;
        }
    }
    t9 = arg_0x8;
    l_5c.f_0 = t9;
    l_60.f_0 = 1u;
    l_64.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    t10 = (uintptr_t)self->f_c;
    {
        pnx_callee_eax = eax;
        t11 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)t10, &arg_at_4, 1u, t9, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if ((*t11) == 0)
    {
        eax = *t11;
        ecx = t12;
        edx = t13;
        ebp = t9;
        goto L_1018a828;
    }
    eax = *t11;
    ecx = t12;
    edx = t13;
    ebp = t9;
    if (((struct o_10010d20_v859 *)eax)->f_0 != 0)
    {
        eax = ((struct o_10010d20_v859 *)eax)->f_0;
        goto L_1018a876;
    }
    eax = ((struct o_10010d20_v859 *)eax)->f_0;
L_1018a828:;
    if ((*((uint8_t *)((unsigned char *)&l_48.f_0 + 3))) == 1u)
    {
        l_5c.f_0 = (uintptr_t)(&l_44);
        l_60.f_0 = (uintptr_t)(&g_10377ab0);
        l_44.f_0 = ebp;
        *out_edx = (uintptr_t)(&l_44);
        t14 = l_40.f_0;
        ErrorReport_NoOpVarargsA();
        t15 = (*out_edx);
        edx = t15;
    }
    l_5c.f_0 = 0x796e7573u;
    l_60.f_0 = 1u;
    l_64.f_0 = (uintptr_t)(&arg_at_4);
    t16 = (uintptr_t)self->f_c;
    arg_0x8 = 0x796e7573u;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)(&arg_at_4);
        t17 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)t16, &arg_at_4, 1u, 0x796e7573u, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    t18 = (*out_edx);
    if ((*t17) == 0)
    {
        goto L_1018a99d;
    }
    eax = *t17;
    edx = t18;
    if (((struct o_10010d20_v859 *)eax)->f_0 == 0)
    {
        goto L_1018a99d;
    }
    eax = ((struct o_10010d20_v859 *)eax)->f_0;
L_1018a876:;
    t19 = self->f_4;
    self->f_c = (struct o_1018a7a0_v228 *)eax;
    if (t19->f_14 != 0)
    {
        ecx = t19->f_14;
        l_5c.f_0 = 0x74616577u;
        l_60.f_0 = 1u;
        l_64.f_0 = (uintptr_t)(&arg_at_4);
        *out_edx = (uintptr_t)(&arg_at_4);
        {
            pnx_callee_eax = eax;
            t20 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)ecx, &arg_at_4, 1u, 0x74616577u, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
        }
        t21 = (*out_edx);
        if ((*t20) == 0)
        {
            eax = *t20;
            edx = t21;
        }
        else
        {
            eax = *t20;
            edx = t21;
            if (((struct o_10010d20_v859 *)eax)->f_0 != 0)
            {
                edi = ((struct o_10010d20_v859 *)eax)->f_0;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t22 = (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_1c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
                }
                t23 = (*out_edx);
                l_5c.f_0 = 0xffffffffu;
                l_60.f_0 = 0u;
                l_64.f_0 = 7u;
                l_68.f_0 = edi;
                *out_edx = t23;
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-108) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)edi, 7u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t24 = (*out_edx);
                l_5c.f_0 = 0u;
                *out_edx = t24;
                {
                    l_5c.f_0 = 0u;
                    t25 = ((XI_AT(-96) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((void *)pnx_callee_eax));
                }
                t26 = (*out_edx);
                if (t25 == 0)
                {
                    eax = (uintptr_t)t25;
                    edx = t26;
                    goto L_1018a8db;
                }
                eax = (uintptr_t)t25;
                edx = t26;
            L_1018a8c6:;
                *out_edx = edx;
                (XI_AT(-92) YmSchedulerTask_fn_10056eb0(0u, ((void *)eax), (*out_eax), (*out_edi), (*out_edx), (*out_esi), (void *)(*out_esi), out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t27 = (*out_edx);
                l_5c.f_0 = 0u;
                *out_edx = t27;
                {
                    l_5c.f_0 = 0u;
                    t28 = ((XI_AT(-96) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((void *)pnx_callee_eax));
                }
                t29 = (*out_edx);
                if (t28 != 0)
                {
                    eax = (uintptr_t)t28;
                    edx = t29;
                    goto L_1018a8c6;
                }
                eax = (uintptr_t)t28;
                edx = t29;
            }
        }
    }
L_1018a8db:;
    if (self->f_c != 0)
    {
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (Env_FindNextKey_compute_helper((struct o_1000d950_0 *)(&l_1c), &pnx_callee_eax, out_ecx), pnx_callee_eax);
        }
        t30 = (*out_edx);
        l_5c.f_0 = 0xffffffffu;
        l_60.f_0 = 0u;
        l_64.f_0 = 7u;
        t31 = (uintptr_t)self->f_c;
        l_68.f_0 = t31;
        *out_edx = t30;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-108) XiSkeletonActor_fn_100742b0((struct o_100742b0_0 *)(&l_1c), (struct o_10047ce0_v394 *)t31, 7u, 0u, 0xffffffffu, (*out_ebx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t32 = (*out_edx);
        l_5c.f_0 = 0u;
        *out_edx = t32;
        {
            l_5c.f_0 = 0u;
            t33 = ((XI_AT(-96) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((struct o_10056a50_2 *)pnx_callee_eax));
        }
        t34 = (*out_edx);
        if (t33 == 0)
        {
            eax = (uintptr_t)t33;
            edx = t34;
            goto L_1018a92f;
        }
        edx = t34;
        edi = (uintptr_t)t33;
    L_1018a90b:;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            pnx_callee_esi = (*out_esi);
            t35 = (YmSchedulerTask_YmSchedulerTask_call_helper_for_YmScheduler_Open(((struct o_10056a50_2 *)edi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
        }
        t36 = (*out_edx);
        if (((uint8_t)t35) == 0u)
        {
            edx = t36;
        }
        else
        {
            edx = t36;
            l_5c.f_0 = 0u;
            l_60.f_0 = 0u;
            *out_edx = edx;
            (XI_AT(-100) YmScheduler_YmScheduler_Execute_UiP12CXiSchStatus(0u, ((struct o_10056a50_2 *)edi), 0u, 0, (*out_eax), (*out_edi), (*out_edx), (*out_esi), (struct o_10056b20_v74 *)(*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi));
            t37 = (*out_edx);
            edx = t37;
        }
        l_5c.f_0 = 0u;
        *out_edx = edx;
        {
            l_5c.f_0 = 0u;
            t38 = ((XI_AT(-96) ResourceIter_FindNext((uintptr_t)(&l_1c), (*out_ebx), (*out_esi), &pnx_callee_eax, out_edx)), ((struct o_10056a50_2 *)pnx_callee_eax));
        }
        t39 = (*out_edx);
        if (t38 != 0)
        {
            edx = t39;
            edi = (uintptr_t)t38;
            goto L_1018a90b;
        }
        eax = (uintptr_t)t38;
        edx = t39;
    }
L_1018a92f:;
    l_5c.f_0 = arg3;
    *out_eax = eax;
    *out_edx = edx;
    t40 = Time_Normalize((struct o_10005a40_v6732 *)(&self->f_18), arg3, (*out_eax), (*out_edx), out_edx);
    t41 = (*out_edx);
    t42 = self->f_18;
    l_5c.f_0 = t42;
    *out_edx = t41;
    Time_Normalize((struct o_10005a40_v6732 *)(((unsigned char *)self + XI_BY(0x14, 0x28))), t42, (*out_eax), (*out_edx), out_edx);
    t43 = (*out_edx);
    *out_edx = t43;
    t44 = (YmCombineWeather_GetHead((struct o_1018ad60_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    t45 = (*out_edx);
    l_5c.f_0 = (uintptr_t)self;
    self->f_8 = t44;
    t46 = YmCombineWeather_SetHead((struct o_1018ad60_0 *)self, (uintptr_t)self, out_ecx);
    l_5c.f_0 = (uintptr_t)self;
    l_60.f_0 = (uintptr_t)c_1018aa50;
    l_64.f_0 = 0u;
    l_68.f_0 = 5u;
    t47 = arg_0x8;
    t48 = self->f_c;
    self->f_10 = t47;
    self->f_35_1 = (uint8_t)0u;
    self->f_2c = 0u;
    self->f_30 = 0u;
    self->f_20 = 0u;
    self->f_24 = 0u;
    self->f_28 = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x36, 0x6a)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x3a, 0x72)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x3e, 0x7a)) = 0u;
    *(uint32_t *)((unsigned char *)self + XI_BY(0x42, 0x82)) = 0u;
    {
        pnx_callee_eax = t46;
        ((XI_AT(-108) Resource_FindInChainByKind(0u, (struct o_10072540_1 *)t48, (uintptr_t)self, 5u, 0u, (uintptr_t)c_1018aa50, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_10072540_10 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi)), pnx_callee_eax);
    }
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return (uintptr_t)self;
L_1018a99d:;
    l_3c.f_0 = 0x796e7573u;
    t49 = arg1->f_8;
    l_44.f_0 = t49;
    t50 = self->f_c->f_20;
    l_34.f_0 = t50;
    l_5c.f_0 = (uintptr_t)(&l_44);
    l_60.f_0 = (uintptr_t)(&l_3c);
    l_64.f_0 = (uintptr_t)(&l_34);
    l_68.f_0 = (uintptr_t)(&g_10377a58);
    *out_edx = (uintptr_t)(&l_34);
    ErrorReport_NoOpVarargsB();
    t51 = (*out_edx);
    l_5c.f_0 = 0x74616577u;
    l_60.f_0 = 1u;
    l_64.f_0 = (uintptr_t)(&arg_at_8);
    t52 = ((struct o_1001ad00_14 **)(XI_AT(-104) SqsSePlay((void *)(*out_ecx), (struct x_XiDateTime *)(&arg_at_8), 1u, 0x74616577u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), out_edx)));
    if ((*t52) == 0)
    {
        goto L_1018aa09;
    }
    eax = (uintptr_t)(*t52);
    if (((struct o_1001ad00_14 *)eax)->a_0[0].f_0_4 == 0)
    {
        goto L_1018aa09;
    }
    eax = ((struct o_1001ad00_14 *)eax)->a_0[0].f_0_4;
    self->f_c = (struct o_1018a7a0_v228 *)eax;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return (uintptr_t)self;
L_1018aa09:;
    l_24.f_0 = 0x796e7573u;
    l_5c.f_0 = (uintptr_t)(&l_2c);
    l_60.f_0 = (uintptr_t)(&l_24);
    l_64.f_0 = (uintptr_t)(&g_10377a08);
    t53 = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_8;
    l_2c.f_0 = t53;
    ErrorReport_NoOpVarargsA();
L_1018aa39:;
    return (uintptr_t)self;
}

#undef arg_at_4
#undef arg_at_8
#undef l_1c
#undef l_24
#undef l_2c
#undef l_34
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
#undef l_64
#undef l_68

/* the judge's shim includes this file and calls it with 32-bit words */
#define ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a8) ct_16YmCombineWeatherFP6XiAreaUi10XiDateTime_native((struct o_1018a7a0_0 *)(uintptr_t)(a0), (struct o_1018a7a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
