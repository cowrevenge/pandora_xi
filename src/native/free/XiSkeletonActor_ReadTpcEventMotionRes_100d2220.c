/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2220 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadTpcEventMotionRes_100d2220.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadTpcEventMotionRes(struct o_100d2220_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22948 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_n22948 l_c;
    struct o_10010d20_v859 l_8;
    struct o_10010d20_v859 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_c;
    uintptr_t t1;
    struct o_10010d20_v859 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_10047ce0_v394 **t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_100d2220_v29 *t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10010d20_v859 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_10047ce0_v394 **t39;
    uintptr_t t4;
    struct o_100d14c0_v86 *t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t2 = (*out_edx);
    if (((int32_t)t1) < 0)
    {
        ebp = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100d2448;
    }
    eax = t1;
    edx = t2;
    if (((int32_t)eax) <= 1)
    {
        goto L_100d2243;
    }
    if (eax != 6u)
    {
        ebp = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
        goto L_100d2448;
    }
L_100d2243:;
    if (((int32_t)arg1) < 280)
    {
        goto L_100d2271;
    }
    l_1c.f_0 = arg1;
    *out_eax = self->f_0;
    *out_edx = edx;
    t3 = self->f_0;
    t4 = XI_CALL_AT(-28, (uintptr_t)((struct o_100d2220_t3 *)t3)->f_cc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    l_20.f_0 = t4;
    l_24.f_0 = (uintptr_t)(&g_1035f9c0);
    ErrorReport_NoOpVarargsB();
    return;
L_100d2271:;
    l_1c.f_0 = in_ebp;
    *out_eax = eax;
    *out_edx = self->f_0;
    t7 = self->f_0;
    t8 = XI_CALL_AT(-28, (uintptr_t)((struct o_100d2220_t3 *)t7)->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    if (((int32_t)arg1) >= 70)
    {
        eax = ((uint32_t)t8 & 0xffffff00u) | (((struct o_100d2220_v29 *)t8)->f_9 == 1u);
        edx = t9;
        if (((int32_t)arg1) >= 140)
        {
            if (((int32_t)arg1) >= 210)
            {
                if (((uint8_t)((uint32_t)eax)) != 0u)
                {
                    ebx = (uint32_t)arg1 + 0x18ed3u;
                    ebp = (uint32_t)arg1 + 0x18e8du;
                }
                else
                {
                    ebx = (uint32_t)arg1 + 0x18f19u;
                    ebp = (uint32_t)arg1 + 0x18e8du;
                }
            }
            else
            {
                if (((uint8_t)((uint32_t)eax)) == 0u)
                {
                    ebx = (uint32_t)arg1 + 0x15711u;
                    ebp = (uint32_t)arg1 + 0x15685u;
                }
                else
                {
                    ebx = (uint32_t)arg1 + 0x156cbu;
                    ebp = (uint32_t)arg1 + 0x15685u;
                }
            }
        }
        else
        {
            if (((uint8_t)((uint32_t)eax)) == 0u)
            {
                ebx = (uint32_t)arg1 + 0xef7fu;
                ebp = (uint32_t)arg1 + 0xeef3u;
            }
            else
            {
                ebx = (uint32_t)arg1 + 0xef39u;
                ebp = (uint32_t)arg1 + 0xeef3u;
            }
        }
    }
    else
    {
        eax = ((uint32_t)t8 & 0xffffff00u) | (((struct o_100d2220_v29 *)t8)->f_9 == 1u);
        edx = t9;
        if (((uint8_t)((uint32_t)eax)) == 0u)
        {
            ebx = (uint32_t)arg1 + 0x8054u;
            ebp = (uint32_t)arg1 + 0x7fc8u;
        }
        else
        {
            ebx = (uint32_t)arg1 + 0x800eu;
            ebp = (uint32_t)arg1 + 0x7fc8u;
        }
    }
    l_20.f_0 = ebp;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t10 = ((struct o_10010d20_v859 *)(XI_AT(-40) CMoResource_FindOrCreateTask(0u, &l_8, ebp, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t11 = (*out_edx);
    l_c.f_0 = (struct o_10047ce0_v394 **)t10->f_0;
    if (t10->f_0 == 0)
    {
        eax = t10->f_0;
    }
    else
    {
        eax = t10->f_0;
        edx = t11;
        loc_c = t10->f_0;
        l_20.f_0 = 2u;
        l_24.f_0 = ebp;
        l_28.f_0 = 1u;
        l_2c.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t12 = ((XI_AT(-48) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, ebp, 2u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t13 = (*out_edx);
        *out_edx = t13;
        t14 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_c), (*out_edx), out_edx);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        if (((uint8_t)t14) == 0u)
        {
            eax = t14;
            ecx = t15;
            edx = t16;
            l_20.f_0 = 0x14u;
            *out_eax = eax;
            {
                l_1c.f_0 = l_1c.f_0;
                l_18.f_0 = l_18.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t20 = (XI_AT(-36) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t21 = (*out_edx);
            if (t20 == 0)
            {
                eax = t20;
                edx = t21;
                esi = 0u;
            }
            else
            {
                eax = t20;
                edx = t21;
                esi = t20;
                *out_edx = edx;
                ActorHandle_Constructor((struct o_100814a0_0 *)(esi + 4u));
                t22 = (*out_edx);
                l_20.f_0 = (uintptr_t)self;
                t23 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                ((struct o_100d14c0_v86 *)esi)->f_0 = t23;
                *out_eax = t23;
                *out_edx = t22;
                t24 = XiActorHandle_SetActor((struct o_100814f0_0 *)(esi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                t25 = (*out_edx);
                ((struct o_100d14c0_v86 *)esi)->f_10 = 1u;
                eax = t24;
                edx = t25;
            }
            l_20.f_0 = 0u;
            l_24.f_0 = (uintptr_t)self;
            l_28.f_0 = esi;
            l_2c.f_0 = (uintptr_t)c_100d1400;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t26 = (XI_AT(-48) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, esi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t26;
        }
        else
        {
            eax = t14;
            t17 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            l_20.f_0 = t17;
            t18 = l_c.f_0;
            l_24.f_0 = (uintptr_t)t18;
            *out_eax = eax;
            t19 = (XI_AT(-40) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t18, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t17, &pnx_callee_eax, out_edx));
            eax = t19;
        }
    }
    *out_eax = eax;
    *out_edx = self->f_0;
    t27 = self->f_0;
    t28 = (struct o_100d2220_v29 *)XI_CALL_AT(-28, (uintptr_t)((struct o_100d2220_t3 *)t27)->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    if (((int8_t)t28->f_9) <= 0)
    {
        ebp = l_1c.f_0;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_100d2448;
    }
    edx = t30;
    ebp = l_1c.f_0;
    l_1c.f_0 = ebx;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = ((struct o_10010d20_v859 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, &l_4, ebx, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t32 = (*out_edx);
    l_c.f_0 = (struct o_10047ce0_v394 **)t31->f_0;
    if (t31->f_0 == 0)
    {
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_100d2448;
    }
    eax = t31->f_0;
    edx = t32;
    loc_c = t31->f_0;
    l_1c.f_0 = 2u;
    l_20.f_0 = ebx;
    l_24.f_0 = 2u;
    l_28.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t33 = ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, ebx, 2u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t34 = (*out_edx);
    *out_edx = t34;
    t35 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_c), (*out_edx), out_edx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (((uint8_t)t35) == 0u)
    {
        eax = t35;
        ecx = t36;
        edx = t37;
        goto L_100d2401;
    }
    eax = t35;
    t38 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_1c.f_0 = t38;
    t39 = l_c.f_0;
    l_20.f_0 = (uintptr_t)t39;
    (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t39, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t38, &pnx_callee_eax, out_edx));
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = ebp;
    return;
L_100d2401:;
    l_1c.f_0 = 0x14u;
    *out_eax = eax;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t40 = ((struct o_100d14c0_v86 *)(XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t41 = (*out_edx);
    if (t40 == 0)
    {
        eax = (uintptr_t)t40;
        edx = t41;
        esi = 0u;
    }
    else
    {
        eax = (uintptr_t)t40;
        edx = t41;
        esi = (uintptr_t)t40;
        *out_edx = edx;
        ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100d14c0_v86 *)esi)->a_4[0]));
        t42 = (*out_edx);
        l_1c.f_0 = (uintptr_t)self;
        t43 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
        ((struct o_100d14c0_v86 *)esi)->f_0 = t43;
        *out_eax = t43;
        *out_edx = t42;
        t44 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100d14c0_v86 *)esi)->a_4[0]), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        t45 = (*out_edx);
        ((struct o_100d14c0_v86 *)esi)->f_10 = 2u;
        eax = t44;
        edx = t45;
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)self;
    l_24.f_0 = esi;
    l_28.f_0 = (uintptr_t)c_100d1400;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, esi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_100d2448:;
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ReadTpcEventMotionRes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a7) XiSkeletonActor_ReadTpcEventMotionRes((struct o_100d2220_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
