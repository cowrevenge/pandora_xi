/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d14c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiActor_RequestModelParts_100d14c0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_fn_10084350_10084350.h"
#include "XiActor_fn_10084370_10084370.h"
#include "XiSkeletonActor_FindResfList_i_100d4520.h"
#include "XiSkeletonActor_GetDvdPosUpperBodyLayer_100d2e30.h"
#include "XiSkeletonActor_GetDvdPosWaistLayer_100d2d70.h"
#include "XiSkeletonActor_ReadChocoboRes_100d2800.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void CXiActor_RequestModelParts(struct o_100d14c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22947 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22947 l_8;
    struct o_10010d20_v859 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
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
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    struct o_10010d20_v859 *t30;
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
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10010d20_v859 *t9;
    l_c.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t2 = (*out_edx);
    if (t1 == 2u)
    {
        eax = (uint32_t)t1 - 2u;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
    }
    else
    {
        edx = t2;
        l_10.f_0 = in_ebx;
        l_14.f_0 = in_ebp;
        l_18.f_0 = in_edi;
        {
            pnx_callee_eax = (*out_eax);
            t3 = (XI_AT(-28) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, reg_esi, (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
                    t9 = ((struct o_10010d20_v859 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, &l_4, edi, (*out_edi), reg_esi, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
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
                            (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), reg_esi, (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
                        (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, t16, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, t15, &pnx_callee_eax, out_edx));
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
            pnx_callee_esi = reg_esi;
            t28 = (XiSkeletonActor_GetDvdPosUpperBodyLayer((struct o_100d2e30_0 *)self, ebp, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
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
                t30 = ((struct o_10010d20_v859 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, &l_4, edi, (*out_edi), reg_esi, (*out_edi), reg_esi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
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
                l_1c.f_0 = 0u;
                l_20.f_0 = edi;
                l_24.f_0 = 1u;
                l_28.f_0 = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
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
                        (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), reg_esi, (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
                    (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, t37, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, t36, &pnx_callee_eax, out_edx));
                    t38 = (*out_edx);
                    edx = t38;
                }
            }
        }
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t50 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t51 = (*out_edx);
        l_1c.f_0 = t50;
        *out_edx = t51;
        t52 = (uint32_t)XiActor_fn_10084350((struct o_10084350_0 *)self, (*out_eax), (*out_eax), t50);
        t53 = (*out_edx);
        if (((uint8_t)t52) != 0u)
        {
            eax = t52;
            edx = t53;
            ebx = l_10.f_0;
            ebp = l_14.f_0;
            edi = l_18.f_0;
            goto L_100d16b0;
        }
        edx = t53;
        ebx = l_10.f_0;
        ebp = l_14.f_0;
        edi = l_18.f_0;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t54 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t55 = (*out_edx);
        l_10.f_0 = t54;
        *out_edx = t55;
        t56 = XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, t54);
        t57 = (*out_edx);
        if (((uint8_t)t56) == 0u)
        {
            eax = t56;
            goto L_100d16b7;
        }
        eax = t56;
        edx = t57;
    L_100d16b0:;
        *out_ebx = ebx;
        *out_eax = eax;
        t58 = ((XI_AT(-16) XiSkeletonActor_ReadChocoboRes((struct o_100d2800_0 *)self, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        eax = t58;
    }
L_100d16b7:;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = ebp;
    {
        *out_eax = eax;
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
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_RequestModelParts(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) CXiActor_RequestModelParts((struct o_100d14c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
