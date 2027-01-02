/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1c80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models_100d1c80.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_XiActor_read_members_a_10084460.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models(struct o_100d1c80_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22948 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1000a820_v54 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22948 l_8;
    struct o_1000a820_v54 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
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
    struct o_10047ce0_v394 **t16;
    uintptr_t t17;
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
    struct o_1000a820_v54 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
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
    uintptr_t t43;
    struct o_1000a820_v54 *t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_10047ce0_v394 **t51;
    struct o_100d14c0_v86 *t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_1000a820_v54 *t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_ebp;
    l_14.f_0 = in_esi;
    l_18.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t2 = (*out_edx);
    if ((uint32_t)t1 > 7u)
    {
        edx = t2;
        goto L_100d1e44;
    }
    eax = t1;
    edx = t2;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 6:
            goto L_100d1cdb;
        case 2:
            ;
        case 7:
            goto L_100d1ca6;
        case 3:
            ;
        case 4:
            ;
        case 5:
            goto L_100d1e44;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100d1ca6:;
    if (self->f_70 == 0)
    {
        goto L_100d1e44;
    }
    eax = (uintptr_t)self->f_70;
    if (!(((uint32_t)((struct o_100d1c80_v11 *)eax)->a_0[2].f_3c_4 >> 0x16u) & 1u))
    {
        edx = (uint32_t)((struct o_100d1c80_v11 *)eax)->a_0[2].f_3c_4 >> 0x16u;
        goto L_100d1e44;
    }
    edx = (uint32_t)((struct o_100d1c80_v11 *)eax)->a_0[2].f_3c_4 >> 0x16u;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-28) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    if (t4 == 0)
    {
        edx = t5;
        goto L_100d1e44;
    }
    eax = t4;
    edx = t5;
    if (((int32_t)eax) >= 9)
    {
        goto L_100d1e44;
    }
L_100d1cdb:;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-28) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (((int32_t)t6) < 9)
    {
        eax = t6;
        edx = t7;
    }
    else
    {
        edx = t7;
        eax = 1u;
    }
    t8 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134))) + g_1035d7fc[(int32_t)((uint32_t)eax)];
    l_1c.f_0 = t8;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t9 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), t8, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t10 = (*out_edx);
    l_8.f_0 = (struct o_10047ce0_v394 **)t9->f_0;
    if (t9->f_0 == 0)
    {
        ebp = (uint32_t)eax * 2u;
        eax = t9->f_0;
    }
    else
    {
        edx = t10;
        ebp = (uint32_t)eax * 2u;
        eax = t9->f_0;
        edi = t8;
        loc_8 = t9->f_0;
        l_1c.f_0 = 3u;
        l_20.f_0 = edi;
        l_24.f_0 = 1u;
        l_28.f_0 = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 3u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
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
            *out_edx = edx;
            {
                l_18.f_0 = l_18.f_0;
                l_14.f_0 = l_14.f_0;
                pnx_callee_eax = (*out_eax);
                t18 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t19 = (*out_edx);
            if (t18 == 0)
            {
                eax = t18;
                edx = t19;
                edi = 0u;
            }
            else
            {
                eax = t18;
                edx = t19;
                edi = t18;
                *out_edx = edx;
                ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
                t20 = (*out_edx);
                l_1c.f_0 = (uintptr_t)self;
                t21 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                ((struct o_100d14c0_v86 *)edi)->f_0 = t21;
                *out_eax = t21;
                *out_edx = t20;
                t22 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                t23 = (*out_edx);
                ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                eax = t22;
                edx = t23;
            }
            l_1c.f_0 = 0u;
            l_20.f_0 = (uintptr_t)self;
            l_24.f_0 = edi;
            l_28.f_0 = (uintptr_t)c_100d1400;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t24 = (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t24;
        }
        else
        {
            eax = t12;
            t15 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            l_1c.f_0 = t15;
            t16 = l_8.f_0;
            l_20.f_0 = (uintptr_t)t16;
            *out_eax = eax;
            t17 = (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t16, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t15, &pnx_callee_eax, out_edx));
            eax = t17;
        }
    }
    if (((int8_t)self->f_881_1) <= 0)
    {
        goto L_100d1f05;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_881_1;
    t25 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134))) + g_1035d80e[((int32_t)ebp + (int32_t)((uint32_t)((int8_t)((uint32_t)eax))))];
    l_1c.f_0 = t25;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    t26 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134));
    {
        pnx_callee_eax = (*out_eax);
        t27 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), t25, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t28 = (*out_edx);
    l_8.f_0 = (struct o_10047ce0_v394 **)t27->f_0;
    if (t27->f_0 == 0)
    {
        goto L_100d1f05;
    }
    eax = t27->f_0;
    edx = t28;
    edi = t25;
    loc_8 = t27->f_0;
    l_1c.f_0 = 3u;
    l_20.f_0 = edi;
    l_24.f_0 = 2u;
    l_28.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 3u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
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
        goto L_100d1e0a;
    }
    edx = t32;
    t33 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_1c.f_0 = t33;
    t34 = l_8.f_0;
    l_20.f_0 = (uintptr_t)t34;
    (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t34, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t33, &pnx_callee_eax, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return;
L_100d1e0a:;
    l_1c.f_0 = 0x14u;
    *out_edx = edx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        t35 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t36 = (*out_edx);
    if (t35 == 0)
    {
        eax = t35;
        edx = t36;
        goto L_100d1ef1;
    }
    eax = t35;
    edx = t36;
    edi = t35;
    *out_eax = eax;
    t37 = ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
    l_1c.f_0 = (uintptr_t)self;
    t38 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    ((struct o_100d14c0_v86 *)edi)->f_0 = t38;
    *out_edx = t38;
    t39 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
    t40 = (*out_edx);
    ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
    eax = t39;
    edx = t40;
L_100d1ef3:;
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)self;
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)c_100d1400;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_100d1f05:;
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return;
L_100d1e44:;
    *out_edx = edx;
    t41 = XiActor_XiActor_read_members_a((struct o_10084460_0 *)self);
    t42 = (*out_edx);
    if (t41 == 0)
    {
        goto L_100d1f05;
    }
    eax = t41;
    edx = t42;
    if (((int32_t)eax) >= 3)
    {
        goto L_100d1f05;
    }
    t43 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134))) + g_1035d834[(int32_t)((uint32_t)eax)];
    l_1c.f_0 = t43;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t44 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), t43, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t45 = (*out_edx);
    l_8.f_0 = (struct o_10047ce0_v394 **)t44->f_0;
    if (t44->f_0 == 0)
    {
        goto L_100d1f05;
    }
    eax = t44->f_0;
    edx = t45;
    edi = t43;
    loc_8 = t44->f_0;
    l_1c.f_0 = 3u;
    l_20.f_0 = edi;
    l_24.f_0 = 1u;
    l_28.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 3u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t46 = (*out_edx);
    *out_edx = t46;
    t47 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    if (((uint8_t)t47) == 0u)
    {
        ecx = t48;
        edx = t49;
        goto L_100d1ebe;
    }
    eax = t47;
    t50 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_1c.f_0 = t50;
    t51 = l_8.f_0;
    l_20.f_0 = (uintptr_t)t51;
    (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t51, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t50, &pnx_callee_eax, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    *out_ebp = l_10.f_0;
    return;
L_100d1ebe:;
    l_1c.f_0 = 0x14u;
    *out_edx = edx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        t52 = ((struct o_100d14c0_v86 *)(XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t53 = (*out_edx);
    if (t52 == 0)
    {
        eax = (uintptr_t)t52;
        edx = t53;
        goto L_100d1ef1;
    }
    eax = (uintptr_t)t52;
    edx = t53;
    edi = (uintptr_t)t52;
    *out_edx = edx;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100d14c0_v86 *)edi)->a_4[0]));
    t54 = (*out_edx);
    l_1c.f_0 = (uintptr_t)self;
    t55 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    ((struct o_100d14c0_v86 *)edi)->f_0 = t55;
    *out_eax = t55;
    *out_edx = t54;
    t56 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100d14c0_v86 *)edi)->a_4[0]), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
    t57 = (*out_edx);
    ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
    eax = t56;
    edx = t57;
    goto L_100d1ef3;
L_100d1ef1:;
    edi = 0u;
    goto L_100d1ef3;
    return;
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
#define XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) (XI_SP(a6) XiSkeletonActor_XiSkeletonActor_load_pending_equipment_models((struct o_100d1c80_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13)))
