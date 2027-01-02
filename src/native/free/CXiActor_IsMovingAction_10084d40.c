/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10084d40 */
#define XI_TYPED
#include "CXiActor_IsMovingAction_10084d40.h"
#include "CXiSkeletonActor_ReverseFindRes_100ce480.h"
#include "CYyObject_IsKindOf_1002c8f0.h"
#include "Scheduler_IsMoving_10057010.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t CXiActor_IsMovingAction(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_1003db60_t32 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_100013c0_t3 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    uintptr_t l_4;
    struct o_1003db60_t32 arg_at_4;
    arg_at_4.f_0 = arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    struct o_10084d40_v47 *t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1003db60_t32 *t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    struct o_1003db60_t32 *t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10084d40_v47 *t7;
    struct o_100013c0_t3 *t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            self = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10084d51;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10084d59;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            loc_4 = l_4;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10084d67;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_10084d7d;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084d85;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084da1;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084da7;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084dba;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084dca;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084de5;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084deb;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084dfe;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084e21;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_10084e27;
        case 15:
            eax = (*out_eax);
            edx = (*out_edx);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4;
            goto E_10084e3a;
        default:
            break;
    }
    l_4 = self;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    *out_eax = (uintptr_t)((struct o_10084d40_1 *)self)->f_0;
    *out_edx = in_edx;
    t1 = ((struct o_10084d40_1 *)self)->f_0;
    t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t3 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        edx = t3;
        goto L_10084d59;
    }
    eax = t2;
    edx = t3;
E_10084d51:;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10084d59:;
E_10084d59:;
    if (((struct o_10084d40_1 *)self)->f_b4 == 0)
    {
        eax = ((struct o_10084d40_1 *)self)->f_b4;
        loc_4 = self;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_10084e3a;
    }
    eax = ((struct o_10084d40_1 *)self)->f_b4;
E_10084d67:;
    t4 = (*((struct o_10028cd0_v255 **)eax))->f_14;
    l_4 = t4;
    *out_eax = (uintptr_t)((struct o_10028cd0_v255 **)eax);
    *out_edx = t4;
    t5 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_4), (*out_edx), out_edx);
    t6 = (*out_edx);
    if (((uint8_t)t5) != 0u)
    {
        edx = t6;
        goto L_10084d85;
    }
    eax = t5;
    edx = t6;
E_10084d7d:;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10084d85:;
E_10084d85:;
    l_10.f_0 = arg1;
    l_14.f_0 = 7u;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)((struct o_10084d40_1 *)self)->f_0;
    *out_edx = edx;
    t7 = ((struct o_10084d40_1 *)self)->f_0;
    t8 = (struct o_100013c0_t3 *)XI_CALL_AT(-12, (uintptr_t)t7->f_1ec, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 3u, (uintptr_t)(&arg_at_4), (uintptr_t)7u, (uintptr_t)arg1);
    t9 = (*out_edx);
    if (t8->f_0 == 0u)
    {
        eax = t8->f_0;
        edx = t9;
        goto L_10084dba;
    }
    eax = t8->f_0;
    edx = t9;
E_10084da1:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        eax = ((struct o_100013c0_t3 *)eax)->f_0;
        goto L_10084dba;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_10084da7:;
    l_10.f_0 = arg2;
    l_14.f_0 = self;
    *out_eax = eax;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (XI_AT(-24) Scheduler_IsMoving(0u, (struct o_10056ef0_0 *)eax, (struct o_10057010_2 *)self, arg2, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (struct o_10056ef0_0 *)(*out_edi), (struct o_10057010_9 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t11 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t11;
    return t10;
L_10084dba:;
E_10084dba:;
    l_10.f_0 = (uintptr_t)(&g_10330ebc);
    *out_eax = eax;
    t12 = CYyObject_IsKindOf((uintptr_t *)self, (uintptr_t)(&g_10330ebc), edx, &pnx_callee_eax, out_edx);
    t13 = (*out_edx);
    if (((uint8_t)t12) == 0u)
    {
        goto L_10084dfe;
    }
    edx = t13;
E_10084dca:;
    l_10.f_0 = 0u;
    l_14.f_0 = 0u;
    l_18.f_0 = 0xffffffffu;
    l_1c.f_0 = arg1;
    l_20.f_0 = 7u;
    l_24.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = ((struct o_1003db60_t32 *)(XI_AT(-40) CXiSkeletonActor_ReverseFindRes(0u, (struct o_100ce480_1 *)self, 0xffffffffu, 0u, 0u, (uintptr_t *)(&arg_at_4), 7u, arg1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), (*out_esi), (struct o_100ce480_1 *)reg_ebx, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t15 = (*out_edx);
    if (t14->f_0 == 0)
    {
        goto L_10084dfe;
    }
    eax = t14->f_0;
    edx = t15;
E_10084de5:;
    if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
    {
        goto L_10084dfe;
    }
    eax = ((struct o_100013c0_t3 *)eax)->f_0;
E_10084deb:;
    l_10.f_0 = arg2;
    l_14.f_0 = self;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-24) Scheduler_IsMoving(0u, (struct o_10056ef0_0 *)eax, (struct o_10057010_2 *)self, arg2, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (struct o_10056ef0_0 *)(*out_edi), (struct o_10057010_9 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t17;
    return t16;
L_10084dfe:;
E_10084dfe:;
    l_10.f_0 = arg1;
    l_14.f_0 = 7u;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    t18 = *((struct o_100108b0_v467 *)g_1047d128)->f_40008;
    *out_edx = g_1047d128;
    t19 = g_1047d128;
    {
        pnx_callee_eax = t18;
        t20 = (YmResourceFile_FindResourceUnder((struct o_10072430_1 *)t18, (uintptr_t *)(&arg_at_4), 7u, arg1, &pnx_callee_eax, out_edx), ((struct o_1003db60_t32 *)pnx_callee_eax));
    }
    t21 = (*out_edx);
    if (t20->f_0 == 0)
    {
        eax = t20->f_0;
        edx = t21;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_10084e3a;
    }
    eax = t20->f_0;
    edx = t21;
E_10084e21:;
    if (((struct o_10005a40_v6146 *)eax)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
        loc_4 = l_4;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_10084e3a;
    }
    eax = ((struct o_10005a40_v6146 *)eax)->f_0;
E_10084e27:;
    l_10.f_0 = arg2;
    l_14.f_0 = self;
    *out_eax = eax;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        t22 = (XI_AT(-24) Scheduler_IsMoving(0u, (struct o_10056ef0_0 *)eax, (struct o_10057010_2 *)self, arg2, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (struct o_10056ef0_0 *)(*out_edi), (struct o_10057010_9 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_edx);
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t23;
    return t22;
L_10084e3a:;
E_10084e3a:;
    *out_esi = loc_8;
    *out_edi = loc_c;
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
#define CXiActor_IsMovingAction(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a10) CXiActor_IsMovingAction(((a0) == 0x10084d51u ? 1u : (a0) == 0x10084d59u ? 2u : (a0) == 0x10084d67u ? 3u : (a0) == 0x10084d7du ? 4u : (a0) == 0x10084d85u ? 5u : (a0) == 0x10084da1u ? 6u : (a0) == 0x10084da7u ? 7u : (a0) == 0x10084dbau ? 8u : (a0) == 0x10084dcau ? 9u : (a0) == 0x10084de5u ? 10u : (a0) == 0x10084debu ? 11u : (a0) == 0x10084dfeu ? 12u : (a0) == 0x10084e21u ? 13u : (a0) == 0x10084e27u ? 14u : (a0) == 0x10084e3au ? 15u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
