/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2460 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadDefMotExtRes_100d2460.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadDefMotExtRes(struct o_100d2460_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22948 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1000a820_v54 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22948 l_8;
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
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10047ce0_v394 **t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    struct o_100d2220_v29 *t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    struct o_1000a820_v54 *t28;
    uintptr_t t29;
    struct o_1000a820_v54 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_10047ce0_v394 **t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134))) + 0x7f68u;
    l_18.f_0 = t1;
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = in_edx;
    t2 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134));
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((struct o_1000a820_v54 *)(XI_AT(-32) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), t1, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t4 = (*out_edx);
    l_8.f_0 = (struct o_10047ce0_v394 **)t3->f_0;
    if (t3->f_0 == 0)
    {
        eax = t3->f_0;
        ebx = t2;
        loc_c = in_ebx;
        loc_10 = in_esi;
        loc_14 = in_edi;
    }
    else
    {
        eax = t3->f_0;
        edx = t4;
        ebx = t2;
        edi = t1;
        loc_8 = t3->f_0;
        l_18.f_0 = 0u;
        l_1c.f_0 = edi;
        l_20.f_0 = 1u;
        l_24.f_0 = eax;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t5 = ((XI_AT(-40) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        if (((uint8_t)t7) == 0u)
        {
            eax = t7;
            ecx = t8;
            edx = t9;
            l_18.f_0 = 0x14u;
            *out_eax = eax;
            {
                l_14.f_0 = l_14.f_0;
                l_10.f_0 = l_10.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t13 = (XI_AT(-28) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
            }
            t14 = (*out_edx);
            if (t13 == 0)
            {
                eax = t13;
                edx = t14;
                edi = 0u;
            }
            else
            {
                eax = t13;
                edx = t14;
                edi = t13;
                l_18.f_0 = in_ebp;
                *out_edx = edx;
                ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
                t15 = (*out_edx);
                l_1c.f_0 = (uintptr_t)self;
                t16 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                ((struct o_100d14c0_v86 *)edi)->f_0 = t16;
                *out_eax = t16;
                *out_edx = t15;
                t17 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                t18 = (*out_edx);
                ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                eax = t17;
                edx = t18;
            }
            l_18.f_0 = 0u;
            l_1c.f_0 = (uintptr_t)self;
            l_20.f_0 = edi;
            l_24.f_0 = (uintptr_t)c_100d1400;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t19 = (XI_AT(-40) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t19;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
        else
        {
            eax = t7;
            t10 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            l_18.f_0 = t10;
            t11 = l_8.f_0;
            l_1c.f_0 = (uintptr_t)t11;
            *out_eax = eax;
            t12 = (XI_AT(-32) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t11, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t10, &pnx_callee_eax, out_edx));
            eax = t12;
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
        }
    }
    *out_eax = eax;
    *out_edx = self->f_0;
    t20 = self->f_0;
    t21 = (struct o_100d2220_v29 *)XI_CALL_AT(-20, (uintptr_t)((struct o_100d2460_v103 *)t20)->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (((int8_t)t21->f_9) <= 0)
    {
        goto L_100d25d0;
    }
    edx = t23;
    *out_eax = self->f_0;
    *out_edx = edx;
    t24 = self->f_0;
    t25 = XI_CALL_AT(-20, (uintptr_t)((struct o_100d2460_v103 *)t24)->f_3d8, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    if (((struct o_100d2220_v29 *)t25)->f_9 == 1u)
    {
        eax = t25;
        edx = t27;
        edi = (uint32_t)ebx + 0x7f88u;
    }
    else
    {
        eax = t25;
        edx = t27;
        edi = (uint32_t)ebx + 0x7fa8u;
    }
    l_18.f_0 = edi;
    l_1c.f_0 = (uintptr_t)(&l_4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t28 = ((struct o_1000a820_v54 *)(XI_AT(-32) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_4), edi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t29 = (*out_edx);
    l_8.f_0 = (struct o_10047ce0_v394 **)t28->f_0;
    if (t28->f_0 == 0)
    {
        goto L_100d25d0;
    }
    eax = t28->f_0;
    edx = t29;
    loc_8 = t28->f_0;
    l_18.f_0 = 0u;
    l_1c.f_0 = edi;
    l_20.f_0 = 2u;
    l_24.f_0 = eax;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t30 = ((XI_AT(-40) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 0u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (((uint8_t)t32) == 0u)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        goto L_100d2589;
    }
    t35 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_18.f_0 = t35;
    t36 = l_8.f_0;
    l_1c.f_0 = (uintptr_t)t36;
    (XI_AT(-32) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t36, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t35, &pnx_callee_eax, out_edx));
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
L_100d2589:;
    l_18.f_0 = 0x14u;
    *out_eax = eax;
    {
        l_14.f_0 = l_14.f_0;
        l_10.f_0 = l_10.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t37 = (XI_AT(-28) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t38 = (*out_edx);
    if (t37 == 0)
    {
        eax = t37;
        edx = t38;
        edi = 0u;
    }
    else
    {
        eax = t37;
        edx = t38;
        edi = t37;
        *out_eax = eax;
        *out_edx = edx;
        t39 = ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
        t40 = (*out_edx);
        l_18.f_0 = (uintptr_t)self;
        t41 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
        ((struct o_100d14c0_v86 *)edi)->f_0 = t41;
        *out_edx = t40;
        t42 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        t43 = (*out_edx);
        ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
        eax = t42;
        edx = t43;
    }
    l_18.f_0 = 0u;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = edi;
    l_24.f_0 = (uintptr_t)c_100d1400;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-40) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_100d25d0:;
    *out_ebx = l_c.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ReadDefMotExtRes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) XiSkeletonActor_ReadDefMotExtRes((struct o_100d2460_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
