/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10095380 */
#define XI_TYPED
#include "ZoneSetUp_read_zone_file_alt_10095380.h"
#include "Allocator_Generic_10311bfb.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

uintptr_t ZoneSetUp_read_zone_file_alt(uint32_t pnx_entry, uintptr_t arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1009538e;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095395;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100953a3;
        case 4:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100953ad;
        case 5:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100953b9;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100953c3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100953c5;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100953d8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095411;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095413;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_10095427;
        default:
            break;
    }
    if (((uint16_t)arg2) < 0x3e8u)
    {
        goto L_100953a3;
    }
E_1009538e:;
    if (((uint16_t)arg2) > 0x513u)
    {
        goto L_100953a3;
    }
E_10095395:;
    eax = in_eax;
    ebx = ((uint16_t)arg2) + 0x1055fu;
L_100953c5:;
E_100953c5:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = in_edx;
    t1 = g_10662dcc;
    t2 = (XI_AT(-20) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t1, ebx, (*out_eax), (*out_edx), (*out_esi), out_ecx, out_edx, &pnx_callee_esi));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 == 0xffffffffu)
    {
        eax = t2;
    }
    else
    {
        ecx = t3;
        edx = t4;
        edi = t2;
    E_100953d8:;
        t5 = (((uint32_t)edi + 0x5dcu) >> 5u) << 5u;
        g_10480ae8 = (uint32_t)((uint32_t)edi >> 5u);
        *out_eax = t5;
        {
            l_c.f_0 = in_edi;
            l_8.f_0 = in_esi;
            pnx_callee_eax = (*out_eax);
            *out_edx = edx;
            t6 = (XI_AT(-20) Allocator_Generic(XI_ROOM(t5), &pnx_callee_eax, out_ecx, out_edx));
        }
        t7 = (*out_edx);
        t8 = g_10662dcc;
        g_10487e60 = t6;
        *out_ebx = ebx;
        {
            pnx_callee_eax = (*out_eax);
            t9 = (XI_AT(-32) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t8, 0u, ebx, t6, edi, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        if (((uint32_t)edi >> 5u) == 0u)
        {
            eax = t9;
        }
        else
        {
            esi = (uint32_t)edi >> 5u;
        E_10095411:;
            eax = 0u;
        L_10095413:;
        E_10095413:;
            *(uint32_t *)(eax + g_10487e60 + 24) = 0u;
            if (esi != 1u)
            {
                eax = (uint32_t)eax + 0x20u;
                esi = (uint32_t)esi - 1u;
                goto L_10095413;
            }
            eax = (uint32_t)eax + 0x20u;
        }
    }
E_10095427:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax;
L_100953a3:;
E_100953a3:;
    if (((uint16_t)arg1) < 0x100u)
    {
    E_100953b9:;
        eax = ((uint16_t)arg1) + 0x1a40u;
    }
    else
    {
    E_100953ad:;
        eax = ((uint16_t)arg1) + 0x150dbu;
    }
E_100953c3:;
    ebx = eax;
    goto L_100953c5;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_read_zone_file_alt(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a11) ZoneSetUp_read_zone_file_alt(((a0) == 0x1009538eu ? 1u : (a0) == 0x10095395u ? 2u : (a0) == 0x100953a3u ? 3u : (a0) == 0x100953adu ? 4u : (a0) == 0x100953b9u ? 5u : (a0) == 0x100953c3u ? 6u : (a0) == 0x100953c5u ? 7u : (a0) == 0x100953d8u ? 8u : (a0) == 0x10095411u ? 9u : (a0) == 0x10095413u ? 10u : (a0) == 0x10095427u ? 11u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
