/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10004f10 */
#define XI_TYPED
#include "parse_zone_menu_log_options_10004f10.h"
#include "fn_10004ee0_10004ee0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10312980_10312980.h"

uintptr_t parse_zone_menu_log_options(uint32_t pnx_entry, struct o_10004f10_1 *self, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, struct o_10004f10_1 *machine_ebx, uint32_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct x_menu_conf1 *t10;
    struct x_menu_conf1 *t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    struct x_menu_conf1 *t18;
    struct o_10004f10_18 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uintptr_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uintptr_t t28;
    uintptr_t t29;
    struct x_menu_conf1 *t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004f2e;
        case 2:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004f40;
        case 3:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004f69;
        case 4:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004f87;
        case 5:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004fad;
        case 6:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004fce;
        case 7:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004fe1;
        case 8:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004fe3;
        case 9:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004fed;
        case 10:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004ff1;
        case 11:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004ff5;
        case 12:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004ffd;
        case 13:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10004fff;
        case 14:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10005021;
        case 15:
            eax = (*out_eax);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10005035;
        case 16:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10005054;
        case 17:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10005069;
        case 18:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            self = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1000506d;
        case 19:
            eax = (*out_eax);
            ecx = (uint32_t)(*out_ecx);
            edx = (uint32_t)(*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10005077;
        default:
            break;
    }
    t1 = (uintptr_t)(((unsigned char *)arg_0x4 + ((int32_t)arg2)));
    t2 = arg_0x4;
    arg_0x4 = t1;
    if (t2 >= (uintptr_t)(((unsigned char *)t2 + ((int32_t)arg2))))
    {
        eax = t1;
        edx = in_edx;
        goto L_10005077;
    }
    eax = t1;
    edx = in_edx;
    ebp = 0u;
    esi = t2;
L_10004f2e:;
E_10004f2e:;
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t3 = (fn_10004ee0((uintptr_t)((struct x_menu_conf1 *)esi), &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        edx = t5;
        goto L_10005077;
    }
    ecx = t4;
    edx = t5;
    esi = (uintptr_t)t3;
E_10004f40:;
    edi = (uintptr_t)(&g_1034f91c);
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
    t6 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = t6;
    *out_edx = edx;
    t7 = fn_10312980((struct x_menu_conf1 *)esi, (void *)(&g_1034f91c), t6, in_df);
    t8 = (*out_ecx);
    t9 = (uint32_t)(*out_edx);
    if (t7 != 0)
    {
        edx = t9;
        goto L_10004fff;
    }
    eax = t7;
    edx = t9;
    pf = PARITY((uint8_t)t7);
    zf = t7 == 0;
    sf = ((int32_t)t7) < 0;
E_10004f69:;
    edi = (uintptr_t)(&g_1034f91c);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = pf;
    af = 0u;
    zf = zf;
    sf = sf;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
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
    t10 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)esi + (~((uint32_t)ecx))) - 1u);
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t11 = (fn_10004ee0((uintptr_t)t10, &pnx_callee_eax), ((struct x_menu_conf1 *)pnx_callee_eax));
    }
    t12 = (*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (t11 == 0)
    {
        eax = (uintptr_t)t11;
        edx = t13;
        goto L_10005077;
    }
    ecx = t12;
    edx = t13;
    esi = (uintptr_t)t11;
E_10004f87:;
    edi = (uintptr_t)(&g_1034f918);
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
    t14 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = t14;
    *out_edx = edx;
    t15 = fn_10312980((struct x_menu_conf1 *)esi, (void *)(&g_1034f918), t14, in_df);
    t16 = (*out_ecx);
    t17 = (uint32_t)(*out_edx);
    if (t15 != 0)
    {
        eax = t15;
        edx = t17;
        goto L_1000506d;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
E_10004fad:;
    edi = (uintptr_t)(&g_1034f918);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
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
    t18 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)esi + (~((uint32_t)ecx))) - 1u);
    *out_ecx = (uintptr_t)self;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t19 = (fn_10004ee0((uintptr_t)t18, &pnx_callee_eax), ((struct o_10004f10_18 *)pnx_callee_eax));
    }
    t20 = (*out_ecx);
    t21 = (uint32_t)(*out_edx);
    if (t19 == 0)
    {
        eax = (uintptr_t)t19;
        edx = t21;
        goto L_10005077;
    }
    eax = (uintptr_t)t19;
    ecx = t20;
    edx = t21;
    esi = (uintptr_t)t19;
E_10004fce:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = ecx;
        t22 = (XI_AT(-24) fn_103128b2(esi, out_ecx));
    }
    t23 = (uint32_t)(*out_edx);
    if (((int32_t)t22) < 512)
    {
        eax = t22;
        edx = t23;
        ebp = t22;
    }
    else
    {
        eax = t22;
        edx = t23;
    E_10004fe1:;
        ebp = 0u;
    }
E_10004fe3:;
    if ((*((uint8_t *)esi)) == 0x20u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
        goto L_1000506d;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*((uint8_t *)esi));
L_10004fed:;
E_10004fed:;
    if (((uint8_t)eax) == 9u)
    {
        goto L_1000506d;
    }
E_10004ff1:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1000506d;
    }
E_10004ff5:;
    if (((struct o_10004f10_v370 *)esi)[1].f_0 != 0x20u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
        esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
        goto L_10004fed;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10004f10_v370 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_10004f10_v370 *)esi) + (1)));
E_10004ffd:;
L_1000506d:;
E_1000506d:;
    if ((uint32_t)esi < (uint32_t)arg_0x4)
    {
        goto L_10004f2e;
    }
L_10005077:;
E_10005077:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_10004fff:;
E_10004fff:;
    edi = (uintptr_t)(&g_1034f90c);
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
    t24 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = t24;
    *out_edx = edx;
    t25 = fn_10312980((struct x_menu_conf1 *)esi, (void *)(&g_1034f90c), t24, in_df);
    t26 = (*out_ecx);
    t27 = (uint32_t)(*out_edx);
    if (t25 != 0)
    {
        edx = t27;
        goto L_10005035;
    }
    eax = t25;
    edx = t27;
    pf = PARITY((uint8_t)t25);
    zf = t25 == 0;
    sf = ((int32_t)t25) < 0;
E_10005021:;
    edi = (uintptr_t)(&g_1034f90c);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = pf;
    af = 0u;
    zf = zf;
    sf = sf;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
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
    eax = ((uint32_t)self->a_4[(int32_t)((uint32_t)ebp)] & 0xffffff00u) | ((uint8_t)((uint32_t)self->a_4[(int32_t)((uint32_t)ebp)] | 1u));
    esi = ((uint32_t)esi + (~((uint32_t)ecx))) - 1u;
L_10005069:;
E_10005069:;
    self->a_4[(int32_t)((uint32_t)ebp)] = eax;
    goto L_1000506d;
L_10005035:;
E_10005035:;
    edi = (uintptr_t)(&g_1034f900);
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
    t28 = (~((uint32_t)ecx)) - 1u;
    *out_eax = (uint32_t)eax;
    *out_ecx = t28;
    *out_edx = edx;
    t29 = fn_10312980((struct x_menu_conf1 *)esi, (void *)(&g_1034f900), t28, in_df);
    t30 = (*out_ecx);
    t31 = (uint32_t)(*out_edx);
    if (t29 != 0)
    {
        eax = t29;
        edx = t31;
        goto L_1000506d;
    }
    eax = t29;
    ecx = t30;
    edx = t31;
E_10005054:;
    edi = (uintptr_t)(&g_1034f900);
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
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
    eax = ((uint32_t)self->a_4[(int32_t)((uint32_t)ebp)] & 0xffffff00u) | ((uint8_t)((uint32_t)self->a_4[(int32_t)((uint32_t)ebp)] | 2u));
    esi = ((uint32_t)esi + (~((uint32_t)ecx))) - 1u;
    goto L_10005069;
    return 0u;
}

#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define parse_zone_menu_log_options(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a19) parse_zone_menu_log_options(((a0) == 0x10004f2eu ? 1u : (a0) == 0x10004f40u ? 2u : (a0) == 0x10004f69u ? 3u : (a0) == 0x10004f87u ? 4u : (a0) == 0x10004fadu ? 5u : (a0) == 0x10004fceu ? 6u : (a0) == 0x10004fe1u ? 7u : (a0) == 0x10004fe3u ? 8u : (a0) == 0x10004fedu ? 9u : (a0) == 0x10004ff1u ? 10u : (a0) == 0x10004ff5u ? 11u : (a0) == 0x10004ffdu ? 12u : (a0) == 0x10004fffu ? 13u : (a0) == 0x10005021u ? 14u : (a0) == 0x10005035u ? 15u : (a0) == 0x10005054u ? 16u : (a0) == 0x10005069u ? 17u : (a0) == 0x1000506du ? 18u : (a0) == 0x10005077u ? 19u : 0u), (struct o_10004f10_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (struct o_10004f10_1 *)(uintptr_t)(a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
