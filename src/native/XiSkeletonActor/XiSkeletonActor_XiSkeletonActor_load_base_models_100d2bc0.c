/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2bc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_load_base_models_100d2bc0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_load_base_models(struct o_100d2a10_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22948 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1000a820_v54 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_100a98d0_v48 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_n22948 l_8;
    struct o_1000a820_v54 l_4;
    struct o_100a98d0_v48 arg_at_4;
    arg_at_4.f_0 = arg1;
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
    struct o_10047ce0_v394 **t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    struct o_100d2220_v29 *t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_100a98d0_v48 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_10047ce0_v394 **t34;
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
    struct o_1000a820_v54 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t2 = (*out_edx);
    if (t1 == 2u)
    {
        eax = t1;
        goto L_100d2d65;
    }
    edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-28) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    t5 = (uint32_t)arg1 + g_1035f5ac[(int32_t)((uint32_t)t3)];
    l_1c.f_0 = t5;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_edx = t4;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), t5, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t7 = (*out_edx);
    l_8.f_0 = (struct o_10047ce0_v394 **)t6->f_0;
    if (t6->f_0 == 0)
    {
        eax = t6->f_0;
        ebp = t3;
    }
    else
    {
        eax = t6->f_0;
        edx = t7;
        ebp = t3;
        edi = t5;
        loc_8 = t6->f_0;
        l_1c.f_0 = 9u;
        l_20.f_0 = edi;
        l_24.f_0 = 1u;
        l_28.f_0 = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 9u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
        t10 = (*out_ecx);
        t11 = (*out_edx);
        if (((uint8_t)t9) == 0u)
        {
            ecx = t10;
            edx = t11;
            l_1c.f_0 = 0x14u;
            {
                l_18.f_0 = l_18.f_0;
                l_14.f_0 = l_14.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t15 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t16 = (*out_edx);
            if (t15 == 0)
            {
                eax = t15;
                edx = t16;
                edi = 0u;
            }
            else
            {
                eax = t15;
                edx = t16;
                edi = t15;
                *out_eax = eax;
                *out_edx = edx;
                t17 = ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
                t18 = (*out_edx);
                if (self == 0)
                {
                    eax = t17;
                    edx = t18;
                    ebx = edi + 4u;
                    ((struct o_100d2110_v59 *)edi)->f_0 = g_1048a34c;
                }
                else
                {
                    edx = t18;
                    ebx = edi + 4u;
                    t19 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                    ((struct o_100d2110_v59 *)edi)->f_0 = t19;
                    eax = t19;
                }
                l_1c.f_0 = (uintptr_t)self;
                *out_eax = eax;
                *out_edx = edx;
                t20 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                t21 = (*out_edx);
                ((struct o_100d2110_v59 *)edi)->f_10 = 1u;
                eax = t20;
                edx = t21;
            }
            l_1c.f_0 = 0u;
            l_20.f_0 = (uintptr_t)self;
            l_24.f_0 = edi;
            l_28.f_0 = (uintptr_t)c_100d1400;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t22 = (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t22;
        }
        else
        {
            eax = t9;
            t12 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            l_1c.f_0 = t12;
            t13 = l_8.f_0;
            l_20.f_0 = (uintptr_t)t13;
            *out_eax = eax;
            t14 = (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t13, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t12, &pnx_callee_eax, out_edx));
            eax = t14;
        }
    }
    *out_eax = eax;
    *out_edx = self->f_0;
    t23 = self->f_0;
    t24 = (struct o_100d2220_v29 *)XI_CALL_AT(-24, (uintptr_t)((struct o_100d2460_v103 *)t23)->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    if (((int8_t)t24->f_9) <= 0)
    {
        eax = (uintptr_t)t24;
        goto L_100d2d65;
    }
    eax = (uintptr_t)t24;
    edx = t26;
    if (self->f_881_1 != 1u)
    {
        edi = ((struct o_1035f5c2 *)&g_1035f5c0.a_0[0].p_2)->a_0[(int32_t)((uint32_t)ebp)].f_0;
    }
    else
    {
        edi = g_1035f5c0.a_0[(int32_t)((uint32_t)ebp)].f_0;
    }
    l_1c.f_0 = (uint32_t)((uint32_t)arg1 + ((uint32_t)edi));
    l_20.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t27 = ((struct o_100a98d0_v48 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), (uint32_t)arg1 + ((uint32_t)edi), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t28 = (*out_edx);
    l_8.f_0 = (struct o_10047ce0_v394 **)t27->f_0;
    if (t27->f_0 == 0)
    {
        eax = t27->f_0;
        goto L_100d2d65;
    }
    eax = t27->f_0;
    edx = t28;
    edi = (uint32_t)arg1 + ((uint32_t)edi);
    loc_8 = t27->f_0;
    l_1c.f_0 = 9u;
    l_20.f_0 = edi;
    l_24.f_0 = 2u;
    l_28.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 9u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t29 = (*out_edx);
    *out_edx = t29;
    t30 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (((uint8_t)t30) == 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_100d2d1e;
    }
    eax = t30;
    t33 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_1c.f_0 = t33;
    t34 = l_8.f_0;
    l_20.f_0 = (uintptr_t)t34;
    *out_eax = eax;
    t35 = (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t34, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t33, &pnx_callee_eax, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return t35;
L_100d2d1e:;
    l_1c.f_0 = 0x14u;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t36 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t37 = (*out_edx);
    if (t36 == 0)
    {
        eax = t36;
        edx = t37;
        edi = 0u;
    }
    else
    {
        eax = t36;
        edx = t37;
        edi = t36;
        *out_edx = edx;
        ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
        t38 = (*out_edx);
        l_1c.f_0 = (uintptr_t)self;
        t39 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
        ((struct o_100d14c0_v86 *)edi)->f_0 = t39;
        *out_eax = t39;
        *out_edx = t38;
        t40 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        t41 = (*out_edx);
        ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
        eax = t40;
        edx = t41;
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)self;
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)c_100d1400;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t42 = (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t42;
L_100d2d65:;
    return eax;
}

#undef arg_at_4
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
#define XiSkeletonActor_XiSkeletonActor_load_base_models(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) ((uint32_t)(uintptr_t)(XI_SP(a7) XiSkeletonActor_XiSkeletonActor_load_base_models((struct o_100d2a10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14))))
