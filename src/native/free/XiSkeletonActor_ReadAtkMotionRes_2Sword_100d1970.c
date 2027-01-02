/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1970 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadAtkMotionRes_2Sword_100d1970.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "CXiSkeletonActor_ReleaseListEntriesMatching_100d44b0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "XiSkeletonActor_FindResfList_i_100d4520.h"
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_100d2e30.h"
#include "XiSkeletonActor_GetDvdPosWaistLayer_100d2d70.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadAtkMotionRes_2Sword(struct o_100d16c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22948 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1000a820_v54 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_n22948 l_c;
    struct o_10005a40_v6146 l_8;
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
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct o_10047ce0_v394 **t15;
    uintptr_t t16;
    struct o_100d14c0_v86 *t17;
    uintptr_t t18;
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
    uint32_t t3;
    uintptr_t t30;
    struct o_1000a820_v54 *t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_10047ce0_v394 **t39;
    uintptr_t t4;
    uintptr_t t40;
    struct o_100d14c0_v86 *t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    struct o_1000a820_v54 *t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_10047ce0_v394 **t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    struct o_1000a820_v54 *t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-32) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), in_edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    l_8.f_0 = t1;
    if (((int32_t)t1) < 9)
    {
        edx = t2;
        loc_8 = t1;
    }
    else
    {
        edx = t2;
        l_8.f_0 = 1u;
        loc_8 = 1u;
    }
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = loc_8;
    *out_eax = loc_8;
    *out_edx = edx;
    t3 = (uint32_t)XiSkeletonActor_GetDvdPosWaistLayer((struct o_100d2d70_0 *)self, loc_8, 0u, 0u, out_edx);
    t4 = (*out_edx);
    if (((int32_t)t3) <= 0)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        edi = t3;
        l_20.f_0 = edi;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (uint32_t)(*out_eax);
            t5 = (XiSkeletonActor_FindResfList_i((struct o_100d4520_0 *)self, edi, &pnx_callee_eax), pnx_callee_eax);
        }
        t6 = (*out_edx);
        if (t5 != 0)
        {
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            l_20.f_0 = edi;
            l_24.f_0 = (uintptr_t)(&l_4);
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t7 = ((struct o_1000a820_v54 *)(XI_AT(-40) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
            }
            t8 = (*out_edx);
            l_c.f_0 = (struct o_10047ce0_v394 **)t7->f_0;
            if (t7->f_0 == 0)
            {
                edx = t8;
            }
            else
            {
                eax = t7->f_0;
                edx = t8;
                loc_c = t7->f_0;
                l_20.f_0 = 5u;
                l_24.f_0 = edi;
                l_28.f_0 = 2u;
                l_2c.f_0 = eax;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t9 = ((XI_AT(-48) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 5u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
                }
                t10 = (*out_edx);
                *out_edx = t10;
                t11 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_c), (*out_edx), out_edx);
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (((uint8_t)t11) == 0u)
                {
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    l_20.f_0 = 0x14u;
                    *out_eax = eax;
                    {
                        l_1c.f_0 = l_1c.f_0;
                        l_18.f_0 = l_18.f_0;
                        pnx_callee_eax = (*out_eax);
                        *out_edx = edx;
                        t17 = ((struct o_100d14c0_v86 *)(XI_AT(-36) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
                    }
                    t18 = (*out_edx);
                    if (t17 == 0)
                    {
                        eax = (uintptr_t)t17;
                        edx = t18;
                        edi = 0u;
                    }
                    else
                    {
                        eax = (uintptr_t)t17;
                        edx = t18;
                        edi = (uintptr_t)t17;
                        *out_eax = eax;
                        *out_edx = edx;
                        t19 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100d14c0_v86 *)edi)->a_4[0]));
                        t20 = (*out_edx);
                        if (self == 0)
                        {
                            eax = t19;
                            ebx = (uintptr_t)(&((struct o_100d14c0_v86 *)edi)->a_4[0]);
                            l_20.f_0 = (uintptr_t)self;
                            t24 = g_1048a34c;
                            ((struct o_100d14c0_v86 *)edi)->f_0 = t24;
                            *out_eax = eax;
                            *out_edx = t24;
                            t25 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                            t26 = (*out_edx);
                            ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
                            eax = t25;
                            edx = t26;
                        }
                        else
                        {
                            eax = t19;
                            edx = t20;
                            ebx = (uintptr_t)(&((struct o_100d14c0_v86 *)edi)->a_4[0]);
                            l_20.f_0 = (uintptr_t)self;
                            t21 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                            ((struct o_100d14c0_v86 *)edi)->f_0 = t21;
                            *out_eax = eax;
                            *out_edx = edx;
                            t22 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                            t23 = (*out_edx);
                            ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
                            eax = t22;
                            edx = t23;
                        }
                    }
                    l_20.f_0 = 0u;
                    l_24.f_0 = (uintptr_t)self;
                    l_28.f_0 = edi;
                    l_2c.f_0 = (uintptr_t)c_100d1400;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-48) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t27 = (*out_edx);
                    edx = t27;
                }
                else
                {
                    t14 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                    l_20.f_0 = t14;
                    t15 = l_c.f_0;
                    l_24.f_0 = (uintptr_t)t15;
                    *out_edx = t14;
                    (XI_AT(-40) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t15, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t14, &pnx_callee_eax, out_edx));
                    t16 = (*out_edx);
                    edx = t16;
                }
            }
        }
    }
    ebp = 1u;
L_100d1a70:;
    l_20.f_0 = ebp;
    t28 = l_8.f_0;
    l_24.f_0 = t28;
    *out_eax = t28;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_esi = (*out_esi);
        t29 = (XiSkeletonActor_GetDvdPosUpperBodyLayer((struct o_100d2e30_0 *)self, t28, ebp, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t30 = (*out_edx);
    if (((int32_t)t29) < 0)
    {
        edx = t30;
    }
    else
    {
        eax = t29;
        edx = t30;
        edi = t29;
        l_20.f_0 = edi;
        l_24.f_0 = (uintptr_t)(&l_4);
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t31 = ((struct o_1000a820_v54 *)(XI_AT(-40) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t32 = (*out_edx);
        l_c.f_0 = (struct o_10047ce0_v394 **)t31->f_0;
        if (t31->f_0 == 0)
        {
            edx = t32;
        }
        else
        {
            eax = t31->f_0;
            edx = t32;
            loc_c = t31->f_0;
            l_20.f_0 = 1u;
            l_24.f_0 = edi;
            l_28.f_0 = 1u;
            l_2c.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t33 = ((XI_AT(-48) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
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
                l_20.f_0 = 0x14u;
                *out_eax = eax;
                {
                    l_1c.f_0 = l_1c.f_0;
                    l_18.f_0 = l_18.f_0;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t41 = ((struct o_100d14c0_v86 *)(XI_AT(-36) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
                }
                t42 = (*out_edx);
                if (t41 == 0)
                {
                    eax = (uintptr_t)t41;
                    edx = t42;
                    edi = 0u;
                }
                else
                {
                    eax = (uintptr_t)t41;
                    edx = t42;
                    edi = (uintptr_t)t41;
                    *out_eax = eax;
                    *out_edx = edx;
                    t43 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100d14c0_v86 *)edi)->a_4[0]));
                    t44 = (*out_edx);
                    if (self == 0)
                    {
                        eax = t43;
                        ebx = (uintptr_t)(&((struct o_100d14c0_v86 *)edi)->a_4[0]);
                        l_20.f_0 = (uintptr_t)self;
                        t48 = g_1048a34c;
                        ((struct o_100d14c0_v86 *)edi)->f_0 = t48;
                        *out_eax = eax;
                        *out_edx = t48;
                        t49 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                        t50 = (*out_edx);
                        ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                        eax = t49;
                        edx = t50;
                    }
                    else
                    {
                        eax = t43;
                        edx = t44;
                        ebx = (uintptr_t)(&((struct o_100d14c0_v86 *)edi)->a_4[0]);
                        l_20.f_0 = (uintptr_t)self;
                        t45 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                        ((struct o_100d14c0_v86 *)edi)->f_0 = t45;
                        *out_eax = eax;
                        *out_edx = edx;
                        t46 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                        t47 = (*out_edx);
                        ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                        eax = t46;
                        edx = t47;
                    }
                }
                l_20.f_0 = 0u;
                l_24.f_0 = (uintptr_t)self;
                l_28.f_0 = edi;
                l_2c.f_0 = (uintptr_t)c_100d1400;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-48) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t51 = (*out_edx);
                edx = t51;
            }
            else
            {
                t38 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                l_20.f_0 = t38;
                t39 = l_c.f_0;
                l_24.f_0 = (uintptr_t)t39;
                *out_edx = t38;
                (XI_AT(-40) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t39, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t38, &pnx_callee_eax, out_edx));
                t40 = (*out_edx);
                edx = t40;
            }
        }
    }
    if (((int32_t)((uint32_t)ebp + 1u)) < 3)
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_100d1a70;
    }
    ebp = 1u;
L_100d1b48:;
    l_20.f_0 = ebp;
    l_24.f_0 = 1u;
    t52 = l_8.f_0;
    l_28.f_0 = t52;
    *out_eax = t52;
    *out_edx = edx;
    t53 = XiSkeletonActor_GetDvdPosWaistLayer((struct o_100d2d70_0 *)self, t52, 1u, ebp, out_edx);
    t54 = (*out_edx);
    if (((int32_t)t53) <= 0)
    {
        eax = t53;
        edx = t54;
    }
    else
    {
        eax = t53;
        edx = t54;
        edi = t53;
        l_20.f_0 = edi;
        l_24.f_0 = (uintptr_t)(&l_4);
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t55 = ((struct o_1000a820_v54 *)(XI_AT(-40) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
        }
        t56 = (*out_edx);
        l_c.f_0 = (struct o_10047ce0_v394 **)t55->f_0;
        if (t55->f_0 == 0)
        {
            eax = t55->f_0;
            edx = t56;
        }
        else
        {
            eax = t55->f_0;
            edx = t56;
            loc_c = t55->f_0;
            l_20.f_0 = 1u;
            l_24.f_0 = edi;
            l_28.f_0 = 2u;
            l_2c.f_0 = eax;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t57 = ((XI_AT(-48) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
            }
            t58 = (*out_edx);
            *out_edx = t58;
            t59 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_c), (*out_edx), out_edx);
            t60 = (*out_ecx);
            t61 = (*out_edx);
            if (((uint8_t)t59) == 0u)
            {
                eax = t59;
                ecx = t60;
                edx = t61;
                l_20.f_0 = 0x14u;
                *out_eax = eax;
                {
                    l_1c.f_0 = l_1c.f_0;
                    l_18.f_0 = l_18.f_0;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t66 = (XI_AT(-36) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
                }
                t67 = (*out_edx);
                if (t66 == 0)
                {
                    eax = t66;
                    edx = t67;
                    edi = 0u;
                }
                else
                {
                    eax = t66;
                    edx = t67;
                    edi = t66;
                    *out_eax = eax;
                    *out_edx = edx;
                    t68 = ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
                    t69 = (*out_edx);
                    if (self == 0)
                    {
                        eax = t68;
                        ebx = edi + 4u;
                        l_20.f_0 = (uintptr_t)self;
                        t73 = g_1048a34c;
                        ((struct o_100d14c0_v86 *)edi)->f_0 = t73;
                        *out_eax = eax;
                        *out_edx = t73;
                        t74 = XiActorHandle_SetActor((struct o_100814f0_0 *)ebx, (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                        t75 = (*out_edx);
                        ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
                        eax = t74;
                        edx = t75;
                    }
                    else
                    {
                        eax = t68;
                        edx = t69;
                        ebx = edi + 4u;
                        l_20.f_0 = (uintptr_t)self;
                        t70 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                        ((struct o_100d14c0_v86 *)edi)->f_0 = t70;
                        *out_eax = eax;
                        *out_edx = edx;
                        t71 = XiActorHandle_SetActor((struct o_100814f0_0 *)ebx, (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                        t72 = (*out_edx);
                        ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
                        eax = t71;
                        edx = t72;
                    }
                }
                l_20.f_0 = 0u;
                l_24.f_0 = (uintptr_t)self;
                l_28.f_0 = edi;
                l_2c.f_0 = (uintptr_t)c_100d1400;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t76 = (XI_AT(-48) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t77 = (*out_edx);
                eax = t76;
                edx = t77;
            }
            else
            {
                t62 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                l_20.f_0 = t62;
                t63 = l_c.f_0;
                l_24.f_0 = (uintptr_t)t63;
                *out_eax = (uintptr_t)t63;
                *out_edx = t62;
                t64 = (XI_AT(-40) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t63, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t62, &pnx_callee_eax, out_edx));
                t65 = (*out_edx);
                eax = t64;
                edx = t65;
            }
        }
    }
    if (((int32_t)((uint32_t)ebp + 1u)) < 3)
    {
        ebp = (uint32_t)ebp + 1u;
        goto L_100d1b48;
    }
    l_20.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t78 = (XI_AT(-36) CXiSkeletonActor_ReleaseListEntriesMatching((struct o_100d44b0_0 *)self, 0u, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx));
    t79 = (*out_edx);
    *out_ebx = l_10.f_0;
    *out_esi = l_18.f_0;
    *out_edi = l_1c.f_0;
    *out_ebp = l_14.f_0;
    *out_edx = t79;
    {
        *out_eax = t78;
        return;
    }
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
#define XiSkeletonActor_ReadAtkMotionRes_2Sword(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) XiSkeletonActor_ReadAtkMotionRes_2Sword((struct o_100d16c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
