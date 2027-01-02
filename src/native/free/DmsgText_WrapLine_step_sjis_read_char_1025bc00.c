/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025bc00 */
#define XI_TYPED
#include "DmsgText_WrapLine_step_sjis_read_char_1025bc00.h"
#include "DmsgText_FindPrefixEntry_1025bba0.h"
#include "DmsgText_IsDashNotDigit_1025bb80.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "sjis_read_char_1011daa0.h"

uintptr_t DmsgText_WrapLine_step_sjis_read_char(uint32_t pnx_entry, void *self, uintptr_t arg1, struct o_1025bc00_3 *arg2, uint32_t arg3, uint32_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_7 (*(uint8_t *)(uintptr_t)(xi_my + (-7)))
#define l_6 (*(struct o_100af180_3 *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    uint8_t l_7;
    struct o_100af180_3 l_6;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t af;
    uintptr_t cf;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct x_menu_conf1 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    void *t18;
    uint32_t t19;
    uint32_t t2;
    uintptr_t t20;
    void *t21;
    uintptr_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t29;
    struct x_menu_conf1 *t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t4;
    struct x_menu_conf1 *t5;
    struct o_10004f10_18 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            self = ((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1025bc1a;
        case 2:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1025bc1f;
        case 3:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1025bc36;
        case 4:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1025bc40;
        case 5:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1025bc45;
        case 6:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_10.f_0;
            in_ebp = l_c.f_0;
            *out_ebp = l_c.f_0;
            *out_edi = l_10.f_0;
            goto E_1025bc5c;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bc6b;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bc79;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bc80;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bc88;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bc8f;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bc9e;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bcad;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bcbb;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bcc1;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bcc7;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bccd;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bcd3;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bcd9;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bcdf;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bce6;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bcee;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bcf8;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd03;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bd0b;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bd11;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd17;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd1e;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd24;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd29;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd3b;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd3e;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd44;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd4b;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd56;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd64;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd6a;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd6f;
        case 39:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd75;
        case 40:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd7c;
        case 41:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd95;
        case 42:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bd9c;
        case 43:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bda8;
        case 44:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bdaf;
        case 45:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bdb3;
        case 46:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bdb5;
        case 47:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bdbb;
        case 48:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bdc5;
        case 49:
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bdc7;
        case 50:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bdd1;
        case 51:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1025bde0;
        case 52:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bde4;
        case 53:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bdef;
        case 54:
            eax = (*out_eax);
            ecx = (uintptr_t)((void *)(*out_ecx));
            edx = (uintptr_t)((struct o_1025bc00_28 *)(*out_edx));
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            af = in_af;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1025bdf3;
        default:
            break;
    }
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_edi;
    l_4.f_0 = 0u;
    t1 = ((struct o_1038ace0 *)&g_1038acdc.a_4[0])->a_0[0].f_0;
    l_7 = (uint8_t)0u;
    if (t1 == 0)
    {
        eax = in_eax;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        edi = (uintptr_t)t1;
    E_1025bc1a:;
        ecx = (uintptr_t)self;
        edx = (uintptr_t)(((struct o_1038ace0 *)&g_1038acdc.a_4[0]));
    L_1025bc1f:;
    E_1025bc1f:;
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
        t2 = (~((uint32_t)ecx)) - 1u;
        t3 = ((struct o_1025bba0_v15 *)edx)[1].f_0;
        ((struct o_1025bba0_v15 *)edx)[-1].f_4 = t2;
        if (t3 != 0)
        {
            ecx = t2;
            edx = (uintptr_t)((((struct o_1025bba0_v15 *)edx) + (1)));
            edi = (uintptr_t)t3;
            goto L_1025bc1f;
        }
        ecx = t2;
        edx = (uintptr_t)((((struct o_1025bba0_v15 *)edx) + (1)));
    }
E_1025bc36:;
    if (((struct o_1038ad08 *)&g_1038ad04.a_4[0])->a_0[0].f_0 != 0)
    {
        edi = (uintptr_t)((struct o_1038ad08 *)&g_1038ad04.a_4[0])->a_0[0].f_0;
    E_1025bc40:;
        edx = (uintptr_t)(((struct o_1038ad08 *)&g_1038ad04.a_4[0]));
    L_1025bc45:;
    E_1025bc45:;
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
        t4 = (~((uint32_t)ecx)) - 1u;
        t5 = ((struct o_1025bba0_v15 *)edx)[1].f_0;
        ((struct o_1025bba0_v15 *)edx)[-1].f_4 = t4;
        if (t5 != 0)
        {
            ecx = t4;
            edx = (uintptr_t)((((struct o_1025bba0_v15 *)edx) + (1)));
            edi = (uintptr_t)t5;
            goto L_1025bc45;
        }
        ecx = t4;
        edx = (uintptr_t)((((struct o_1025bba0_v15 *)edx) + (1)));
    }
E_1025bc5c:;
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_esi;
    if (arg2->f_0 == 0u)
    {
        ebp = 0u;
        loc_c = in_ebp;
        loc_10 = in_edi;
        loc_4 = 0u;
        loc_14 = in_ebx;
        loc_18 = in_esi;
        goto L_1025bde4;
    }
    ebp = 0u;
    loc_c = in_ebp;
    loc_10 = in_edi;
    loc_4 = 0u;
    loc_14 = in_ebx;
    loc_18 = in_esi;
L_1025bc6b:;
E_1025bc6b:;
    if ((*(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)ebp)))) != 0x20u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)ebp))));
        esi = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)ebp))));
        goto L_1025bd11;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | (*(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)ebp))));
E_1025bc79:;
    if (arg1 != 3u)
    {
        goto L_1025bcdf;
    }
E_1025bc80:;
    if (l_7 == 0u)
    {
        goto L_1025bc8f;
    }
E_1025bc88:;
    l_7 = (uint8_t)0u;
L_1025bce6:;
E_1025bce6:;
    if (loc_4 == 0)
    {
        eax = loc_4;
        goto L_1025bd0b;
    }
E_1025bcee:;
    t10 = (uintptr_t)(((unsigned char *)arg2 + 1 + ((int32_t)((uint32_t)ebp))));
    l_1c.f_0 = t10;
    *out_eax = t10;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (DmsgText_IsDashNotDigit((struct o_1000de20_2 *)t10, &pnx_callee_eax), pnx_callee_eax);
    }
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_1025bcf8:;
    if (eax == 0)
    {
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
        goto L_1025bde4;
    }
E_1025bd03:;
    l_4.f_0 = 0u;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_4 = 0u;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
L_1025bd0b:;
E_1025bd0b:;
    ebp = (uint32_t)ebp + 1u;
L_1025bdb5:;
E_1025bdb5:;
    if (((int32_t)ebp) >= ((int32_t)arg3))
    {
        goto L_1025bde4;
    }
E_1025bdbb:;
    if ((*(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)ebp)))) != 0u)
    {
        goto L_1025bc6b;
    }
E_1025bdc5:;
L_1025bde4:;
E_1025bde4:;
    if ((*(uint8_t *)((unsigned char *)arg2 + ((int32_t)((uint32_t)ebp)))) == 0u)
    {
        eax = ebp;
        ebx = loc_14;
        esi = loc_18;
    }
    else
    {
        ebx = loc_14;
        esi = loc_18;
    E_1025bdef:;
        eax = loc_4;
    }
E_1025bdf3:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = loc_10;
    *out_ebp = loc_c;
    *out_edx = edx;
    return eax;
L_1025bc8f:;
E_1025bc8f:;
    if (((int32_t)((uint32_t)ebp + 1u)) >= ((int32_t)arg3))
    {
        goto L_1025bdc7;
    }
    esi = (uint32_t)ebp + 1u;
E_1025bc9e:;
    l_1c.f_0 = (uintptr_t)(&l_6);
    t6 = (struct o_10004f10_18 *)(((unsigned char *)arg2 + 1 + ((int32_t)((uint32_t)ebp))));
    l_20.f_0 = (uintptr_t)t6;
    *out_eax = (uintptr_t)(&l_6);
    *out_edx = edx;
    t7 = sjis_read_char((uintptr_t)t6, (struct o_1000de20_2 *)t6, &l_6, out_ecx, out_edx);
    t8 = (uint32_t)(*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_1025bcad:;
    if (l_6.f_0_2 == 0x8249u)
    {
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | l_6.f_0_2;
    E_1025bcbb:;
        if (((uint16_t)eax) == 0x857bu)
        {
            loc_c = l_c.f_0;
            loc_10 = l_10.f_0;
            loc_4 = l_4.f_0;
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
        }
        else
        {
        E_1025bcc1:;
            if (((uint16_t)eax) == 0x21u)
            {
                loc_c = l_c.f_0;
                loc_10 = l_10.f_0;
                loc_4 = l_4.f_0;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
            }
            else
            {
            E_1025bcc7:;
                if (((uint16_t)eax) == 0x3fu)
                {
                    loc_c = l_c.f_0;
                    loc_10 = l_10.f_0;
                    loc_4 = l_4.f_0;
                    loc_14 = l_14.f_0;
                    loc_18 = l_18.f_0;
                }
                else
                {
                E_1025bccd:;
                    if (((uint16_t)eax) == 0x3au)
                    {
                        loc_c = l_c.f_0;
                        loc_10 = l_10.f_0;
                        loc_4 = l_4.f_0;
                        loc_14 = l_14.f_0;
                        loc_18 = l_18.f_0;
                    }
                    else
                    {
                    E_1025bcd3:;
                        if (((uint16_t)eax) == 0x3bu)
                        {
                            loc_c = l_c.f_0;
                            loc_10 = l_10.f_0;
                            loc_4 = l_4.f_0;
                            loc_14 = l_14.f_0;
                            loc_18 = l_18.f_0;
                        }
                        else
                        {
                        E_1025bcd9:;
                            l_4.f_0 = esi;
                            loc_c = l_c.f_0;
                            loc_10 = l_10.f_0;
                            loc_4 = esi;
                            loc_14 = l_14.f_0;
                            loc_18 = l_18.f_0;
                        }
                    }
                }
            }
        }
    }
    goto L_1025bce6;
L_1025bcdf:;
E_1025bcdf:;
    l_4.f_0 = (uint32_t)((uint32_t)ebp + 1u);
    edx = (uint32_t)ebp + 1u;
    loc_4 = (uint32_t)ebp + 1u;
    goto L_1025bce6;
L_1025bd11:;
E_1025bd11:;
    l_1c.f_0 = (uintptr_t)((struct o_10004f10_18 *)esi);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (DmsgText_IsDashNotDigit((struct o_1000de20_2 *)((struct o_10004f10_18 *)esi), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_1025bd17:;
    if (eax == 0)
    {
    E_1025bd29:;
        l_1c.f_0 = (uintptr_t)(&g_1038acdc);
        l_20.f_0 = (uint32_t)(arg3 - (uint32_t)ebp);
        l_24.f_0 = esi;
        *out_eax = eax;
        *out_ecx = arg3 - (uint32_t)ebp;
        *out_edx = edx;
        t20 = DmsgText_FindPrefixEntry(esi, arg3 - (uint32_t)ebp, (struct o_1025bba0_2 *)(&g_1038acdc), (*out_edi), (*out_esi), out_edx);
        t21 = ((void *)(*out_ecx));
        t22 = (*out_edx);
        eax = t20;
        ecx = (uintptr_t)t21;
        edx = t22;
    E_1025bd3b:;
    }
    else
    {
    E_1025bd1e:;
        l_1c.f_0 = esi;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t17 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t18 = ((void *)(*out_ecx));
        t19 = (uint32_t)(*out_edx);
        eax = t17;
        ecx = (uintptr_t)t18;
        edx = t19;
    E_1025bd24:;
    }
E_1025bd3e:;
    if (eax != 0)
    {
        edi = eax;
        goto L_1025bd7c;
    }
E_1025bd44:;
    if (arg1 == 3u)
    {
    E_1025bd4b:;
        l_1c.f_0 = (uintptr_t)(&l_6);
        l_20.f_0 = esi;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_6);
        t23 = sjis_read_char((uintptr_t)((void *)ecx), (struct o_1000de20_2 *)esi, &l_6, out_ecx, out_edx);
        t24 = (uint32_t)(*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    E_1025bd56:;
        if (l_6.f_0_2 == 0x856bu)
        {
            eax = ((uint32_t)eax & 0xffff0000u) | l_6.f_0_2;
            goto L_1025bd6a;
        }
        eax = ((uint32_t)eax & 0xffff0000u) | l_6.f_0_2;
    E_1025bd64:;
        if (((uint16_t)eax) != 0x854bu)
        {
            goto L_1025bd6f;
        }
    L_1025bd6a:;
    E_1025bd6a:;
        l_7 = (uint8_t)1u;
    }
L_1025bd6f:;
E_1025bd6f:;
    l_1c.f_0 = esi;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (char_is_double_byte_lead(esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t27 = (*out_ecx);
    t28 = (uint32_t)(*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_1025bd75:;
    edi = eax;
L_1025bdb3:;
E_1025bdb3:;
    ebp = (uint32_t)ebp + (uint32_t)edi;
    loc_c = l_c.f_0;
    loc_10 = l_10.f_0;
    loc_4 = l_4.f_0;
    loc_14 = l_14.f_0;
    loc_18 = l_18.f_0;
    goto L_1025bdb5;
L_1025bd7c:;
E_1025bd7c:;
    l_1c.f_0 = (uintptr_t)(&g_1038acdc);
    t29 = (arg3 - (uint32_t)edi) - (uint32_t)ebp;
    l_20.f_0 = t29;
    t30 = (uintptr_t)(((unsigned char *)arg2 + ((int32_t)((uint32_t)ebp)) + ((int32_t)((uint32_t)edi))));
    l_24.f_0 = t30;
    *out_eax = (uint32_t)ebp + (uint32_t)edi;
    *out_ecx = ecx;
    *out_edx = edx;
    t31 = DmsgText_FindPrefixEntry(t30, t29, (struct o_1025bba0_2 *)(&g_1038acdc), (*out_edi), (*out_esi), out_edx);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    eax = t31;
    ecx = t32;
    edx = t33;
    ebx = t30;
    esi = t29;
E_1025bd95:;
    if (eax != 0)
    {
        goto L_1025bdaf;
    }
E_1025bd9c:;
    l_1c.f_0 = (uintptr_t)(&g_1038ad04);
    l_20.f_0 = esi;
    l_24.f_0 = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t34 = DmsgText_FindPrefixEntry(ebx, esi, (struct o_1025bba0_2 *)(&g_1038ad04), (*out_edi), (*out_esi), out_edx);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_1025bda8:;
    if (eax == 0)
    {
        goto L_1025bdd1;
    }
L_1025bdaf:;
E_1025bdaf:;
    goto L_1025bdb3;
L_1025bdc7:;
E_1025bdc7:;
    l_4.f_0 = 0u;
    eax = arg3;
    loc_4 = 0u;
    goto L_1025bde4;
L_1025bdd1:;
E_1025bdd1:;
    if (((uint32_t)ebp + (uint32_t)edi) >= arg3)
    {
        eax = (uint32_t)ebp + (uint32_t)edi;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_4 = l_4.f_0;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
    else
    {
        eax = (uint32_t)ebp + (uint32_t)edi;
    E_1025bde0:;
        l_4.f_0 = eax;
        loc_c = l_c.f_0;
        loc_10 = l_10.f_0;
        loc_4 = eax;
        loc_14 = l_14.f_0;
        loc_18 = l_18.f_0;
    }
    goto L_1025bde4;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_4
#undef l_6
#undef l_7
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_WrapLine_step_sjis_read_char(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)(XI_SP(a22) DmsgText_WrapLine_step_sjis_read_char(((a0) == 0x1025bc1au ? 1u : (a0) == 0x1025bc1fu ? 2u : (a0) == 0x1025bc36u ? 3u : (a0) == 0x1025bc40u ? 4u : (a0) == 0x1025bc45u ? 5u : (a0) == 0x1025bc5cu ? 6u : (a0) == 0x1025bc6bu ? 7u : (a0) == 0x1025bc79u ? 8u : (a0) == 0x1025bc80u ? 9u : (a0) == 0x1025bc88u ? 10u : (a0) == 0x1025bc8fu ? 11u : (a0) == 0x1025bc9eu ? 12u : (a0) == 0x1025bcadu ? 13u : (a0) == 0x1025bcbbu ? 14u : (a0) == 0x1025bcc1u ? 15u : (a0) == 0x1025bcc7u ? 16u : (a0) == 0x1025bccdu ? 17u : (a0) == 0x1025bcd3u ? 18u : (a0) == 0x1025bcd9u ? 19u : (a0) == 0x1025bcdfu ? 20u : (a0) == 0x1025bce6u ? 21u : (a0) == 0x1025bceeu ? 22u : (a0) == 0x1025bcf8u ? 23u : (a0) == 0x1025bd03u ? 24u : (a0) == 0x1025bd0bu ? 25u : (a0) == 0x1025bd11u ? 26u : (a0) == 0x1025bd17u ? 27u : (a0) == 0x1025bd1eu ? 28u : (a0) == 0x1025bd24u ? 29u : (a0) == 0x1025bd29u ? 30u : (a0) == 0x1025bd3bu ? 31u : (a0) == 0x1025bd3eu ? 32u : (a0) == 0x1025bd44u ? 33u : (a0) == 0x1025bd4bu ? 34u : (a0) == 0x1025bd56u ? 35u : (a0) == 0x1025bd64u ? 36u : (a0) == 0x1025bd6au ? 37u : (a0) == 0x1025bd6fu ? 38u : (a0) == 0x1025bd75u ? 39u : (a0) == 0x1025bd7cu ? 40u : (a0) == 0x1025bd95u ? 41u : (a0) == 0x1025bd9cu ? 42u : (a0) == 0x1025bda8u ? 43u : (a0) == 0x1025bdafu ? 44u : (a0) == 0x1025bdb3u ? 45u : (a0) == 0x1025bdb5u ? 46u : (a0) == 0x1025bdbbu ? 47u : (a0) == 0x1025bdc5u ? 48u : (a0) == 0x1025bdc7u ? 49u : (a0) == 0x1025bdd1u ? 50u : (a0) == 0x1025bde0u ? 51u : (a0) == 0x1025bde4u ? 52u : (a0) == 0x1025bdefu ? 53u : (a0) == 0x1025bdf3u ? 54u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_1025bc00_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (a14), (a15), (a16), (a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29))))
