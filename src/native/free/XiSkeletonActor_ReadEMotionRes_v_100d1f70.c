/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d1f70 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadEMotionRes_v_100d1f70.h"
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

void XiSkeletonActor_ReadEMotionRes_v(struct o_100d1f70_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define l_c (*(struct o_n22948 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1000a820_v54 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_n22948 l_c;
    struct o_1000a820_v54 l_8;
    struct o_10010d20_v859 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_c;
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
    struct o_10010d20_v859 *t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    struct o_10047ce0_v394 **t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t4;
    uintptr_t t5;
    struct o_1000a820_v54 *t6;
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
        goto L_100d2106;
    }
    eax = t1;
    edx = t2;
    if (((int32_t)eax) <= 1)
    {
        goto L_100d1f93;
    }
    if (eax != 6u)
    {
        goto L_100d2106;
    }
L_100d1f93:;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-28) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    if (((int32_t)t3) < 9)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        edx = t4;
        eax = 1u;
    }
    t5 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134))) + g_1035d83c[(int32_t)((uint32_t)eax)];
    l_1c.f_0 = t5;
    l_20.f_0 = (uintptr_t)(&l_8);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((struct o_1000a820_v54 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_8), t5, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t7 = (*out_edx);
    l_c.f_0 = (struct o_10047ce0_v394 **)t6->f_0;
    if (t6->f_0 == 0)
    {
        ebx = (uint32_t)eax * 2u;
        eax = t6->f_0;
    }
    else
    {
        edx = t7;
        ebx = (uint32_t)eax * 2u;
        eax = t6->f_0;
        edi = t5;
        loc_c = t6->f_0;
        l_1c.f_0 = 3u;
        l_20.f_0 = edi;
        l_24.f_0 = 1u;
        l_28.f_0 = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, edi, 3u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        t8 = (*out_edx);
        *out_edx = t8;
        t9 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_c), (*out_edx), out_edx);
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
                l_1c.f_0 = in_ebp;
                *out_edx = edx;
                ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
                t17 = (*out_edx);
                l_20.f_0 = (uintptr_t)self;
                t18 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
                ((struct o_100d14c0_v86 *)edi)->f_0 = t18;
                *out_eax = t18;
                *out_edx = t17;
                t19 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
                t20 = (*out_edx);
                ((struct o_100d14c0_v86 *)edi)->f_10 = 1u;
                eax = t19;
                edx = t20;
            }
            l_1c.f_0 = 0u;
            l_20.f_0 = (uintptr_t)self;
            l_24.f_0 = edi;
            l_28.f_0 = (uintptr_t)c_100d1400;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t21 = (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t21;
        }
        else
        {
            eax = t9;
            t12 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            l_1c.f_0 = t12;
            t13 = l_c.f_0;
            l_20.f_0 = (uintptr_t)t13;
            *out_eax = eax;
            t14 = (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t13, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t12, &pnx_callee_eax, out_edx));
            eax = t14;
        }
    }
    if (((int8_t)self->f_881_1) <= 0)
    {
        goto L_100d2106;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_881_1;
    t22 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134))) + g_1035d84e[((int32_t)ebx + (int32_t)((uint32_t)((int8_t)((uint32_t)eax))))];
    l_1c.f_0 = t22;
    l_20.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    t23 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8a0, 0x1134));
    {
        pnx_callee_eax = (*out_eax);
        t24 = ((struct o_10010d20_v859 *)(XI_AT(-36) CMoResource_FindOrCreateTask(0u, &l_4, t22, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t25 = (*out_edx);
    l_c.f_0 = (struct o_10047ce0_v394 **)t24->f_0;
    if (t24->f_0 == 0)
    {
        goto L_100d2106;
    }
    eax = t24->f_0;
    edx = t25;
    edi = t22;
    loc_c = t24->f_0;
    l_1c.f_0 = 3u;
    l_20.f_0 = edi;
    l_24.f_0 = 2u;
    l_28.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-44) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 2u, edi, 3u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_c), (*out_edx), out_edx);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        ecx = t28;
        edx = t29;
        goto L_100d20bf;
    }
    edx = t29;
    t30 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_1c.f_0 = t30;
    t31 = l_c.f_0;
    l_20.f_0 = (uintptr_t)t31;
    (XI_AT(-36) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t31, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t30, &pnx_callee_eax, out_edx));
    *out_ebx = l_10.f_0;
    *out_esi = l_14.f_0;
    *out_edi = l_18.f_0;
    return;
L_100d20bf:;
    l_1c.f_0 = 0x14u;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0 = l_14.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t32 = (XI_AT(-32) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t33 = (*out_edx);
    if (t32 == 0)
    {
        eax = t32;
        edx = t33;
        edi = 0u;
    }
    else
    {
        eax = t32;
        edx = t33;
        edi = t32;
        *out_eax = eax;
        t34 = ActorHandle_Constructor((struct o_100814a0_0 *)(edi + 4u));
        l_1c.f_0 = (uintptr_t)self;
        t35 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
        ((struct o_100d14c0_v86 *)edi)->f_0 = t35;
        *out_edx = t35;
        t36 = XiActorHandle_SetActor((struct o_100814f0_0 *)(edi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        t37 = (*out_edx);
        ((struct o_100d14c0_v86 *)edi)->f_10 = 2u;
        eax = t36;
        edx = t37;
    }
    l_1c.f_0 = 0u;
    l_20.f_0 = (uintptr_t)self;
    l_24.f_0 = edi;
    l_28.f_0 = (uintptr_t)c_100d1400;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-44) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_c), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_100d2106:;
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
#define XiSkeletonActor_ReadEMotionRes_v(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) XiSkeletonActor_ReadEMotionRes_v((struct o_100d1f70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
