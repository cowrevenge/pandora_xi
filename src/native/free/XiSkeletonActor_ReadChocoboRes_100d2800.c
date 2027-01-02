/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2800 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadChocoboRes_100d2800.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "NetCellFont_IsId50To99Or88Or89_100fd3a0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetGameStatus_10084390.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_fn_10084370_10084370.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadChocoboRes(struct o_100d2800_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22948 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1000a820_v54 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_n22948 l_c;
    struct o_100013c0_t3 l_8;
    struct o_1000a820_v54 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    struct o_1000a820_v54 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_10047ce0_v394 **t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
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
    struct o_1000a820_v54 *t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    struct o_10047ce0_v394 **t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t2 = (*out_edx);
    if (t1 == 2u)
    {
        eax = t1;
        goto L_100d2a03;
    }
    edx = t2;
    if (self->f_70 == 0)
    {
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = (uintptr_t)self->f_70;
        t3 = ((struct o_100d2800_v10 *)eax)->a_0[2].f_30_4;
        if (((uint32_t)t3 >> 7u) & 1u)
        {
            goto L_100d2836;
        }
        eax = t3;
        if (!(((uint32_t)eax >> 8u) & 1u))
        {
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            goto L_100d2838;
        }
    L_100d2836:;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
L_100d2838:;
    l_8.f_0 = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XiActor_GetGameStatus((struct o_10084390_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = (*out_edx);
    l_1c.f_0 = t4;
    *out_edx = t5;
    t6 = (uint32_t)XiActor_fn_10084370((struct o_10084370_0 *)self, (*out_eax), (*out_eax), (uintptr_t)self, t4);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        edx = t8;
        if (((uint8_t)((uint32_t)ebx)) != 0u)
        {
            loc_8 = 0u;
        }
        else
        {
            t9 = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1b4;
            l_1c.f_0 = t9;
            *out_edx = g_1065cb04;
            t10 = g_1065cb04;
            t11 = (NetCellFont_IsId50To99Or88Or89(t9, (*out_eax), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
            t12 = (*out_edx);
            if (((uint8_t)t11) == 0u)
            {
                edx = t12;
                loc_8 = 0u;
            }
            else
            {
                edx = t12;
                l_8.f_0 = 3u;
                loc_8 = 3u;
            }
        }
    }
    else
    {
        edx = t8;
        l_8.f_0 = 5u;
        loc_8 = 5u;
    }
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-28) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = l_8.f_0 + g_1035f5ac[(int32_t)((uint32_t)t13)];
    l_1c.f_0 = t14;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    t15 = l_8.f_0;
    t16 = g_1035f5ac[(int32_t)((uint32_t)t13)];
    {
        pnx_callee_eax = (*out_eax);
        t17 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), t14, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t18 = (*out_edx);
    l_c.f_0 = (struct o_10047ce0_v394 **)t17->f_0;
    if (t17->f_0 == 0)
    {
        edx = t18;
        ebx = t13;
    }
    else
    {
        eax = t17->f_0;
        edx = t18;
        ebx = t13;
        edi = t16;
        loc_c = t17->f_0;
        l_1c.f_0 = 7u;
        l_20.f_0 = edi;
        l_24.f_0 = 1u;
        l_28.f_0 = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 7u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t19 = (*out_edx);
        *out_edx = t19;
        t20 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_c), (*out_edx), out_edx);
        t21 = (*out_ecx);
        t22 = (*out_edx);
        if (((uint8_t)t20) == 0u)
        {
            ecx = t21;
            edx = t22;
            l_1c.f_0 = 0x14u;
            {
                l_18.f_0 = l_18.f_0;
                l_14.f_0 = l_14.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t26 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t27 = (*out_edx);
            if (t26 == 0)
            {
                eax = t26;
                edx = t27;
                edi = 0u;
            }
            else
            {
                eax = t26;
                edx = t27;
                edi = t26;
                l_1c.f_0 = in_ebp;
                *out_eax = eax;
                t28 = ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
                l_20.f_0 = (uintptr_t)self;
                t29 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                ((struct o_100d14c0_v86 *)edi)->f_0 = t29;
                *out_edx = t29;
                t30 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                t31 = (*out_edx);
                ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                eax = t30;
                edx = t31;
            }
            l_1c.f_0 = 0u;
            l_20.f_0 = (uintptr_t)self;
            l_24.f_0 = edi;
            l_28.f_0 = (uintptr_t)c_100d1400;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t32 = (*out_edx);
            edx = t32;
        }
        else
        {
            edx = t22;
            t23 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            l_1c.f_0 = t23;
            t24 = l_c.f_0;
            l_20.f_0 = (uintptr_t)t24;
            *out_edx = edx;
            (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t24, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t23, &pnx_callee_eax, out_edx));
            t25 = (*out_edx);
            edx = t25;
        }
    }
    *out_eax = self->f_0;
    t33 = self->f_0;
    t34 = XI_CALL_AT(-24, (uintptr_t)((struct o_100d2460_v103 *)t33)->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t35 = (*out_ecx);
    if (((int8_t)((struct o_100d2220_v29 *)t34)->f_9) <= 0)
    {
        eax = t34;
        goto L_100d2a03;
    }
    eax = t34;
    if (self->f_881_1 != 1u)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1035f5c2 *)&g_1035f5c0.a_0[0].p_2)->a_0[(int32_t)((uint32_t)ebx)].f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | g_1035f5c0.a_0[(int32_t)((uint32_t)ebx)].f_0;
    }
    t36 = ((uint16_t)((uint32_t)eax)) + l_8.f_0;
    l_1c.f_0 = t36;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_edx = t36;
    {
        pnx_callee_eax = (*out_eax);
        t37 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), t36, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t38 = (*out_edx);
    l_c.f_0 = (struct o_10047ce0_v394 **)t37->f_0;
    if (t37->f_0 == 0)
    {
        eax = t37->f_0;
        goto L_100d2a03;
    }
    edx = t38;
    edi = (uint16_t)((uint32_t)eax);
    eax = t37->f_0;
    loc_c = t37->f_0;
    l_1c.f_0 = 7u;
    l_20.f_0 = edi;
    l_24.f_0 = 2u;
    l_28.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 7u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t39 = (*out_edx);
    *out_edx = t39;
    t40 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_c), (*out_edx), out_edx);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (((uint8_t)t40) == 0u)
    {
        ecx = t41;
        edx = t42;
        goto L_100d29bc;
    }
    eax = t40;
    t43 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_1c.f_0 = t43;
    t44 = l_c.f_0;
    l_20.f_0 = (uintptr_t)t44;
    *out_eax = eax;
    t45 = (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t44, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t43, &pnx_callee_eax, out_edx));
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    {
        *out_eax = t45;
        return;
    }
L_100d29bc:;
    l_1c.f_0 = 0x14u;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t46 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t47 = (*out_edx);
    if (t46 == 0)
    {
        eax = t46;
        edx = t47;
        edi = 0u;
    }
    else
    {
        eax = t46;
        edx = t47;
        edi = t46;
        *out_edx = edx;
        ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
        t48 = (*out_edx);
        l_1c.f_0 = (uintptr_t)self;
        t49 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
        ((struct o_100d14c0_v86 *)edi)->f_0 = t49;
        *out_eax = t49;
        *out_edx = t48;
        t50 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        t51 = (*out_edx);
        ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
        eax = t50;
        edx = t51;
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)self;
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)c_100d1400;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t52 = (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t52;
L_100d2a03:;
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
#define XiSkeletonActor_ReadChocoboRes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) XiSkeletonActor_ReadChocoboRes((struct o_100d2800_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
