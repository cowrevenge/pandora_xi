/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d0d70 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_SetUp_load_resources_100d0d70.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_GetModelPartWord_10084480.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_SetModel_10085010.h"
#include "XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot_100d0b50.h"
#include "XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi_100d0fc0.h"
#include "XiSkeletonActor_fn_100c51c0_100c51c0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_XiSkeletonActor_SetUp_load_resources(struct o_100d0d70_0 *self, struct o_n22072 **arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_1002a3b0_v477 arg_at_8;
    arg_at_8.f_0 = (uint32_t)(uintptr_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    struct o_100d0d70_v16 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if ((uintptr_t)arg2 != self->f_9ec)
    {
        goto L_100d0e74;
    }
    if (arg_0x4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        esi = arg_0x4;
        l_14.f_0 = esi;
        *out_edx = in_edx;
        XiActor_SetModel((struct o_10085010_0 *)self, esi);
        t1 = (*out_edx);
        l_14.f_0 = esi;
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = t1;
        t2 = self->f_0;
        t3 = XI_CALL_AT(-16, (uintptr_t)t2->f_290, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)esi);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    l_14.f_0 = (uintptr_t)arg2;
    l_18.f_0 = esi;
    {
        *out_edx = edx;
        XiSkeletonActor_GetDvdPosWaistLayer_i11GAME_STATUSi((struct o_100d0fc0_0 *)self, (struct o_100d0fc0_1 *)(*out_eax), (*out_esi), out_ecx, out_edx);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t7 = (*out_edx);
    if (t6 != 7u)
    {
        goto L_100d0e74;
    }
    edx = t7;
    l_14.f_0 = 9u;
    t8 = (uint32_t)(XI_AT(-24) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, 9u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((t8 & 0xfffu) == 0u)
    {
        goto L_100d0e74;
    }
    eax = t8 & 0xfffu;
    ecx = t9;
    edx = t10;
    ebp = t8 | 0x9000u;
    l_14.f_0 = eax;
    l_18.f_0 = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XiSkeletonActor_fn_100c51c0(0u, eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t12 = (*out_edx);
    arg_0x4 = t11;
    l_14.f_0 = t11;
    l_18.f_0 = (uintptr_t)(&arg_at_8);
    *out_edx = t12;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_8), t11, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = YmResource_fn_10071060((struct o_10071060_0 *)(&arg_at_8), (*out_edx), out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        ecx = t15;
        edx = t16;
        goto L_100d0e20;
    }
    l_14.f_0 = 1u;
    t17 = self->f_9ec;
    l_18.f_0 = t17;
    l_1c.f_0 = ebp;
    l_20.f_0 = (uintptr_t)arg2;
    ((XI_AT(-36) XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct o_100d0b50_0 *)self, 1u, arg2, ebp, t17, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return;
L_100d0e20:;
    l_14.f_0 = 0x20u;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t18 = (XI_AT(-24) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t19 = (*out_edx);
    if (t18 != 0)
    {
        eax = t18;
        edx = t19;
        esi = t18;
        *out_eax = eax;
        *out_edx = edx;
        t20 = ActorHandle_Constructor((struct o_100814a0_0 *)(esi + 4u));
        t21 = (*out_edx);
        l_14.f_0 = (uintptr_t)self;
        t22 = self->f_9ec;
        ((struct o_100d0d70_v99 *)esi)->f_0 = t22;
        ((struct o_100d0d70_v99 *)esi)->f_14 = 0u;
        t23 = XiActorHandle_SetActor((struct o_100814f0_0 *)(esi + 4u), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        l_14.f_0 = 0u;
        l_18.f_0 = (uintptr_t)self;
        l_1c.f_0 = esi;
        l_20.f_0 = (uintptr_t)c_100d0e80;
        t24 = arg_0x4;
        ((struct o_100d0d70_v99 *)esi)->f_10 = 0u;
        ((struct o_100d0d70_v99 *)esi)->f_18 = ebp;
        ((struct o_100d0d70_v99 *)esi)->f_1c = t24;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-36) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&arg_at_8), 0u, (uintptr_t)c_100d0e80, esi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
    }
L_100d0e74:;
    return;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_SetUp_load_resources(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a8) XiSkeletonActor_XiSkeletonActor_SetUp_load_resources((struct o_100d0d70_0 *)(uintptr_t)(a0), (struct o_n22072 **)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
