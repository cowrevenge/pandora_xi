/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2110 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_ReadEventMotionRes_100d2110.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "ActorModelParts_ProcessResidentListEntries_100d1450.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiSkeletonActor_AddListEntry_100d4410.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"

void XiSkeletonActor_ReadEventMotionRes(struct o_100d2110_0 *self, struct o_10004ed0_0 *arg1, uintptr_t arg2, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_n22948 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010d20_v859 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_n22948 l_8;
    struct o_10010d20_v859 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_8;
    uintptr_t t1;
    struct o_10047ce0_v394 **t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_100d2110_v59 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    struct o_10010d20_v859 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_8.f_0 = 0;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    if (((uint32_t)t1 - 1u) > 7u)
    {
        ebx = in_ebx;
        loc_8 = 0u;
        goto L_100d21f5;
    }
    eax = (uint32_t)t1 - 1u;
    switch ((uint32_t)eax)
    {
        case 0:
            ;
        case 1:
            ;
        case 6:
            ;
        case 7:
            goto L_100d213d;
        case 2:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ebx = in_ebx;
            loc_8 = 0u;
            goto L_100d21f5;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100d213d:;
    l_14.f_0 = arg2;
    l_18.f_0 = (uintptr_t)(&l_4);
    *out_edx = (uintptr_t)(&l_4);
    {
        pnx_callee_eax = (*out_eax);
        t3 = ((struct o_10010d20_v859 *)(XI_AT(-28) CMoResource_FindOrCreateTask(0u, &l_4, arg2, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t4 = (*out_edx);
    l_8.f_0 = (struct o_10047ce0_v394 **)t3->f_0;
    if (t3->f_0 == 0)
    {
        ebx = in_ebx;
        loc_8 = t3->f_0;
        goto L_100d21f5;
    }
    eax = t3->f_0;
    edx = t4;
    loc_8 = t3->f_0;
    l_14.f_0 = 2u;
    l_18.f_0 = arg2;
    l_1c.f_0 = 1u;
    l_20.f_0 = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-36) CXiSkeletonActor_AddListEntry((uintptr_t)self, eax, 1u, arg2, 2u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    t5 = (*out_edx);
    *out_edx = t5;
    t6 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) == 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_100d219f;
    }
    edx = t8;
    t9 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
    l_14.f_0 = t9;
    t10 = l_8.f_0;
    l_18.f_0 = (uintptr_t)t10;
    (XI_AT(-28) ActorModelParts_ProcessResidentListEntries((uintptr_t)self, (uintptr_t)t10, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), 0u, t9, &pnx_callee_eax, out_edx));
    t11 = (uintptr_t)l_8.f_0;
    t12 = l_c.f_0;
    t13 = l_10.f_0;
    arg1->f_0 = t11;
    *out_esi = t12;
    *out_edi = t13;
    return;
L_100d219f:;
    l_14.f_0 = 0x14u;
    *out_edx = edx;
    {
        l_10.f_0 = l_10.f_0;
        l_c.f_0 = l_c.f_0;
        pnx_callee_eax = (*out_eax);
        t14 = ((struct o_100d2110_v59 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x14u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t15 = (*out_edx);
    if (t14 == 0)
    {
        eax = (uintptr_t)t14;
        edx = t15;
        ebx = in_ebx;
        edi = 0u;
    }
    else
    {
        eax = (uintptr_t)t14;
        edx = t15;
        edi = (uintptr_t)t14;
        l_14.f_0 = in_ebx;
        *out_eax = eax;
        *out_edx = edx;
        t16 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_100d2110_v59 *)edi)->a_4[0]));
        t17 = (*out_edx);
        if (self == 0)
        {
            edx = t17;
            ebx = (uintptr_t)(&((struct o_100d2110_v59 *)edi)->a_4[0]);
            t19 = g_1048a34c;
            ((struct o_100d2110_v59 *)edi)->f_0 = t19;
            eax = t19;
        }
        else
        {
            eax = t16;
            ebx = (uintptr_t)(&((struct o_100d2110_v59 *)edi)->a_4[0]);
            t18 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x9ec, 0x13cc));
            ((struct o_100d2110_v59 *)edi)->f_0 = t18;
            edx = t18;
        }
        l_18.f_0 = (uintptr_t)self;
        *out_eax = eax;
        *out_edx = edx;
        t20 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)self, (*out_edx), out_edx);
        t21 = (*out_edx);
        ((struct o_100d2110_v59 *)edi)->f_10 = 1u;
        eax = t20;
        edx = t21;
        ebx = l_14.f_0;
    }
    l_14.f_0 = 0u;
    l_18.f_0 = (uintptr_t)self;
    l_1c.f_0 = edi;
    l_20.f_0 = (uintptr_t)c_100d1400;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-36) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_8), 0u, (uintptr_t)c_100d1400, edi, (uintptr_t)self, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_100d21f5:;
    arg1->f_0 = loc_8;
    *out_ebx = ebx;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_ReadEventMotionRes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a6) XiSkeletonActor_ReadEventMotionRes((struct o_100d2110_0 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
