/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1030ba2a */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_huft_build_1030ba2a.h"

uintptr_t D3DX_huft_build(uint32_t pnx_entry, uintptr_t arg4, uintptr_t arg5, uintptr_t *arg6, uint32_t arg7, uintptr_t *arg8, uintptr_t arg9, uint32_t arg3, uint32_t in_cf, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_eax, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    struct o_10005a40_v6146 l_10c;
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_n23437 l_fc;
    uint32_t l_c4[1];
    struct o_n23390 l_c0;
    struct o_100013c0_t3 l_bc;
    uint8_t l_b8[56];
    struct o_n23438 l_80;
    struct o_100b0a00_v156 l_7c;
    struct o_100013c0_t3 l_78;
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
    uint32_t l_40;
    uint32_t l_3c;
    struct o_10005a40_v6146 l_38;
    uint32_t l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6732 l_2c;
    uintptr_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10008020_v134 l_1c;
    struct o_10005a40_v6732 l_18;
    uintptr_t l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100669d0_v1636 l_8;
    struct o_100013c0_t3 l_4;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_10;
    uintptr_t loc_100;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_34;
    uintptr_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uintptr_t loc_8;
    uint32_t loc_80;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    struct o_1030ba2a_v823 *t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uint32_t t20;
    uint32_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_108 = l_108.f_0;
            loc_104 = l_104.f_0;
            loc_100 = l_100.f_0;
            loc_80 = l_80.f_0;
            loc_4 = l_4.f_0;
            goto E_1030ba74;
        case 2:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030ba82;
        case 3:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030ba87;
        case 4:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030ba8e;
        case 5:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030ba90;
        case 6:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030ba98;
        case 7:
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030baa5;
        case 8:
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030baab;
        case 9:
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030bab0;
        case 10:
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030bab7;
        case 11:
            eax = machine_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030baba;
        case 12:
            eax = machine_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030bac0;
        case 13:
            eax = machine_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030bac3;
        case 14:
            eax = machine_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_30 = l_30.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030bacb;
        case 15:
            eax = machine_eax;
            ecx = in_ecx;
            ebx = machine_ebx;
            in_eax = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_30 = l_30.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_1030bace;
        case 16:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bad7;
        case 17:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bae1;
        case 18:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bae4;
        case 19:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bae8;
        case 20:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            goto E_1030bafe;
        case 21:
            eax = machine_eax;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bb0a;
        case 22:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bb0c;
        case 23:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bb1a;
        case 24:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bb1f;
        case 25:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bb2b;
        case 26:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bb40;
        case 27:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bb46;
        case 28:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bb7a;
        case 29:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bb87;
        case 30:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bb97;
        case 31:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bba8;
        case 32:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_38 = l_38.f_0;
            goto E_1030bbaf;
        case 33:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bbb6;
        case 34:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bbb9;
        case 35:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bbd4;
        case 36:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bbd6;
        case 37:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bbe8;
        case 38:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bbf7;
        case 39:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bbfc;
        case 40:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bbfe;
        case 41:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bc01;
        case 42:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bc0f;
        case 43:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bc16;
        case 44:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bc32;
        case 45:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            goto E_1030bc53;
        case 46:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bc86;
        case 47:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bc8e;
        case 48:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bc9a;
        case 49:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bc9d;
        case 50:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bcb5;
        case 51:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bcbb;
        case 52:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bcc2;
        case 53:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bcd4;
        case 54:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bcec;
        case 55:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bcf3;
        case 56:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd09;
        case 57:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd0f;
        case 58:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030bd28;
        case 59:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd2b;
        case 60:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd38;
        case 61:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd3c;
        case 62:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd40;
        case 63:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd5a;
        case 64:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd6f;
        case 65:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd72;
        case 66:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd7b;
        case 67:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd91;
        case 68:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bd99;
        case 69:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bda3;
        case 70:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_10c = l_10c.f_0;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bda5;
        case 71:
            eax = machine_eax;
            ecx = in_ecx;
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_40 = l_40;
            loc_3c = l_3c;
            loc_34 = l_34;
            loc_2c = l_2c.f_0;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_1030bdab;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_100.f_0 = in_ebx;
    l_104.f_0 = in_esi;
    l_108.f_0 = in_edi;
    l_80.f_0 = 0u;
    l_7c.f_0_4 = 0u;
    l_78.f_0 = 0u;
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
    t1 = arg_0x8;
    ecx = arg_0x4;
    edx = t1;
    ebx = t1;
    loc_4 = in_ebp;
    loc_100 = in_ebx;
    loc_104 = in_esi;
    loc_108 = in_edi;
    loc_80 = 0u;
L_1030ba74:;
E_1030ba74:;
    t2 = *(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)(*((uint32_t *)ecx))) * XI_BY(4, 8));
    *(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)(*((uint32_t *)ecx))) * XI_BY(4, 8)) = (uint32_t)((uint32_t)t2 + 1u);
    if (edx != 1u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (1));
        edx = (uint32_t)edx - 1u;
        loc_4 = l_4.f_0;
        loc_100 = l_100.f_0;
        loc_104 = l_104.f_0;
        loc_108 = l_108.f_0;
        loc_80 = l_80.f_0;
        goto L_1030ba74;
    }
    edx = (uint32_t)edx - 1u;
E_1030ba82:;
    t3 = l_80.f_0;
    if (t3 != ebx)
    {
        goto L_1030ba98;
    }
E_1030ba87:;
    *arg6 = 0u;
    ((struct o_10004ed0_0 *)in_eax)->f_0 = 0u;
L_1030ba8e:;
E_1030ba8e:;
    eax = 0u;
L_1030ba90:;
E_1030ba90:;
    *out_ebx = l_100.f_0;
    *out_esi = l_104.f_0;
    *out_edi = l_108.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_1030ba98:;
E_1030ba98:;
    l_10c.f_0 = 0xfu;
    l_8.f_0_4 = *((uintptr_t *)in_eax);
    ecx = 1u;
    ebx = *((uintptr_t *)in_eax);
    loc_8 = *((uintptr_t *)in_eax);
L_1030baa5:;
E_1030baa5:;
    t4 = *(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8));
    if (t4 != 0)
    {
        goto L_1030bab0;
    }
E_1030baab:;
    if (((uint32_t)ecx + 1u) <= 0xfu)
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_1030baa5;
    }
    ecx = (uint32_t)ecx + 1u;
L_1030bab0:;
E_1030bab0:;
    l_c.f_0 = ecx;
    if ((uint32_t)ebx >= (uint32_t)ecx)
    {
        eax = 0xfu;
        loc_c = ecx;
    }
    else
    {
        loc_c = ecx;
    E_1030bab7:;
        l_8.f_0_4 = ecx;
        eax = 0xfu;
        loc_8 = ecx;
    }
L_1030baba:;
E_1030baba:;
    t5 = *(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
    if (t5 != 0)
    {
        goto L_1030bac3;
    }
E_1030bac0:;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_1030baba;
    }
    eax = (uint32_t)eax - 1u;
L_1030bac3:;
E_1030bac3:;
    l_30.f_0 = eax;
    if ((uint32_t)loc_8 <= (uint32_t)eax)
    {
        cf = (uint32_t)loc_8 < (uint32_t)eax;
        pf = PARITY((uint8_t)((uint32_t)loc_8 - (uint32_t)eax));
        zf = loc_8 == eax;
        sf = ((int32_t)((uint32_t)loc_8 - (uint32_t)eax)) < 0;
        of = (((uint32_t)loc_8 ^ (uint32_t)eax) & ((uint32_t)loc_8 ^ ((uint32_t)loc_8 - (uint32_t)eax))) >> 0x1fu;
        loc_30 = eax;
    }
    else
    {
        cf = (uint32_t)loc_8 < (uint32_t)eax;
        pf = PARITY((uint8_t)((uint32_t)loc_8 - (uint32_t)eax));
        zf = loc_8 == eax;
        sf = ((int32_t)((uint32_t)loc_8 - (uint32_t)eax)) < 0;
        of = (((uint32_t)loc_8 ^ (uint32_t)eax) & ((uint32_t)loc_8 ^ ((uint32_t)loc_8 - (uint32_t)eax))) >> 0x1fu;
        loc_30 = eax;
    E_1030bacb:;
        l_8.f_0_4 = eax;
        loc_8 = eax;
    }
E_1030bace:;
    ((struct o_10004ed0_0 *)in_eax)->f_0 = loc_8;
    edx = 1u << ((uint32_t)ecx & 0x1fu);
L_1030bae4:;
E_1030bae4:;
    if ((uint32_t)ecx < (uint32_t)eax)
    {
        goto L_1030bad7;
    }
E_1030bae8:;
    t6 = (uint32_t)edx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    l_38.f_0 = t6;
    if (((int32_t)((uint32_t)edx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))))) < 0)
    {
        edx = t6;
        goto L_1030bbaf;
    }
    ecx = (uintptr_t)(((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    edx = t6;
    ebx = *(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
    esi = (uint32_t)eax << 2u;
    loc_38 = t6;
E_1030bafe:;
    ((struct o_1030ba2a_v787 *)ecx)->f_0 = (uint32_t)((uint32_t)ebx + (uint32_t)edx);
    l_bc.f_0 = 0u;
    if (eax != 1u)
    {
        eax = (uint32_t)eax - 1u;
    E_1030bb0a:;
        ecx = 0u;
        ebx = 0u;
    L_1030bb0c:;
    E_1030bb0c:;
        t7 = (uint32_t)ecx + (*(uint32_t *)&l_7c.a_0_1[(int32_t)((uint32_t)ebx)]);
        *(uint32_t *)&l_b8[(int32_t)((uint32_t)ebx)] = t7;
        if (eax != 1u)
        {
            eax = (uint32_t)eax - 1u;
            ecx = t7;
            ebx = (uint32_t)ebx + 4u;
            goto L_1030bb0c;
        }
    }
E_1030bb1a:;
    ecx = arg_0x4;
    ebx = 0u;
L_1030bb1f:;
E_1030bb1f:;
    t8 = *(uintptr_t *)((unsigned char *)((struct o_1030ba2a_v801 *)ecx));
    arg_0x4 = (uintptr_t)(((unsigned char *)((struct o_1030ba2a_v801 *)ecx) + XI_BY(0x4, 0x8)));
    if (t8 == 0)
    {
        ecx = (uintptr_t)(((unsigned char *)((struct o_1030ba2a_v801 *)ecx) + XI_BY(0x4, 0x8)));
    }
    else
    {
        eax = t8;
    E_1030bb2b:;
        t9 = l_c0.a_0_4[(int32_t)((uint32_t)eax)];
        ((struct o_1030ba2a_6 *)arg9)->a_0[(int32_t)((uint32_t)t9)].f_0 = ebx;
        t10 = l_38.f_0;
        l_c0.a_0_4[(int32_t)((uint32_t)eax)] = (uint32_t)((uint32_t)t9 + 1u);
        ecx = (uintptr_t)((struct o_1030ba2a_19 *)arg_0x4);
        edx = t10;
    }
E_1030bb40:;
    if (((uint32_t)ebx + 1u) < (uint32_t)arg_0x8)
    {
        ebx = (uint32_t)ebx + 1u;
        goto L_1030bb1f;
    }
E_1030bb46:;
    t11 = l_10.f_0;
    l_10.f_0 = 0xffffffffu;
    t12 = *(uint32_t *)&(*(uint8_t *)((unsigned char *)&l_c0 + ((int32_t)((uint32_t)esi)) * XI_BY(1, 5)));
    t13 = l_8.f_0_4;
    arg_0x8 = t12;
    arg_0x4 = arg9;
    l_24.f_0 = 0u;
    l_c0.f_0_4 = 0u;
    l_fc.f_0_4 = 0u;
    l_2c.f_0 = 0u;
    l_14 = 0u;
    if (((int32_t)l_c.f_0) > ((int32_t)l_30.f_0))
    {
        goto L_1030bd91;
    }
    eax = l_c.f_0;
    ebx = -(uint32_t)t13;
E_1030bb7a:;
    l_34 = (uint32_t)((uint32_t)eax - 1u);
    t14 = (struct o_1030ba2a_v823 *)(((unsigned char *)&l_80 + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    l_28 = (uintptr_t)t14;
    loc_10 = 0xffffffffu;
    loc_24 = 0u;
    loc_2c = 0u;
    loc_14 = 0u;
    loc_34 = (uint32_t)eax - 1u;
    loc_28 = (uintptr_t)t14;
    loc_18 = l_18.f_0;
    loc_c = l_c.f_0;
L_1030bb87:;
E_1030bb87:;
    l_20.f_0 = ((struct o_1030ba2a_v826 *)loc_28)->f_0;
    if (((struct o_1030ba2a_v826 *)loc_28)->f_0 == 0)
    {
        goto L_1030bd7b;
    }
    loc_20 = ((struct o_1030ba2a_v826 *)loc_28)->f_0;
L_1030bb97:;
E_1030bb97:;
    l_20.f_0 = (uint32_t)((uint32_t)loc_20 - 1u);
    if (((int32_t)loc_c) <= ((int32_t)((uint32_t)ebx + (uint32_t)l_8.f_0_4)))
    {
        eax = (uint32_t)ebx + (uint32_t)l_8.f_0_4;
        loc_20 = (uint32_t)loc_20 - 1u;
        goto L_1030bc9d;
    }
    eax = (uint32_t)ebx + (uint32_t)l_8.f_0_4;
    loc_20 = (uint32_t)loc_20 - 1u;
E_1030bba8:;
    ecx = (uint32_t)ebx - (uint32_t)l_8.f_0_4;
L_1030bbb9:;
E_1030bbb9:;
    l_10.f_0 = (uint32_t)((uint32_t)loc_10 + 1u);
    t15 = (uint32_t)ecx + (uint32_t)l_8.f_0_4;
    l_40 = t15;
    t16 = (uint32_t)eax + (uint32_t)l_8.f_0_4;
    l_3c = t16;
    if (((uint32_t)l_30.f_0 - ((uint32_t)ebx + (uint32_t)l_8.f_0_4)) <= (uint32_t)l_8.f_0_4)
    {
        esi = (uint32_t)l_30.f_0 - ((uint32_t)ebx + (uint32_t)l_8.f_0_4);
        ebx = (uint32_t)ebx + (uint32_t)l_8.f_0_4;
        loc_10 = (uint32_t)loc_10 + 1u;
        loc_40 = t15;
        loc_3c = t16;
    }
    else
    {
        edx = l_8.f_0_4;
        ebx = (uint32_t)ebx + (uint32_t)l_8.f_0_4;
        loc_10 = (uint32_t)loc_10 + 1u;
        loc_40 = t15;
        loc_3c = t16;
    E_1030bbd4:;
        esi = edx;
    }
E_1030bbd6:;
    if ((1u << (((uint32_t)loc_c - (uint32_t)ebx) & 0x1fu)) <= ((uint32_t)loc_20 + 1u))
    {
        ecx = (uint32_t)loc_c - (uint32_t)ebx;
    }
    else
    {
        eax = 1u << (((uint32_t)loc_c - (uint32_t)ebx) & 0x1fu);
        ecx = (uint32_t)loc_c - (uint32_t)ebx;
        edx = (uint32_t)loc_20 + 1u;
    E_1030bbe8:;
        if ((uint32_t)ecx < (uint32_t)esi)
        {
            eax = ((uint32_t)eax - (uint32_t)loc_20) - 1u;
            edx = (uintptr_t)((struct o_1030ba2a_12 *)loc_28);
        E_1030bbf7:;
            if (((uint32_t)ecx + 1u) >= (uint32_t)esi)
            {
                ecx = (uint32_t)ecx + 1u;
            }
            else
            {
                ecx = (uint32_t)ecx + 1u;
            E_1030bbfc:;
            L_1030bc01:;
            E_1030bc01:;
                l_14 = (uintptr_t)(((unsigned char *)((struct o_1030ba2a_v801 *)edx) + XI_BY(0x4, 0x8)));
                if (((uint32_t)eax << 1u) <= (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_1030ba2a_v801 *)edx) + XI_BY(0x4, 0x8))))
                {
                    goto L_1030bc16;
                }
                eax = (uint32_t)eax << 1u;
                loc_14 = (uintptr_t)(((unsigned char *)((struct o_1030ba2a_v801 *)edx) + XI_BY(0x4, 0x8)));
                edx = *(uintptr_t *)((unsigned char *)((struct o_1030ba2a_v801 *)edx) + XI_BY(0x4, 0x8));
            E_1030bc0f:;
                if (((uint32_t)ecx + 1u) < (uint32_t)esi)
                {
                    eax = (uint32_t)eax - (uint32_t)edx;
                    ecx = (uint32_t)ecx + 1u;
                    goto L_1030bbfe;
                }
                ecx = (uint32_t)ecx + 1u;
            }
        }
    }
L_1030bc16:;
E_1030bc16:;
    t17 = 1u << ((uint32_t)ecx & 0x1fu);
    l_14 = t17;
    if (((uint32_t)(*arg8) + (1u << ((uint32_t)ecx & 0x1fu))) > 0x5a0u)
    {
        edx = t17;
        goto L_1030bdab;
    }
    eax = *arg8;
    esi = (uint32_t)(*arg8) + (1u << ((uint32_t)ecx & 0x1fu));
    loc_14 = t17;
E_1030bc32:;
    t18 = arg7 + ((uint32_t)eax * 8u);
    l_2c.f_0 = t18;
    l_fc.a_0_4[(int32_t)((uint32_t)loc_10)].f_0 = t18;
    *arg8 = esi;
    if (l_10.f_0 == 0)
    {
    E_1030bc86:;
        t25 = l_2c.f_0;
        *arg6 = t25;
    }
    else
    {
        eax = l_10.f_0;
        edx = (uintptr_t)(&l_fc.a_0_4[(int32_t)((uint32_t)loc_10)]);
        pf = PARITY((uint8_t)l_10.f_0);
        zf = l_10.f_0 == 0;
        sf = ((int32_t)l_10.f_0) < 0;
    E_1030bc53:;
        t19 = l_24.f_0;
        l_c0.a_0_4[(int32_t)((uint32_t)eax)] = t19;
        *((uint8_t *)((unsigned char *)&l_1c.f_0_4 + 1)) = (uint8_t)l_8.f_0_1;
        l_1c.f_0_1 = (uint8_t)((uint8_t)ecx);
        t20 = l_1c.f_0_4;
        t21 = l_40;
        t22 = *(uintptr_t *)((unsigned char *)((struct o_1030ba2a_v801 *)edx) - XI_BY(4, 8));
        t23 = l_2c.f_0;
        ((struct o_1002ce20_v830 *)t22)->a_0[(int32_t)((uint32_t)t19 >> (t21 & 0x1fu))].f_0 = t20;
        t24 = ((uint32_t)(((int32_t)((uint32_t)t23 - (uint32_t)t22)) >> 3u)) - ((uint32_t)t19 >> (t21 & 0x1fu));
        l_18.f_0 = t24;
        ((struct o_1002ce20_v830 *)t22)->a_0[(int32_t)((uint32_t)t19 >> (t21 & 0x1fu))].f_4 = (uint32_t)t24;
    }
E_1030bc8e:;
    t26 = l_c.f_0;
    if (((int32_t)t26) > ((int32_t)l_3c))
    {
        eax = l_3c;
        goto L_1030bbb6;
    }
    eax = l_3c;
E_1030bc9a:;
    edx = l_38.f_0;
    loc_10 = l_10.f_0;
    loc_24 = l_24.f_0;
    loc_2c = l_2c.f_0;
    loc_14 = l_14;
    loc_34 = l_34;
    loc_28 = l_28;
    loc_20 = l_20.f_0;
    loc_18 = l_18.f_0;
    loc_c = l_c.f_0;
L_1030bc9d:;
E_1030bc9d:;
    t27 = arg_0x8;
    *((uint8_t *)((unsigned char *)&l_1c.f_0_4 + 1)) = (uint8_t)((uint8_t)(((uint8_t)loc_c) - ((uint8_t)ebx)));
    if (arg_0x4 < (uintptr_t)(&((struct o_1030ba2a_6 *)arg9)->a_0[(int32_t)((uint32_t)t27)]))
    {
        eax = arg_0x4;
        ecx = (uintptr_t)(&((struct o_1030ba2a_6 *)arg9)->a_0[(int32_t)((uint32_t)t27)]);
    E_1030bcbb:;
        if ((uint32_t)((struct o_1030ba2a_v826 *)eax)->f_0 >= arg3)
        {
            eax = ((struct o_1030ba2a_v826 *)eax)->f_0;
        E_1030bcd4:;
            l_1c.f_0_1 = (uint8_t)((uint8_t)((*(uint8_t *)(arg5 + (intptr_t)(int32_t)((uint32_t)eax * 4u) - ((intptr_t)(int32_t)(arg3 * 4u)))) + 0x50u));
            eax = *(uint32_t *)(arg4 + (intptr_t)(int32_t)((uint32_t)eax * 4u) - ((intptr_t)(int32_t)(arg3 * 4u)));
        }
        else
        {
            eax = ((struct o_1030ba2a_v826 *)eax)->f_0;
        E_1030bcc2:;
            l_1c.f_0_1 = (uint8_t)((((uint32_t)eax < 0x100u) - 1u) & 0x60u);
        }
    E_1030bcec:;
        t28 = arg_0x4;
        arg_0x4 = (uint32_t)t28 + 4u;
        l_18.f_0 = eax;
        loc_18 = eax;
    }
    else
    {
    E_1030bcb5:;
        l_1c.f_0_1 = (uint8_t)0xc0u;
    }
E_1030bcf3:;
    if (((uint32_t)loc_24 >> ((uint32_t)ebx & 0x1fu)) < (uint32_t)loc_14)
    {
        eax = (uint32_t)loc_24 >> ((uint32_t)ebx & 0x1fu);
        esi = 1u << (((uint32_t)loc_c - (uint32_t)ebx) & 0x1fu);
    E_1030bd09:;
        ecx = ((uint32_t)eax * 8u) + (uint32_t)loc_2c;
    L_1030bd0f:;
    E_1030bd0f:;
        t29 = l_1c.f_0_4;
        ((struct o_1030ba2a_v954 *)ecx)->a_0[0].f_0 = t29;
        t30 = l_18.f_0;
        ((struct o_1030ba2a_v954 *)ecx)->a_0[0].f_4 = t30;
        if (((uint32_t)eax + (uint32_t)esi) < (uint32_t)l_14)
        {
            eax = (uint32_t)eax + (uint32_t)esi;
            ecx = (uintptr_t)(&((struct o_1030ba2a_v954 *)ecx)->a_0[(int32_t)((uint32_t)esi)]);
            loc_10 = l_10.f_0;
            loc_24 = l_24.f_0;
            loc_2c = l_2c.f_0;
            loc_14 = l_14;
            loc_34 = l_34;
            loc_28 = l_28;
            loc_20 = l_20.f_0;
            loc_18 = l_18.f_0;
            loc_c = l_c.f_0;
            goto L_1030bd0f;
        }
    E_1030bd28:;
        edx = l_38.f_0;
        loc_10 = l_10.f_0;
        loc_24 = l_24.f_0;
        loc_2c = l_2c.f_0;
        loc_14 = l_14;
        loc_34 = l_34;
        loc_28 = l_28;
        loc_20 = l_20.f_0;
        loc_18 = l_18.f_0;
        loc_c = l_c.f_0;
    }
E_1030bd2b:;
    eax = 1u << (loc_34 & 0x1fu);
    esi = loc_24;
L_1030bd3c:;
E_1030bd3c:;
    if (((uint32_t)esi & (uint32_t)eax) != 0u)
    {
        goto L_1030bd38;
    }
E_1030bd40:;
    l_24.f_0 = (uint32_t)((uint32_t)esi ^ (uint32_t)eax);
    t31 = ((1u << ((uint32_t)ebx & 0x1fu)) - 1u) & ((uint32_t)esi ^ (uint32_t)eax);
    if (t31 == l_c0.a_0_4[(int32_t)((uint32_t)loc_10)])
    {
        loc_24 = (uint32_t)esi ^ (uint32_t)eax;
        goto L_1030bd72;
    }
    loc_24 = (uint32_t)esi ^ (uint32_t)eax;
    eax = loc_10;
L_1030bd5a:;
E_1030bd5a:;
    t32 = (uint32_t)ebx - (uint32_t)l_8.f_0_4;
    if ((((1u << ((uint32_t)t32 & 0x1fu)) - 1u) & (uint32_t)loc_24) != l_c4[(int32_t)((uint32_t)eax)])
    {
        eax = (uint32_t)eax - 1u;
        ebx = t32;
        goto L_1030bd5a;
    }
    eax = (uint32_t)eax - 1u;
    ebx = t32;
E_1030bd6f:;
    l_10.f_0 = eax;
    loc_10 = eax;
L_1030bd72:;
E_1030bd72:;
    if (loc_20 != 0)
    {
        goto L_1030bb97;
    }
L_1030bd7b:;
E_1030bd7b:;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c + 1u);
    l_28 = (uint32_t)((uint32_t)loc_28 + 4u);
    l_34 = (uint32_t)(loc_34 + 1u);
    if (((int32_t)((uint32_t)loc_c + 1u)) <= ((int32_t)l_30.f_0))
    {
        loc_34 = loc_34 + 1u;
        loc_28 = (uint32_t)loc_28 + 4u;
        loc_c = (uint32_t)loc_c + 1u;
        goto L_1030bb87;
    }
L_1030bd91:;
E_1030bd91:;
    if (edx == 0)
    {
        goto L_1030ba8e;
    }
E_1030bd99:;
    t33 = l_30.f_0;
    if (t33 == 1u)
    {
        goto L_1030ba8e;
    }
E_1030bda3:;
    l_10c.f_0 = 0xfffffffbu;
    loc_10c = 0xfffffffbu;
L_1030bda5:;
E_1030bda5:;
    eax = loc_10c;
    goto L_1030ba90;
L_1030bad7:;
E_1030bad7:;
    if (((int32_t)((uint32_t)edx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8))))) < 0)
    {
        edx = (uint32_t)edx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)));
        goto L_1030bbaf;
    }
    edx = (uint32_t)edx - (uint32_t)(*(uintptr_t *)((unsigned char *)&l_80 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8)));
E_1030bae1:;
    ecx = (uint32_t)ecx + 1u;
    edx = (uint32_t)edx << 1u;
    goto L_1030bae4;
L_1030bbaf:;
E_1030bbaf:;
    l_10c.f_0 = 0xfffffffdu;
    loc_10c = 0xfffffffdu;
    goto L_1030bda5;
L_1030bbb6:;
E_1030bbb6:;
    ecx = l_40;
    loc_10 = l_10.f_0;
    loc_24 = l_24.f_0;
    loc_34 = l_34;
    loc_28 = l_28;
    loc_20 = l_20.f_0;
    loc_18 = l_18.f_0;
    loc_c = l_c.f_0;
    goto L_1030bbb9;
L_1030bbfe:;
E_1030bbfe:;
    edx = (uintptr_t)((struct o_1030ba2a_v801 *)loc_14);
    goto L_1030bc01;
L_1030bd38:;
E_1030bd38:;
    esi = (uint32_t)esi ^ (uint32_t)eax;
    eax = (uint32_t)eax >> 1u;
    goto L_1030bd3c;
L_1030bdab:;
E_1030bdab:;
    l_10c.f_0 = 0xfffffffcu;
    loc_10c = 0xfffffffcu;
    goto L_1030bda5;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_huft_build(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28, a29) ((uint32_t)(uintptr_t)D3DX_huft_build(((a0) == 0x1030ba74u ? 1u : (a0) == 0x1030ba82u ? 2u : (a0) == 0x1030ba87u ? 3u : (a0) == 0x1030ba8eu ? 4u : (a0) == 0x1030ba90u ? 5u : (a0) == 0x1030ba98u ? 6u : (a0) == 0x1030baa5u ? 7u : (a0) == 0x1030baabu ? 8u : (a0) == 0x1030bab0u ? 9u : (a0) == 0x1030bab7u ? 10u : (a0) == 0x1030babau ? 11u : (a0) == 0x1030bac0u ? 12u : (a0) == 0x1030bac3u ? 13u : (a0) == 0x1030bacbu ? 14u : (a0) == 0x1030baceu ? 15u : (a0) == 0x1030bad7u ? 16u : (a0) == 0x1030bae1u ? 17u : (a0) == 0x1030bae4u ? 18u : (a0) == 0x1030bae8u ? 19u : (a0) == 0x1030bafeu ? 20u : (a0) == 0x1030bb0au ? 21u : (a0) == 0x1030bb0cu ? 22u : (a0) == 0x1030bb1au ? 23u : (a0) == 0x1030bb1fu ? 24u : (a0) == 0x1030bb2bu ? 25u : (a0) == 0x1030bb40u ? 26u : (a0) == 0x1030bb46u ? 27u : (a0) == 0x1030bb7au ? 28u : (a0) == 0x1030bb87u ? 29u : (a0) == 0x1030bb97u ? 30u : (a0) == 0x1030bba8u ? 31u : (a0) == 0x1030bbafu ? 32u : (a0) == 0x1030bbb6u ? 33u : (a0) == 0x1030bbb9u ? 34u : (a0) == 0x1030bbd4u ? 35u : (a0) == 0x1030bbd6u ? 36u : (a0) == 0x1030bbe8u ? 37u : (a0) == 0x1030bbf7u ? 38u : (a0) == 0x1030bbfcu ? 39u : (a0) == 0x1030bbfeu ? 40u : (a0) == 0x1030bc01u ? 41u : (a0) == 0x1030bc0fu ? 42u : (a0) == 0x1030bc16u ? 43u : (a0) == 0x1030bc32u ? 44u : (a0) == 0x1030bc53u ? 45u : (a0) == 0x1030bc86u ? 46u : (a0) == 0x1030bc8eu ? 47u : (a0) == 0x1030bc9au ? 48u : (a0) == 0x1030bc9du ? 49u : (a0) == 0x1030bcb5u ? 50u : (a0) == 0x1030bcbbu ? 51u : (a0) == 0x1030bcc2u ? 52u : (a0) == 0x1030bcd4u ? 53u : (a0) == 0x1030bcecu ? 54u : (a0) == 0x1030bcf3u ? 55u : (a0) == 0x1030bd09u ? 56u : (a0) == 0x1030bd0fu ? 57u : (a0) == 0x1030bd28u ? 58u : (a0) == 0x1030bd2bu ? 59u : (a0) == 0x1030bd38u ? 60u : (a0) == 0x1030bd3cu ? 61u : (a0) == 0x1030bd40u ? 62u : (a0) == 0x1030bd5au ? 63u : (a0) == 0x1030bd6fu ? 64u : (a0) == 0x1030bd72u ? 65u : (a0) == 0x1030bd7bu ? 66u : (a0) == 0x1030bd91u ? 67u : (a0) == 0x1030bd99u ? 68u : (a0) == 0x1030bda3u ? 69u : (a0) == 0x1030bda5u ? 70u : (a0) == 0x1030bdabu ? 71u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (a15), (a16), (a17), (a18), (uintptr_t)(uintptr_t)(a19), (uintptr_t)(uintptr_t)(a20), (uintptr_t)(uintptr_t)(a21), (uintptr_t)(uintptr_t)(a23), (uintptr_t)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28), (uintptr_t *)(uintptr_t)(a29)))
