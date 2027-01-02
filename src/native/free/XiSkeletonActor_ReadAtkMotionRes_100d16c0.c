/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d16c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadAtkMotionRes_100d16c0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "XiSkeletonActor_FindResfList_i_100d4520.h"
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_100d2e30.h"
#include "XiSkeletonActor_GetDvdPosWaistLayer_100d2d70.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

uintptr_t XiSkeletonActor_ReadAtkMotionRes(struct o_100d16c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22947 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1000a820_v54 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22947 l_8;
    struct o_1000a820_v54 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100d14c0_v86 *t18;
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
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_1000a820_v54 *t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_100d14c0_v86 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uintptr_t t50;
    uintptr_t t51;
    struct o_1000a820_v54 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t8;
    struct o_1000a820_v54 *t9;
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t2 = (*out_edx);
    if (t1 == 2u)
    {
        eax = (uint32_t)t1 - 2u;
        edx = t2;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        goto L_100d196a;
    }
    edx = t2;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_edi;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-28) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (((int32_t)t3) < 9)
    {
        edx = t4;
        ebp = t3;
    }
    else
    {
        edx = t4;
        ebp = 1u;
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = 0u;
    l_24.f_0 = ebp;
    *out_edx = edx;
    t5 = (uint32_t)XiSkeletonActor_GetDvdPosWaistLayer((struct o_100d2d70_0 *)self, ebp, 0u, 0u, out_edx);
    t6 = (*out_edx);
    if (((int32_t)t5) <= 0)
    {
        edx = t6;
    }
    else
    {
        edx = t6;
        edi = t5;
        l_1c.f_0 = edi;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t7 = (XiSkeletonActor_FindResfList_i((struct o_100d4520_0 *)self, edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t8 = (*out_edx);
        if (t7 != 0)
        {
            edx = t8;
        }
        else
        {
            edx = t8;
            l_1c.f_0 = edi;
            l_20.f_0 = (uintptr_t)(&l_4);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t9 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            }
            t10 = (*out_edx);
            l_8.f_0 = t9->f_0;
            if (t9->f_0 == 0)
            {
                edx = t10;
            }
            else
            {
                eax = t9->f_0;
                edx = t10;
                loc_8 = t9->f_0;
                l_1c.f_0 = 5u;
                l_20.f_0 = edi;
                l_24.f_0 = 2u;
                l_28.f_0 = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 5u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
                }
                t11 = (*out_edx);
                *out_edx = t11;
                t12 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
                t13 = (*out_ecx);
                t14 = (*out_edx);
                if (((uint8_t)t12) == 0u)
                {
                    ecx = t13;
                    edx = t14;
                    l_1c.f_0 = 0x14u;
                    {
                        l_18.f_0 = l_18.f_0;
                        l_14.f_0 = l_14.f_0;
                        pnx_callee_eax = (*out_eax);
                        *out_edx = edx;
                        t18 = ((struct o_100d14c0_v86 *)(XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
                    }
                    t19 = (*out_edx);
                    if (t18 == 0)
                    {
                        eax = (uintptr_t)t18;
                        edx = t19;
                        edi = 0u;
                    }
                    else
                    {
                        eax = (uintptr_t)t18;
                        edx = t19;
                        edi = (uintptr_t)t18;
                        *out_eax = eax;
                        *out_edx = edx;
                        t20 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100d14c0_v86 *)edi)->a_4[0]));
                        t21 = (*out_edx);
                        if (self == 0)
                        {
                            eax = t20;
                            edx = t21;
                            ebx = (uintptr_t)(&((struct o_100d14c0_v86 *)edi)->a_4[0]);
                            l_1c.f_0 = (uintptr_t)self;
                            ((struct o_100d14c0_v86 *)edi)->f_0 = g_1048a34c;
                            *out_eax = eax;
                            *out_edx = edx;
                            t25 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                            t26 = (*out_edx);
                            ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
                            eax = t25;
                            edx = t26;
                        }
                        else
                        {
                            edx = t21;
                            ebx = (uintptr_t)(&((struct o_100d14c0_v86 *)edi)->a_4[0]);
                            l_1c.f_0 = (uintptr_t)self;
                            t22 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                            ((struct o_100d14c0_v86 *)edi)->f_0 = t22;
                            *out_eax = t22;
                            *out_edx = edx;
                            t23 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                            t24 = (*out_edx);
                            ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
                            eax = t23;
                            edx = t24;
                        }
                    }
                    l_1c.f_0 = 0u;
                    l_20.f_0 = (uintptr_t)self;
                    l_24.f_0 = edi;
                    l_28.f_0 = (uintptr_t)c_100d1400;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t27 = (*out_edx);
                    edx = t27;
                }
                else
                {
                    eax = t12;
                    t15 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                    l_1c.f_0 = t15;
                    t16 = l_8.f_0;
                    l_20.f_0 = t16;
                    *out_edx = t16;
                    (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, t16, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t15, &pnx_callee_eax, out_edx));
                    t17 = (*out_edx);
                    edx = t17;
                }
            }
        }
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = ebp;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t28 = (XiSkeletonActor_GetDvdPosUpperBodyLayer((struct o_100d2e30_0 *)self, ebp, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t29 = (*out_edx);
    if (((int32_t)t28) < 0)
    {
        edx = t29;
    }
    else
    {
        edi = t28;
        l_1c.f_0 = edi;
        l_20.f_0 = (uintptr_t)(&l_4);
        *out_edx = (uintptr_t)(&l_4);
        {
            pnx_callee_eax = (*out_eax);
            t30 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t31 = (*out_edx);
        l_8.f_0 = t30->f_0;
        if (t30->f_0 == 0)
        {
            edx = t31;
        }
        else
        {
            eax = t30->f_0;
            edx = t31;
            loc_8 = t30->f_0;
            l_1c.f_0 = 1u;
            l_20.f_0 = edi;
            l_24.f_0 = 1u;
            l_28.f_0 = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t32 = (*out_edx);
            *out_edx = t32;
            t33 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
            t34 = (*out_ecx);
            t35 = (*out_edx);
            if (((uint8_t)t33) == 0u)
            {
                ecx = t34;
                edx = t35;
                l_1c.f_0 = 0x14u;
                {
                    l_18.f_0 = l_18.f_0;
                    l_14.f_0 = l_14.f_0;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t39 = ((struct o_100d14c0_v86 *)(XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
                }
                t40 = (*out_edx);
                if (t39 == 0)
                {
                    eax = (uintptr_t)t39;
                    edx = t40;
                    edi = 0u;
                }
                else
                {
                    eax = (uintptr_t)t39;
                    edx = t40;
                    edi = (uintptr_t)t39;
                    *out_eax = eax;
                    *out_edx = edx;
                    t41 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100d14c0_v86 *)edi)->a_4[0]));
                    t42 = (*out_edx);
                    if (self == 0)
                    {
                        edx = t42;
                        ebx = (uintptr_t)(&((struct o_100d14c0_v86 *)edi)->a_4[0]);
                        l_1c.f_0 = (uintptr_t)self;
                        t46 = g_1048a34c;
                        ((struct o_100d14c0_v86 *)edi)->f_0 = t46;
                        *out_eax = t46;
                        *out_edx = edx;
                        t47 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                        t48 = (*out_edx);
                        ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                        eax = t47;
                        edx = t48;
                    }
                    else
                    {
                        eax = t41;
                        ebx = (uintptr_t)(&((struct o_100d14c0_v86 *)edi)->a_4[0]);
                        l_1c.f_0 = (uintptr_t)self;
                        t43 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                        ((struct o_100d14c0_v86 *)edi)->f_0 = t43;
                        *out_eax = eax;
                        *out_edx = t43;
                        t44 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                        t45 = (*out_edx);
                        ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                        eax = t44;
                        edx = t45;
                    }
                }
                l_1c.f_0 = 0u;
                l_20.f_0 = (uintptr_t)self;
                l_24.f_0 = edi;
                l_28.f_0 = (uintptr_t)c_100d1400;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t49 = (*out_edx);
                edx = t49;
            }
            else
            {
                edx = t35;
                t36 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                l_1c.f_0 = t36;
                t37 = l_8.f_0;
                l_20.f_0 = t37;
                *out_edx = edx;
                (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, t37, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t36, &pnx_callee_eax, out_edx));
                t38 = (*out_edx);
                edx = t38;
            }
        }
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = 1u;
    l_24.f_0 = ebp;
    *out_edx = edx;
    t50 = XiSkeletonActor_GetDvdPosWaistLayer((struct o_100d2d70_0 *)self, ebp, 1u, 0u, out_edx);
    t51 = (*out_edx);
    if (((int32_t)t50) <= 0)
    {
        eax = t50;
        edx = t51;
        goto L_100d195e;
    }
    edx = t51;
    edi = t50;
    l_1c.f_0 = edi;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t52 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t53 = (*out_edx);
    l_8.f_0 = t52->f_0;
    if (t52->f_0 == 0)
    {
        eax = t52->f_0;
        edx = t53;
        goto L_100d195e;
    }
    eax = t52->f_0;
    edx = t53;
    loc_8 = t52->f_0;
    l_1c.f_0 = 1u;
    l_20.f_0 = edi;
    l_24.f_0 = 2u;
    l_28.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t54 = (*out_edx);
    *out_edx = t54;
    t55 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (((uint8_t)t55) == 0u)
    {
        ecx = t56;
        edx = t57;
        goto L_100d18fa;
    }
    t58 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_1c.f_0 = t58;
    t59 = l_8.f_0;
    l_20.f_0 = t59;
    *out_eax = t59;
    *out_edx = t58;
    t60 = (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, t59, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t58, &pnx_callee_eax, out_edx));
    t61 = (*out_edx);
    l_1c.f_0 = 0u;
    *out_edx = t61;
    t62 = (XI_AT(-32) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)self, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t63 = (*out_edx);
    *out_ebx = l_10.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = t63;
    return t62;
L_100d18fa:;
    l_1c.f_0 = 0x14u;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t64 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t65 = (*out_edx);
    if (t64 == 0)
    {
        eax = t64;
        edx = t65;
        edi = 0u;
    }
    else
    {
        eax = t64;
        edx = t65;
        edi = t64;
        *out_eax = eax;
        *out_edx = edx;
        t66 = ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
        t67 = (*out_edx);
        if (self == 0)
        {
            eax = t66;
            ebx = edi + 4u;
            l_1c.f_0 = (uintptr_t)self;
            t71 = g_1048a34c;
            ((struct o_100d14c0_v86 *)edi)->f_0 = t71;
            *out_eax = eax;
            *out_edx = t71;
            t72 = XiActorHandle_SetActor((struct o_100814f0_0 *)ebx, (struct o_100814f0_1 *)self, (*out_edx), out_edx);
            t73 = (*out_edx);
            ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
            eax = t72;
            edx = t73;
        }
        else
        {
            eax = t66;
            edx = t67;
            ebx = edi + 4u;
            l_1c.f_0 = (uintptr_t)self;
            t68 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            ((struct o_100d14c0_v86 *)edi)->f_0 = t68;
            *out_eax = eax;
            *out_edx = edx;
            t69 = XiActorHandle_SetActor((struct o_100814f0_0 *)ebx, (struct o_100814f0_1 *)self, (*out_edx), out_edx);
            t70 = (*out_edx);
            ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
            eax = t69;
            edx = t70;
        }
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)self;
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)c_100d1400;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t74 = (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
L_100d195e:;
    l_1c.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t76 = (XI_AT(-32) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)self, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t77 = (*out_edx);
    eax = t76;
    edx = t77;
    ebx = l_10.f_0;
    ebp = l_14.f_0;
    edi = l_18.f_0;
L_100d196a:;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ReadAtkMotionRes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) XiSkeletonActor_ReadAtkMotionRes((struct o_100d16c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
