/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10303f65 */
#define XI_TYPED
#include "D3DX_decode_mcu_10303f65.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"
#include "D3DX_jpeg_huff_decode_10303e1d.h"
#include "D3DX_process_restart_10303f07.h"

uintptr_t D3DX_decode_mcu(uint32_t pnx_entry, struct o_10303f65_1 *arg1, struct o_10004f10_18 **arg2, uint32_t in_cf, uint32_t in_df, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_10303f65_15 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10303f65_v851 *)(uintptr_t)(xi_my + (-88)))
#define l_30 ((uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10025060_1 **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10303f65_v851 l_58;
    uint32_t l_30[4];
    uint32_t l_20;
    struct o_10004f10_18 *l_1c;
    struct o_10025060_1 *l_18;
    uintptr_t l_14;
    uint32_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10303f65_v823 *t11;
    struct o_10303f65_v819 *t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct x_menu_conf1 *t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    struct o_10004f10_18 *t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_5c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_5c.f_0;
            goto E_10303f7e;
        case 2:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_5c.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_5c.f_0;
            goto E_10303f84;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10303f93;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            in_edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_5c = l_5c.f_0;
            loc_4 = l_4.f_0;
            goto E_10303f96;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_64.f_0;
            in_esi = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_4 = l_4.f_0;
            *out_edi = l_64.f_0;
            *out_esi = l_60.f_0;
            goto E_10303fd9;
        case 6:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10303fe2;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304019;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304031;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030403c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304041;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030405c;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030406b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030406e;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030408a;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304090;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304094;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304098;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_103040af;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103040b5;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103040df;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103040e9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103040eb;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103040f5;
        case 24:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304112;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304115;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030411a;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304132;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030413d;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304145;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304160;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030416c;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030416f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304189;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030418f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030419c;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103041a3;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_103041ba;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103041c0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103041e0;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103041ea;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103041ec;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103041ff;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304208;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030420b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304218;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030421d;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304224;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304229;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304241;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030424c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304254;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030426f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030427b;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030427e;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304298;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030429e;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103042a8;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103042af;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_103042c2;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103042c8;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103042cc;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103042d1;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103042d4;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103042e1;
        case 65:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_103042fa;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_10304329;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = *(&l_58.a_4[0]);
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_20 = l_20;
            loc_1c = (uintptr_t)l_1c;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8;
            loc_4 = l_4.f_0;
            goto E_1030432b;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030432e;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_5c.f_0 = in_ebx;
    if (arg1->f_fc == 0u)
    {
        ebx = (uintptr_t)arg1->f_194;
        loc_4 = in_ebp;
        loc_5c = in_ebx;
        goto L_10303f96;
    }
    ebx = (uintptr_t)arg1->f_194;
E_10303f7e:;
    if (((struct o_10303f65_v748 *)ebx)->f_30 != 0u)
    {
        loc_4 = in_ebp;
        loc_5c = in_ebx;
        goto L_10303f96;
    }
E_10303f84:;
    l_60.f_0 = (uintptr_t)arg1;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        l_5c.f_0 = in_ebx;
        l_58.f_0 = l_58.f_0;
        *(&l_58.a_4[0]) = *(&l_58.a_4[0]);
        *(&l_58.a_4[1]) = *(&l_58.a_4[1]);
        *(&l_58.a_4[2]) = *(&l_58.a_4[2]);
        ((struct o_100013c0_t3 *)&l_58.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_10)->f_0;
        ((struct o_100013c0_t3 *)&l_58.p_14)->f_0 = ((struct o_100013c0_t3 *)&l_58.p_14)->f_0;
        *(&l_58.f_18) = *(&l_58.f_18);
        pnx_callee_eax = (*out_eax);
        t1 = (XI_AT(-100) D3DX_process_restart(0u, (struct o_10303f07_1 *)arg1, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (struct o_10303f07_6 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_5c = in_ebx;
        goto L_1030432b;
    }
E_10303f93:;
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
L_10303f96:;
E_10303f96:;
    l_10 = 0u;
    l_60.f_0 = in_esi;
    l_64.f_0 = in_edi;
    *((uintptr_t *)&l_58.f_20) = (uintptr_t)(&((struct o_10303f65_v779 *)ebx)->p_18);
    t3 = arg1->f_14->f_4;
    t4 = arg1->f_14->f_0;
    t5 = arg1->f_13c;
    esi = (uintptr_t)(&((struct o_10303f65_v779 *)ebx)->p_20);
    edi = (uintptr_t)(l_30);
    ((uint32_t *)edi)[0] = ((struct o_100013c0_t3 *)esi)->f_0;
    ((uint32_t *)edi)[0] = ((struct o_100013c0_t3 *)esi)->f_0;
    *(&l_58.a_4[0]) = t3;
    t6 = arg1->f_178;
    ((uint32_t *)edi)[0] = ((struct o_100013c0_t3 *)esi)->f_0;
    l_58.f_0 = t4;
    *(&l_58.a_4[1]) = t6;
    *((uintptr_t *)&l_58.f_1c) = (uintptr_t)arg1;
    t7 = ((struct o_10303f65_v779 *)ebx)->f_14;
    t8 = ((struct o_10303f65_v779 *)ebx)->f_10;
    ((uint32_t *)edi)[0] = ((struct o_100013c0_t3 *)esi)->f_0;
    if (((int32_t)t5) <= 0)
    {
        eax = t7;
        edx = t8;
        loc_60 = in_esi;
        loc_64 = in_edi;
        loc_54 = t3;
        loc_58 = (uintptr_t)t4;
        loc_50 = (uint32_t)t6;
        goto L_103042fa;
    }
    eax = t7;
    edx = t8;
    loc_54 = t3;
    loc_58 = (uintptr_t)t4;
    loc_50 = (uint32_t)t6;
E_10303fd9:;
    l_14 = (uintptr_t)(&arg1->p_140);
    loc_10 = 0u;
    loc_60 = in_esi;
    loc_64 = in_edi;
    loc_14 = (uintptr_t)(&arg1->p_140);
L_10303fe2:;
E_10303fe2:;
    t9 = arg2[(int32_t)loc_10];
    l_1c = t9;
    t10 = ((struct o_10303f65_v816 *)ebx)->a_34[(int32_t)(arg1->a_124[(int32_t)(*((uint32_t *)loc_14))]->f_14)];
    l_8 = t10;
    l_20 = *((uint32_t *)loc_14);
    t11 = arg1->a_124[(int32_t)(*((uint32_t *)loc_14))];
    l_18 = (struct o_10025060_1 *)t11;
    t12 = ((struct o_10303f65_v816 *)ebx)->a_44[(int32_t)(arg1->a_124[(int32_t)(*((uint32_t *)loc_14))]->f_18)];
    l_c = (uintptr_t)t12;
    if (((int32_t)eax) >= 8)
    {
        edi = (uintptr_t)t11;
        cf = (uint32_t)eax < 8u;
        pf = PARITY((uint8_t)((uint32_t)eax - 8u));
        zf = eax == 8u;
        sf = ((int32_t)((uint32_t)eax - 8u)) < 0;
        of = (((uint32_t)eax ^ 8u) & ((uint32_t)eax ^ ((uint32_t)eax - 8u))) >> 0x1fu;
        loc_1c = (uintptr_t)t9;
        loc_8 = t10;
        loc_20 = *((uint32_t *)loc_14);
        loc_18 = (uintptr_t)t11;
        loc_c = (uintptr_t)t12;
        goto L_10304041;
    }
    ecx = (uintptr_t)t12;
    edi = (uintptr_t)t11;
    loc_1c = (uintptr_t)t9;
    loc_8 = t10;
    loc_20 = *((uint32_t *)loc_14);
    loc_18 = (uintptr_t)t11;
    loc_c = (uintptr_t)t12;
E_10304019:;
    l_68.f_0 = 0u;
    l_6c.f_0 = eax;
    l_70.f_0 = edx;
    l_74.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-120) D3DX_jpeg_fill_bit_buffer(0u, 0u, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), edx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        edx = t14;
        goto L_1030432e;
    }
E_10304031:;
    if (((int32_t)(*(&l_58.f_18))) >= 8)
    {
        eax = *(&l_58.f_18);
        edx = *(&l_58.a_4[2]);
        cf = (uint32_t)(*(&l_58.f_18)) < 8u;
        pf = PARITY((uint8_t)((uint32_t)(*(&l_58.f_18)) - 8u));
        zf = *(&l_58.f_18) == 8u;
        sf = ((int32_t)((uint32_t)(*(&l_58.f_18)) - 8u)) < 0;
        of = (((uint32_t)(*(&l_58.f_18)) ^ 8u) & ((uint32_t)(*(&l_58.f_18)) ^ ((uint32_t)(*(&l_58.f_18)) - 8u))) >> 0x1fu;
        loc_4 = l_4.f_0;
        loc_5c = l_5c.f_0;
        loc_10 = l_10;
        loc_60 = l_60.f_0;
        loc_64 = l_64.f_0;
        loc_54 = *(&l_58.a_4[0]);
        loc_58 = (uintptr_t)l_58.f_0;
        loc_50 = (uint32_t)(*(&l_58.a_4[1]));
        loc_14 = l_14;
        loc_1c = (uintptr_t)l_1c;
        loc_8 = l_8;
        loc_20 = l_20;
        loc_18 = (uintptr_t)l_18;
        loc_c = l_c;
        goto L_10304041;
    }
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
E_1030403c:;
    ecx = 1u;
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_1c = (uintptr_t)l_1c;
    loc_8 = l_8;
    loc_20 = l_20;
    loc_18 = (uintptr_t)l_18;
    loc_c = l_c;
L_1030406e:;
E_1030406e:;
    l_68.f_0 = ecx;
    l_6c.f_0 = (uintptr_t)((struct o_10057fb0_v27067 *)loc_8);
    l_70.f_0 = eax;
    l_74.f_0 = edx;
    l_78.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        l_64.f_0 = loc_64;
        l_60.f_0 = loc_60;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t15 = (XI_AT(-124) D3DX_jpeg_huff_decode(0u, (struct o_10303e1d_1 *)((struct o_10057fb0_v27067 *)loc_8), (struct o_10303e1d_2 *)(&l_58), edx, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_esi), eax, ecx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if (((int32_t)t15) < 0)
    {
        eax = t15;
        edx = t17;
        goto L_1030432e;
    }
    ecx = t16;
    esi = t15;
E_1030408a:;
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_1c = (uintptr_t)l_1c;
    loc_20 = l_20;
    loc_18 = (uintptr_t)l_18;
    loc_c = l_c;
L_10304090:;
E_10304090:;
    if (esi == 0)
    {
        goto L_103040eb;
    }
E_10304094:;
    if (((int32_t)eax) >= ((int32_t)esi))
    {
        goto L_103040b5;
    }
E_10304098:;
    l_68.f_0 = esi;
    l_6c.f_0 = eax;
    l_70.f_0 = edx;
    l_74.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t18 = (XI_AT(-120) D3DX_jpeg_fill_bit_buffer(0u, esi, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), edx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t19 = (*out_edx);
    if (((uint8_t)t18) == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_1030432e;
    }
E_103040af:;
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_1c = (uintptr_t)l_1c;
    loc_20 = l_20;
    loc_18 = (uintptr_t)l_18;
    loc_c = l_c;
L_103040b5:;
E_103040b5:;
    l_8 = 1u;
    t20 = 1u << ((uint32_t)esi & 0x1fu);
    l_8 = t20;
    l_8 = t20 - 1u;
    if (((int32_t)((uint32_t)(t20 - 1u) & ((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)esi) & 0x1fu) : 0x1fu))))) >= ((int32_t)g_10349228[(int32_t)((uint32_t)esi)]))
    {
        ecx = (uint32_t)(t20 - 1u) & ((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)esi) & 0x1fu) : 0x1fu)));
        eax = (uint32_t)eax - (uint32_t)esi;
        edi = (uintptr_t)((struct o_10025060_1 *)loc_18);
    E_103040e9:;
        esi = ecx;
    }
    else
    {
        ecx = (uint32_t)(t20 - 1u) & ((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)esi) & 0x1fu) : 0x1fu)));
        eax = (uint32_t)eax - (uint32_t)esi;
        esi = (uint32_t)esi << 2u;
        edi = (uintptr_t)((struct o_10025060_1 *)loc_18);
    E_103040df:;
        esi = (uint32_t)ecx + (*(uint32_t *)&g_10349268[(int32_t)((uint32_t)esi)]);
    }
L_103040eb:;
E_103040eb:;
    if (((struct o_100231c0_0 *)edi)->f_30 == 0u)
    {
        goto L_1030421d;
    }
E_103040f5:;
    l_30[(int32_t)loc_20] = (uint32_t)((uint32_t)esi + l_30[(int32_t)loc_20]);
    *((uint16_t *)loc_1c) = (uint16_t)((uint16_t)l_30[(int32_t)loc_20]);
    if (((int32_t)((struct o_10047ce0_v394 *)edi)->f_24) <= 1)
    {
        ecx = 1u;
        goto L_1030421d;
    }
E_10304112:;
    l_8 = 1u;
    ecx = 1u;
    loc_8 = 1u;
L_10304115:;
E_10304115:;
    if (((int32_t)eax) >= 8)
    {
        cf = (uint32_t)eax < 8u;
        pf = PARITY((uint8_t)((uint32_t)eax - 8u));
        zf = eax == 8u;
        sf = ((int32_t)((uint32_t)eax - 8u)) < 0;
        of = (((uint32_t)eax ^ 8u) & ((uint32_t)eax ^ ((uint32_t)eax - 8u))) >> 0x1fu;
        goto L_10304145;
    }
E_1030411a:;
    l_68.f_0 = 0u;
    l_6c.f_0 = eax;
    l_70.f_0 = edx;
    l_74.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t21 = (XI_AT(-120) D3DX_jpeg_fill_bit_buffer(0u, 0u, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), edx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    if (((uint8_t)t21) == 0u)
    {
        eax = t21;
        edx = t22;
        goto L_1030432e;
    }
E_10304132:;
    if (((int32_t)(*(&l_58.f_18))) >= 8)
    {
        eax = *(&l_58.f_18);
        edx = *(&l_58.a_4[2]);
        cf = (uint32_t)(*(&l_58.f_18)) < 8u;
        pf = PARITY((uint8_t)((uint32_t)(*(&l_58.f_18)) - 8u));
        zf = *(&l_58.f_18) == 8u;
        sf = ((int32_t)((uint32_t)(*(&l_58.f_18)) - 8u)) < 0;
        of = (((uint32_t)(*(&l_58.f_18)) ^ 8u) & ((uint32_t)(*(&l_58.f_18)) ^ ((uint32_t)(*(&l_58.f_18)) - 8u))) >> 0x1fu;
        loc_4 = l_4.f_0;
        loc_5c = l_5c.f_0;
        loc_10 = l_10;
        loc_60 = l_60.f_0;
        loc_64 = l_64.f_0;
        loc_54 = *(&l_58.a_4[0]);
        loc_58 = (uintptr_t)l_58.f_0;
        loc_50 = (uint32_t)(*(&l_58.a_4[1]));
        loc_14 = l_14;
        loc_1c = (uintptr_t)l_1c;
        loc_8 = l_8;
        loc_c = l_c;
        goto L_10304145;
    }
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
E_1030413d:;
    ecx = l_c;
    esi = 1u;
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_1c = (uintptr_t)l_1c;
    loc_8 = l_8;
    loc_c = l_c;
L_1030416f:;
E_1030416f:;
    l_68.f_0 = esi;
    l_6c.f_0 = ecx;
    l_70.f_0 = eax;
    l_74.f_0 = edx;
    l_78.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        l_64.f_0 = loc_64;
        l_60.f_0 = loc_60;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t23 = (XI_AT(-124) D3DX_jpeg_huff_decode(0u, (struct o_10303e1d_1 *)ecx, (struct o_10303e1d_2 *)(&l_58), edx, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_esi), eax, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t24 = (*out_edx);
    if (((int32_t)t23) < 0)
    {
        eax = t23;
        edx = t24;
        goto L_1030432e;
    }
    edi = t23;
E_10304189:;
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_1c = (uintptr_t)l_1c;
    loc_8 = l_8;
    loc_c = l_c;
L_1030418f:;
E_1030418f:;
    l_20 = (uint32_t)((uint32_t)edi & 0xfu);
    if (((uint32_t)edi & 0xfu) == 0u)
    {
        ecx = (uint32_t)(((int32_t)edi) >> 4u);
        goto L_103041ff;
    }
    ecx = (uint32_t)(((int32_t)edi) >> 4u);
    loc_20 = (uint32_t)edi & 0xfu;
    edi = (uint32_t)edi & 0xfu;
E_1030419c:;
    l_8 = (uint32_t)((uint32_t)ecx + (uint32_t)loc_8);
    if (((int32_t)eax) >= ((int32_t)edi))
    {
        loc_8 = (uint32_t)ecx + (uint32_t)loc_8;
        goto L_103041c0;
    }
    loc_8 = (uint32_t)ecx + (uint32_t)loc_8;
E_103041a3:;
    l_68.f_0 = edi;
    l_6c.f_0 = eax;
    l_70.f_0 = edx;
    l_74.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t25 = (XI_AT(-120) D3DX_jpeg_fill_bit_buffer(0u, edi, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), edx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        edx = t26;
        goto L_1030432e;
    }
E_103041ba:;
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_1c = (uintptr_t)l_1c;
    loc_8 = l_8;
    loc_20 = l_20;
    loc_c = l_c;
L_103041c0:;
E_103041c0:;
    if (((int32_t)(((1u << ((uint32_t)edi & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)edi) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)edi) & 0x1fu) : 0x1fu))))) >= ((int32_t)g_10349228[(int32_t)loc_20]))
    {
        esi = ((1u << ((uint32_t)edi & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)edi) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)edi) & 0x1fu) : 0x1fu)));
        eax = (uint32_t)eax - (uint32_t)edi;
    E_103041ea:;
        ecx = esi;
    }
    else
    {
        ecx = loc_20 << 2u;
        esi = ((1u << ((uint32_t)edi & 0x1fu)) - 1u) & ((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - (uint32_t)edi) & 0x1fu) < 0x20u) ? (((uint32_t)eax - (uint32_t)edi) & 0x1fu) : 0x1fu)));
        eax = (uint32_t)eax - (uint32_t)edi;
    E_103041e0:;
        ecx = (uint32_t)esi + (*(uint32_t *)&g_10349268[(int32_t)((uint32_t)ecx)]);
    }
E_103041ec:;
    ((uint16_t *)loc_1c)[(int32_t)(g_10348738[(int32_t)((uint32_t)loc_8)])] = (uint16_t)((uint16_t)ecx);
L_1030420b:;
E_1030420b:;
    l_8 = (uint32_t)((uint32_t)loc_8 + 1u);
    if (((int32_t)((uint32_t)loc_8 + 1u)) < 64)
    {
        loc_8 = (uint32_t)loc_8 + 1u;
        goto L_10304115;
    }
E_10304218:;
L_103042e1:;
E_103042e1:;
    l_10 = (uint32_t)(loc_10 + 1u);
    l_14 = (uint32_t)((uint32_t)loc_14 + 4u);
    if (((int32_t)(loc_10 + 1u)) < ((int32_t)arg1->f_13c))
    {
        loc_10 = loc_10 + 1u;
        loc_14 = (uint32_t)loc_14 + 4u;
        goto L_10303fe2;
    }
L_103042fa:;
E_103042fa:;
    arg1->f_14->f_0 = ((struct x_menu_conf1 *)loc_58);
    arg1->f_14->f_4 = loc_54;
    arg1->f_178 = loc_50;
    ((struct o_10303f65_v1116 *)ebx)->f_30 = (uint32_t)(((struct o_10303f65_v1116 *)ebx)->f_30 - 1u);
    esi = (uintptr_t)(l_30);
    edi = (uintptr_t)(&((struct o_10303f65_v1116 *)ebx)->p_20);
    ((struct o_100013c0_t3 *)edi)->f_0 = ((uint32_t *)esi)[0];
    ((struct o_100013c0_t3 *)edi)->f_0 = ((uint32_t *)esi)[0];
    ((struct o_100013c0_t3 *)edi)->f_0 = ((uint32_t *)esi)[0];
    ((struct o_10303f65_v1116 *)ebx)->f_14 = eax;
    ((struct o_10303f65_v1116 *)ebx)->f_10 = edx;
    ((struct o_100013c0_t3 *)edi)->f_0 = ((uint32_t *)esi)[0];
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_10304329:;
E_10304329:;
    esi = loc_60;
    edi = loc_64;
L_1030432b:;
E_1030432b:;
    *out_ebx = loc_5c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10304041:;
E_10304041:;
    if (((struct o_10303f65_v1140 *)loc_8)->a_d4[(uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)))] == 0)
    {
        goto L_1030406b;
    }
    ecx = ((struct o_10303f65_v1140 *)loc_8)->a_d4[(uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)))];
    esi = (uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)));
E_1030405c:;
    eax = (uint32_t)eax - (uint32_t)ecx;
    ecx = loc_8;
    esi = *(uint8_t *)(esi + loc_8 + 1236);
    goto L_10304090;
L_1030406b:;
E_1030406b:;
    l_68.f_0 = 9u;
    ecx = 9u;
    goto L_1030406e;
L_10304145:;
E_10304145:;
    if (((struct o_10303f65_v1156 *)loc_c)->a_d4[(uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)))] == 0)
    {
        ecx = (uintptr_t)((struct o_10303f65_v1156 *)loc_c);
        goto L_1030416c;
    }
    ecx = (uintptr_t)((struct o_10303f65_v1156 *)loc_c);
    esi = (uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)));
    edi = ((struct o_10303f65_v1156 *)loc_c)->a_d4[(uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)))];
E_10304160:;
    eax = (uint32_t)eax - (uint32_t)edi;
    edi = *(uint8_t *)(ecx + esi + 1236);
    goto L_1030418f;
L_1030416c:;
E_1030416c:;
    l_68.f_0 = 9u;
    esi = 9u;
    goto L_1030416f;
L_103041ff:;
E_103041ff:;
    if (ecx != 0xfu)
    {
        goto L_103042e1;
    }
E_10304208:;
    l_8 = (uint32_t)((uint32_t)ecx + (uint32_t)loc_8);
    loc_8 = (uint32_t)ecx + (uint32_t)loc_8;
    goto L_1030420b;
L_1030421d:;
E_1030421d:;
    l_8 = 1u;
    loc_8 = 1u;
L_10304224:;
E_10304224:;
    if (((int32_t)eax) >= 8)
    {
        cf = (uint32_t)eax < 8u;
        pf = PARITY((uint8_t)((uint32_t)eax - 8u));
        zf = eax == 8u;
        sf = ((int32_t)((uint32_t)eax - 8u)) < 0;
        of = (((uint32_t)eax ^ 8u) & ((uint32_t)eax ^ ((uint32_t)eax - 8u))) >> 0x1fu;
        goto L_10304254;
    }
E_10304229:;
    l_68.f_0 = 0u;
    l_6c.f_0 = eax;
    l_70.f_0 = edx;
    l_74.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-120) D3DX_jpeg_fill_bit_buffer(0u, 0u, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), edx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        eax = t27;
        edx = t28;
        goto L_1030432e;
    }
E_10304241:;
    if (((int32_t)(*(&l_58.f_18))) >= 8)
    {
        eax = *(&l_58.f_18);
        edx = *(&l_58.a_4[2]);
        cf = (uint32_t)(*(&l_58.f_18)) < 8u;
        pf = PARITY((uint8_t)((uint32_t)(*(&l_58.f_18)) - 8u));
        zf = *(&l_58.f_18) == 8u;
        sf = ((int32_t)((uint32_t)(*(&l_58.f_18)) - 8u)) < 0;
        of = (((uint32_t)(*(&l_58.f_18)) ^ 8u) & ((uint32_t)(*(&l_58.f_18)) ^ ((uint32_t)(*(&l_58.f_18)) - 8u))) >> 0x1fu;
        loc_4 = l_4.f_0;
        loc_5c = l_5c.f_0;
        loc_10 = l_10;
        loc_60 = l_60.f_0;
        loc_64 = l_64.f_0;
        loc_54 = *(&l_58.a_4[0]);
        loc_58 = (uintptr_t)l_58.f_0;
        loc_50 = (uint32_t)(*(&l_58.a_4[1]));
        loc_14 = l_14;
        loc_8 = l_8;
        loc_c = l_c;
        goto L_10304254;
    }
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
E_1030424c:;
    ecx = l_c;
    esi = 1u;
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_8 = l_8;
    loc_c = l_c;
L_1030427e:;
E_1030427e:;
    l_68.f_0 = esi;
    l_6c.f_0 = ecx;
    l_70.f_0 = eax;
    l_74.f_0 = edx;
    l_78.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        l_64.f_0 = loc_64;
        l_60.f_0 = loc_60;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t29 = (XI_AT(-124) D3DX_jpeg_huff_decode(0u, (struct o_10303e1d_1 *)ecx, (struct o_10303e1d_2 *)(&l_58), edx, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_esi), eax, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t30 = (*out_edx);
    if (((int32_t)t29) < 0)
    {
        eax = t29;
        edx = t30;
        goto L_1030432e;
    }
    esi = t29;
E_10304298:;
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_8 = l_8;
    loc_c = l_c;
L_1030429e:;
E_1030429e:;
    if (((uint32_t)esi & 0xfu) == 0u)
    {
        ecx = (uint32_t)(((int32_t)esi) >> 4u);
        goto L_103042cc;
    }
    ecx = (uint32_t)(((int32_t)esi) >> 4u);
    esi = (uint32_t)esi & 0xfu;
E_103042a8:;
    l_8 = (uint32_t)((uint32_t)ecx + (uint32_t)loc_8);
    if (((int32_t)eax) >= ((int32_t)esi))
    {
        loc_8 = (uint32_t)ecx + (uint32_t)loc_8;
        goto L_103042c8;
    }
    loc_8 = (uint32_t)ecx + (uint32_t)loc_8;
E_103042af:;
    l_68.f_0 = esi;
    l_6c.f_0 = eax;
    l_70.f_0 = edx;
    l_74.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-120) D3DX_jpeg_fill_bit_buffer(0u, esi, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), edx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if (((uint8_t)t31) == 0u)
    {
        eax = t31;
        edx = t33;
        goto L_1030432e;
    }
    ecx = t32;
E_103042c2:;
    eax = *(&l_58.f_18);
    edx = *(&l_58.a_4[2]);
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_10 = l_10;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_54 = *(&l_58.a_4[0]);
    loc_58 = (uintptr_t)l_58.f_0;
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_14 = l_14;
    loc_8 = l_8;
    loc_c = l_c;
L_103042c8:;
E_103042c8:;
    eax = (uint32_t)eax - (uint32_t)esi;
L_103042d4:;
E_103042d4:;
    l_8 = (uint32_t)((uint32_t)loc_8 + 1u);
    if (((int32_t)((uint32_t)loc_8 + 1u)) < 64)
    {
        loc_8 = (uint32_t)loc_8 + 1u;
        goto L_10304224;
    }
    goto L_103042e1;
L_10304254:;
E_10304254:;
    if (((struct o_10303f65_v1140 *)loc_c)->a_d4[(uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)))] == 0)
    {
        ecx = loc_c;
        goto L_1030427b;
    }
    ecx = loc_c;
    esi = (uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)));
    edi = ((struct o_10303f65_v1140 *)loc_c)->a_d4[(uint8_t)((uint32_t)(((int32_t)edx) >> (((((uint32_t)eax - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)eax - 8u) & 0x1fu) : 0x1fu)))];
E_1030426f:;
    eax = (uint32_t)eax - (uint32_t)edi;
    esi = *(uint8_t *)(ecx + esi + 1236);
    goto L_1030429e;
L_1030427b:;
E_1030427b:;
    l_68.f_0 = 9u;
    esi = 9u;
    goto L_1030427e;
L_103042cc:;
E_103042cc:;
    if (ecx != 0xfu)
    {
        goto L_103042e1;
    }
E_103042d1:;
    l_8 = (uint32_t)((uint32_t)ecx + (uint32_t)loc_8);
    loc_8 = (uint32_t)ecx + (uint32_t)loc_8;
    goto L_103042d4;
L_1030432e:;
E_1030432e:;
    eax = (uint32_t)eax & 0xffffff00u;
    loc_4 = l_4.f_0;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    goto L_10304329;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_30
#undef l_4
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_decode_mcu(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a18) D3DX_decode_mcu(((a0) == 0x10303f7eu ? 1u : (a0) == 0x10303f84u ? 2u : (a0) == 0x10303f93u ? 3u : (a0) == 0x10303f96u ? 4u : (a0) == 0x10303fd9u ? 5u : (a0) == 0x10303fe2u ? 6u : (a0) == 0x10304019u ? 7u : (a0) == 0x10304031u ? 8u : (a0) == 0x1030403cu ? 9u : (a0) == 0x10304041u ? 10u : (a0) == 0x1030405cu ? 11u : (a0) == 0x1030406bu ? 12u : (a0) == 0x1030406eu ? 13u : (a0) == 0x1030408au ? 14u : (a0) == 0x10304090u ? 15u : (a0) == 0x10304094u ? 16u : (a0) == 0x10304098u ? 17u : (a0) == 0x103040afu ? 18u : (a0) == 0x103040b5u ? 19u : (a0) == 0x103040dfu ? 20u : (a0) == 0x103040e9u ? 21u : (a0) == 0x103040ebu ? 22u : (a0) == 0x103040f5u ? 23u : (a0) == 0x10304112u ? 24u : (a0) == 0x10304115u ? 25u : (a0) == 0x1030411au ? 26u : (a0) == 0x10304132u ? 27u : (a0) == 0x1030413du ? 28u : (a0) == 0x10304145u ? 29u : (a0) == 0x10304160u ? 30u : (a0) == 0x1030416cu ? 31u : (a0) == 0x1030416fu ? 32u : (a0) == 0x10304189u ? 33u : (a0) == 0x1030418fu ? 34u : (a0) == 0x1030419cu ? 35u : (a0) == 0x103041a3u ? 36u : (a0) == 0x103041bau ? 37u : (a0) == 0x103041c0u ? 38u : (a0) == 0x103041e0u ? 39u : (a0) == 0x103041eau ? 40u : (a0) == 0x103041ecu ? 41u : (a0) == 0x103041ffu ? 42u : (a0) == 0x10304208u ? 43u : (a0) == 0x1030420bu ? 44u : (a0) == 0x10304218u ? 45u : (a0) == 0x1030421du ? 46u : (a0) == 0x10304224u ? 47u : (a0) == 0x10304229u ? 48u : (a0) == 0x10304241u ? 49u : (a0) == 0x1030424cu ? 50u : (a0) == 0x10304254u ? 51u : (a0) == 0x1030426fu ? 52u : (a0) == 0x1030427bu ? 53u : (a0) == 0x1030427eu ? 54u : (a0) == 0x10304298u ? 55u : (a0) == 0x1030429eu ? 56u : (a0) == 0x103042a8u ? 57u : (a0) == 0x103042afu ? 58u : (a0) == 0x103042c2u ? 59u : (a0) == 0x103042c8u ? 60u : (a0) == 0x103042ccu ? 61u : (a0) == 0x103042d1u ? 62u : (a0) == 0x103042d4u ? 63u : (a0) == 0x103042e1u ? 64u : (a0) == 0x103042fau ? 65u : (a0) == 0x10304329u ? 66u : (a0) == 0x1030432bu ? 67u : (a0) == 0x1030432eu ? 68u : 0u), (struct o_10303f65_1 *)(uintptr_t)(a1), (struct o_10004f10_18 **)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (struct o_10303f65_15 *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
