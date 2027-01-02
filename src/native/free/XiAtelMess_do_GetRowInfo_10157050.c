/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157050 */
#define XI_TYPED
#include "XiAtelMess_do_GetRowInfo_10157050.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "DmsgText_do_GetRowInfo_shared_step_101c5b90.h"
#include "TargetMenu_do_GetEntryPtr_method_10156e80.h"
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "XiAtelMess_do_readFile_101c5a70.h"

uint32_t XiAtelMess_do_GetRowInfo(uint32_t pnx_entry, struct o_10157050_1 *self, struct o_100c0500_v2409 *arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10157050_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10002760_0 arg_at_8;
    arg_at_8.f_0 = (uint32_t)arg2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    struct o_101548d0_t3 *t12;
    uintptr_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_101548d0_t3 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1015706c;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10157074;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_101570b1;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101570be;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            goto E_101570e3;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            goto E_101570eb;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_101570f3;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_esi;
    l_c.f_0 = in_edi;
    l_10.f_0 = 0u;
    *out_edx = in_edx;
    t1 = DmsgText_do_GetRowInfo_shared_step(&self->f_860, 0u, (uintptr_t)(&self->f_860), (*out_edx), &reg_ecx, out_edx);
    t2 = (*out_edx);
    if (t1 != 0)
    {
        eax = t1;
        edx = t2;
        goto L_101570b1;
    }
    edx = t2;
E_1015706c:;
    if (self->f_874 == arg2)
    {
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
        goto L_101570f3;
    }
E_10157074:;
    l_10.f_0 = arg2;
    l_14.f_0 = (uintptr_t)(&arg_at_8);
    self->f_874 = 0xffffffffu;
    self->f_878 = arg2;
    DmsgText_GetRowInfo((struct o_10257ca0_0 *)(&self->f_810), (uintptr_t *)(&arg_at_8), arg2, out_edx);
    t3 = self->f_86c;
    l_10.f_0 = t3;
    l_14.f_0 = arg2;
    t4 = (uintptr_t)self->f_870;
    l_18.f_0 = t4;
    *out_edx = arg2;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-28) XiAtelMess_do_readFile(0u, (struct o_101c5a70_1 *)(&self->f_860), t4, arg2, t3, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (struct o_101c5a70_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    edx = t5;
L_101570e3:;
E_101570e3:;
    if (self->f_874 == arg2)
    {
        loc_4 = l_4.f_0;
        loc_8 = l_8.f_0;
        loc_c = l_c.f_0;
        goto L_101570f3;
    }
E_101570eb:;
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = edx;
    return 0u;
L_101570b1:;
E_101570b1:;
    l_10.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-20) XiAtelMess_do_FileMngFindFileNumKind1(0u, (struct o_101c5b30_1 *)(&self->f_860), 0u, (*out_edi), (*out_esi), (struct o_101c5b30_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (t6 == 0u)
    {
        edx = t7;
    }
    else
    {
    E_101570be:;
        t8 = self->f_878;
        t9 = self->f_870;
        t10 = self->f_86c;
        self->f_874 = t8;
        l_10.f_0 = t10;
        l_14.f_0 = (uintptr_t)t9;
        *out_edx = t10;
        XiAtelMess_do_InvertBytes((struct o_10257d00_0 *)(&self->f_810), t9, t10, (*out_eax), &reg_ecx, out_edx);
        t11 = (*out_edx);
        edx = t11;
    }
    goto L_101570e3;
L_101570f3:;
E_101570f3:;
    l_10.f_0 = arg3;
    t12 = self->f_870;
    l_14.f_0 = (uintptr_t)t12;
    l_18.f_0 = (uintptr_t)arg1;
    *out_ebx = arg2;
    *out_edx = (uintptr_t)t12;
    ((XI_AT(-28) TargetMenu_do_GetEntryPtr_method(arg1, (struct o_100186c0_v21 *)t12, arg3, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t13 = (*out_edx);
    *out_ebx = l_4.f_0;
    *out_esi = l_8.f_0;
    *out_edi = l_c.f_0;
    *out_edx = t13;
    return 1u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_do_GetRowInfo(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) (XI_SP(a11) XiAtelMess_do_GetRowInfo(((a0) == 0x1015706cu ? 1u : (a0) == 0x10157074u ? 2u : (a0) == 0x101570b1u ? 3u : (a0) == 0x101570beu ? 4u : (a0) == 0x101570e3u ? 5u : (a0) == 0x101570ebu ? 6u : (a0) == 0x101570f3u ? 7u : 0u), (struct o_10157050_1 *)(uintptr_t)(a1), (struct o_100c0500_v2409 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10157050_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16)))
