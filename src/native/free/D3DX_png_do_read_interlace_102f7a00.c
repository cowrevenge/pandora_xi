/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f7a00 */
#define XI_TYPED
#include "D3DX_png_do_read_interlace_102f7a00.h"

void D3DX_png_do_read_interlace(uint32_t pnx_entry, uintptr_t arg1, uint32_t arg3, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x8, uint32_t arg_0xb, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_100013c0_t3 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10001520_v178 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    uint32_t l_c;
    uint32_t l_8;
    struct o_100013c0_t3 l_4;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uintptr_t t31;
    uint32_t t32;
    uint32_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_102f7a11;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_20.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_20.f_0;
            goto E_102f7a1d;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_102f7a40;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_102f7a47;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_102f7a4b;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7a71;
        case 7:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102f7a8e;
        case 8:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = l_14.f_0;
            goto E_102f7a91;
        case 9:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102f7ab0;
        case 10:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102f7ac0;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_102f7ac5;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7b05;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7b18;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_8 = l_8;
            goto E_102f7b1d;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7b20;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102f7b3d;
        case 17:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102f7b44;
        case 18:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102f7b48;
        case 19:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7b4d;
        case 20:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7b53;
        case 21:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7b5a;
        case 22:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7b5e;
        case 23:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7b6b;
        case 24:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_102f7b70;
        case 25:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7bac;
        case 26:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7bbf;
        case 27:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_8 = l_8;
            goto E_102f7bc4;
        case 28:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7bc7;
        case 29:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102f7be4;
        case 30:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102f7beb;
        case 31:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102f7bef;
        case 32:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7bf4;
        case 33:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7bfa;
        case 34:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c01;
        case 35:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c05;
        case 36:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c12;
        case 37:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_28.f_0;
            in_ebx = l_24.f_0;
            in_edi = l_20.f_0;
            loc_10 = l_10.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_24.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_28.f_0;
            goto E_102f7c17;
        case 38:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c4b;
        case 39:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c5e;
        case 40:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = l_18.f_0;
            loc_8 = l_8;
            goto E_102f7c63;
        case 41:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c66;
        case 42:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102f7c83;
        case 43:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102f7c8a;
        case 44:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_8 = l_8;
            goto E_102f7c8d;
        case 45:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c92;
        case 46:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c98;
        case 47:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7c9f;
        case 48:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7ca2;
        case 49:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_28 = l_28.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_102f7caf;
        case 50:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_4 = l_4.f_0;
            goto E_102f7cc6;
        case 51:
            eax = in_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_20 = l_20.f_0;
            loc_4 = l_4.f_0;
            goto E_102f7cc7;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    if (arg_0x8 == 0)
    {
        edx = (uint32_t)in_edx;
        ebx = (uint32_t)in_ebx;
        esi = (uint32_t)in_esi;
        edi = (uint32_t)in_edi;
        loc_4 = in_ebp;
    }
    else
    {
        ecx = arg_0x8;
    E_102f7a11:;
        l_20.f_0 = in_edi;
        if (arg1 == 0)
        {
            edx = in_edx;
            ebx = in_ebx;
            esi = in_esi;
            loc_4 = in_ebp;
            loc_20 = in_edi;
        }
        else
        {
        E_102f7a1d:;
            l_24.f_0 = in_ebx;
            l_28.f_0 = in_esi;
            t1 = g_10348928[(int32_t)arg3];
            l_10.f_0 = t1;
            t2 = ((struct o_102f7a00_1 *)arg1)->f_b;
            if (t2 == 1u)
            {
                eax = ((struct o_102f7a00_1 *)arg1)->f_0;
                edx = (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0 * (uint32_t)g_10348928[(int32_t)arg3];
                loc_10 = t1;
            E_102f7c17:;
                t25 = l_14.f_0;
                l_14.f_0 = 0u;
                l_2c.f_0 = 7u;
                t26 = 7u - (((uint32_t)eax - 1u) & 7u);
                l_c = t26;
                l_2c.f_0 = 7u;
                t27 = 7u - (((uint32_t)edx - 1u) & 7u);
                l_8 = t27;
                if (eax == 0)
                {
                    loc_4 = in_ebp;
                    loc_20 = in_edi;
                    loc_24 = in_ebx;
                    loc_28 = in_esi;
                    goto L_102f7caf;
                }
                esi = (uint32_t)ecx + (((uint32_t)edx - 1u) >> 3u);
                edi = (uint32_t)ecx + (((uint32_t)eax - 1u) >> 3u);
                ecx = t27;
                cf = 0u;
                pf = PARITY((uint8_t)eax);
                zf = eax == 0;
                sf = ((int32_t)eax) < 0;
                of = 0u;
                loc_4 = in_ebp;
                loc_20 = in_edi;
                loc_24 = in_ebx;
                loc_28 = in_esi;
                loc_14 = 0u;
                loc_c = t26;
                loc_8 = t27;
            L_102f7c4b:;
            E_102f7c4b:;
                t28 = *((uint8_t *)edi);
                arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((((loc_c & 0x1fu) != 0u) ? (t28 >> (loc_c & 0x1fu)) : t28) & 1u))) << 24);
                if (((int32_t)loc_10) > 0)
                {
                    eax = ((uint32_t)eax & 0xffffff00u) | ((((loc_c & 0x1fu) != 0u) ? (t28 >> (loc_c & 0x1fu)) : t28) & 1u);
                    ecx = loc_10;
                E_102f7c5e:;
                    l_18.f_0 = ecx;
                    loc_18 = ecx;
                L_102f7c66:;
                E_102f7c66:;
                    l_2c.f_0 = 7u;
                    *((uint8_t *)esi) = (uint8_t)((uint8_t)((((uint8_t)((uint32_t)(((int32_t)0x7f7fu) >> ((((7u - loc_8) & 0x1fu) < 0x20u) ? ((7u - loc_8) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)esi))) | (((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax))));
                    if (loc_8 != 7u)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax)));
                    E_102f7c8a:;
                        t30 = l_8;
                        l_8 = (uint32_t)(t30 + 1u);
                        loc_8 = t30 + 1u;
                    }
                    else
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax)));
                    E_102f7c83:;
                        t29 = l_8;
                        l_8 = 0u;
                        esi = (uint32_t)esi - 1u;
                        loc_8 = 0u;
                    }
                E_102f7c8d:;
                    t31 = l_18.f_0;
                    l_18.f_0 = (uint32_t)((uint32_t)t31 - 1u);
                    if (t31 != 1u)
                    {
                        loc_18 = (uint32_t)t31 - 1u;
                        goto L_102f7c63;
                    }
                    loc_4 = l_4.f_0;
                    loc_20 = l_20.f_0;
                    loc_24 = l_24.f_0;
                    loc_28 = l_28.f_0;
                    loc_10 = l_10.f_0;
                    loc_14 = l_14.f_0;
                    loc_c = l_c;
                }
            E_102f7c92:;
                if (loc_c != 7u)
                {
                E_102f7c9f:;
                    l_c = (uint32_t)(loc_c + 1u);
                    loc_c = loc_c + 1u;
                }
                else
                {
                E_102f7c98:;
                    l_c = 0u;
                    edi = (uint32_t)edi - 1u;
                    loc_c = 0u;
                }
            E_102f7ca2:;
                l_14.f_0 = (uint32_t)((uint32_t)loc_14 + 1u);
                if (((uint32_t)loc_14 + 1u) < (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0)
                {
                    eax = arg1;
                    ecx = (uint32_t)loc_14 + 1u;
                    cf = ((uint32_t)loc_14 + 1u) < (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0;
                    pf = PARITY((uint8_t)(((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0));
                    zf = (uint32_t)loc_14 + 1u == ((struct o_102f7a00_1 *)arg1)->f_0;
                    sf = ((int32_t)(((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0)) < 0;
                    of = ((((uint32_t)loc_14 + 1u) ^ (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0) & (((uint32_t)loc_14 + 1u) ^ (((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0))) >> 0x1fu;
                    loc_14 = (uint32_t)loc_14 + 1u;
                    goto L_102f7c4b;
                }
            }
            else
            {
                eax = ((struct o_102f7a00_1 *)arg1)->f_0;
                edx = (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0 * (uint32_t)g_10348928[(int32_t)arg3];
                esi = t2;
                edi = (uint32_t)t2 - 1u;
                loc_10 = t1;
            E_102f7a40:;
                if (edi == 1u)
                {
                E_102f7b70:;
                    t18 = l_14.f_0;
                    l_14.f_0 = 0u;
                    l_2c.f_0 = 3u;
                    t19 = (-((((uint32_t)eax - 1u) & 3u) * 2u)) + 6u;
                    l_c = t19;
                    l_2c.f_0 = 3u;
                    t20 = (-((((uint32_t)edx - 1u) & 3u) * 2u)) + 6u;
                    l_8 = t20;
                    if (eax == 0)
                    {
                        loc_4 = in_ebp;
                        loc_20 = in_edi;
                        loc_24 = in_ebx;
                        loc_28 = in_esi;
                        goto L_102f7caf;
                    }
                    esi = (uint32_t)ecx + (((uint32_t)edx - 1u) >> 2u);
                    edi = (uint32_t)ecx + (((uint32_t)eax - 1u) >> 2u);
                    ecx = t20;
                    cf = 0u;
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0;
                    sf = ((int32_t)eax) < 0;
                    of = 0u;
                    loc_4 = in_ebp;
                    loc_20 = in_edi;
                    loc_24 = in_ebx;
                    loc_28 = in_esi;
                    loc_14 = 0u;
                    loc_c = t19;
                    loc_8 = t20;
                L_102f7bac:;
                E_102f7bac:;
                    t21 = *((uint8_t *)edi);
                    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((((loc_c & 0x1fu) != 0u) ? (t21 >> (loc_c & 0x1fu)) : t21) & 3u))) << 24);
                    if (((int32_t)loc_10) > 0)
                    {
                        eax = ((uint32_t)eax & 0xffffff00u) | ((((loc_c & 0x1fu) != 0u) ? (t21 >> (loc_c & 0x1fu)) : t21) & 3u);
                        ecx = loc_10;
                    E_102f7bbf:;
                        l_18.f_0 = ecx;
                        loc_18 = ecx;
                    L_102f7bc7:;
                    E_102f7bc7:;
                        l_2c.f_0 = 6u;
                        *((uint8_t *)esi) = (uint8_t)((uint8_t)((((uint8_t)((uint32_t)(((int32_t)0x3f3fu) >> ((((6u - loc_8) & 0x1fu) < 0x20u) ? ((6u - loc_8) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)esi))) | (((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax))));
                        if (loc_8 != 6u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax)));
                        E_102f7beb:;
                            t23 = l_8;
                            l_8 = (uint32_t)(t23 + 2u);
                            loc_8 = t23 + 2u;
                        }
                        else
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax)));
                        E_102f7be4:;
                            t22 = l_8;
                            l_8 = 0u;
                            esi = (uint32_t)esi - 1u;
                            loc_8 = 0u;
                        }
                    E_102f7bef:;
                        t24 = l_18.f_0;
                        l_18.f_0 = (uint32_t)((uint32_t)t24 - 1u);
                        if (t24 != 1u)
                        {
                            loc_18 = (uint32_t)t24 - 1u;
                            goto L_102f7bc4;
                        }
                        loc_4 = l_4.f_0;
                        loc_20 = l_20.f_0;
                        loc_24 = l_24.f_0;
                        loc_28 = l_28.f_0;
                        loc_10 = l_10.f_0;
                        loc_14 = l_14.f_0;
                        loc_c = l_c;
                    }
                E_102f7bf4:;
                    if (loc_c != 6u)
                    {
                    E_102f7c01:;
                        l_c = (uint32_t)(loc_c + 2u);
                        loc_c = loc_c + 2u;
                    }
                    else
                    {
                    E_102f7bfa:;
                        l_c = 0u;
                        edi = (uint32_t)edi - 1u;
                        loc_c = 0u;
                    }
                E_102f7c05:;
                    l_14.f_0 = (uint32_t)((uint32_t)loc_14 + 1u);
                    if (((uint32_t)loc_14 + 1u) < (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0)
                    {
                        eax = arg1;
                        ecx = (uint32_t)loc_14 + 1u;
                        cf = ((uint32_t)loc_14 + 1u) < (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0;
                        pf = PARITY((uint8_t)(((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0));
                        zf = (uint32_t)loc_14 + 1u == ((struct o_102f7a00_1 *)arg1)->f_0;
                        sf = ((int32_t)(((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0)) < 0;
                        of = ((((uint32_t)loc_14 + 1u) ^ (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0) & (((uint32_t)loc_14 + 1u) ^ (((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0))) >> 0x1fu;
                        loc_14 = (uint32_t)loc_14 + 1u;
                        goto L_102f7bac;
                    }
                E_102f7c12:;
                }
                else
                {
                    edi = (uint32_t)edi - 1u;
                E_102f7a47:;
                    if (edi == 2u)
                    {
                    E_102f7ac5:;
                        t11 = l_14.f_0;
                        l_14.f_0 = 0u;
                        t12 = (((uint32_t)eax - 1u) & 1u) << 2u;
                        l_2c.f_0 = 4u;
                        l_c = (uint32_t)(4u - t12);
                        t13 = (((uint32_t)edx - 1u) & 1u) << 2u;
                        l_2c.f_0 = 4u;
                        l_8 = (uint32_t)(4u - t13);
                        if (eax == 0)
                        {
                            loc_4 = in_ebp;
                            loc_20 = in_edi;
                            loc_24 = in_ebx;
                            loc_28 = in_esi;
                            goto L_102f7caf;
                        }
                        esi = (uint32_t)ecx + (((uint32_t)edx - 1u) >> 1u);
                        edi = (uint32_t)ecx + (((uint32_t)eax - 1u) >> 1u);
                        ecx = 4u - t13;
                        cf = 0u;
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0;
                        sf = ((int32_t)eax) < 0;
                        of = 0u;
                        loc_4 = in_ebp;
                        loc_20 = in_edi;
                        loc_24 = in_ebx;
                        loc_28 = in_esi;
                        loc_14 = 0u;
                        loc_c = 4u - t12;
                        loc_8 = 4u - t13;
                    L_102f7b05:;
                    E_102f7b05:;
                        t14 = *((uint8_t *)edi);
                        arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((((loc_c & 0x1fu) != 0u) ? (t14 >> (loc_c & 0x1fu)) : t14) & 0xfu))) << 24);
                        if (((int32_t)loc_10) > 0)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | ((((loc_c & 0x1fu) != 0u) ? (t14 >> (loc_c & 0x1fu)) : t14) & 0xfu);
                            ecx = loc_10;
                        E_102f7b18:;
                            l_18.f_0 = ecx;
                            loc_18 = ecx;
                        L_102f7b20:;
                        E_102f7b20:;
                            l_2c.f_0 = 4u;
                            *((uint8_t *)esi) = (uint8_t)((uint8_t)((((uint8_t)((uint32_t)(((int32_t)0xf0fu) >> ((((4u - loc_8) & 0x1fu) < 0x20u) ? ((4u - loc_8) & 0x1fu) : 0x1fu)))) & (*((uint8_t *)esi))) | (((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax))));
                            if (loc_8 != 4u)
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax)));
                            E_102f7b44:;
                                t16 = l_8;
                                l_8 = (uint32_t)(t16 + 4u);
                                loc_8 = t16 + 4u;
                            }
                            else
                            {
                                eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(((loc_8 & 0x1fu) != 0u) ? ((uint8_t)(((uint32_t)((uint8_t)eax)) << (loc_8 & 0x1fu))) : ((uint8_t)eax)));
                            E_102f7b3d:;
                                t15 = l_8;
                                l_8 = 0u;
                                esi = (uint32_t)esi - 1u;
                                loc_8 = 0u;
                            }
                        E_102f7b48:;
                            t17 = l_18.f_0;
                            l_18.f_0 = (uint32_t)((uint32_t)t17 - 1u);
                            if (t17 != 1u)
                            {
                                loc_18 = (uint32_t)t17 - 1u;
                                goto L_102f7b1d;
                            }
                            loc_4 = l_4.f_0;
                            loc_20 = l_20.f_0;
                            loc_24 = l_24.f_0;
                            loc_28 = l_28.f_0;
                            loc_10 = l_10.f_0;
                            loc_14 = l_14.f_0;
                            loc_c = l_c;
                        }
                    E_102f7b4d:;
                        if (loc_c != 4u)
                        {
                        E_102f7b5a:;
                            l_c = (uint32_t)(loc_c + 4u);
                            loc_c = loc_c + 4u;
                        }
                        else
                        {
                        E_102f7b53:;
                            l_c = 0u;
                            edi = (uint32_t)edi - 1u;
                            loc_c = 0u;
                        }
                    E_102f7b5e:;
                        l_14.f_0 = (uint32_t)((uint32_t)loc_14 + 1u);
                        if (((uint32_t)loc_14 + 1u) < (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0)
                        {
                            eax = arg1;
                            ecx = (uint32_t)loc_14 + 1u;
                            cf = ((uint32_t)loc_14 + 1u) < (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0;
                            pf = PARITY((uint8_t)(((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0));
                            zf = (uint32_t)loc_14 + 1u == ((struct o_102f7a00_1 *)arg1)->f_0;
                            sf = ((int32_t)(((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0)) < 0;
                            of = ((((uint32_t)loc_14 + 1u) ^ (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0) & (((uint32_t)loc_14 + 1u) ^ (((uint32_t)loc_14 + 1u) - (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0))) >> 0x1fu;
                            loc_14 = (uint32_t)loc_14 + 1u;
                            goto L_102f7b05;
                        }
                    E_102f7b6b:;
                    }
                    else
                    {
                    E_102f7a4b:;
                        t3 = l_8;
                        l_8 = 0u;
                        l_c = (uint32_t)((uint32_t)esi >> 3u);
                        t4 = (uint32_t)arg_0x8 + (((uint32_t)edx - 1u) * ((uint32_t)esi >> 3u));
                        arg_0x8 = t4;
                        if (eax == 0)
                        {
                            loc_4 = in_ebp;
                            loc_20 = in_edi;
                            loc_24 = in_ebx;
                            loc_28 = in_esi;
                            goto L_102f7caf;
                        }
                        ebx = (uint32_t)ecx + (((uint32_t)eax - 1u) * ((uint32_t)esi >> 3u));
                        loc_4 = in_ebp;
                        loc_20 = in_edi;
                        loc_24 = in_ebx;
                        loc_28 = in_esi;
                        loc_8 = 0u;
                        loc_c = (uint32_t)esi >> 3u;
                    L_102f7a71:;
                    E_102f7a71:;
                        esi = (uintptr_t)((struct o_10001520_v178 *)ebx);
                        edi = (uintptr_t)(&l_1c);
                        ecx = loc_c >> 2u;
                        while ((uint32_t)ecx)
                        {
                            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                            ecx--;
                        }
                        t5 = l_10.f_0;
                        ecx = loc_c & 3u;
                        while ((uint32_t)ecx)
                        {
                            *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                            esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                            ecx--;
                        }
                        if (((int32_t)t5) > 0)
                        {
                            eax = t5;
                        E_102f7a8e:;
                            l_14.f_0 = eax;
                            loc_14 = eax;
                        L_102f7a91:;
                        E_102f7a91:;
                            t6 = l_c;
                            t7 = arg_0x8;
                            t8 = arg_0x8;
                            arg_0x8 = (uint32_t)t7 - t6;
                            esi = (uintptr_t)(&l_1c);
                            edi = t8;
                            ecx = t6 >> 2u;
                            while ((uint32_t)ecx)
                            {
                                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                                ecx--;
                            }
                            t9 = l_14.f_0;
                            l_14.f_0 = (uint32_t)((uint32_t)t9 - 1u);
                            ecx = t6 & 3u;
                            while ((uint32_t)ecx)
                            {
                                *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
                                esi = (uint32_t)esi + (in_df ? (-1) : 1u);
                                edi = (uint32_t)edi + (in_df ? (-1) : 1u);
                                ecx--;
                            }
                            if (t9 != 1u)
                            {
                                loc_14 = l_14.f_0;
                                goto L_102f7a91;
                            }
                        }
                    E_102f7ab0:;
                        t10 = l_8;
                        l_8 = (uint32_t)(t10 + 1u);
                        if ((t10 + 1u) < (uint32_t)((struct o_102f7a00_1 *)arg1)->f_0)
                        {
                            ebx = (uint32_t)ebx - l_c;
                            loc_4 = l_4.f_0;
                            loc_20 = l_20.f_0;
                            loc_24 = l_24.f_0;
                            loc_28 = l_28.f_0;
                            loc_10 = l_10.f_0;
                            loc_8 = t10 + 1u;
                            loc_c = l_c;
                            goto L_102f7a71;
                        }
                    E_102f7ac0:;
                        loc_4 = l_4.f_0;
                        loc_20 = l_20.f_0;
                        loc_24 = l_24.f_0;
                        loc_28 = l_28.f_0;
                    }
                }
            }
        L_102f7caf:;
        E_102f7caf:;
            t32 = ((struct o_102f7a00_1 *)arg1)->f_b;
            ((struct o_102f7a00_1 *)arg1)->f_0 = edx;
            t33 = ((t32 * (uint32_t)edx) + 7u) >> 3u;
            ((struct o_102f7a00_1 *)arg1)->f_4 = t33;
            ebx = l_24.f_0;
            esi = loc_28;
            loc_4 = l_4.f_0;
            loc_20 = l_20.f_0;
        }
    E_102f7cc6:;
        edi = loc_20;
    }
E_102f7cc7:;
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return;
L_102f7b1d:;
E_102f7b1d:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8 >> 24));
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_c = l_c;
    goto L_102f7b20;
L_102f7bc4:;
E_102f7bc4:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8 >> 24));
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_c = l_c;
    goto L_102f7bc7;
L_102f7c63:;
E_102f7c63:;
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)arg_0x8 >> 24));
    loc_4 = l_4.f_0;
    loc_20 = l_20.f_0;
    loc_24 = l_24.f_0;
    loc_28 = l_28.f_0;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_c = l_c;
    goto L_102f7c66;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_png_do_read_interlace(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) D3DX_png_do_read_interlace(((a0) == 0x102f7a11u ? 1u : (a0) == 0x102f7a1du ? 2u : (a0) == 0x102f7a40u ? 3u : (a0) == 0x102f7a47u ? 4u : (a0) == 0x102f7a4bu ? 5u : (a0) == 0x102f7a71u ? 6u : (a0) == 0x102f7a8eu ? 7u : (a0) == 0x102f7a91u ? 8u : (a0) == 0x102f7ab0u ? 9u : (a0) == 0x102f7ac0u ? 10u : (a0) == 0x102f7ac5u ? 11u : (a0) == 0x102f7b05u ? 12u : (a0) == 0x102f7b18u ? 13u : (a0) == 0x102f7b1du ? 14u : (a0) == 0x102f7b20u ? 15u : (a0) == 0x102f7b3du ? 16u : (a0) == 0x102f7b44u ? 17u : (a0) == 0x102f7b48u ? 18u : (a0) == 0x102f7b4du ? 19u : (a0) == 0x102f7b53u ? 20u : (a0) == 0x102f7b5au ? 21u : (a0) == 0x102f7b5eu ? 22u : (a0) == 0x102f7b6bu ? 23u : (a0) == 0x102f7b70u ? 24u : (a0) == 0x102f7bacu ? 25u : (a0) == 0x102f7bbfu ? 26u : (a0) == 0x102f7bc4u ? 27u : (a0) == 0x102f7bc7u ? 28u : (a0) == 0x102f7be4u ? 29u : (a0) == 0x102f7bebu ? 30u : (a0) == 0x102f7befu ? 31u : (a0) == 0x102f7bf4u ? 32u : (a0) == 0x102f7bfau ? 33u : (a0) == 0x102f7c01u ? 34u : (a0) == 0x102f7c05u ? 35u : (a0) == 0x102f7c12u ? 36u : (a0) == 0x102f7c17u ? 37u : (a0) == 0x102f7c4bu ? 38u : (a0) == 0x102f7c5eu ? 39u : (a0) == 0x102f7c63u ? 40u : (a0) == 0x102f7c66u ? 41u : (a0) == 0x102f7c83u ? 42u : (a0) == 0x102f7c8au ? 43u : (a0) == 0x102f7c8du ? 44u : (a0) == 0x102f7c92u ? 45u : (a0) == 0x102f7c98u ? 46u : (a0) == 0x102f7c9fu ? 47u : (a0) == 0x102f7ca2u ? 48u : (a0) == 0x102f7cafu ? 49u : (a0) == 0x102f7cc6u ? 50u : (a0) == 0x102f7cc7u ? 51u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))
