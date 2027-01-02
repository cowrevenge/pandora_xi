/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c1a72 */
#define XI_TYPED
#include "png_do_expand_palette_102c1a72.h"

void png_do_expand_palette(uint32_t pnx_entry, uintptr_t self, uintptr_t arg5, struct o_102c1a72_3 *arg3, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, struct x_menu_conf1 *in_edx, struct o_102bf6a6_v135 *in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x10, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_8;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    struct x_menu_conf1 *t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct x_menu_conf1 *t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    struct x_menu_conf1 *t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            self = in_ecx;
            edx = (uintptr_t)in_edx;
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1a88;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1a97;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1aa1;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1aa4;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1aac;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            in_ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1acd;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1ad0;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1ae4;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1ae9;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1aec;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1af7;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1afc;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b1f;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b22;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b36;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b3b;
        case 17:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b3d;
        case 18:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b48;
        case 19:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b4a;
        case 20:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b6b;
        case 21:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b6e;
        case 22:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b82;
        case 23:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b87;
        case 24:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b88;
        case 25:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b93;
        case 26:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1b9e;
        case 27:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1ba8;
        case 28:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1bb2;
        case 29:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1bc2;
        case 30:
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1bc8;
        case 31:
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1bd0;
        case 32:
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1bd5;
        case 33:
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1be0;
        case 34:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c0d;
        case 35:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c10;
        case 36:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c1e;
        case 37:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c2c;
        case 38:
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c32;
        case 39:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c5e;
        case 40:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c61;
        case 41:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c6d;
        case 42:
            eax = in_eax;
            ecx = in_ecx;
            edx = (uintptr_t)in_edx;
            ebx = machine_ebx;
            esi = (uintptr_t)in_esi;
            edi = in_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_c.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102c1c74;
        default:
            break;
    }
    t1 = ((struct o_102c1a72_17 *)arg_0x4)->f_8;
    if (((uint8_t)t1) == 3u)
    {
        eax = ((struct o_102c1a72_17 *)arg_0x4)->f_0;
        esi = arg_0x4;
    E_102c1a88:;
        if (((struct o_102c1a72_v455 *)esi)->f_9 >= 8u)
        {
            edi = arg_0x8;
        }
        else
        {
            ecx = ((uint32_t)self & 0xffffff00u) | ((struct o_102c1a72_v455 *)esi)->f_9;
            edi = arg_0x8;
        E_102c1a97:;
            if (((uint8_t)ecx) == 1u)
            {
            E_102c1b4a:;
                t10 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)eax + (uint32_t)edi) - 1u);
                arg_0x8 = (uintptr_t)t10;
                t11 = 7u - (((uint32_t)eax - 1u) & 7u);
                arg_0x4 = t11;
                if (eax != 0)
                {
                    ecx = t11;
                    edx = (uint32_t)edi + (((uint32_t)eax - 1u) >> 3u);
                    ebx = ((uint32_t)eax - 1u) & 7u;
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0;
                    sf = ((int32_t)eax) < 0;
                E_102c1b6b:;
                    cf = 0u;
                    of = 0u;
                    loc_8 = eax;
                L_102c1b6e:;
                E_102c1b6e:;
                    t12 = *((uint8_t *)edx);
                    *((uint8_t *)arg_0x8) = (uint8_t)(((((uint32_t)ecx & 0x1fu) != 0u) ? (t12 >> ((uint32_t)ecx & 0x1fu)) : t12) & 1u);
                    if (arg_0x4 != 7u)
                    {
                        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t12 >> ((uint32_t)ecx & 0x1fu)) : t12) & 1u);
                        ecx = arg_0x4;
                        cf = (uint32_t)arg_0x4 < 7u;
                    E_102c1b87:;
                        ecx = (uint32_t)ecx + 1u;
                    }
                    else
                    {
                        ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t12 >> ((uint32_t)ecx & 0x1fu)) : t12) & 1u);
                    E_102c1b82:;
                        ecx = 0u;
                        edx = (uint32_t)edx - 1u;
                        cf = 0u;
                    }
                E_102c1b88:;
                    t13 = (uintptr_t)((uint8_t *)arg_0x8);
                    arg_0x8 = (uint32_t)t13 - 1u;
                    arg_0x4 = ecx;
                    if (loc_8 != 1u)
                    {
                        pf = PARITY((uint8_t)((uint32_t)loc_8 - 1u));
                        zf = loc_8 == 1u;
                        sf = ((int32_t)((uint32_t)loc_8 - 1u)) < 0;
                        of = loc_8 == 0x80000000u;
                        loc_8 = (uint32_t)loc_8 - 1u;
                        goto L_102c1b6e;
                    }
                }
            }
            else
            {
                ecx = ((uint8_t)ecx) - 1u;
            E_102c1aa1:;
                if (ecx == 1u)
                {
                E_102c1afc:;
                    t6 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)eax + (uint32_t)edi) - 1u);
                    arg_0x8 = (uintptr_t)t6;
                    t7 = (-((((uint32_t)eax - 1u) & 3u) * 2u)) + 6u;
                    arg_0x4 = t7;
                    if (eax != 0)
                    {
                        ecx = t7;
                        edx = (uint32_t)edi + (((uint32_t)eax - 1u) >> 2u);
                        ebx = ((uint32_t)eax - 1u) & 3u;
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0;
                        sf = ((int32_t)eax) < 0;
                    E_102c1b1f:;
                        cf = 0u;
                        of = 0u;
                        loc_8 = eax;
                    L_102c1b22:;
                    E_102c1b22:;
                        t8 = *((uint8_t *)edx);
                        *((uint8_t *)arg_0x8) = (uint8_t)(((((uint32_t)ecx & 0x1fu) != 0u) ? (t8 >> ((uint32_t)ecx & 0x1fu)) : t8) & 3u);
                        if (arg_0x4 != 6u)
                        {
                            ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t8 >> ((uint32_t)ecx & 0x1fu)) : t8) & 3u);
                            ecx = arg_0x4;
                            cf = (uint32_t)arg_0x4 < 6u;
                        E_102c1b3b:;
                            ecx = (uint32_t)ecx + 2u;
                        }
                        else
                        {
                            ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t8 >> ((uint32_t)ecx & 0x1fu)) : t8) & 3u);
                        E_102c1b36:;
                            ecx = 0u;
                            edx = (uint32_t)edx - 1u;
                            cf = 0u;
                        }
                    E_102c1b3d:;
                        t9 = (uintptr_t)((uint8_t *)arg_0x8);
                        arg_0x8 = (uint32_t)t9 - 1u;
                        arg_0x4 = ecx;
                        if (loc_8 != 1u)
                        {
                            pf = PARITY((uint8_t)((uint32_t)loc_8 - 1u));
                            zf = loc_8 == 1u;
                            sf = ((int32_t)((uint32_t)loc_8 - 1u)) < 0;
                            of = loc_8 == 0x80000000u;
                            loc_8 = (uint32_t)loc_8 - 1u;
                            goto L_102c1b22;
                        }
                    E_102c1b48:;
                    }
                }
                else
                {
                    ecx = (uint32_t)ecx - 1u;
                E_102c1aa4:;
                    if (ecx == 2u)
                    {
                    E_102c1aac:;
                        t2 = (struct x_menu_conf1 *)XI_NARROW(((uint32_t)eax + (uint32_t)edi) - 1u);
                        arg_0x8 = (uintptr_t)t2;
                        t3 = ((uint32_t)eax & 1u) << 2u;
                        arg_0x4 = t3;
                        if (eax != 0)
                        {
                            ecx = t3;
                            edx = (uint32_t)edi + (((uint32_t)eax - 1u) >> 1u);
                            pf = PARITY((uint8_t)eax);
                            zf = eax == 0;
                            sf = ((int32_t)eax) < 0;
                        E_102c1acd:;
                            ebx = in_ebx;
                            cf = 0u;
                            of = 0u;
                            loc_8 = eax;
                        L_102c1ad0:;
                        E_102c1ad0:;
                            t4 = *((uint8_t *)edx);
                            *((uint8_t *)arg_0x8) = (uint8_t)(((((uint32_t)ecx & 0x1fu) != 0u) ? (t4 >> ((uint32_t)ecx & 0x1fu)) : t4) & 0xfu);
                            if (arg_0x4 != 4u)
                            {
                                ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t4 >> ((uint32_t)ecx & 0x1fu)) : t4) & 0xfu);
                                ecx = arg_0x4;
                            E_102c1ae9:;
                                cf = ((uint32_t)ecx + 4u) < (uint32_t)ecx;
                                ecx = (uint32_t)ecx + 4u;
                            }
                            else
                            {
                                ebx = ((uint32_t)ebx & 0xffffff00u) | (((((uint32_t)ecx & 0x1fu) != 0u) ? (t4 >> ((uint32_t)ecx & 0x1fu)) : t4) & 0xfu);
                            E_102c1ae4:;
                                ecx = 0u;
                                edx = (uint32_t)edx - 1u;
                                cf = 0u;
                            }
                        E_102c1aec:;
                            t5 = (uintptr_t)((uint8_t *)arg_0x8);
                            arg_0x8 = (uint32_t)t5 - 1u;
                            arg_0x4 = ecx;
                            if (loc_8 != 1u)
                            {
                                pf = PARITY((uint8_t)((uint32_t)loc_8 - 1u));
                                zf = loc_8 == 1u;
                                sf = ((int32_t)((uint32_t)loc_8 - 1u)) < 0;
                                of = loc_8 == 0x80000000u;
                                loc_8 = (uint32_t)loc_8 - 1u;
                                goto L_102c1ad0;
                            }
                        E_102c1af7:;
                        }
                    }
                }
            }
        E_102c1b93:;
            ((struct o_102c1a72_v595 *)esi)->f_9 = (uint8_t)8u;
            ((struct o_102c1a72_v595 *)esi)->f_b = (uint8_t)8u;
            ((struct o_102c1a72_v595 *)esi)->f_4 = eax;
        }
    E_102c1b9e:;
        t14 = ((struct o_102c1a72_v455 *)esi)->f_9;
        if (((uint8_t)t14) == 8u)
        {
        E_102c1ba8:;
            t15 = (uintptr_t)((uint8_t *)arg_0x10);
            if (t15 == 0)
            {
                edx = ((uint32_t)eax + (uint32_t)edi) - 1u;
            E_102c1c1e:;
                arg_0x4 = (uint32_t)eax * 3u;
                if (eax == 0)
                {
                    ebx = (uint32_t)eax * 3u;
                }
                else
                {
                    ecx = (((uint32_t)eax * 3u) + (uint32_t)edi) - 1u;
                E_102c1c2c:;
                    arg_0x10 = eax;
                L_102c1c32:;
                E_102c1c32:;
                    *((uint8_t *)ecx) = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_2;
                    ((uint8_t *)ecx)[-1] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_1;
                    ((uint8_t *)ecx)[-2] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_0;
                    t18 = arg_0x10;
                    arg_0x10 = (uint32_t)t18 - 1u;
                    if (t18 != 1u)
                    {
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-3));
                        edx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edx) - 1)));
                        goto L_102c1c32;
                    }
                E_102c1c5e:;
                    ebx = arg_0x4;
                }
            E_102c1c61:;
                ((struct o_102c1a72_v626 *)esi)->f_b = (uint8_t)0x18u;
                ((struct o_102c1a72_v626 *)esi)->f_8 = (uint8_t)2u;
                ((struct o_102c1a72_v626 *)esi)->f_a = (uint8_t)3u;
            }
            else
            {
                edx = ((uint32_t)eax + (uint32_t)edi) - 1u;
            E_102c1bb2:;
                arg_0x8 = (uint32_t)eax << 2u;
                if (eax == 0)
                {
                    ebx = (uint32_t)eax << 2u;
                }
                else
                {
                    ecx = (((uint32_t)eax * 4u) + (uint32_t)edi) - 1u;
                E_102c1bc2:;
                    arg_0x4 = eax;
                L_102c1bc8:;
                E_102c1bc8:;
                    if (((int32_t)(*((uint8_t *)edx))) < ((int32_t)arg5))
                    {
                    E_102c1bd5:;
                        *((uint8_t *)ecx) = (uint8_t)((uint8_t *)arg_0x10)[*((uint8_t *)edx)];
                    }
                    else
                    {
                    E_102c1bd0:;
                        t16 = *((uint8_t *)ecx);
                        *((uint8_t *)ecx) = (uint8_t)((uint8_t)(t16 | 0xffu));
                    }
                E_102c1be0:;
                    ((uint8_t *)ecx)[-1] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_2;
                    ((uint8_t *)ecx)[-2] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_1;
                    ((uint8_t *)ecx)[-3] = (uint8_t)arg3->a_0[*((uint8_t *)edx)].f_0;
                    t17 = arg_0x4;
                    arg_0x4 = (uint32_t)t17 - 1u;
                    if (t17 != 1u)
                    {
                        ecx = (uintptr_t)(((uint8_t *)ecx) + (-4));
                        edx = (uintptr_t)(((struct x_menu_conf1 *)((unsigned char *)((uint8_t *)edx) - 1)));
                        goto L_102c1bc8;
                    }
                E_102c1c0d:;
                    ebx = arg_0x8;
                }
            E_102c1c10:;
                ((struct o_102c1a72_v626 *)esi)->f_b = (uint8_t)0x20u;
                ((struct o_102c1a72_v626 *)esi)->f_8 = (uint8_t)6u;
                ((struct o_102c1a72_v626 *)esi)->f_a = (uint8_t)4u;
            }
        E_102c1c6d:;
            ((struct o_102c1a72_v663 *)esi)->f_9 = (uint8_t)8u;
            ((struct o_102c1a72_v663 *)esi)->f_4 = ebx;
        }
    }
E_102c1c74:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_do_expand_palette(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) png_do_expand_palette(((a0) == 0x102c1a88u ? 1u : (a0) == 0x102c1a97u ? 2u : (a0) == 0x102c1aa1u ? 3u : (a0) == 0x102c1aa4u ? 4u : (a0) == 0x102c1aacu ? 5u : (a0) == 0x102c1acdu ? 6u : (a0) == 0x102c1ad0u ? 7u : (a0) == 0x102c1ae4u ? 8u : (a0) == 0x102c1ae9u ? 9u : (a0) == 0x102c1aecu ? 10u : (a0) == 0x102c1af7u ? 11u : (a0) == 0x102c1afcu ? 12u : (a0) == 0x102c1b1fu ? 13u : (a0) == 0x102c1b22u ? 14u : (a0) == 0x102c1b36u ? 15u : (a0) == 0x102c1b3bu ? 16u : (a0) == 0x102c1b3du ? 17u : (a0) == 0x102c1b48u ? 18u : (a0) == 0x102c1b4au ? 19u : (a0) == 0x102c1b6bu ? 20u : (a0) == 0x102c1b6eu ? 21u : (a0) == 0x102c1b82u ? 22u : (a0) == 0x102c1b87u ? 23u : (a0) == 0x102c1b88u ? 24u : (a0) == 0x102c1b93u ? 25u : (a0) == 0x102c1b9eu ? 26u : (a0) == 0x102c1ba8u ? 27u : (a0) == 0x102c1bb2u ? 28u : (a0) == 0x102c1bc2u ? 29u : (a0) == 0x102c1bc8u ? 30u : (a0) == 0x102c1bd0u ? 31u : (a0) == 0x102c1bd5u ? 32u : (a0) == 0x102c1be0u ? 33u : (a0) == 0x102c1c0du ? 34u : (a0) == 0x102c1c10u ? 35u : (a0) == 0x102c1c1eu ? 36u : (a0) == 0x102c1c2cu ? 37u : (a0) == 0x102c1c32u ? 38u : (a0) == 0x102c1c5eu ? 39u : (a0) == 0x102c1c61u ? 40u : (a0) == 0x102c1c6du ? 41u : (a0) == 0x102c1c74u ? 42u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_102c1a72_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct x_menu_conf1 *)(uintptr_t)(a9), (struct o_102bf6a6_v135 *)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))
