/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c8380 */
#define XI_TYPED
#include "file_read_whole_now_101c8380.h"
#include "Allocator_Generic_10311bfb.h"
#include "DmsgText_BindDataAndMark_10257bf0.h"
#include "DmsgText_BindSource_10257bc0.h"
#include "DmsgText_GetRowBytes_10257be0.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_EntriesSetCount_101c5a30.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "file_read_whole_now_read_members_helper_10257c80.h"
#include "operator_delete_10311bf0.h"

uintptr_t file_read_whole_now(uint32_t pnx_entry, struct o_101c8380_1 *self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_101c8380_1 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_14;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c83ae;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c83c5;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c83dd;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c83ec;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c8410;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c8418;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c8421;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c8428;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            loc_14 = l_14.f_0;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_101c843d;
        default:
            break;
    }
    t1 = arg_0x4;
    *out_edx = in_edx;
    TextInputFiles_EntriesSetCount((struct o_1000be50_v51 *)(&self->a_4[0].a_0[0].f_8), t1);
    t2 = 0u;
    t3 = (*out_edx);
    *out_ebx = t1;
    *out_edx = t3;
    t4 = (XI_AT(-24) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)g_10662dcc, t1, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t5 = (*out_edx);
    arg_0x4 = t4;
    if ((uint32_t)t4 < 0x40u)
    {
        goto L_101c843d;
    }
    eax = t4;
    edx = t5;
    ebx = t1;
E_101c83ae:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-36) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)g_10662dcc, 0u, ebx, (uintptr_t)(&self->a_4[0].a_0[0].a_c[2]), 0x40u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (t6 == 0)
    {
        goto L_101c843d;
    }
    eax = t6;
    edx = t7;
E_101c83c5:;
    *out_edx = edx;
    {
        l_14.f_0 = 0x40u;
        DmsgText_BindSource((uintptr_t)(&self->a_4[2].a_0[0].a_c[2]), (uintptr_t)(&self->a_4[0].a_0[0].a_c[2]), (*out_eax), out_edx);
    }
    t8 = (*out_edx);
    if (arg_0x4 != self->a_4[1].a_0[0].f_8)
    {
        goto L_101c8418;
    }
    eax = arg_0x4;
    edx = t8;
E_101c83dd:;
    *out_eax = eax;
    *out_edx = edx;
    t9 = (DmsgText_GetRowBytes((struct o_10257be0_0 *)(&self->a_4[2].a_0[0].a_c[2]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    arg_0x4 = t9;
    if (t9 == 0u)
    {
        eax = t9;
        edx = t11;
        goto L_101c8428;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
E_101c83ec:;
    *out_eax = eax;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t12 = (XI_AT(-24) Allocator_Generic(XI_ROOM(eax), &pnx_callee_eax, out_ecx, out_edx));
    }
    t13 = (*out_edx);
    t14 = arg_0x4;
    *out_ebx = ebx;
    *out_edx = t13;
    t15 = g_10662dcc;
    {
        pnx_callee_eax = (*out_eax);
        t16 = (XI_AT(-36) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t15, 0x40u, ebx, t12, t14, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t17 = (uint32_t)(*out_ecx);
    t18 = (*out_edx);
    if (t16 != 0)
    {
        eax = t16;
        edx = t18;
        loc_14 = t12;
        goto L_101c8421;
    }
    eax = t16;
    ecx = t17;
    edx = t18;
    loc_14 = t12;
E_101c8410:;
    (XI_AT(-24) operator_delete(loc_14, &pnx_callee_eax, out_ecx));
L_101c8418:;
E_101c8418:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_101c8421:;
E_101c8421:;
    *out_eax = eax;
    *out_edx = edx;
    t19 = DmsgText_BindDataAndMark((struct o_10257bf0_0 *)(&self->a_4[2].a_0[0].a_c[2]), loc_14);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
L_101c8428:;
E_101c8428:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t21 = (file_read_whole_now_read_members_helper((struct o_10257c80_0 *)(&self->a_4[2].a_0[0].a_c[2]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    self->f_0 = t21;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 1u;
L_101c843d:;
E_101c843d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define file_read_whole_now(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) file_read_whole_now(((a0) == 0x101c83aeu ? 1u : (a0) == 0x101c83c5u ? 2u : (a0) == 0x101c83ddu ? 3u : (a0) == 0x101c83ecu ? 4u : (a0) == 0x101c8410u ? 5u : (a0) == 0x101c8418u ? 6u : (a0) == 0x101c8421u ? 7u : (a0) == 0x101c8428u ? 8u : (a0) == 0x101c843du ? 9u : 0u), (struct o_101c8380_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (struct o_101c8380_1 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
