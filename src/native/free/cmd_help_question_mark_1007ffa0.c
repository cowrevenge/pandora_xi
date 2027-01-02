/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1007ffa0 */
#define XI_TYPED
#include "cmd_help_question_mark_1007ffa0.h"
#include "Arg_FindInSortedTable_10077ad0.h"
#include "cmd_ver_print_block_100800a0.h"
#include "cmd_ver_print_matching_lines_10080140.h"
#include "fn_10313560_10313560.h"
#include "showHelpText_10080210.h"

uint32_t cmd_help_question_mark(uint32_t pnx_entry, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10008020_v134 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10008020_v134 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_14;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1007ffb1;
        case 2:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1007ffce;
        case 3:
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1007ffe0;
        case 4:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1007ffe5;
        case 5:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_1007ffe9;
        case 6:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_10080006;
        case 7:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_18.f_0;
            *out_esi = l_18.f_0;
            goto E_10080024;
        case 8:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_18.f_0;
            loc_14 = l_14.f_0_4;
            *out_esi = l_18.f_0;
            goto E_10080029;
        case 9:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008004f;
        case 10:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10080058;
        case 11:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008005e;
        case 12:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10080073;
        case 13:
            eax = (uint32_t)(*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1008008c;
        default:
            break;
    }
    l_18.f_0 = in_esi;
    if (((struct o_10078260_v92 *)g_103551e0)->f_4 != 0)
    {
        edx = g_103551e0;
        esi = ((struct o_10078260_v92 *)g_103551e0)->f_4;
        goto L_1007ffce;
    }
    edx = g_103551e0;
E_1007ffb1:;
    l_1c.f_0 = 0x1e00u;
    l_20.f_0 = 5u;
    l_24.f_0 = (uintptr_t)(&g_10355408);
    *out_edx = edx;
    {
        l_18.f_0 = in_esi;
        l_14.f_0_4 = l_14.f_0_4;
        (XI_AT(-40) cmd_ver_print_block((struct o_10077ad0_0 *)(&g_10355408), 5u, 0x1e00u, reg_ebx, (uint32_t)(*out_edi), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t1 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t1;
    return arg3;
L_1007ffce:;
E_1007ffce:;
    l_1c.f_0 = in_edi;
    edi = (uintptr_t)(&g_10358130);
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = *((uint8_t *)esi);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    if (zf)
    {
        eax = 0u;
    }
    else
    {
    E_1007ffe0:;
        eax = ((-cf) + 1u) - cf;
    }
E_1007ffe5:;
    if (((uint32_t)eax) != 0u)
    {
        goto L_10080006;
    }
E_1007ffe9:;
    l_1c.f_0 = 0x1e00u;
    l_20.f_0 = 1u;
    l_24.f_0 = (uintptr_t)(&g_10355408);
    *out_edx = edx;
    {
        l_18.f_0 = in_esi;
        l_14.f_0_4 = l_14.f_0_4;
        (XI_AT(-40) cmd_ver_print_block((struct o_10077ad0_0 *)(&g_10355408), 1u, 0x1e00u, reg_ebx, (uint32_t)(*out_edi), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t2 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t2;
    return arg3;
L_10080006:;
E_10080006:;
    l_14.f_0_4 = 0u;
    l_10.f_0 = 0u;
    l_c.f_0 = 0u;
    l_8.f_0 = 0u;
    l_4.f_0 = 0u;
    if ((*((struct o_10067b40_0 *)edx)->f_4) == 0x2fu)
    {
        ecx = (uintptr_t)((struct o_10067b40_0 *)edx)->f_4;
        loc_14 = 0u;
    }
    else
    {
        ecx = (uintptr_t)((struct o_10067b40_0 *)edx)->f_4;
    E_10080024:;
        l_14.f_0_1 = (uint8_t)0x2fu;
        loc_14 = l_14.f_0_4;
    }
E_10080029:;
    l_1c.f_0 = 0x12u;
    t3 = ((struct o_10005a40_v7412 *)edx)->f_4;
    l_20.f_0 = t3;
    l_24.f_0 = (uintptr_t)(&l_14);
    t4 = fn_10313560((uintptr_t)(&l_14), t3, 0x12u, (uintptr_t)(&l_14), t3, out_edx);
    t5 = (*out_edx);
    l_28.f_0 = (uintptr_t)(&l_14);
    l_2c.f_0 = (uintptr_t)(&g_10355408);
    *out_ecx = (uintptr_t)(&l_14);
    t6 = Arg_FindInSortedTable((struct o_10077ad0_0 *)(&g_10355408), (struct o_10004f10_18 *)(&l_14), reg_ebx, t5);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 0)
    {
        ecx = t7;
        edx = t8;
        goto L_10080073;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_1008004f:;
    if (((struct o_1007ffa0_v199 *)eax)->f_14 == 0u)
    {
        goto L_1008008c;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1007ffa0_v199 *)eax)->f_14;
E_10080058:;
    if (((uint16_t)((uint32_t)eax)) == 0x10bu)
    {
        goto L_1008008c;
    }
E_1008005e:;
    l_1c.f_0 = (uint32_t)((uint32_t)((int16_t)((uint32_t)eax)));
    ((XI_AT(-32) showHelpText((uint32_t)((int16_t)((uint32_t)eax)), (uint32_t)(*out_edi), (uint32_t)((int16_t)((uint32_t)eax)), (uint32_t)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t9 = (*out_edx);
    *out_esi = l_18.f_0;
    *out_edi = in_edi;
    *out_edx = t9;
    return arg3;
L_10080073:;
E_10080073:;
    l_1c.f_0 = 0x1e00u;
    l_20.f_0 = 7u;
    l_24.f_0 = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)&l_14.f_0_4 + 1)));
    l_28.f_0 = (uintptr_t)(&g_10355408);
    *out_edx = edx;
    {
        l_18.f_0 = l_18.f_0;
        l_14.f_0_4 = l_14.f_0_4;
        l_10.f_0 = l_10.f_0;
        (XI_AT(-44) cmd_ver_print_matching_lines(0x1e00u, (struct o_10077ad0_0 *)(&g_10355408), (uint8_t *)(((struct x_menu_conf1 *)((unsigned char *)&l_14.f_0_4 + 1))), 7u, reg_ebx, (uint32_t)(*out_edi), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    }
    t10 = (*out_edx);
    edx = t10;
L_1008008c:;
E_1008008c:;
    *out_esi = l_18.f_0;
    *out_edi = in_edi;
    *out_edx = edx;
    return arg3;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_help_question_mark(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a13) cmd_help_question_mark(((a0) == 0x1007ffb1u ? 1u : (a0) == 0x1007ffceu ? 2u : (a0) == 0x1007ffe0u ? 3u : (a0) == 0x1007ffe5u ? 4u : (a0) == 0x1007ffe9u ? 5u : (a0) == 0x10080006u ? 6u : (a0) == 0x10080024u ? 7u : (a0) == 0x10080029u ? 8u : (a0) == 0x1008004fu ? 9u : (a0) == 0x10080058u ? 10u : (a0) == 0x1008005eu ? 11u : (a0) == 0x10080073u ? 12u : (a0) == 0x1008008cu ? 13u : 0u), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
