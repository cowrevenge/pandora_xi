/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d0b50 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot_100d0b50.h"
#include "CMoResource_FindInScope_10072430.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_GetModelPartWord_10084480.h"
#include "CYyModel_CreateModelBase_1002b6a0.h"
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_SetModel_10085010.h"
#include "XiSkeletonActor_SetParts_100cfa50.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"
#include "YmResource_AddRef_10071e90.h"

void XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot(struct o_100d0b50_0 *self, uintptr_t arg4, struct o_n22072 **arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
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
#define arg_at_10 (*(uintptr_t *)(uintptr_t)(xi_my + (16)))
#else
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    uintptr_t arg_at_10;
    arg_at_10 = arg4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_10029d30_v14 **t12;
    uintptr_t t13;
    struct o_10029d30_v14 *t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t *t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uintptr_t t28;
    uint32_t t29;
    struct o_100730e0_v72 *t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_100730e0_v72 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (((uint8_t)arg4) == 0u)
    {
        goto L_100d0d0c;
    }
    if (arg3 != self->f_9ec)
    {
        goto L_100d0d1b;
    }
    if (arg1 == 0)
    {
        goto L_100d0d1b;
    }
    *out_edx = in_edx;
    t1 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t2 = (*out_edx);
    if (t1 == 6u)
    {
        edx = t2;
        goto L_100d0bbc;
    }
    eax = (uint32_t)t1 - 6u;
    edx = t2;
    if (((uint32_t)eax) != 1u)
    {
        goto L_100d0bed;
    }
    if ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) != 9u)
    {
        goto L_100d0bed;
    }
    l_14.f_0 = 0u;
    t3 = ((struct o_100730e0_v72 *)(XI_AT(-24) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, 0u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    t4 = (*out_edx);
    l_14.f_0 = (uintptr_t)arg1;
    if (t3 != 0)
    {
        eax = (uintptr_t)t3;
        edx = t4;
        goto L_100d0bb5;
    }
    eax = (uintptr_t)t3;
    edx = t4;
    *out_edx = edx;
    XiActor_SetModel((struct o_10085010_0 *)self, (uintptr_t)arg1);
    t5 = (*out_edx);
    edx = t5;
L_100d0bed:;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100730e0_v72 *)(*out_eax));
        t12 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)(&self->p_674), &pnx_callee_eax), ((struct o_10029d30_v14 **)pnx_callee_eax));
    }
    t13 = (*out_edx);
    if ((*t12) != 0)
    {
        eax = (uintptr_t)(*t12);
        edx = t13;
        goto L_100d0c0f;
    }
    edx = t13;
    *out_edx = edx;
    t14 = (XI_AT(-20) CYyModel_CreateModelBase((void *)(&self->p_674), (*out_edx), &pnx_callee_eax, out_edx));
    t15 = (*out_edx);
    if (t14 == 0)
    {
        goto L_100d0d1b;
    }
    eax = (uintptr_t)t14;
    edx = t15;
L_100d0c0f:;
    l_14.f_0 = (uintptr_t)((struct o_10029d30_v14 *)eax);
    l_18.f_0 = (uintptr_t)arg1;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_100730e0_v72 *)(*out_eax));
        ((XI_AT(-28) XiSkeletonActor_SetParts(0u, (uintptr_t)self, arg1, ((struct o_10029d30_v14 *)eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t16 = (*out_edx);
    l_14.f_0 = 0u;
    l_18.f_0 = 0x45u;
    l_1c.f_0 = (uintptr_t)(*arg1);
    l_20.f_0 = (uintptr_t)(&arg_at_10);
    *out_edx = t16;
    t17 = ((uintptr_t *)CMoResource_FindInScope(&arg_at_10, (struct o_10072430_1 *)(*arg1), 0x45u, 0u));
    t18 = (*out_edx);
    if ((*t17) == 0)
    {
        cf = 0u;
        pf = PARITY((uint8_t)(*t17));
        zf = (*t17) == 0;
        sf = ((int32_t)(*t17)) < 0;
        of = 0u;
        goto L_100d0cee;
    }
    eax = *t17;
    edx = t18;
    if (((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) > 6u)
    {
        cf = ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) < 6u;
        pf = PARITY((uint8_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u));
        zf = (((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) == 8u;
        sf = ((int32_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u)) < 0;
        of = ((((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ 6u) & (((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u))) >> 0x1fu;
        goto L_100d0cee;
    }
    eax = (uintptr_t)(*((struct o_100d0b50_v133 **)eax));
    switch ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u)
    {
        case 0:
            goto L_100d0c48;
        case 3:
            goto L_100d0c56;
        case 4:
            goto L_100d0c6d;
        case 5:
            goto L_100d0c9c;
        case 6:
            goto L_100d0ce5;
        case 1:
            ;
        case 2:
            cf = ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) < 6u;
            pf = PARITY((uint8_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u));
            zf = (((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) == 8u;
            sf = ((int32_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u)) < 0;
            of = ((((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ 6u) & (((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u))) >> 0x1fu;
            goto L_100d0cee;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_100d0bb5:;
    l_18.f_0 = (uintptr_t)(&arg_at_10);
L_100d0bdb:;
    *out_eax = (uintptr_t)((struct o_100730e0_v72 *)eax);
    *out_edx = edx;
    t9 = GeneratorClone_SetDwordAndCopyOut((struct o_10005a40_v6732 *)(((unsigned char *)self + XI_BY(0x864, 0x8d8))), (struct o_10005a40_v6732 *)(&arg_at_10), (uintptr_t)arg1);
    t10 = (*out_edx);
    *out_edx = t10;
    (YmResource_AddRef((uintptr_t)(*arg1), t9, (uintptr_t)(*arg1), (*out_edx), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t11 = (*out_edx);
    edx = t11;
    goto L_100d0bed;
L_100d0bbc:;
    if ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) != 9u)
    {
        goto L_100d0bed;
    }
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((struct o_100730e0_v72 *)(XI_AT(-20) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t7 = (*out_edx);
    l_14.f_0 = (uintptr_t)arg1;
    if (t6 != 0)
    {
        eax = (uintptr_t)t6;
        goto L_100d0bd6;
    }
    eax = (uintptr_t)t6;
    edx = t7;
    *out_edx = edx;
    XiActor_SetModel((struct o_10085010_0 *)self, (uintptr_t)arg1);
    t8 = (*out_edx);
    edx = t8;
    goto L_100d0bed;
L_100d0bd6:;
    l_18.f_0 = (uintptr_t)(&arg_at_10);
    edx = (uintptr_t)(&arg_at_10);
    goto L_100d0bdb;
L_100d0c48:;
    self->f_881 = (uint8_t)((struct o_100d0b50_v133 *)eax)->f_39;
    cf = ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) < 6u;
    pf = PARITY((uint8_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u));
    zf = (((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) == 8u;
    sf = ((int32_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u)) < 0;
    of = ((((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ 6u) & (((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u))) >> 0x1fu;
L_100d0cee:;
    t26 = ((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu;
    t27 = self->f_8b0 | (1u << (t26 & 0x1fu));
    t28 = l_10.f_0;
    self->f_8b0 = t27;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = t28;
    *out_ebp = l_8.f_0;
    return;
L_100d0c56:;
    self->f_879 = (uint8_t)((struct o_100d0b50_v133 *)eax)->f_31;
    self->f_87a = (uint8_t)((struct o_100d0b50_v133 *)eax)->f_32;
    cf = ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) < 6u;
    pf = PARITY((uint8_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u));
    zf = (((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) == 8u;
    sf = ((int32_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u)) < 0;
    of = ((((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ 6u) & (((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u))) >> 0x1fu;
    goto L_100d0cee;
L_100d0c6d:;
    t24 = ((struct o_100d0b50_v133 *)eax)->f_33;
    self->f_87b = (uint8_t)((uint8_t)t24);
    t25 = ((struct o_100d0b50_v133 *)eax)->f_34;
    self->f_87c = (uint8_t)((uint8_t)t25);
    self->f_87e = (uint8_t)((struct o_100d0b50_v133 *)eax)->f_36;
    self->f_880 = (uint8_t)((struct o_100d0b50_v133 *)eax)->f_38;
    self->f_88b = (uint8_t)((struct o_100d0b50_v133 *)eax)->f_30;
    cf = ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) < 6u;
    pf = PARITY((uint8_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u));
    zf = (((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) == 8u;
    sf = ((int32_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u)) < 0;
    of = ((((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ 6u) & (((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u))) >> 0x1fu;
    goto L_100d0cee;
L_100d0c9c:;
    t20 = ((struct o_100d0b50_v133 *)eax)->f_34;
    self->f_87f = (uint8_t)((uint8_t)t20);
    t21 = ((struct o_100d0b50_v133 *)eax)->f_36;
    self->f_888 = (uint8_t)((uint8_t)t21);
    t22 = ((struct o_100d0b50_v133 *)eax)->f_38;
    self->f_889 = (uint8_t)((uint8_t)t22);
    if (self->f_8b5 == 0u)
    {
        pf = PARITY(self->f_8b5);
        zf = self->f_8b5 == 0u;
        sf = ((int8_t)self->f_8b5) < 0;
        self->f_88a = (uint8_t)0u;
        self->f_87d = (uint8_t)((struct o_100d0b50_v133 *)eax)->f_35;
        cf = 0u;
        of = 0u;
    }
    else
    {
        edx = ((uint32_t)edx & 0xffffff00u) | t21;
        pf = PARITY(self->f_8b5);
        zf = self->f_8b5 == 0u;
        sf = ((int8_t)self->f_8b5) < 0;
        t23 = ((struct o_100d0b50_v133 *)eax)->f_33;
        self->f_87d = (uint8_t)0u;
        self->f_88a = (uint8_t)((uint8_t)t23);
        cf = 0u;
        of = 0u;
    }
    goto L_100d0cee;
L_100d0ce5:;
    self->f_886 = (uint8_t)((struct o_100d0b50_v133 *)eax)->f_3e;
    cf = ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) < 6u;
    pf = PARITY((uint8_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u));
    zf = (((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) == 8u;
    sf = ((int32_t)((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u)) < 0;
    of = ((((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ 6u) & (((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 2u) ^ ((((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu) - 8u))) >> 0x1fu;
    goto L_100d0cee;
L_100d0d0c:;
    t29 = ((uint32_t)(((int32_t)arg2) >> 0xcu)) & 0xfu;
    self->f_8b0 = (uint32_t)(self->f_8b0 | (1u << (t29 & 0x1fu)));
L_100d0d1b:;
    return;
}

#undef arg_at_10
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct o_100d0b50_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (struct o_n22072 **)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
