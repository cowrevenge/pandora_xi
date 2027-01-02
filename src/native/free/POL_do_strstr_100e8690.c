/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100e8690 */
#define XI_TYPED
#include "POL_do_strstr_100e8690.h"
#include "fn_10311ef0_10311ef0.h"

uintptr_t POL_do_strstr(uint32_t pnx_entry, struct x_menu_conf1 *arg1, struct x_menu_conf1 *arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, struct x_menu_conf1 *in_eax, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86b6;
        case 2:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86bd;
        case 3:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86c5;
        case 4:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86c9;
        case 5:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86ce;
        case 6:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86d3;
        case 7:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86d8;
        case 8:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86dd;
        case 9:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86e2;
        case 10:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86e7;
        case 11:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86ec;
        case 12:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86f1;
        case 13:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86f6;
        case 14:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e86fb;
        case 15:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8703;
        case 16:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e870a;
        case 17:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8710;
        case 18:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e871a;
        case 19:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e871c;
        case 20:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8722;
        case 21:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8727;
        case 22:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e872b;
        case 23:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8730;
        case 24:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e873b;
        case 25:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8740;
        case 26:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8744;
        case 27:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8749;
        case 28:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e874c;
        case 29:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e874f;
        case 30:
            eax = (uintptr_t)in_eax;
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_100e8752;
        default:
            break;
    }
    edi = (uintptr_t)arg1;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t1 = g_104ca3f0 + 0x18c04u;
    t2 = (~((uint32_t)ecx)) - 1u;
    *out_ecx = t2;
    t3 = (uint32_t)(XI_AT(-24) fn_10311ef0(0u, (struct x_menu_conf1 *)t1, (struct o_101cf110_v258 *)arg1, t1, (struct x_menu_conf1 *)(*out_edi), in_edx, (struct x_menu_conf1 *)(*out_esi), t1, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    esi = t2;
E_100e86b6:;
    if (eax == 0)
    {
        goto L_100e870a;
    }
L_100e86bd:;
E_100e86bd:;
    if ((*(uint8_t *)(eax + esi)) == 0x20u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(eax + esi));
        goto L_100e8710;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(eax + esi));
E_100e86c5:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100e8710;
    }
E_100e86c9:;
    if (((uint8_t)ecx) == 0x30u)
    {
        goto L_100e8710;
    }
E_100e86ce:;
    if (((uint8_t)ecx) == 0x31u)
    {
        goto L_100e8710;
    }
E_100e86d3:;
    if (((uint8_t)ecx) == 0x32u)
    {
        goto L_100e8710;
    }
E_100e86d8:;
    if (((uint8_t)ecx) == 0x33u)
    {
        goto L_100e8710;
    }
E_100e86dd:;
    if (((uint8_t)ecx) == 0x34u)
    {
        goto L_100e8710;
    }
E_100e86e2:;
    if (((uint8_t)ecx) == 0x35u)
    {
        goto L_100e8710;
    }
E_100e86e7:;
    if (((uint8_t)ecx) == 0x36u)
    {
        goto L_100e8710;
    }
E_100e86ec:;
    if (((uint8_t)ecx) == 0x37u)
    {
        goto L_100e8710;
    }
E_100e86f1:;
    if (((uint8_t)ecx) == 0x38u)
    {
        goto L_100e8710;
    }
E_100e86f6:;
    if (((uint8_t)ecx) == 0x39u)
    {
        goto L_100e8710;
    }
E_100e86fb:;
    *out_ecx = ecx;
    t6 = (uint32_t)(XI_AT(-24) fn_10311ef0(0u, (struct x_menu_conf1 *)(eax + 1), (struct o_101cf110_v258 *)arg1, (uint32_t)eax + 1u, (struct x_menu_conf1 *)(*out_edi), edx, (struct x_menu_conf1 *)(*out_esi), (uint32_t)eax + 1u, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
E_100e8703:;
    if (eax != 0)
    {
        goto L_100e86bd;
    }
L_100e870a:;
E_100e870a:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_100e8710:;
E_100e8710:;
    if (arg2 == 0)
    {
        eax = (uint32_t)eax + (uint32_t)esi;
        edx = (uintptr_t)arg2;
    }
    else
    {
        eax = (uint32_t)eax + (uint32_t)esi;
    E_100e871a:;
        edx = (uintptr_t)arg2;
        esi = 0u;
    L_100e871c:;
    E_100e871c:;
        if (((uint32_t)esi) != 0u)
        {
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
            goto L_100e873b;
        }
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*((uint8_t *)eax));
    E_100e8722:;
        if (((uint8_t)ecx) == 0x20u)
        {
            goto L_100e874c;
        }
    E_100e8727:;
        if (((uint8_t)ecx) == 0u)
        {
            goto L_100e874c;
        }
    E_100e872b:;
        if (((uint8_t)ecx) == 9u)
        {
            goto L_100e874c;
        }
    E_100e8730:;
        *((uint8_t *)edx) = (uint8_t)((uint8_t)ecx);
        eax = (uint32_t)eax + 1u;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        esi = 1u;
        goto L_100e871c;
    }
L_100e8752:;
E_100e8752:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_100e873b:;
E_100e873b:;
    if (((uint8_t)ecx) == 0x20u)
    {
        goto L_100e874f;
    }
E_100e8740:;
    if (((uint8_t)ecx) == 0u)
    {
        goto L_100e874f;
    }
E_100e8744:;
    if (((uint8_t)ecx) == 9u)
    {
        goto L_100e874f;
    }
E_100e8749:;
    *((uint8_t *)edx) = (uint8_t)((uint8_t)ecx);
    edx = (uintptr_t)(((uint8_t *)edx) + (1));
L_100e874c:;
E_100e874c:;
    eax = (uint32_t)eax + 1u;
    goto L_100e871c;
L_100e874f:;
E_100e874f:;
    *((uint8_t *)edx) = (uint8_t)0u;
    goto L_100e8752;
    return 0u;
}

#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_do_strstr(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uint32_t)(uintptr_t)(XI_SP(a17) POL_do_strstr(((a0) == 0x100e86b6u ? 1u : (a0) == 0x100e86bdu ? 2u : (a0) == 0x100e86c5u ? 3u : (a0) == 0x100e86c9u ? 4u : (a0) == 0x100e86ceu ? 5u : (a0) == 0x100e86d3u ? 6u : (a0) == 0x100e86d8u ? 7u : (a0) == 0x100e86ddu ? 8u : (a0) == 0x100e86e2u ? 9u : (a0) == 0x100e86e7u ? 10u : (a0) == 0x100e86ecu ? 11u : (a0) == 0x100e86f1u ? 12u : (a0) == 0x100e86f6u ? 13u : (a0) == 0x100e86fbu ? 14u : (a0) == 0x100e8703u ? 15u : (a0) == 0x100e870au ? 16u : (a0) == 0x100e8710u ? 17u : (a0) == 0x100e871au ? 18u : (a0) == 0x100e871cu ? 19u : (a0) == 0x100e8722u ? 20u : (a0) == 0x100e8727u ? 21u : (a0) == 0x100e872bu ? 22u : (a0) == 0x100e8730u ? 23u : (a0) == 0x100e873bu ? 24u : (a0) == 0x100e8740u ? 25u : (a0) == 0x100e8744u ? 26u : (a0) == 0x100e8749u ? 27u : (a0) == 0x100e874cu ? 28u : (a0) == 0x100e874fu ? 29u : (a0) == 0x100e8752u ? 30u : 0u), (struct x_menu_conf1 *)(uintptr_t)(a1), (struct x_menu_conf1 *)(uintptr_t)(a2), (a3), (a4), (a5), (struct x_menu_conf1 *)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (a11), (a12), (a13), (a14), (a15), (a16), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22))))
