/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cee40 */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_SetAction_100cee40.h"
#include "CXiSchStatus_Destructor_1018c620.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "Scheduler_Execute_10056c70.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResourceFile_fn_10072fb0_10072fb0.h"
#include "operator_delete_10311bf0.h"

uint32_t XiSkeletonActor_CXiSkeletonActor_SetAction(struct o_100a5740_0 *self, uintptr_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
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
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t *t8;
    uintptr_t t9;
    l_4 = (uintptr_t)self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0xffffffffu;
    t1 = arg_0x4;
    l_1c.f_0 = t1;
    l_20.f_0 = 7u;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (XI_AT(-40) CXiSkeletonActor_ReverseFindRes(0u, (struct o_100ce480_1 *)self, 0xffffffffu, 0u, 0u, (uintptr_t *)(&arg_at_4), 7u, t1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_100ce480_1 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (arg_0x4 == 0)
    {
        edx = t2;
        edi = t1;
        goto L_100cee8c;
    }
    eax = arg_0x4;
    l_10.f_0 = arg3;
    l_14.f_0 = 0u;
    l_18.f_0 = arg2;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = eax;
    *out_eax = eax;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = (XI_AT(-32) Scheduler_Execute((struct o_10056c70_0 *)t3, (struct o_10056c70_1 *)arg3, (uintptr_t)self, arg2, 0u, t3, &pnx_callee_eax, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return ((uint32_t)t5 & 0xffffff00u) | 1u;
L_100cee8c:;
    l_10.f_0 = edi;
    l_14.f_0 = 7u;
    l_18.f_0 = (uintptr_t)(&l_4);
    t7 = *((struct o_100108b0_v467 *)g_1047d128)->f_40008;
    *out_edx = edx;
    {
        pnx_callee_eax = t7;
        t8 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)t7, &l_4, 7u, edi, &pnx_callee_eax, out_edx), ((uintptr_t *)pnx_callee_eax));
    }
    t9 = (*out_edx);
    t10 = *t8;
    arg_0x4 = t10;
    if (t10 == 0)
    {
        eax = t10;
        edx = t9;
        goto L_100ceeda;
    }
    eax = t10;
    l_10.f_0 = arg3;
    l_14.f_0 = 0u;
    l_18.f_0 = arg2;
    l_1c.f_0 = (uintptr_t)self;
    l_20.f_0 = eax;
    *out_eax = eax;
    *out_edx = arg3;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (YmResourceFile_fn_10072fb0((struct o_100013c0_t3 *)eax, &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_edx);
    *out_edx = t12;
    t13 = (XI_AT(-32) Scheduler_Execute((struct o_10056c70_0 *)t11, (struct o_10056c70_1 *)arg3, (uintptr_t)self, arg2, 0u, t11, &pnx_callee_eax, out_edx));
    t14 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t14;
    return ((uint32_t)t13 & 0xffffff00u) | 1u;
L_100ceeda:;
    if (arg3 != 0)
    {
        *out_edx = edx;
        t15 = (XI_AT(-16) CXiSchStatus_Destructor((struct o_1018c620_0 *)arg3, eax, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        l_10.f_0 = arg3;
        t18 = (XI_AT(-20) operator_delete(arg3, &pnx_callee_eax, out_ecx));
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef arg_at_4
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
#define XiSkeletonActor_CXiSkeletonActor_SetAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a8) XiSkeletonActor_CXiSkeletonActor_SetAction((struct o_100a5740_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
