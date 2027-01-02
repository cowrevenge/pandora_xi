/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012a4f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CTkMsgWinData_copy_line_with_wrap_1012a4f0.h"
#include "CTkMsgWinData_fn_10128ae0_10128ae0.h"
#include "CTkMsgWinData_get_line_count_1012a4e0.h"
#include "DmsgText_WrapLine_1025b6e0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "fn_10312090_10312090.h"

uintptr_t CTkMsgWinData_copy_line_with_wrap(uint32_t pnx_entry, struct o_1012a4f0_1 *self, uint32_t arg2, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_100da170_4 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1012a4f0_1 *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_c (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (12)))
#else
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
    struct x_XiDateTime arg_at_c;
    arg_at_c.tick_count = (uint32_t)arg_0xc;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct x_menu_conf1 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1012a4f0_v485 *t25;
    uint32_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a4f8;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a4fc;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_4.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a50a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a518;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a51d;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a523;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a52b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a53d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a547;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            in_esi = l_4.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_4.f_0;
            goto E_1012a558;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a56e;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a5a7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a5b7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a5cb;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a5d6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a5db;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a5e0;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a5f7;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a602;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a60e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a614;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a619;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a61d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a638;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1012a63f;
        default:
            break;
    }
    l_4.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (CTkMsgWinData_get_line_count((struct o_1012a4e0_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_1012a4f8:;
    if (eax == 0)
    {
        goto L_1012a50a;
    }
E_1012a4fc:;
    t4 = arg_0x4;
    ((struct o_10127930_1 *)t4)->f_0_1 = (uint8_t)0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)t4 & 0xffff0000u;
L_1012a50a:;
E_1012a50a:;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_edi;
    if (self->f_0 == 2u)
    {
        ebp = arg_0x4;
        goto L_1012a52b;
    }
    eax = self->f_0;
    ebp = arg_0x4;
E_1012a518:;
    if (eax != 1u)
    {
        goto L_1012a523;
    }
E_1012a51d:;
    if (self->f_18 >= ((uint16_t)eax))
    {
        goto L_1012a52b;
    }
L_1012a523:;
E_1012a523:;
    ebx = arg_0xc;
    edi = 0u;
L_1012a558:;
E_1012a558:;
    l_14.f_0 = 2u;
    l_18.f_0 = (uintptr_t)(&self->p_8);
    t7 = (uint32_t)ebp + ((uint16_t)edi);
    l_1c.f_0 = t7;
    fn_10312090((struct o_10001520_v178 *)t7, (uintptr_t)(&self->p_8), 2u, eax, (*out_edx), out_edx);
E_1012a56e:;
    l_20.f_0 = (uintptr_t)c_1011d980;
    l_24.f_0 = (uintptr_t)c_1011d970;
    l_28.f_0 = 0x18u;
    l_2c.f_0 = 0u;
    l_30.f_0 = ebx;
    l_34.f_0 = (uintptr_t)(&arg_at_c);
    t8 = (uintptr_t)(((unsigned char *)(self->f_c) + (self->f_1a) * XI_BY(1, 5)));
    l_38.f_0 = t8;
    t9 = arg2 - ((uint16_t)((uint32_t)edi + 2u));
    l_3c.f_0 = t9;
    t10 = (struct x_menu_conf1 *)XI_NARROW((uint32_t)ebp + ((uint16_t)((uint32_t)edi + 2u)));
    l_40.f_0 = (uintptr_t)t10;
    *out_eax = (uintptr_t)t10;
    *out_ecx = t9;
    *out_edx = t8;
    t11 = (XI_AT(-68) DmsgText_WrapLine(0u, (uintptr_t *)(&arg_at_c), ebx, 0x18u, (uintptr_t)c_1011d980, t10, t9, t8, in_af, in_cf, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (uintptr_t)c_1011d970, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    edi = (uint32_t)edi + 2u;
E_1012a5a7:;
    t14 = self->f_14;
    arg_0x4 = eax;
    if (t14 == 0)
    {
        ebx = eax;
    }
    else
    {
        ebx = eax;
        eax = t14;
    E_1012a5b7:;
        t15 = (uint32_t)eax - (uint32_t)self->f_1c;
        l_14.f_0 = t15;
        t16 = (uint32_t)self->f_10 + ((uint32_t)self->f_1c * 8u);
        l_18.f_0 = t16;
        l_1c.f_0 = (uintptr_t)((struct o_100da170_4 *)ebp);
        l_20.f_0 = (uintptr_t)((struct o_100da170_4 *)ebp);
        *out_eax = t16;
        t17 = self->f_10;
        {
            l_14.f_0 = t15;
            l_10.f_0 = l_10.f_0;
            pnx_callee_eax = (*out_eax);
            *out_ecx = self->f_1c;
            t18 = (XI_AT(-36) CTkMsgWinData_fn_10128ae0(0u, (uintptr_t)((struct o_100da170_4 *)ebp), (*out_ebp), (*out_ebx), (*out_edi), t17, (*out_esi), (*out_ebp), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), (*out_esi), (uintptr_t)((struct o_100da170_4 *)ebp), t16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    E_1012a5cb:;
        t20 = (uint32_t)eax + (uint32_t)self->f_1c;
        self->f_1c = t20;
        ecx = t20;
    }
E_1012a5d6:;
    if (((uint16_t)ebx) == 0u)
    {
    E_1012a5db:;
        ((struct o_100da5e0_v15 *)ebp)->f_0_1 = (uint8_t)((uint8_t)ebx);
        edi = 0u;
    }
E_1012a5e0:;
    if (((int32_t)(((uint16_t)edi) + ((uint16_t)arg_0x4))) <= 0)
    {
        eax = (uint16_t)arg_0x4;
        edi = ((uint16_t)edi) + ((uint16_t)arg_0x4);
        goto L_1012a61d;
    }
    ebx = 0u;
    edi = ((uint16_t)edi) + ((uint16_t)arg_0x4);
L_1012a5f7:;
E_1012a5f7:;
    if ((*(uint8_t *)(ebp + ebx)) != 0x1eu)
    {
        eax = (uint32_t)ebp + (uint32_t)ebx;
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(ebp + ebx));
    E_1012a60e:;
        l_14.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t22 = (char_is_double_byte_lead(eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    E_1012a614:;
        ebx = (uint32_t)eax + (uint32_t)ebx;
    }
    else
    {
        eax = (uint32_t)ebp + (uint32_t)ebx;
        ecx = ((uint32_t)ecx & 0xffffff00u) | (*(uint8_t *)(ebp + ebx));
    E_1012a602:;
        t21 = *(uint8_t *)(ebp + ebx + 1);
        self->f_9 = (uint8_t)((uint8_t)t21);
        ecx = ((uint32_t)ecx & 0xffffff00u) | t21;
        ebx = (uint32_t)ebx + 2u;
    }
E_1012a619:;
    if (((int32_t)ebx) < ((int32_t)edi))
    {
        goto L_1012a5f7;
    }
L_1012a61d:;
E_1012a61d:;
    t25 = self->f_c;
    t26 = (uint16_t)arg_0xc;
    self->f_1a = (uint16_t)((uint16_t)(self->f_1a + t26));
    if ((*(uint8_t *)((unsigned char *)t25 + (self->f_1a) * XI_BY(1, 5))) != 0u)
    {
        eax = self->f_1a;
        edx = ((uint32_t)edx & 0xffff0000u) | t26;
    }
    else
    {
        eax = self->f_1a;
        edx = ((uint32_t)edx & 0xffff0000u) | t26;
    E_1012a638:;
        self->f_20 = (struct o_10126bc0_v17 *)(intptr_t)1u;
    }
E_1012a63f:;
    self->f_18 = (uint16_t)((uint16_t)(self->f_18 + 1u));
    *out_ebx = l_8.f_0;
    *out_esi = l_4.f_0;
    *out_edi = l_10.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffff0000u) | ((uint16_t)edi);
L_1012a52b:;
E_1012a52b:;
    eax = (uintptr_t)(&g_1036f120);
    edx = (uint32_t)((ebp - (uintptr_t)(&g_1036f120)) / XI_BY(1, 1) * XI_BY(1, 1));
    ebx = ((uint32_t)in_ebx & 0xffff0000u) | ((uint16_t)(((uint16_t)arg_0xc) - self->f_4));
L_1012a53d:;
E_1012a53d:;
    t5 = *((uint8_t *)eax);
    ((uint8_t *)eax)[(int32_t)((uint32_t)edx)] = (uint8_t)((uint8_t)t5);
    if (((uint8_t)t5) != 0u)
    {
        eax = (uintptr_t)(((uint8_t *)eax) + (1));
        ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
        goto L_1012a53d;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | t5;
E_1012a547:;
    edi = (uintptr_t)(&g_1036f120);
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
    t6 = (~((uint32_t)ecx)) - 1u;
    edi = t6;
    goto L_1012a558;
    return 0u;
}

#undef arg_at_c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_copy_line_with_wrap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) ((uint32_t)(uintptr_t)(XI_SP(a19) CTkMsgWinData_copy_line_with_wrap(((a0) == 0x1012a4f8u ? 1u : (a0) == 0x1012a4fcu ? 2u : (a0) == 0x1012a50au ? 3u : (a0) == 0x1012a518u ? 4u : (a0) == 0x1012a51du ? 5u : (a0) == 0x1012a523u ? 6u : (a0) == 0x1012a52bu ? 7u : (a0) == 0x1012a53du ? 8u : (a0) == 0x1012a547u ? 9u : (a0) == 0x1012a558u ? 10u : (a0) == 0x1012a56eu ? 11u : (a0) == 0x1012a5a7u ? 12u : (a0) == 0x1012a5b7u ? 13u : (a0) == 0x1012a5cbu ? 14u : (a0) == 0x1012a5d6u ? 15u : (a0) == 0x1012a5dbu ? 16u : (a0) == 0x1012a5e0u ? 17u : (a0) == 0x1012a5f7u ? 18u : (a0) == 0x1012a602u ? 19u : (a0) == 0x1012a60eu ? 20u : (a0) == 0x1012a614u ? 21u : (a0) == 0x1012a619u ? 22u : (a0) == 0x1012a61du ? 23u : (a0) == 0x1012a638u ? 24u : (a0) == 0x1012a63fu ? 25u : 0u), (struct o_1012a4f0_1 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_100da170_4 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (struct o_1012a4f0_1 *)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28))))
