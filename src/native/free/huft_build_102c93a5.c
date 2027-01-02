/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c93a5 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "huft_build_102c93a5.h"

uintptr_t huft_build(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t *arg6, uint32_t arg8, uintptr_t *arg9, uintptr_t arg10, uint32_t arg3, uint32_t in_cf, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0x1c, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    struct o_10005a40_v6146 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_10005a40_v6732 l_fc;
    struct o_n23389 l_f8;
    uint32_t l_c0[1];
    struct o_n23390 l_bc;
    struct o_100013c0_t3 l_b8;
    uint8_t l_b4[56];
    struct o_n23391 l_7c;
    struct o_100b0a00_v156 l_78;
    struct o_100013c0_t3 l_74;
    struct o_100013c0_t3 l_70;
    struct o_100013c0_t3 l_6c;
    struct o_100013c0_t3 l_68;
    struct o_100013c0_t3 l_64;
    struct o_100013c0_t3 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_100013c0_t3 l_54;
    struct o_100013c0_t3 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    uint32_t l_38;
    uint32_t l_34;
    uint32_t l_30;
    struct o_10008020_v134 l_2c;
    struct o_100013c0_t3 l_28;
    uintptr_t l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_10005a40_v6146 l_14;
    struct o_10005a40_v6146 l_10;
    uintptr_t l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_100;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uintptr_t loc_4;
    uint32_t loc_7c;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t loc_fc;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_1021e4d0_0 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uint32_t t27;
    struct o_1002ce20_v830 *t28;
    uint32_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uint32_t t36;
    uintptr_t t37;
    uintptr_t t4;
    struct o_102c93a5_26 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            loc_fc = l_fc.f_0;
            loc_7c = l_7c.f_0;
            loc_4 = l_4.f_0;
            goto E_102c93eb;
        case 2:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c93f9;
        case 3:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c93fe;
        case 4:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9408;
        case 5:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c940a;
        case 6:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c940f;
        case 7:
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            goto E_102c941f;
        case 8:
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            goto E_102c9425;
        case 9:
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            goto E_102c942a;
        case 10:
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_8 = l_8.f_0;
            goto E_102c9431;
        case 11:
            eax = in_eax;
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_8 = l_8.f_0;
            goto E_102c9434;
        case 12:
            eax = in_eax;
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_8 = l_8.f_0;
            goto E_102c943a;
        case 13:
            eax = in_eax;
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_8 = l_8.f_0;
            goto E_102c943d;
        case 14:
            eax = in_eax;
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            goto E_102c9445;
        case 15:
            eax = in_eax;
            ecx = in_ecx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_1c = l_1c.f_0;
            loc_8 = l_8.f_0;
            goto E_102c9448;
        case 16:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c9451;
        case 17:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c945b;
        case 18:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c945e;
        case 19:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c9462;
        case 20:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            goto E_102c9478;
        case 21:
            eax = in_eax;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c9487;
        case 22:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c9489;
        case 23:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c949a;
        case 24:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_102c949f;
        case 25:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_102c94ab;
        case 26:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_102c94c0;
        case 27:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c;
            goto E_102c94c6;
        case 28:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c9500;
        case 29:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9510;
        case 30:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9520;
        case 31:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9531;
        case 32:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c953a;
        case 33:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c9541;
        case 34:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9547;
        case 35:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9562;
        case 36:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9565;
        case 37:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9577;
        case 38:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9587;
        case 39:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9589;
        case 40:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9594;
        case 41:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9596;
        case 42:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c959c;
        case 43:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c95b4;
        case 44:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_102c95d5;
        case 45:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c9608;
        case 46:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c9610;
        case 47:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c961c;
        case 48:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c961e;
        case 49:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9636;
        case 50:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c963c;
        case 51:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9643;
        case 52:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9657;
        case 53:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c966f;
        case 54:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9673;
        case 55:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9689;
        case 56:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c968f;
        case 57:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_102c96a5;
        case 58:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c96a7;
        case 59:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c96b4;
        case 60:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c96b8;
        case 61:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c96bc;
        case 62:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c96d9;
        case 63:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c96f1;
        case 64:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c96f4;
        case 65:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c96fd;
        case 66:
            eax = in_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9713;
        case 67:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c971c;
        case 68:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9726;
        case 69:
            eax = in_eax;
            ecx = in_ecx;
            edx = in_edx;
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38;
            loc_34 = l_34;
            loc_30 = l_30;
            loc_24 = l_24;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            goto E_102c9728;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_fc.f_0 = in_ebx;
    l_100.f_0 = in_esi;
    l_104.f_0 = in_edi;
    l_7c.f_0 = 0u;
    l_78.f_0_4 = 0u;
    l_74.f_0 = 0u;
    l_70.f_0 = 0u;
    l_6c.f_0 = 0u;
    l_68.f_0 = 0u;
    l_64.f_0 = 0u;
    l_60.f_0 = 0u;
    l_5c.f_0 = 0u;
    l_58.f_0 = 0u;
    l_54.f_0 = 0u;
    l_50.f_0 = 0u;
    l_4c.f_0 = 0u;
    l_48.f_0 = 0u;
    l_44.f_0 = 0u;
    l_40.f_0 = 0u;
    t1 = arg_0x8;
    ecx = arg_0x4;
    esi = t1;
    edi = t1;
    loc_4 = in_ebp;
    loc_fc = in_ebx;
    loc_100 = in_esi;
    loc_104 = in_edi;
    loc_7c = 0u;
L_102c93eb:;
E_102c93eb:;
    t2 = *(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)(*((uint32_t *)ecx))) * XI_BY(4, 8));
    *(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)(*((uint32_t *)ecx))) * XI_BY(4, 8)) = (uint32_t)((uint32_t)t2 + 1u);
    if (esi != 1u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        esi = (uint32_t)esi - 1u;
        loc_4 = l_4.f_0;
        loc_fc = l_fc.f_0;
        loc_100 = l_100.f_0;
        loc_104 = l_104.f_0;
        loc_7c = l_7c.f_0;
        goto L_102c93eb;
    }
E_102c93f9:;
    t3 = l_7c.f_0;
    if (t3 != edi)
    {
        goto L_102c940f;
    }
E_102c93fe:;
    *arg6 = 0u;
    ((struct o_102c93a5_26 *)arg_0x1c)->a_0[0].f_0 = 0u;
L_102c9408:;
E_102c9408:;
    eax = 0u;
L_102c940a:;
E_102c940a:;
    *out_ebx = l_fc.f_0;
    *out_esi = l_100.f_0;
    *out_edi = l_104.f_0;
    *out_ebp = l_4.f_0;
    return eax;
L_102c940f:;
E_102c940f:;
    l_108.f_0 = 0xfu;
    t4 = ((struct o_102c93a5_26 *)arg_0x1c)->a_0[0].f_0;
    t5 = ((struct o_102c93a5_26 *)arg_0x1c);
    arg_0x1c = t4;
    ecx = 1u;
    esi = (uintptr_t)t5;
    edi = t4;
L_102c941f:;
E_102c941f:;
    t6 = *(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8));
    if (t6 != 0)
    {
        goto L_102c942a;
    }
E_102c9425:;
    if (((uint32_t)ecx + 1u) <= 0xfu)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_102c941f;
    }
    ecx = (uint32_t)ecx + 1u;
L_102c942a:;
E_102c942a:;
    l_8.f_0 = ecx;
    if ((uint32_t)edi >= (uint32_t)ecx)
    {
        eax = 0xfu;
        loc_8 = ecx;
    }
    else
    {
        loc_8 = ecx;
    E_102c9431:;
        arg_0x1c = ecx;
        eax = 0xfu;
    }
L_102c9434:;
E_102c9434:;
    t7 = *(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
    if (t7 != 0)
    {
        goto L_102c943d;
    }
E_102c943a:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_102c9434;
    }
    eax = (uint32_t)eax - 1u;
L_102c943d:;
E_102c943d:;
    t8 = arg_0x1c;
    l_1c.f_0 = eax;
    if ((uint32_t)t8 <= (uint32_t)eax)
    {
        cf = (uint32_t)t8 < (uint32_t)eax;
        pf = PARITY((uint8_t)((uint32_t)t8 - (uint32_t)eax));
        zf = t8 == eax;
        sf = ((int32_t)((uint32_t)t8 - (uint32_t)eax)) < 0;
        of = (((uint32_t)t8 ^ (uint32_t)eax) & ((uint32_t)t8 ^ ((uint32_t)t8 - (uint32_t)eax))) >> 0x1fu;
        loc_1c = eax;
    }
    else
    {
        cf = (uint32_t)t8 < (uint32_t)eax;
        pf = PARITY((uint8_t)((uint32_t)t8 - (uint32_t)eax));
        zf = t8 == eax;
        sf = ((int32_t)((uint32_t)t8 - (uint32_t)eax)) < 0;
        of = (((uint32_t)t8 ^ (uint32_t)eax) & ((uint32_t)t8 ^ ((uint32_t)t8 - (uint32_t)eax))) >> 0x1fu;
        loc_1c = eax;
    E_102c9445:;
        arg_0x1c = eax;
    }
E_102c9448:;
    t9 = arg_0x1c;
    ((struct o_102c9326_3 *)esi)->a_0[0].f_0 = t9;
    ebx = 1u << ((uint32_t)ecx & 0x1fu);
L_102c945e:;
E_102c945e:;
    if ((uint32_t)ecx < (uint32_t)eax)
    {
        goto L_102c9451;
    }
E_102c9462:;
    t10 = (uint32_t)ebx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    l_3c.f_0 = t10;
    if (((int32_t)((uint32_t)ebx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))))) < 0)
    {
        goto L_102c953a;
    }
    ecx = (uintptr_t)(((unsigned char *)&l_7c + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    ebx = t10;
    esi = (uint32_t)eax << 2u;
    edi = *(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
    loc_3c = t10;
E_102c9478:;
    l_b8.f_0 = 0u;
    ((struct o_102c93a5_v791 *)ecx)->a_0[0].f_0 = (uint32_t)((uint32_t)ebx + (uint32_t)edi);
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
    E_102c9487:;
        ecx = 0u;
        edi = 0u;
    L_102c9489:;
    E_102c9489:;
        t11 = (uint32_t)ecx + (*(uint32_t *)&l_78.a_0_1[(int32_t)((uint32_t)edi)]);
        *(uint32_t *)&l_b4[(int32_t)((uint32_t)edi)] = t11;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
            ecx = t11;
            edi = (uint32_t)edi + 4u;
            goto L_102c9489;
        }
    }
E_102c949a:;
    ecx = arg_0x4;
    edi = 0u;
L_102c949f:;
E_102c949f:;
    l_c = (uintptr_t)((((struct o_1021e4d0_v11 *)ecx) + (1)));
    if (((struct o_1021e4d0_v11 *)ecx)->f_0 == 0)
    {
        ecx = (uintptr_t)((((struct o_1021e4d0_v11 *)ecx) + (1)));
    }
    else
    {
        eax = ((struct o_1021e4d0_v11 *)ecx)->f_0;
        loc_c = (uintptr_t)((((struct o_1021e4d0_v11 *)ecx) + (1)));
    E_102c94ab:;
        t12 = l_bc.a_0_4[(int32_t)((uint32_t)eax)];
        ((struct o_102c93a5_6 *)arg10)->a_0[(int32_t)((uint32_t)t12)].a_0[0].f_0 = edi;
        l_bc.a_0_4[(int32_t)((uint32_t)eax)] = (uint32_t)((uint32_t)t12 + 1u);
        ecx = l_c;
    }
E_102c94c0:;
    if (((uint32_t)edi + 1u) < (uint32_t)arg_0x8)
    {
        edi = (uint32_t)edi + 1u;
        goto L_102c949f;
    }
E_102c94c6:;
    t13 = l_10.f_0;
    l_10.f_0 = 0xffffffffu;
    t14 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_bc + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    t15 = arg_0x1c;
    arg_0x8 = t14;
    l_14.f_0 = 0u;
    l_c = arg10;
    l_bc.f_0_4 = 0u;
    l_f8.f_0_4 = 0u;
    l_20.f_0 = 0u;
    t16 = l_8.f_0;
    t17 = l_1c.f_0;
    arg_0x4 = 0u;
    if (((int32_t)t16) > ((int32_t)t17))
    {
        goto L_102c9713;
    }
    eax = t16;
    ebx = -(uint32_t)t15;
E_102c9500:;
    l_34 = (uint32_t)((uint32_t)eax - 1u);
    t18 = (struct o_1021e4d0_0 *)(((unsigned char *)&l_7c + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    l_24 = (uintptr_t)t18;
    edi = l_28.f_0;
    loc_c = arg10;
    loc_10 = 0xffffffffu;
    loc_14 = 0u;
    loc_20 = 0u;
    loc_34 = (uint32_t)eax - 1u;
    loc_24 = (uintptr_t)t18;
    loc_8 = l_8.f_0;
L_102c9510:;
E_102c9510:;
    l_18.f_0 = ((struct o_102c93a5_v833 *)loc_24)->a_0[0].f_0;
    if (((struct o_102c93a5_v833 *)loc_24)->a_0[0].f_0 == 0)
    {
        goto L_102c96fd;
    }
    loc_18 = ((struct o_102c93a5_v833 *)loc_24)->a_0[0].f_0;
L_102c9520:;
E_102c9520:;
    l_18.f_0 = (uint32_t)((uint32_t)loc_18 - 1u);
    if (((int32_t)loc_8) <= ((int32_t)((uint32_t)ebx + (uint32_t)arg_0x1c)))
    {
        eax = (uint32_t)ebx + (uint32_t)arg_0x1c;
        loc_18 = (uint32_t)loc_18 - 1u;
        goto L_102c961e;
    }
    eax = (uint32_t)ebx + (uint32_t)arg_0x1c;
    loc_18 = (uint32_t)loc_18 - 1u;
E_102c9531:;
    ecx = arg_0x1c;
    edx = (uint32_t)ebx - (uint32_t)arg_0x1c;
L_102c9547:;
E_102c9547:;
    l_10.f_0 = (uint32_t)((uint32_t)loc_10 + 1u);
    l_30 = (uint32_t)((uint32_t)eax + (uint32_t)ecx);
    l_38 = (uint32_t)((uint32_t)ecx + (uint32_t)edx);
    t19 = (uint32_t)l_1c.f_0 - ((uint32_t)ebx + (uint32_t)ecx);
    t20 = l_1c.f_0;
    arg_0x4 = t19;
    if (((uint32_t)t20 - ((uint32_t)ebx + (uint32_t)ecx)) <= (uint32_t)ecx)
    {
        ebx = (uint32_t)ebx + (uint32_t)ecx;
        loc_10 = (uint32_t)loc_10 + 1u;
        loc_30 = (uint32_t)eax + (uint32_t)ecx;
        loc_38 = (uint32_t)ecx + (uint32_t)edx;
    }
    else
    {
        ebx = (uint32_t)ebx + (uint32_t)ecx;
        loc_10 = (uint32_t)loc_10 + 1u;
        loc_30 = (uint32_t)eax + (uint32_t)ecx;
        loc_38 = (uint32_t)ecx + (uint32_t)edx;
    E_102c9562:;
        arg_0x4 = ecx;
    }
E_102c9565:;
    if ((1u << (((uint32_t)loc_8 - (uint32_t)ebx) & 0x1fu)) <= ((uint32_t)loc_18 + 1u))
    {
        ecx = (uint32_t)loc_8 - (uint32_t)ebx;
    }
    else
    {
        eax = 1u << (((uint32_t)loc_8 - (uint32_t)ebx) & 0x1fu);
        ecx = (uint32_t)loc_8 - (uint32_t)ebx;
        edx = (uint32_t)loc_18 + 1u;
    E_102c9577:;
        if ((uint32_t)ecx < (uint32_t)arg_0x4)
        {
            eax = ((uint32_t)eax - (uint32_t)loc_18) - 1u;
            esi = (uintptr_t)((struct o_1023f280_7 *)loc_24);
        E_102c9587:;
        L_102c9596:;
        E_102c9596:;
            if (((uint32_t)ecx + 1u) < (uint32_t)arg_0x4)
            {
                ecx = (uint32_t)ecx + 1u;
                goto L_102c9589;
            }
            ecx = (uint32_t)ecx + 1u;
        }
    }
L_102c959c:;
E_102c959c:;
    t21 = 1u << ((uint32_t)ecx & 0x1fu);
    t22 = *arg9;
    arg_0x4 = t21;
    if (((uint32_t)t21 + (uint32_t)t22) > 0x5a0u)
    {
        goto L_102c953a;
    }
    eax = t22;
    esi = (uint32_t)t21 + (uint32_t)t22;
E_102c95b4:;
    t23 = arg8 + ((uint32_t)eax * 8u);
    l_20.f_0 = t23;
    l_f8.a_0_4[(int32_t)((uint32_t)loc_10)].f_0 = t23;
    *arg9 = esi;
    if (l_10.f_0 == 0)
    {
    E_102c9608:;
        t30 = l_20.f_0;
        *arg6 = t30;
    }
    else
    {
        eax = l_10.f_0;
        edx = (uintptr_t)(&l_f8.a_0_4[(int32_t)((uint32_t)loc_10)]);
        pf = PARITY((uint8_t)l_10.f_0);
        zf = l_10.f_0 == 0;
        sf = ((int32_t)l_10.f_0) < 0;
    E_102c95d5:;
        t24 = l_14.f_0;
        t25 = l_20.f_0;
        l_bc.a_0_4[(int32_t)((uint32_t)eax)] = t24;
        *((uint8_t *)((unsigned char *)&l_2c.f_0_4 + 1)) = (uint8_t)((uint8_t)arg_0x1c);
        l_2c.f_0_1 = (uint8_t)((uint8_t)ecx);
        t26 = l_2c.f_0_4;
        t27 = l_38;
        t28 = ((struct o_1002ce20_v830 **)edx)[-1];
        t28->a_0[(int32_t)((uint32_t)t24 >> (t27 & 0x1fu))].f_0 = t26;
        t29 = ((uint32_t)(((int32_t)((uint32_t)(t25 - (uintptr_t)t28))) >> 3u)) - ((uint32_t)t24 >> (t27 & 0x1fu));
        t28->a_0[(int32_t)((uint32_t)t24 >> (t27 & 0x1fu))].f_4 = t29;
        edi = t29;
    }
E_102c9610:;
    t31 = l_8.f_0;
    if (((int32_t)t31) > ((int32_t)l_30))
    {
        eax = l_30;
        goto L_102c9541;
    }
    eax = l_30;
E_102c961c:;
    loc_c = l_c;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_20 = l_20.f_0;
    loc_34 = l_34;
    loc_24 = l_24;
    loc_18 = l_18.f_0;
    loc_8 = l_8.f_0;
L_102c961e:;
E_102c961e:;
    t32 = arg_0x8;
    *((uint8_t *)((unsigned char *)&l_2c.f_0_4 + 1)) = (uint8_t)((uint8_t)(((uint8_t)loc_8) - ((uint8_t)ebx)));
    if (loc_c < (uintptr_t)(&((struct o_102c93a5_6 *)arg10)->a_0[(int32_t)((uint32_t)t32)]))
    {
        eax = loc_c;
        ecx = (uintptr_t)(&((struct o_102c93a5_6 *)arg10)->a_0[(int32_t)((uint32_t)t32)]);
    E_102c963c:;
        if ((uint32_t)((struct o_102c93a5_v833 *)eax)->a_0[0].f_0 >= arg3)
        {
            eax = ((struct o_102c93a5_v833 *)eax)->a_0[0].f_0;
        E_102c9657:;
            l_2c.f_0_1 = (uint8_t)((uint8_t)((*(uint8_t *)(arg5 + (intptr_t)(int32_t)((uint32_t)eax * 4u) - ((intptr_t)(int32_t)(arg3 * 4u)))) + 0x50u));
            edi = *(uint32_t *)(arg4 + (intptr_t)(int32_t)((uint32_t)eax * 4u) - ((intptr_t)(int32_t)(arg3 * 4u)));
        }
        else
        {
            eax = ((struct o_102c93a5_v833 *)eax)->a_0[0].f_0;
        E_102c9643:;
            l_2c.f_0_1 = (uint8_t)((((uint32_t)eax < 0x100u) - 1u) & 0x60u);
            edi = eax;
        }
    E_102c966f:;
        l_c = (uint32_t)((uint32_t)loc_c + 4u);
        loc_c = (uint32_t)loc_c + 4u;
    }
    else
    {
    E_102c9636:;
        l_2c.f_0_1 = (uint8_t)0xc0u;
    }
E_102c9673:;
    if (((uint32_t)loc_14 >> ((uint32_t)ebx & 0x1fu)) < (uint32_t)arg_0x4)
    {
        eax = (uint32_t)loc_14 >> ((uint32_t)ebx & 0x1fu);
        esi = 1u << (((uint32_t)loc_8 - (uint32_t)ebx) & 0x1fu);
    E_102c9689:;
        ecx = ((uint32_t)eax * 8u) + (uint32_t)loc_20;
    L_102c968f:;
    E_102c968f:;
        t33 = l_2c.f_0_4;
        ((struct o_102c93a5_v962 *)ecx)->a_0[1].f_0 = edi;
        ((struct o_102c93a5_v962 *)ecx)->a_0[0].f_0 = t33;
        if (((uint32_t)eax + (uint32_t)esi) < (uint32_t)arg_0x4)
        {
            eax = (uint32_t)eax + (uint32_t)esi;
            ecx = (uintptr_t)(((unsigned char *)((struct o_102c93a5_v962 *)ecx) + ((int32_t)((uint32_t)esi)) * XI_BY(8, 16)));
            loc_c = l_c;
            loc_10 = l_10.f_0;
            loc_14 = l_14.f_0;
            loc_20 = l_20.f_0;
            loc_34 = l_34;
            loc_24 = l_24;
            loc_18 = l_18.f_0;
            loc_8 = l_8.f_0;
            goto L_102c968f;
        }
    E_102c96a5:;
        loc_c = l_c;
        loc_10 = l_10.f_0;
        loc_14 = l_14.f_0;
        loc_20 = l_20.f_0;
        loc_34 = l_34;
        loc_24 = l_24;
        loc_18 = l_18.f_0;
        loc_8 = l_8.f_0;
    }
E_102c96a7:;
    eax = 1u << (loc_34 & 0x1fu);
    esi = loc_14;
L_102c96b8:;
E_102c96b8:;
    if (((uint32_t)esi & (uint32_t)eax) != 0u)
    {
        goto L_102c96b4;
    }
E_102c96bc:;
    l_14.f_0 = (uint32_t)((uint32_t)esi ^ (uint32_t)eax);
    t34 = ((1u << ((uint32_t)ebx & 0x1fu)) - 1u) & ((uint32_t)esi ^ (uint32_t)eax);
    if (t34 == l_bc.a_0_4[(int32_t)((uint32_t)loc_10)])
    {
        loc_14 = (uint32_t)esi ^ (uint32_t)eax;
        goto L_102c96f4;
    }
    loc_14 = (uint32_t)esi ^ (uint32_t)eax;
    eax = loc_10;
L_102c96d9:;
E_102c96d9:;
    t35 = (uint32_t)ebx - (uint32_t)arg_0x1c;
    if ((((1u << ((uint32_t)t35 & 0x1fu)) - 1u) & (uint32_t)loc_14) != l_c0[(int32_t)((uint32_t)eax)])
    {
        eax = (uint32_t)eax - 1u;
        ebx = t35;
        goto L_102c96d9;
    }
    eax = (uint32_t)eax - 1u;
    ebx = t35;
E_102c96f1:;
    l_10.f_0 = eax;
    loc_10 = eax;
L_102c96f4:;
E_102c96f4:;
    if (loc_18 != 0)
    {
        goto L_102c9520;
    }
L_102c96fd:;
E_102c96fd:;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 + 1u);
    l_24 = (uint32_t)((uint32_t)loc_24 + 4u);
    l_34 = (uint32_t)(loc_34 + 1u);
    if (((int32_t)((uint32_t)loc_8 + 1u)) <= ((int32_t)l_1c.f_0))
    {
        loc_34 = loc_34 + 1u;
        loc_24 = (uint32_t)loc_24 + 4u;
        loc_8 = (uint32_t)loc_8 + 1u;
        goto L_102c9510;
    }
L_102c9713:;
E_102c9713:;
    t36 = l_3c.f_0;
    if (t36 == 0u)
    {
        goto L_102c9408;
    }
E_102c971c:;
    t37 = l_1c.f_0;
    if (t37 == 1u)
    {
        goto L_102c9408;
    }
E_102c9726:;
    l_108.f_0 = 0xfffffffbu;
    loc_108 = 0xfffffffbu;
L_102c9728:;
E_102c9728:;
    eax = loc_108;
    goto L_102c940a;
L_102c9451:;
E_102c9451:;
    if (((int32_t)((uint32_t)ebx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8))))) < 0)
    {
        goto L_102c953a;
    }
    ebx = (uint32_t)ebx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_7c + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)));
E_102c945b:;
    ecx = (uint32_t)ecx + 1u;
    ebx = (uint32_t)ebx * 2u;
    goto L_102c945e;
L_102c953a:;
E_102c953a:;
    l_108.f_0 = 0xfffffffdu;
    loc_108 = 0xfffffffdu;
    goto L_102c9728;
L_102c9541:;
E_102c9541:;
    ecx = arg_0x1c;
    edx = l_38;
    loc_c = l_c;
    loc_10 = l_10.f_0;
    loc_14 = l_14.f_0;
    loc_34 = l_34;
    loc_24 = l_24;
    loc_18 = l_18.f_0;
    loc_8 = l_8.f_0;
    goto L_102c9547;
L_102c9589:;
E_102c9589:;
    if (((uint32_t)eax * 2u) <= (uint32_t)((struct o_1021e4d0_v11 *)esi)[1].f_0)
    {
        goto L_102c959c;
    }
    eax = (uint32_t)eax * 2u;
    edx = ((struct o_1021e4d0_v11 *)esi)[1].f_0;
    esi = (uintptr_t)((((struct o_1021e4d0_v11 *)esi) + (1)));
E_102c9594:;
    eax = (uint32_t)eax - (uint32_t)edx;
    goto L_102c9596;
L_102c96b4:;
E_102c96b4:;
    esi = (uint32_t)esi ^ (uint32_t)eax;
    eax = (uint32_t)eax >> 1u;
    goto L_102c96b8;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define huft_build(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29, a30) ((uint32_t)(uintptr_t)huft_build(((a0) == 0x102c93ebu ? 1u : (a0) == 0x102c93f9u ? 2u : (a0) == 0x102c93feu ? 3u : (a0) == 0x102c9408u ? 4u : (a0) == 0x102c940au ? 5u : (a0) == 0x102c940fu ? 6u : (a0) == 0x102c941fu ? 7u : (a0) == 0x102c9425u ? 8u : (a0) == 0x102c942au ? 9u : (a0) == 0x102c9431u ? 10u : (a0) == 0x102c9434u ? 11u : (a0) == 0x102c943au ? 12u : (a0) == 0x102c943du ? 13u : (a0) == 0x102c9445u ? 14u : (a0) == 0x102c9448u ? 15u : (a0) == 0x102c9451u ? 16u : (a0) == 0x102c945bu ? 17u : (a0) == 0x102c945eu ? 18u : (a0) == 0x102c9462u ? 19u : (a0) == 0x102c9478u ? 20u : (a0) == 0x102c9487u ? 21u : (a0) == 0x102c9489u ? 22u : (a0) == 0x102c949au ? 23u : (a0) == 0x102c949fu ? 24u : (a0) == 0x102c94abu ? 25u : (a0) == 0x102c94c0u ? 26u : (a0) == 0x102c94c6u ? 27u : (a0) == 0x102c9500u ? 28u : (a0) == 0x102c9510u ? 29u : (a0) == 0x102c9520u ? 30u : (a0) == 0x102c9531u ? 31u : (a0) == 0x102c953au ? 32u : (a0) == 0x102c9541u ? 33u : (a0) == 0x102c9547u ? 34u : (a0) == 0x102c9562u ? 35u : (a0) == 0x102c9565u ? 36u : (a0) == 0x102c9577u ? 37u : (a0) == 0x102c9587u ? 38u : (a0) == 0x102c9589u ? 39u : (a0) == 0x102c9594u ? 40u : (a0) == 0x102c9596u ? 41u : (a0) == 0x102c959cu ? 42u : (a0) == 0x102c95b4u ? 43u : (a0) == 0x102c95d5u ? 44u : (a0) == 0x102c9608u ? 45u : (a0) == 0x102c9610u ? 46u : (a0) == 0x102c961cu ? 47u : (a0) == 0x102c961eu ? 48u : (a0) == 0x102c9636u ? 49u : (a0) == 0x102c963cu ? 50u : (a0) == 0x102c9643u ? 51u : (a0) == 0x102c9657u ? 52u : (a0) == 0x102c966fu ? 53u : (a0) == 0x102c9673u ? 54u : (a0) == 0x102c9689u ? 55u : (a0) == 0x102c968fu ? 56u : (a0) == 0x102c96a5u ? 57u : (a0) == 0x102c96a7u ? 58u : (a0) == 0x102c96b4u ? 59u : (a0) == 0x102c96b8u ? 60u : (a0) == 0x102c96bcu ? 61u : (a0) == 0x102c96d9u ? 62u : (a0) == 0x102c96f1u ? 63u : (a0) == 0x102c96f4u ? 64u : (a0) == 0x102c96fdu ? 65u : (a0) == 0x102c9713u ? 66u : (a0) == 0x102c971cu ? 67u : (a0) == 0x102c9726u ? 68u : (a0) == 0x102c9728u ? 69u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a22), (uintptr_t)(uintptr_t)(a24), (uintptr_t)(uintptr_t)(a25), (uintptr_t)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29), (uintptr_t *)(uintptr_t)(a30)))
