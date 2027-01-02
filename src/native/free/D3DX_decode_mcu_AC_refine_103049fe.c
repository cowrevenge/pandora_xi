/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103049fe */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_decode_mcu_AC_refine_103049fe.h"
#include "D3DX_jdphuff_process_restart_1030449b.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"
#include "D3DX_jpeg_huff_decode_10303e1d.h"

uintptr_t D3DX_decode_mcu_AC_refine(uint32_t pnx_entry, struct o_10004f10_18 **arg2, uint32_t in_cf, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, struct o_103049fe_13 *machine_edi, struct o_103049fe_14 *machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_178 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-376)))
#define l_174 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-372)))
#define l_170 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-368)))
#define l_16c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-364)))
#define l_168 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-360)))
#define l_164 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-356)))
#define l_160 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-352)))
#define l_15c (*(struct o_n23144 *)(uintptr_t)(xi_my + (-348)))
#define l_158 ((uint32_t *)(uintptr_t)(xi_my + (-344)))
#define l_58 (*(struct o_10303f65_v851 *)(uintptr_t)(xi_my + (-88)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_103044f6_14 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint16_t **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_178;
    struct o_10005a40_v6732 l_174;
    struct o_10005a40_v6732 l_170;
    struct o_10005a40_v6732 l_16c;
    struct o_10005a40_v6732 l_168;
    struct o_10005a40_v6146 l_164;
    struct o_100013c0_t3 l_160;
    struct o_n23144 l_15c;
    uint32_t l_158[64];
    struct o_10303f65_v851 l_58;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    struct o_10004f10_18 *l_28;
    uint32_t l_24;
    struct o_103044f6_14 *l_20;
    struct o_10005a40_v6146 l_1c;
    uint16_t *l_18;
    uint32_t l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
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
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_15c;
    uint32_t loc_160;
    uintptr_t loc_164;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_24;
    uintptr_t loc_28;
    uintptr_t loc_2c;
    uintptr_t loc_30;
    uint32_t loc_4;
    uint32_t loc_50;
    uint32_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    struct o_103044f6_14 *t10;
    uintptr_t t11;
    uintptr_t t12;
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
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_10004f10_18 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint16_t *t51;
    uintptr_t t52;
    struct x_menu_conf1 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_160.f_0;
            in_esi = l_15c.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_14 = l_14;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_160.f_0;
            *out_esi = l_15c.f_0;
            goto E_10304a3a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_160.f_0;
            in_esi = l_15c.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_14 = l_14;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_160.f_0;
            *out_esi = l_15c.f_0;
            goto E_10304a40;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_160.f_0;
            in_esi = l_15c.f_0;
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_14 = l_14;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_160.f_0;
            *out_esi = l_15c.f_0;
            goto E_10304a4d;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_ebx = l_164.f_0;
            in_edi = l_160.f_0;
            in_esi = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_20 = (uintptr_t)l_20;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_164.f_0;
            *out_edi = l_160.f_0;
            *out_esi = l_15c.f_0;
            goto E_10304aa0;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304aa5;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304aaa;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304ac4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304ad2;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304ad7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304af2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b01;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b04;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10304b23;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b2c;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b3b;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b41;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b54;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b59;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304b73;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b7c;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b8b;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b8e;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b93;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b9c;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304b9f;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304bb5;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304bba;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304bd4;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304be0;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304bed;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304bf7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c01;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c08;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c0d;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c12;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c1e;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c25;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c40;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c46;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c4f;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c54;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c63;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c67;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304c80;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c8c;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304c9c;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304ca2;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304ca7;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304cbd;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304cc2;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304cd8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304ce4;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304cf1;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304cfb;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304d05;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304d08;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304d0d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304d14;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304d19;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304d1c;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304d4a;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_164 = l_164.f_0;
            loc_160 = l_160.f_0;
            loc_15c = l_15c.f_0;
            loc_58 = (uintptr_t)l_58.f_0;
            loc_54 = (uint32_t)(*(&l_58.a_4[0]));
            loc_50 = (uint32_t)(*(&l_58.a_4[1]));
            loc_30 = l_30.f_0;
            loc_2c = l_2c.f_0;
            loc_28 = (uintptr_t)l_28;
            loc_24 = l_24;
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c.f_0;
            loc_18 = (uintptr_t)l_18;
            loc_14 = l_14;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10304d4b;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10304d4f;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10304d54;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10304d64;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_c = l_c.f_0;
            goto E_10304d68;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_15c.f_0 = in_esi;
    l_160.f_0 = in_edi;
    t1 = ((struct o_103049fe_16 *)arg_0x4)->f_16c;
    l_14 = t1;
    t2 = 1u << (((struct o_103049fe_16 *)arg_0x4)->f_174 & 0x1fu);
    l_2c.f_0 = t2;
    t3 = 0xffffffffu << (((struct o_103049fe_16 *)arg_0x4)->f_174 & 0x1fu);
    l_30.f_0 = t3;
    if (((struct o_103049fe_16 *)arg_0x4)->f_fc == 0u)
    {
        edx = in_edx;
        esi = (uintptr_t)((struct o_103049fe_16 *)arg_0x4)->f_194;
        edi = (uintptr_t)((struct o_103049fe_16 *)arg_0x4);
        loc_14 = t1;
        loc_2c = t2;
        loc_30 = t3;
        goto L_10304a4d;
    }
    eax = t3;
    ecx = ((struct o_103049fe_16 *)arg_0x4)->f_174;
    esi = (uintptr_t)((struct o_103049fe_16 *)arg_0x4)->f_194;
    edi = (uintptr_t)((struct o_103049fe_16 *)arg_0x4);
    loc_14 = t1;
    loc_2c = t2;
    loc_30 = t3;
E_10304a3a:;
    if (((struct o_103049fe_v742 *)esi)->f_34 != 0u)
    {
        edx = in_edx;
        goto L_10304a4d;
    }
E_10304a40:;
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = in_edx;
    t4 = (XI_AT(-356) D3DX_jdphuff_process_restart((struct o_1030449b_0 *)(*out_edi), &pnx_callee_eax));
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_15c = in_esi;
        loc_160 = in_edi;
        goto L_10304d4b;
    }
    edx = t5;
    loc_14 = l_14;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
L_10304a4d:;
E_10304a4d:;
    l_1c.f_0 = 0u;
    *((uintptr_t *)&l_58.f_1c) = (uintptr_t)((struct o_103049fe_v758 *)edi);
    t6 = ((struct o_103049fe_v758 *)edi)->f_14->f_0;
    l_58.f_0 = t6;
    t7 = ((struct o_103049fe_v758 *)edi)->f_14->f_4;
    *(&l_58.a_4[0]) = t7;
    t8 = ((struct o_103049fe_v758 *)edi)->f_178;
    *(&l_58.a_4[1]) = t8;
    t9 = ((struct o_103049fe_v765 *)esi)->f_10;
    arg_0x4 = t9;
    l_164.f_0 = in_ebx;
    *((uintptr_t *)&l_58.f_20) = (uintptr_t)(&((struct o_103049fe_v765 *)esi)->p_18);
    l_18 = (uint16_t *)(*arg2);
    t10 = ((struct o_103049fe_v765 *)esi)->f_48;
    l_20 = t10;
    t11 = ((struct o_103049fe_v765 *)esi)->f_20;
    l_10.f_0 = t11;
    t12 = ((struct o_103049fe_v758 *)edi)->f_168;
    l_8.f_0 = t12;
    if (((struct o_103049fe_v765 *)esi)->f_20 != 0)
    {
        ebx = ((struct o_103049fe_v765 *)esi)->f_14;
        loc_4 = in_ebp;
        loc_15c = in_esi;
        loc_160 = in_edi;
        loc_1c = 0u;
        loc_58 = (uintptr_t)t6;
        loc_54 = (uint32_t)t7;
        loc_50 = (uint32_t)t8;
        loc_164 = in_ebx;
        loc_18 = (uintptr_t)(*arg2);
        loc_10 = t11;
        loc_8 = t12;
        goto L_10304c9c;
    }
    eax = t12;
    ecx = t11;
    ebx = ((struct o_103049fe_v765 *)esi)->f_14;
    loc_58 = (uintptr_t)t6;
    loc_54 = (uint32_t)t7;
    loc_50 = (uint32_t)t8;
    loc_18 = (uintptr_t)(*arg2);
    loc_20 = (uintptr_t)t10;
    loc_10 = t11;
    loc_8 = t12;
E_10304aa0:;
    loc_4 = in_ebp;
    loc_15c = in_esi;
    loc_160 = in_edi;
    loc_1c = 0u;
    loc_164 = in_ebx;
L_10304c46:;
E_10304c46:;
    if (((int32_t)eax) <= ((int32_t)loc_14))
    {
        goto L_10304aa5;
    }
E_10304c4f:;
L_10304d1c:;
E_10304d1c:;
    ((struct o_103049fe_v804 *)edi)->f_14->f_0 = ((struct x_menu_conf1 *)loc_58);
    ((struct o_103049fe_v804 *)edi)->f_14->f_4 = loc_54;
    ((struct o_103049fe_v804 *)edi)->f_178 = loc_50;
    t52 = arg_0x4;
    ((struct o_103049fe_v811 *)esi)->f_34 = (uint32_t)(((struct o_103049fe_v811 *)esi)->f_34 - 1u);
    ((struct o_103049fe_v811 *)esi)->f_10 = t52;
    ((struct o_103049fe_v811 *)esi)->f_20 = loc_10;
    ((struct o_103049fe_v811 *)esi)->f_14 = ebx;
    eax = ((uint32_t)loc_10 & 0xffffff00u) | 1u;
L_10304d4a:;
E_10304d4a:;
    ebx = loc_164;
L_10304d4b:;
E_10304d4b:;
    *out_ebx = ebx;
    *out_esi = loc_15c;
    *out_edi = loc_160;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10304aa5:;
E_10304aa5:;
    if (((int32_t)ebx) >= 8)
    {
        cf = (uint32_t)ebx < 8u;
        pf = PARITY((uint8_t)((uint32_t)ebx - 8u));
        zf = ebx == 8u;
        sf = ((int32_t)((uint32_t)ebx - 8u)) < 0;
        of = (((uint32_t)ebx ^ 8u) & ((uint32_t)ebx ^ ((uint32_t)ebx - 8u))) >> 0x1fu;
        goto L_10304ad7;
    }
E_10304aaa:;
    l_168.f_0 = 0u;
    l_16c.f_0 = ebx;
    t13 = arg_0x4;
    l_170.f_0 = t13;
    l_174.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t14 = (XI_AT(-376) D3DX_jpeg_fill_bit_buffer(0u, 0u, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), t13, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if (((uint8_t)t14) == 0u)
    {
        edx = t16;
        goto L_10304d4f;
    }
    ecx = t15;
    edx = t16;
E_10304ac4:;
    t17 = *(&l_58.a_4[2]);
    t18 = *(&l_58.f_18);
    arg_0x4 = t17;
    if (((int32_t)t18) >= 8)
    {
        ebx = t18;
        cf = (uint32_t)t18 < 8u;
        pf = PARITY((uint8_t)((uint32_t)t18 - 8u));
        zf = t18 == 8u;
        sf = ((int32_t)((uint32_t)t18 - 8u)) < 0;
        of = (((uint32_t)t18 ^ 8u) & ((uint32_t)t18 ^ ((uint32_t)t18 - 8u))) >> 0x1fu;
        loc_4 = l_4.f_0;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_14 = l_14;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_1c = l_1c.f_0;
        loc_58 = (uintptr_t)l_58.f_0;
        loc_54 = (uint32_t)(*(&l_58.a_4[0]));
        loc_50 = (uint32_t)(*(&l_58.a_4[1]));
        loc_164 = l_164.f_0;
        loc_18 = (uintptr_t)l_18;
        loc_20 = (uintptr_t)l_20;
        loc_10 = l_10.f_0;
        loc_8 = l_8.f_0;
        goto L_10304ad7;
    }
    ebx = t18;
E_10304ad2:;
    eax = 1u;
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_14 = l_14;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_1c = l_1c.f_0;
    loc_58 = (uintptr_t)l_58.f_0;
    loc_54 = (uint32_t)(*(&l_58.a_4[0]));
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_164 = l_164.f_0;
    loc_18 = (uintptr_t)l_18;
    loc_20 = (uintptr_t)l_20;
    loc_10 = l_10.f_0;
    loc_8 = l_8.f_0;
L_10304b04:;
E_10304b04:;
    l_168.f_0 = eax;
    l_16c.f_0 = (uintptr_t)((struct o_10057fb0_v27067 *)loc_20);
    l_170.f_0 = ebx;
    t20 = arg_0x4;
    l_174.f_0 = t20;
    l_178.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        l_164.f_0 = loc_164;
        l_160.f_0 = loc_160;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t21 = (XI_AT(-380) D3DX_jpeg_huff_decode(0u, (struct o_10303e1d_1 *)((struct o_10057fb0_v27067 *)loc_20), (struct o_10303e1d_2 *)(&l_58), t20, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_esi), ebx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t22 = (*out_edx);
    l_c.f_0 = t21;
    if (((int32_t)t21) < 0)
    {
        edx = t22;
        goto L_10304d4f;
    }
    edx = t22;
    loc_c = t21;
E_10304b23:;
    t23 = *(&l_58.a_4[2]);
    t24 = *(&l_58.f_18);
    arg_0x4 = t23;
    ebx = t24;
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_14 = l_14;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_1c = l_1c.f_0;
    loc_58 = (uintptr_t)l_58.f_0;
    loc_54 = (uint32_t)(*(&l_58.a_4[0]));
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_164 = l_164.f_0;
    loc_18 = (uintptr_t)l_18;
    loc_20 = (uintptr_t)l_20;
    loc_10 = l_10.f_0;
    loc_8 = l_8.f_0;
L_10304b2c:;
E_10304b2c:;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c & 0xfu);
    l_24 = (uint32_t)((uint32_t)(((int32_t)loc_c) >> 4u));
    if (((uint32_t)loc_c & 0xfu) == 0u)
    {
        ecx = (uint32_t)(((int32_t)loc_c) >> 4u);
        loc_24 = (uint32_t)(((int32_t)loc_c) >> 4u);
        loc_c = (uint32_t)loc_c & 0xfu;
        goto L_10304b93;
    }
    ecx = (uint32_t)(((int32_t)loc_c) >> 4u);
    loc_24 = (uint32_t)(((int32_t)loc_c) >> 4u);
    loc_c = (uint32_t)loc_c & 0xfu;
E_10304b3b:;
    if (loc_c != 1u)
    {
    E_10304b41:;
        (*((struct o_n22877 **)edi))->f_14 = 0x72u;
        l_168.f_0 = 0xffffffffu;
        l_16c.f_0 = (uintptr_t)((struct o_n22877 **)edi);
        *out_edx = edx;
        XI_CALL_AT(-356, (uintptr_t)(*((struct o_n22877 **)edi))->f_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)((struct o_n22877 **)edi), (uintptr_t)0xffffffffu);
        t25 = (*out_edx);
        ecx = 0xffffffffu;
        edx = t25;
        loc_4 = l_4.f_0;
        loc_15c = l_15c.f_0;
        loc_160 = l_160.f_0;
        loc_14 = l_14;
        loc_2c = l_2c.f_0;
        loc_30 = l_30.f_0;
        loc_1c = l_1c.f_0;
        loc_58 = (uintptr_t)l_58.f_0;
        loc_54 = (uint32_t)(*(&l_58.a_4[0]));
        loc_50 = (uint32_t)(*(&l_58.a_4[1]));
        loc_164 = l_164.f_0;
        loc_18 = (uintptr_t)l_18;
        loc_20 = (uintptr_t)l_20;
        loc_10 = l_10.f_0;
        loc_8 = l_8.f_0;
        loc_24 = l_24;
    }
E_10304b54:;
    if (((int32_t)ebx) >= 1)
    {
        cf = (uint32_t)ebx < 1u;
        goto L_10304b7c;
    }
E_10304b59:;
    l_168.f_0 = 1u;
    l_16c.f_0 = ebx;
    t26 = arg_0x4;
    l_170.f_0 = t26;
    l_174.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t27 = (XI_AT(-376) D3DX_jpeg_fill_bit_buffer(0u, 1u, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), t26, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_edx);
    if (((uint8_t)t27) == 0u)
    {
        edx = t28;
        goto L_10304d4f;
    }
E_10304b73:;
    t29 = *(&l_58.a_4[2]);
    t30 = *(&l_58.f_18);
    arg_0x4 = t29;
    ebx = t30;
    cf = 0u;
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_14 = l_14;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_1c = l_1c.f_0;
    loc_58 = (uintptr_t)l_58.f_0;
    loc_54 = (uint32_t)(*(&l_58.a_4[0]));
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_164 = l_164.f_0;
    loc_18 = (uintptr_t)l_18;
    loc_20 = (uintptr_t)l_20;
    loc_10 = l_10.f_0;
    loc_8 = l_8.f_0;
    loc_24 = l_24;
L_10304b7c:;
E_10304b7c:;
    if (((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - 1u) & 0x1fu) : 0x1fu))) & 1u)
    {
        eax = loc_2c;
        ebx = (uint32_t)ebx - 1u;
    }
    else
    {
        ebx = (uint32_t)ebx - 1u;
    E_10304b8b:;
        eax = loc_30;
    }
E_10304b8e:;
    l_c.f_0 = eax;
    loc_c = eax;
L_10304b9c:;
E_10304b9c:;
    ecx = loc_8;
L_10304b9f:;
E_10304b9f:;
    t31 = (uintptr_t)(&((uint16_t *)loc_18)[(int32_t)(g_10348738[(int32_t)((uint32_t)ecx)])]);
    l_28 = (struct o_10004f10_18 *)t31;
    if (((uint16_t *)loc_18)[(int32_t)(g_10348738[(int32_t)((uint32_t)ecx)])] == 0u)
    {
        goto L_10304c0d;
    }
    eax = t31;
    edx = loc_18;
    loc_28 = t31;
E_10304bb5:;
    if (((int32_t)ebx) >= 1)
    {
        cf = (uint32_t)ebx < 1u;
        goto L_10304be0;
    }
E_10304bba:;
    l_168.f_0 = 1u;
    l_16c.f_0 = ebx;
    t32 = arg_0x4;
    l_170.f_0 = t32;
    l_174.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t33 = (XI_AT(-376) D3DX_jpeg_fill_bit_buffer(0u, 1u, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), t32, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t34 = (*out_edx);
    if (((uint8_t)t33) == 0u)
    {
        edx = t34;
        goto L_10304d4f;
    }
E_10304bd4:;
    t35 = *(&l_58.a_4[2]);
    t36 = *(&l_58.f_18);
    arg_0x4 = t35;
    eax = (uintptr_t)l_28;
    ebx = t36;
    cf = 0u;
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_14 = l_14;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_1c = l_1c.f_0;
    loc_58 = (uintptr_t)l_58.f_0;
    loc_54 = (uint32_t)(*(&l_58.a_4[0]));
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_164 = l_164.f_0;
    loc_18 = (uintptr_t)l_18;
    loc_20 = (uintptr_t)l_20;
    loc_10 = l_10.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_24 = l_24;
L_10304be0:;
E_10304be0:;
    if (!(((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - 1u) & 0x1fu) : 0x1fu))) & 1u))
    {
        ebx = (uint32_t)ebx - 1u;
    }
    else
    {
        ebx = (uint32_t)ebx - 1u;
    E_10304bed:;
        if (((uint32_t)loc_2c & ((uint32_t)((int16_t)(*((uint16_t *)eax))))) == 0u)
        {
            edx = loc_2c;
        E_10304bf7:;
            if (((int16_t)(*((uint16_t *)eax))) < 0)
            {
                ecx = *((uint16_t *)eax);
            E_10304c08:;
                edx = loc_30;
            }
            else
            {
                ecx = *((uint16_t *)eax);
            }
        E_10304c01:;
            *((uint16_t *)eax) = (uint16_t)((uint16_t)((uint32_t)ecx + (uint32_t)edx));
        }
    }
L_10304c12:;
E_10304c12:;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 + 1u);
    if (((int32_t)((uint32_t)loc_8 + 1u)) <= ((int32_t)loc_14))
    {
        ecx = (uint32_t)loc_8 + 1u;
        loc_8 = (uint32_t)loc_8 + 1u;
        goto L_10304b9f;
    }
    ecx = (uint32_t)loc_8 + 1u;
    loc_8 = (uint32_t)loc_8 + 1u;
L_10304c1e:;
E_10304c1e:;
    if (loc_c == 0)
    {
        edx = loc_c;
    }
    else
    {
        edx = loc_c;
    E_10304c25:;
        t37 = g_10348738[(int32_t)((uint32_t)ecx)];
        ((uint16_t *)loc_18)[(int32_t)t37] = (uint16_t)((uint16_t)edx);
        l_1c.f_0 = (uint32_t)((uint32_t)loc_1c + 1u);
        l_158[(int32_t)((uint32_t)loc_1c)] = t37;
        ecx = loc_1c;
        loc_1c = (uint32_t)loc_1c + 1u;
    }
E_10304c40:;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 + 1u);
    eax = (uint32_t)loc_8 + 1u;
    loc_8 = (uint32_t)loc_8 + 1u;
    goto L_10304c46;
L_10304ad7:;
E_10304ad7:;
    if (((struct o_103044f6_v567 *)loc_20)->a_d4[(uint8_t)((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - 8u) & 0x1fu) : 0x1fu)))] == 0)
    {
        ecx = ((struct o_103044f6_v567 *)loc_20)->a_d4[(uint8_t)((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - 8u) & 0x1fu) : 0x1fu)))];
        edx = loc_20;
        goto L_10304b01;
    }
    eax = (uint8_t)((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - 8u) & 0x1fu) : 0x1fu)));
    ecx = ((struct o_103044f6_v567 *)loc_20)->a_d4[(uint8_t)((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - 8u) & 0x1fu) : 0x1fu)))];
    edx = loc_20;
E_10304af2:;
    t19 = *(uint8_t *)(eax + edx + 1236);
    l_c.f_0 = t19;
    ebx = (uint32_t)ebx - (uint32_t)ecx;
    loc_c = t19;
    goto L_10304b2c;
L_10304b01:;
E_10304b01:;
    l_168.f_0 = 9u;
    eax = 9u;
    goto L_10304b04;
L_10304b93:;
E_10304b93:;
    if (ecx != 0xfu)
    {
        goto L_10304c54;
    }
    goto L_10304b9c;
L_10304c0d:;
E_10304c0d:;
    l_24 = (uint32_t)(loc_24 - 1u);
    if (((int32_t)(loc_24 - 1u)) < 0)
    {
        goto L_10304c1e;
    }
    loc_24 = loc_24 - 1u;
    goto L_10304c12;
L_10304c54:;
E_10304c54:;
    t38 = 1u << ((uint32_t)ecx & 0x1fu);
    l_20 = (struct o_103044f6_14 *)t38;
    l_10.f_0 = t38;
    if (ecx == 0)
    {
        loc_10 = t38;
        goto L_10304c9c;
    }
    eax = t38;
    loc_20 = t38;
    loc_10 = t38;
E_10304c63:;
    if (((int32_t)ebx) >= ((int32_t)ecx))
    {
        goto L_10304c8c;
    }
E_10304c67:;
    l_168.f_0 = ecx;
    l_16c.f_0 = ebx;
    t39 = arg_0x4;
    l_170.f_0 = t39;
    l_174.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t40 = (XI_AT(-376) D3DX_jpeg_fill_bit_buffer(0u, ecx, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), t39, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t41 = (*out_edx);
    if (((uint8_t)t40) == 0u)
    {
        edx = t41;
        goto L_10304d4f;
    }
E_10304c80:;
    t42 = *(&l_58.a_4[2]);
    t43 = *(&l_58.f_18);
    arg_0x4 = t42;
    eax = (uintptr_t)l_20;
    ebx = t43;
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_14 = l_14;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_1c = l_1c.f_0;
    loc_58 = (uintptr_t)l_58.f_0;
    loc_54 = (uint32_t)(*(&l_58.a_4[0]));
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_164 = l_164.f_0;
    loc_18 = (uintptr_t)l_18;
    loc_10 = l_10.f_0;
    loc_8 = l_8.f_0;
    loc_24 = l_24;
L_10304c8c:;
E_10304c8c:;
    t44 = (uint32_t)loc_10 + (((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - loc_24) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - loc_24) & 0x1fu) : 0x1fu))) & ((uint32_t)eax - 1u));
    l_10.f_0 = t44;
    edx = ((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - loc_24) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - loc_24) & 0x1fu) : 0x1fu))) & ((uint32_t)eax - 1u);
    ebx = (uint32_t)ebx - loc_24;
    loc_10 = t44;
L_10304c9c:;
E_10304c9c:;
    if (loc_10 == 0)
    {
        goto L_10304d1c;
    }
E_10304ca2:;
    eax = loc_8;
L_10304d14:;
E_10304d14:;
    if (((int32_t)eax) <= ((int32_t)loc_14))
    {
        goto L_10304ca7;
    }
E_10304d19:;
    l_10.f_0 = (uint32_t)((uint32_t)loc_10 - 1u);
    loc_10 = (uint32_t)loc_10 - 1u;
    goto L_10304d1c;
L_10304ca7:;
E_10304ca7:;
    t45 = (struct o_10004f10_18 *)(&((uint16_t *)loc_18)[(int32_t)(g_10348738[(int32_t)((uint32_t)eax)])]);
    l_28 = t45;
    if (((uint16_t *)loc_18)[(int32_t)(g_10348738[(int32_t)((uint32_t)eax)])] == 0u)
    {
        goto L_10304d0d;
    }
    eax = (uintptr_t)t45;
    ecx = (uintptr_t)((uint16_t *)loc_18);
    loc_28 = (uintptr_t)t45;
E_10304cbd:;
    if (((int32_t)ebx) >= 1)
    {
        cf = (uint32_t)ebx < 1u;
        goto L_10304ce4;
    }
E_10304cc2:;
    l_168.f_0 = 1u;
    l_16c.f_0 = ebx;
    t46 = arg_0x4;
    l_170.f_0 = t46;
    l_174.f_0 = (uintptr_t)(&l_58);
    *out_eax = (uintptr_t)(&l_58);
    {
        pnx_callee_eax = (*out_eax);
        t47 = (XI_AT(-376) D3DX_jpeg_fill_bit_buffer(0u, 1u, (struct o_10303d33_2 *)(&l_58), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), t46, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t48 = (*out_edx);
    if (((uint8_t)t47) == 0u)
    {
        edx = t48;
        goto L_10304d4f;
    }
E_10304cd8:;
    t49 = *(&l_58.a_4[2]);
    t50 = *(&l_58.f_18);
    arg_0x4 = t49;
    eax = (uintptr_t)l_28;
    ebx = t50;
    cf = 0u;
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_14 = l_14;
    loc_2c = l_2c.f_0;
    loc_30 = l_30.f_0;
    loc_1c = l_1c.f_0;
    loc_58 = (uintptr_t)l_58.f_0;
    loc_54 = (uint32_t)(*(&l_58.a_4[0]));
    loc_50 = (uint32_t)(*(&l_58.a_4[1]));
    loc_164 = l_164.f_0;
    loc_18 = (uintptr_t)l_18;
    loc_10 = l_10.f_0;
    loc_8 = l_8.f_0;
L_10304ce4:;
E_10304ce4:;
    if (!(((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - 1u) & 0x1fu) : 0x1fu))) & 1u))
    {
        edx = (uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)ebx - 1u) & 0x1fu) < 0x20u) ? (((uint32_t)ebx - 1u) & 0x1fu) : 0x1fu));
        ebx = (uint32_t)ebx - 1u;
    }
    else
    {
        ebx = (uint32_t)ebx - 1u;
    E_10304cf1:;
        if (((uint32_t)loc_2c & ((uint32_t)((int16_t)(*((uint16_t *)eax))))) != 0u)
        {
            edx = loc_2c;
        }
        else
        {
            edx = loc_2c;
        E_10304cfb:;
            if (((int16_t)(*((uint16_t *)eax))) >= 0)
            {
                ecx = *((uint16_t *)eax);
            }
            else
            {
                ecx = *((uint16_t *)eax);
            E_10304d05:;
                edx = loc_30;
            }
        E_10304d08:;
            *((uint16_t *)eax) = (uint16_t)((uint16_t)((uint32_t)ecx + (uint32_t)edx));
        }
    }
L_10304d0d:;
E_10304d0d:;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 + 1u);
    eax = (uint32_t)loc_8 + 1u;
    loc_8 = (uint32_t)loc_8 + 1u;
    goto L_10304d14;
L_10304d4f:;
E_10304d4f:;
    eax = l_1c.f_0;
L_10304d64:;
E_10304d64:;
    if (((int32_t)eax) > 0)
    {
        goto L_10304d54;
    }
E_10304d68:;
    eax = (uint32_t)eax & 0xffffff00u;
    loc_4 = l_4.f_0;
    loc_15c = l_15c.f_0;
    loc_160 = l_160.f_0;
    loc_164 = l_164.f_0;
    goto L_10304d4a;
L_10304d54:;
E_10304d54:;
    t51 = l_18;
    t51[(int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)&l_15c + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8))))] = (uint16_t)0u;
    eax = (uint32_t)eax - 1u;
    edx = (uintptr_t)t51;
    goto L_10304d64;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_158
#undef l_15c
#undef l_160
#undef l_164
#undef l_168
#undef l_16c
#undef l_170
#undef l_174
#undef l_178
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_58
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_decode_mcu_AC_refine(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23) ((uint32_t)(uintptr_t)(XI_SP(a15) D3DX_decode_mcu_AC_refine(((a0) == 0x10304a3au ? 1u : (a0) == 0x10304a40u ? 2u : (a0) == 0x10304a4du ? 3u : (a0) == 0x10304aa0u ? 4u : (a0) == 0x10304aa5u ? 5u : (a0) == 0x10304aaau ? 6u : (a0) == 0x10304ac4u ? 7u : (a0) == 0x10304ad2u ? 8u : (a0) == 0x10304ad7u ? 9u : (a0) == 0x10304af2u ? 10u : (a0) == 0x10304b01u ? 11u : (a0) == 0x10304b04u ? 12u : (a0) == 0x10304b23u ? 13u : (a0) == 0x10304b2cu ? 14u : (a0) == 0x10304b3bu ? 15u : (a0) == 0x10304b41u ? 16u : (a0) == 0x10304b54u ? 17u : (a0) == 0x10304b59u ? 18u : (a0) == 0x10304b73u ? 19u : (a0) == 0x10304b7cu ? 20u : (a0) == 0x10304b8bu ? 21u : (a0) == 0x10304b8eu ? 22u : (a0) == 0x10304b93u ? 23u : (a0) == 0x10304b9cu ? 24u : (a0) == 0x10304b9fu ? 25u : (a0) == 0x10304bb5u ? 26u : (a0) == 0x10304bbau ? 27u : (a0) == 0x10304bd4u ? 28u : (a0) == 0x10304be0u ? 29u : (a0) == 0x10304bedu ? 30u : (a0) == 0x10304bf7u ? 31u : (a0) == 0x10304c01u ? 32u : (a0) == 0x10304c08u ? 33u : (a0) == 0x10304c0du ? 34u : (a0) == 0x10304c12u ? 35u : (a0) == 0x10304c1eu ? 36u : (a0) == 0x10304c25u ? 37u : (a0) == 0x10304c40u ? 38u : (a0) == 0x10304c46u ? 39u : (a0) == 0x10304c4fu ? 40u : (a0) == 0x10304c54u ? 41u : (a0) == 0x10304c63u ? 42u : (a0) == 0x10304c67u ? 43u : (a0) == 0x10304c80u ? 44u : (a0) == 0x10304c8cu ? 45u : (a0) == 0x10304c9cu ? 46u : (a0) == 0x10304ca2u ? 47u : (a0) == 0x10304ca7u ? 48u : (a0) == 0x10304cbdu ? 49u : (a0) == 0x10304cc2u ? 50u : (a0) == 0x10304cd8u ? 51u : (a0) == 0x10304ce4u ? 52u : (a0) == 0x10304cf1u ? 53u : (a0) == 0x10304cfbu ? 54u : (a0) == 0x10304d05u ? 55u : (a0) == 0x10304d08u ? 56u : (a0) == 0x10304d0du ? 57u : (a0) == 0x10304d14u ? 58u : (a0) == 0x10304d19u ? 59u : (a0) == 0x10304d1cu ? 60u : (a0) == 0x10304d4au ? 61u : (a0) == 0x10304d4bu ? 62u : (a0) == 0x10304d4fu ? 63u : (a0) == 0x10304d54u ? 64u : (a0) == 0x10304d64u ? 65u : (a0) == 0x10304d68u ? 66u : 0u), (struct o_10004f10_18 **)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t)(uintptr_t)(a12), (struct o_103049fe_13 *)(uintptr_t)(a13), (struct o_103049fe_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23))))
