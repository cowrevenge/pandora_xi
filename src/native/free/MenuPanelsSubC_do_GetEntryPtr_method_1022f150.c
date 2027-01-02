/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1022f150 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "MenuPanelsSubC_do_GetEntryPtr_method_1022f150.h"
#include "DmsgText_GetEntryPtr_method_10257d60.h"
#include "DmsgText_GetRowInfo_10257ca0.h"
#include "DmsgText_do_GetRowInfo_shared_step_101c5b90.h"
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"
#include "XiAtelMess_do_InvertBytes_10257d00.h"
#include "XiAtelMess_do_readFile_101c5a70.h"

uintptr_t MenuPanelsSubC_do_GetEntryPtr_method(uint32_t pnx_entry, struct o_1022f150_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_1022f150_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10002760_0 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    struct o_101548d0_t3 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022f163;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022f167;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1022f16f;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1022f177;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1022f199;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1022f1ab;
        case 7:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1022f1bb;
        case 8:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022f1c2;
        case 9:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022f1d0;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022f1d8;
        case 11:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1022f1e9;
        case 12:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1022f1f0;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1022f1fe;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1022f218;
        case 15:
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1022f21e;
        case 16:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1022f235;
        case 17:
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_1022f237;
        default:
            break;
    }
    l_4.f_0 = in_ebx;
    l_8.f_0 = in_ebp;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 0u;
    *out_edx = in_edx;
    t1 = DmsgText_do_GetRowInfo_shared_step(&self->a_0[0].f_78_4, 0u, (uintptr_t)(&self->a_0[0].f_78_4), (*out_edx), &reg_ecx, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1022f163:;
    if (eax == 0)
    {
        goto L_1022f1c2;
    }
E_1022f167:;
    l_14.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (XI_AT(-24) XiAtelMess_do_FileMngFindFileNumKind1(0u, (struct o_101c5b30_1 *)(&self->a_0[0].f_78_4), 0u, (*out_edi), (*out_esi), (struct o_101c5b30_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_1022f16f:;
    if (eax == 0)
    {
        goto L_1022f235;
    }
E_1022f177:;
    t5 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118));
    l_14.f_0 = t5;
    t6 = self->a_0[0].f_90_4;
    l_18.f_0 = (uintptr_t)t6;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110)) = 1u;
    XiAtelMess_do_InvertBytes((struct o_10257d00_0 *)(&self->a_0[0].f_68_4), t6, t5, (*out_eax), &reg_ecx, out_edx);
E_1022f199:;
    if (arg_0x4 != self->a_0[0].f_84_4)
    {
        goto L_1022f235;
    }
    edx = arg_0x4;
E_1022f1ab:;
    l_14.f_0 = 2u;
    t7 = (uintptr_t)self->a_0[0].f_90_4;
    l_18.f_0 = t7;
    *out_eax = t7;
    {
        pnx_callee_eax = (*out_eax);
        t8 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)t7, 2u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t8;
E_1022f1bb:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return eax;
L_1022f1c2:;
E_1022f1c2:;
    if ((*(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110))) == 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110));
        ebx = arg_0x4;
        goto L_1022f1f0;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110));
    ebx = arg_0x4;
E_1022f1d0:;
    if (ebx != self->a_0[0].f_84_4)
    {
        goto L_1022f1f0;
    }
E_1022f1d8:;
    l_14.f_0 = 2u;
    t9 = (uintptr_t)self->a_0[0].f_90_4;
    l_18.f_0 = t9;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t10 = (DmsgText_GetEntryPtr_method((struct o_101540a0_2 *)t9, 2u, &pnx_callee_eax, &reg_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    eax = t10;
E_1022f1e9:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return eax;
L_1022f1f0:;
E_1022f1f0:;
    l_14.f_0 = ebx;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    DmsgText_GetRowInfo((struct o_10257ca0_0 *)(&self->a_0[0].f_68_4), (uintptr_t *)(&arg_at_4), ebx, out_edx);
E_1022f1fe:;
    t11 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x8c, 0x118));
    l_14.f_0 = t11;
    t12 = arg_0x4;
    l_18.f_0 = t12;
    t13 = (uintptr_t)self->a_0[0].f_90_4;
    l_1c.f_0 = t13;
    *out_eax = t11;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-32) XiAtelMess_do_readFile(0u, (struct o_101c5a70_1 *)(&self->a_0[0].f_78_4), t13, t12, t11, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_101c5a70_1 *)(*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t14;
E_1022f218:;
    if (((int32_t)eax) < 0)
    {
        goto L_1022f237;
    }
E_1022f21e:;
    self->a_0[0].f_84_4 = ebx;
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x88, 0x110)) = 0u;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return 0u;
L_1022f235:;
E_1022f235:;
L_1022f237:;
E_1022f237:;
    *out_ebx = l_4.f_0;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_8.f_0;
    return 0u;
}

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanelsSubC_do_GetEntryPtr_method(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) MenuPanelsSubC_do_GetEntryPtr_method(((a0) == 0x1022f163u ? 1u : (a0) == 0x1022f167u ? 2u : (a0) == 0x1022f16fu ? 3u : (a0) == 0x1022f177u ? 4u : (a0) == 0x1022f199u ? 5u : (a0) == 0x1022f1abu ? 6u : (a0) == 0x1022f1bbu ? 7u : (a0) == 0x1022f1c2u ? 8u : (a0) == 0x1022f1d0u ? 9u : (a0) == 0x1022f1d8u ? 10u : (a0) == 0x1022f1e9u ? 11u : (a0) == 0x1022f1f0u ? 12u : (a0) == 0x1022f1feu ? 13u : (a0) == 0x1022f218u ? 14u : (a0) == 0x1022f21eu ? 15u : (a0) == 0x1022f235u ? 16u : (a0) == 0x1022f237u ? 17u : 0u), (struct o_1022f150_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_1022f150_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16))))
