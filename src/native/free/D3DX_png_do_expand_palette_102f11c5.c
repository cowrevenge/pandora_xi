/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f11c5 */
#define XI_TYPED
#include "D3DX_png_do_expand_palette_102f11c5.h"

uintptr_t D3DX_png_do_expand_palette(uint32_t pnx_entry, uintptr_t self, uint8_t *arg4, uint32_t arg5, uint32_t arg2, struct o_102c1a72_3 *arg3, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edx, struct o_102bf6a6_v135 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t arg_0x4, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct x_menu_conf1 *l_8;
    struct o_100013c0_t3 l_4;
    uintptr_t reg_eax = in_eax;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    struct x_menu_conf1 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct x_menu_conf1 *t5;
    uintptr_t t6;
    uint32_t t7;
    struct x_menu_conf1 *t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_102f11da;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f11eb;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f11f5;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f11f8;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1200;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1221;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1224;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1238;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f123d;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1240;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f124b;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1250;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1273;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1276;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f128a;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f128f;
        case 17:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1291;
        case 18:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f129c;
        case 19:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f129e;
        case 20:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f12bf;
        case 21:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f12c2;
        case 22:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f12d6;
        case 23:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f12db;
        case 24:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f12dc;
        case 25:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f12e7;
        case 26:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f12f2;
        case 27:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f12fc;
        case 28:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1306;
        case 29:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1316;
        case 30:
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f131c;
        case 31:
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1324;
        case 32:
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1329;
        case 33:
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1334;
        case 34:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1361;
        case 35:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1364;
        case 36:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1372;
        case 37:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1380;
        case 38:
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f1386;
        case 39:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f13b2;
        case 40:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f13b5;
        case 41:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f13c1;
        case 42:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_14.f_0;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_10.f_0;
            goto E_102f13c8;
        case 43:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            loc_8 = (uintptr_t)l_8;
            *out_ebp = l_4.f_0;
            *out_esi = l_10.f_0;
            goto E_102f13ca;
        default:
            break;
    }
    t1 = ((struct o_102c1a72_17 *)arg_0x4)->f_8;
    if (((uint8_t)t1) != 3u)
    {
        edx = in_edx;
    }
    else
    {
        eax = ((struct o_102c1a72_17 *)arg_0x4)->f_0;
        esi = (uintptr_t)((struct o_102c1a72_17 *)arg_0x4);
    E_102f11da:;
        if (((struct o_102c1a72_v455 *)esi)->f_9 >= 8u)
        {
            edx = in_edx;
        }
        else
        {
            ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102c1a72_v455 *)esi)->f_9;
        E_102f11eb:;
            if (((uint8_t)ecx) == 1u)
            {
            E_102f129e:;
                t8 = (struct x_menu_conf1 *)XI_NARROW((arg2 + (uint32_t)eax) - 1u);
                t9 = 7u - (((uint32_t)eax - 1u) & 7u);
                arg_0x4 = t9;
                if (eax == 0)
                {
                    edx = arg2 + (((uint32_t)eax - 1u) >> 3u);
                }
                else
                {
                    ecx = t9;
                    edx = arg2 + (((uint32_t)eax - 1u) >> 3u);
                    ebx = ((uint32_t)eax - 1u) & 7u;
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0;
                    sf = ((int32_t)eax) < 0;
                    loc_8 = (uintptr_t)t8;
                E_102f12bf:;
                    cf = 0u;
                    of = 0u;
                    loc_c = eax;
                L_102f12c2:;
                E_102f12c2:;
                    t10 = *((uint8_t *)edx);
                    *((uint8_t *)loc_8) = (uint8_t)(((((uint32_t)ecx & 0x1fu) != 0u) ? (t10 >> ((uint32_t)ecx & 0x1fu)) : t10) & 1u);
                    if (arg_0x4 != 7u)
                    {
                        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t10 >> ((uint32_t)ecx & 0x1fu)) : t10) & 1u);
                        ecx = arg_0x4;
                        cf = (uint32_t)arg_0x4 < 7u;
                    E_102f12db:;
                        ecx = (uint32_t)ecx + 1u;
                    }
                    else
                    {
                        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t10 >> ((uint32_t)ecx & 0x1fu)) : t10) & 1u);
                    E_102f12d6:;
                        ecx = 0u;
                        edx = (uint32_t)edx - 1u;
                        cf = 0u;
                    }
                E_102f12dc:;
                    arg_0x4 = ecx;
                    if (loc_c != 1u)
                    {
                        pf = PARITY((uint8_t)((uint32_t)loc_c - 1u));
                        zf = loc_c == 1u;
                        sf = ((int32_t)((uint32_t)loc_c - 1u)) < 0;
                        of = loc_c == 0x80000000u;
                        loc_8 = (uint32_t)loc_8 - 1u;
                        loc_c = (uint32_t)loc_c - 1u;
                        goto L_102f12c2;
                    }
                }
            }
            else
            {
                ecx = ((uint8_t)ecx) - 1u;
            E_102f11f5:;
                if (ecx == 1u)
                {
                E_102f1250:;
                    t5 = (struct x_menu_conf1 *)XI_NARROW((arg2 + (uint32_t)eax) - 1u);
                    t6 = (-((((uint32_t)eax - 1u) & 3u) * 2u)) + 6u;
                    arg_0x4 = t6;
                    if (eax == 0)
                    {
                        edx = arg2 + (((uint32_t)eax - 1u) >> 2u);
                    }
                    else
                    {
                        ecx = t6;
                        edx = arg2 + (((uint32_t)eax - 1u) >> 2u);
                        ebx = ((uint32_t)eax - 1u) & 3u;
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0;
                        sf = ((int32_t)eax) < 0;
                        loc_8 = (uintptr_t)t5;
                    E_102f1273:;
                        cf = 0u;
                        of = 0u;
                        loc_c = eax;
                    L_102f1276:;
                    E_102f1276:;
                        t7 = *((uint8_t *)edx);
                        *((uint8_t *)loc_8) = (uint8_t)(((((uint32_t)ecx & 0x1fu) != 0u) ? (t7 >> ((uint32_t)ecx & 0x1fu)) : t7) & 3u);
                        if (arg_0x4 != 6u)
                        {
                            ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t7 >> ((uint32_t)ecx & 0x1fu)) : t7) & 3u);
                            ecx = arg_0x4;
                            cf = (uint32_t)arg_0x4 < 6u;
                        E_102f128f:;
                            ecx = (uint32_t)ecx + 2u;
                        }
                        else
                        {
                            ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t7 >> ((uint32_t)ecx & 0x1fu)) : t7) & 3u);
                        E_102f128a:;
                            ecx = 0u;
                            edx = (uint32_t)edx - 1u;
                            cf = 0u;
                        }
                    E_102f1291:;
                        arg_0x4 = ecx;
                        if (loc_c != 1u)
                        {
                            pf = PARITY((uint8_t)((uint32_t)loc_c - 1u));
                            zf = loc_c == 1u;
                            sf = ((int32_t)((uint32_t)loc_c - 1u)) < 0;
                            of = loc_c == 0x80000000u;
                            loc_8 = (uint32_t)loc_8 - 1u;
                            loc_c = (uint32_t)loc_c - 1u;
                            goto L_102f1276;
                        }
                    E_102f129c:;
                    }
                }
                else
                {
                    ecx = (uint32_t)ecx - 1u;
                E_102f11f8:;
                    if (ecx != 2u)
                    {
                        edx = in_edx;
                    }
                    else
                    {
                    E_102f1200:;
                        t2 = (struct x_menu_conf1 *)XI_NARROW((arg2 + (uint32_t)eax) - 1u);
                        t3 = ((uint32_t)eax & 1u) << 2u;
                        arg_0x4 = t3;
                        if (eax == 0)
                        {
                            edx = arg2 + (((uint32_t)eax - 1u) >> 1u);
                        }
                        else
                        {
                            ecx = t3;
                            edx = arg2 + (((uint32_t)eax - 1u) >> 1u);
                            pf = PARITY((uint8_t)eax);
                            zf = eax == 0;
                            sf = ((int32_t)eax) < 0;
                            loc_8 = (uintptr_t)t2;
                        E_102f1221:;
                            ebx = in_ebx;
                            cf = 0u;
                            of = 0u;
                            loc_c = eax;
                        L_102f1224:;
                        E_102f1224:;
                            t4 = *((uint8_t *)edx);
                            *((uint8_t *)loc_8) = (uint8_t)(((((uint32_t)ecx & 0x1fu) != 0u) ? (t4 >> ((uint32_t)ecx & 0x1fu)) : t4) & 0xfu);
                            if (arg_0x4 != 4u)
                            {
                                ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t4 >> ((uint32_t)ecx & 0x1fu)) : t4) & 0xfu);
                                ecx = arg_0x4;
                            E_102f123d:;
                                cf = ((uint32_t)ecx + 4u) < (uint32_t)ecx;
                                ecx = (uint32_t)ecx + 4u;
                            }
                            else
                            {
                                ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t4 >> ((uint32_t)ecx & 0x1fu)) : t4) & 0xfu);
                            E_102f1238:;
                                ecx = 0u;
                                edx = (uint32_t)edx - 1u;
                                cf = 0u;
                            }
                        E_102f1240:;
                            arg_0x4 = ecx;
                            if (loc_c != 1u)
                            {
                                pf = PARITY((uint8_t)((uint32_t)loc_c - 1u));
                                zf = loc_c == 1u;
                                sf = ((int32_t)((uint32_t)loc_c - 1u)) < 0;
                                of = loc_c == 0x80000000u;
                                loc_8 = (uint32_t)loc_8 - 1u;
                                loc_c = (uint32_t)loc_c - 1u;
                                goto L_102f1224;
                            }
                        E_102f124b:;
                        }
                    }
                }
            }
        E_102f12e7:;
            ((struct o_102c1a72_v595 *)esi)->f_9 = (uint8_t)8u;
            ((struct o_102c1a72_v595 *)esi)->f_b = (uint8_t)8u;
            ((struct o_102c1a72_v595 *)esi)->f_4 = eax;
        }
    E_102f12f2:;
        t11 = ((struct o_102c1a72_v455 *)esi)->f_9;
        if (((uint8_t)t11) == 8u)
        {
        E_102f12fc:;
            if (arg4 == 0)
            {
                edx = (arg2 + (uint32_t)eax) - 1u;
            E_102f1372:;
                if (eax == 0)
                {
                    ebx = (uint32_t)eax * 3u;
                }
                else
                {
                    ecx = (arg2 + ((uint32_t)eax * 3u)) - 1u;
                    loc_c = (uint32_t)eax * 3u;
                E_102f1380:;
                    arg_0x4 = eax;
                L_102f1386:;
                E_102f1386:;
                    *((uint8_t *)ecx) = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_2;
                    ((uint8_t *)ecx)[-1] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_1;
                    ((uint8_t *)ecx)[-2] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_0;
                    t14 = arg_0x4;
                    arg_0x4 = (uint32_t)t14 - 1u;
                    if (t14 != 1u)
                    {
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-3));
                        edx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edx) - 1)));
                        goto L_102f1386;
                    }
                    edx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edx) - 1)));
                E_102f13b2:;
                    ebx = loc_c;
                }
            E_102f13b5:;
                ((struct o_102c1a72_v626 *)esi)->f_b = (uint8_t)0x18u;
                ((struct o_102c1a72_v626 *)esi)->f_8 = (uint8_t)2u;
                ((struct o_102c1a72_v626 *)esi)->f_a = (uint8_t)3u;
            }
            else
            {
                edx = (arg2 + (uint32_t)eax) - 1u;
            E_102f1306:;
                if (eax == 0)
                {
                    ebx = (uint32_t)eax << 2u;
                }
                else
                {
                    ecx = (arg2 + ((uint32_t)eax * 4u)) - 1u;
                    loc_c = (uint32_t)eax << 2u;
                E_102f1316:;
                    arg_0x4 = eax;
                L_102f131c:;
                E_102f131c:;
                    if (((int32_t)(*((uint8_t *)edx))) < ((int32_t)arg5))
                    {
                    E_102f1329:;
                        *((uint8_t *)ecx) = (uint8_t)arg4[*((uint8_t *)edx)];
                    }
                    else
                    {
                    E_102f1324:;
                        t12 = *((uint8_t *)ecx);
                        *((uint8_t *)ecx) = (uint8_t)((uint8_t)(t12 | 0xffu));
                    }
                E_102f1334:;
                    ((uint8_t *)ecx)[-1] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_2;
                    ((uint8_t *)ecx)[-2] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_1;
                    ((uint8_t *)ecx)[-3] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_0;
                    t13 = arg_0x4;
                    arg_0x4 = (uint32_t)t13 - 1u;
                    if (t13 != 1u)
                    {
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-4));
                        edx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edx) - 1)));
                        goto L_102f131c;
                    }
                    edx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edx) - 1)));
                E_102f1361:;
                    ebx = loc_c;
                }
            E_102f1364:;
                ((struct o_102c1a72_v626 *)esi)->f_b = (uint8_t)0x20u;
                ((struct o_102c1a72_v626 *)esi)->f_8 = (uint8_t)6u;
                ((struct o_102c1a72_v626 *)esi)->f_a = (uint8_t)4u;
            }
        E_102f13c1:;
            ((struct o_102c1a72_v663 *)esi)->f_9 = (uint8_t)8u;
            ((struct o_102c1a72_v663 *)esi)->f_4 = ebx;
        }
    E_102f13c8:;
    }
E_102f13ca:;
    *out_edx = edx;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_do_expand_palette(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)D3DX_png_do_expand_palette(((a0) == 0x102f11dau ? 1u : (a0) == 0x102f11ebu ? 2u : (a0) == 0x102f11f5u ? 3u : (a0) == 0x102f11f8u ? 4u : (a0) == 0x102f1200u ? 5u : (a0) == 0x102f1221u ? 6u : (a0) == 0x102f1224u ? 7u : (a0) == 0x102f1238u ? 8u : (a0) == 0x102f123du ? 9u : (a0) == 0x102f1240u ? 10u : (a0) == 0x102f124bu ? 11u : (a0) == 0x102f1250u ? 12u : (a0) == 0x102f1273u ? 13u : (a0) == 0x102f1276u ? 14u : (a0) == 0x102f128au ? 15u : (a0) == 0x102f128fu ? 16u : (a0) == 0x102f1291u ? 17u : (a0) == 0x102f129cu ? 18u : (a0) == 0x102f129eu ? 19u : (a0) == 0x102f12bfu ? 20u : (a0) == 0x102f12c2u ? 21u : (a0) == 0x102f12d6u ? 22u : (a0) == 0x102f12dbu ? 23u : (a0) == 0x102f12dcu ? 24u : (a0) == 0x102f12e7u ? 25u : (a0) == 0x102f12f2u ? 26u : (a0) == 0x102f12fcu ? 27u : (a0) == 0x102f1306u ? 28u : (a0) == 0x102f1316u ? 29u : (a0) == 0x102f131cu ? 30u : (a0) == 0x102f1324u ? 31u : (a0) == 0x102f1329u ? 32u : (a0) == 0x102f1334u ? 33u : (a0) == 0x102f1361u ? 34u : (a0) == 0x102f1364u ? 35u : (a0) == 0x102f1372u ? 36u : (a0) == 0x102f1380u ? 37u : (a0) == 0x102f1386u ? 38u : (a0) == 0x102f13b2u ? 39u : (a0) == 0x102f13b5u ? 40u : (a0) == 0x102f13c1u ? 41u : (a0) == 0x102f13c8u ? 42u : (a0) == 0x102f13cau ? 43u : 0u), (uintptr_t)(uintptr_t)(a1), (uint8_t *)(uintptr_t)(a2), (a3), (a4), (struct o_102c1a72_3 *)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_102bf6a6_v135 *)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23)))
