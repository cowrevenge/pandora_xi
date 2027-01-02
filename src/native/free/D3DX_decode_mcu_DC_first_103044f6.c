/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103044f6 */
#define XI_TYPED
#include "D3DX_decode_mcu_DC_first_103044f6.h"
#include "D3DX_jdphuff_process_restart_1030449b.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"
#include "D3DX_jpeg_huff_decode_10303e1d.h"

uintptr_t D3DX_decode_mcu_DC_first(uint32_t pnx_entry, struct o_10004f10_18 **arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, struct o_103044f6_13 *machine_ebx, struct o_103044f6_14 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10303f65_v851 *)(uintptr_t)(xi_my + (-92)))
#define l_34 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-52)))
#define l_30 ((uint32_t *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_10004f10_18 **)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uint32_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_103044f6_18 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6146 l_68;
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10303f65_v851 l_5c;
    struct o_10001520_v178 l_34;
    uint32_t l_30[4];
    struct o_10004f10_18 *l_20;
    uint32_t l_1c;
    uint32_t l_18;
    uintptr_t l_14;
    uint32_t l_10;
    struct o_103044f6_18 *l_c;
    uint32_t l_8;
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
    uint32_t loc_18;
    uint32_t loc_1c;
    uintptr_t loc_20;
    uint32_t loc_4;
    uint32_t loc_54;
    uint32_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uint32_t loc_64;
    uintptr_t loc_68;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    struct o_103044f6_18 *t1;
    uint32_t t10;
    struct o_10004f10_18 *t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    struct x_menu_conf1 *t5;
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
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_64.f_0;
            in_ebx = l_60.f_0;
            loc_1c = l_1c;
            loc_c = (uintptr_t)l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_60.f_0;
            *out_edi = l_64.f_0;
            goto E_1030451c;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_64.f_0;
            in_ebx = l_60.f_0;
            loc_1c = l_1c;
            loc_c = (uintptr_t)l_c;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_60.f_0;
            *out_edi = l_64.f_0;
            goto E_10304522;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10304531;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            in_esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_1c = l_1c;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_10304534;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_esi = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_1c = l_1c;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            *out_esi = l_68.f_0;
            goto E_1030457a;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_10304583;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_103045aa;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_103045c4;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_103045d2;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_103045d7;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_103045da;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_103045f3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_103045ff;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_10304602;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030461e;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_1030462a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_1030462e;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_10304632;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_1030464b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_10304657;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_1030467f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_10304689;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_1030468b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_103046b7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_103046ea;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = (uintptr_t)l_5c.f_0;
            loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
            loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
            loc_20 = (uintptr_t)l_20;
            loc_1c = l_1c;
            loc_18 = l_18;
            loc_14 = l_14;
            loc_10 = l_10;
            loc_c = (uintptr_t)l_c;
            loc_4 = l_4.f_0;
            goto E_103046eb;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_103046ef;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_60.f_0 = in_ebx;
    l_64.f_0 = in_edi;
    t1 = ((struct o_103044f6_17 *)arg_0x4)->f_194;
    l_c = t1;
    t2 = ((struct o_103044f6_17 *)arg_0x4)->f_174;
    l_1c = t2;
    if (((struct o_103044f6_17 *)arg_0x4)->f_fc == 0u)
    {
        eax = (uintptr_t)t1;
        ebx = (uintptr_t)((struct o_103044f6_17 *)arg_0x4);
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_edi;
        loc_c = (uintptr_t)t1;
        loc_1c = t2;
        goto L_10304534;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    ebx = (uintptr_t)((struct o_103044f6_17 *)arg_0x4);
    loc_c = (uintptr_t)t1;
    loc_1c = t2;
E_1030451c:;
    if (((struct o_103044f6_v317 *)eax)->f_34 != 0u)
    {
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_edi;
        goto L_10304534;
    }
E_10304522:;
    *out_edi = ebx;
    *out_eax = eax;
    *out_edx = in_edx;
    t3 = (XI_AT(-104) D3DX_jdphuff_process_restart((struct o_1030449b_0 *)(*out_edi), &pnx_callee_eax));
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t4;
        esi = in_esi;
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_edi;
        goto L_103046eb;
    }
E_10304531:;
    eax = (uintptr_t)l_c;
    loc_4 = l_4.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_c = (uintptr_t)l_c;
    loc_1c = l_1c;
L_10304534:;
E_10304534:;
    l_10 = 0u;
    *((uintptr_t *)&l_5c.f_1c) = (uintptr_t)((struct o_103044f6_v332 *)ebx);
    t5 = ((struct o_103044f6_v332 *)ebx)->f_14->f_0;
    l_5c.f_0 = t5;
    t6 = ((struct o_103044f6_v332 *)ebx)->f_14->f_4;
    *(&l_5c.a_4[0]) = t6;
    t7 = ((struct o_103044f6_v332 *)ebx)->f_178;
    *(&l_5c.a_4[1]) = t7;
    l_68.f_0 = in_esi;
    t8 = ((struct o_103044f6_v340 *)eax)->f_10;
    t9 = ((struct o_103044f6_v340 *)eax)->f_14;
    t10 = ((struct o_103044f6_v332 *)ebx)->f_13c;
    arg_0x4 = t8;
    *((uintptr_t *)&l_5c.f_20) = (uintptr_t)(&((struct o_103044f6_v340 *)eax)->p_18);
    l_6c.f_0 = 5u;
    esi = (uintptr_t)(&((struct o_103044f6_v340 *)eax)->p_20);
    edi = (uintptr_t)(&l_34);
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((int32_t)t10) <= 0)
    {
        edx = t9;
        loc_5c = (uintptr_t)t5;
        loc_58 = (uint32_t)t6;
        loc_54 = (uint32_t)t7;
        loc_68 = in_esi;
        goto L_103046b7;
    }
    edx = t9;
    loc_5c = (uintptr_t)t5;
    loc_58 = (uint32_t)t6;
    loc_54 = (uint32_t)t7;
E_1030457a:;
    l_14 = (uint32_t)((uint32_t)ebx + 0x140u);
    loc_10 = 0u;
    loc_68 = in_esi;
    loc_14 = (uint32_t)ebx + 0x140u;
L_10304583:;
E_10304583:;
    t11 = arg2[(int32_t)loc_10];
    l_20 = t11;
    l_18 = *((uint32_t *)loc_14);
    if (((int32_t)edx) >= 8)
    {
        edi = (uintptr_t)((struct o_103044f6_v372 *)eax)->a_38[(int32_t)((uint32_t)((struct o_103044f6_v373 *)ebx)->a_124[(int32_t)(*((uint32_t *)loc_14))]->f_14)];
        cf = (uint32_t)edx < 8u;
        pf = PARITY((uint8_t)((uint32_t)edx - 8u));
        zf = edx == 8u;
        sf = ((int32_t)((uint32_t)edx - 8u)) < 0;
        of = (((uint32_t)edx ^ 8u) & ((uint32_t)edx ^ ((uint32_t)edx - 8u))) >> 0x1fu;
        loc_20 = (uintptr_t)t11;
        loc_18 = *((uint32_t *)loc_14);
        goto L_103045da;
    }
    ecx = ((struct o_103044f6_v373 *)ebx)->a_124[(int32_t)(*((uint32_t *)loc_14))]->f_14;
    edi = (uintptr_t)((struct o_103044f6_v372 *)eax)->a_38[(int32_t)((uint32_t)((struct o_103044f6_v373 *)ebx)->a_124[(int32_t)(*((uint32_t *)loc_14))]->f_14)];
    loc_20 = (uintptr_t)t11;
    loc_18 = *((uint32_t *)loc_14);
E_103045aa:;
    l_6c.f_0 = 0u;
    l_70.f_0 = edx;
    t12 = arg_0x4;
    l_74.f_0 = t12;
    l_78.f_0 = (uintptr_t)(&l_5c);
    *out_eax = (uintptr_t)(&l_5c);
    *out_ecx = ecx;
    {
        pnx_callee_eax = (*out_eax);
        t13 = (XI_AT(-124) D3DX_jpeg_fill_bit_buffer(0u, 0u, (struct o_10303d33_2 *)(&l_5c), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), t12, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (((uint8_t)t13) == 0u)
    {
        eax = t13;
        edx = t15;
        goto L_103046ef;
    }
    ecx = t14;
E_103045c4:;
    t16 = *(&l_5c.a_4[2]);
    t17 = *(&l_5c.f_18);
    arg_0x4 = t16;
    if (((int32_t)t17) >= 8)
    {
        edx = t17;
        cf = (uint32_t)t17 < 8u;
        pf = PARITY((uint8_t)((uint32_t)t17 - 8u));
        zf = t17 == 8u;
        sf = ((int32_t)((uint32_t)t17 - 8u)) < 0;
        of = (((uint32_t)t17 ^ 8u) & ((uint32_t)t17 ^ ((uint32_t)t17 - 8u))) >> 0x1fu;
        goto L_103045d7;
    }
    edx = t17;
E_103045d2:;
    eax = 1u;
    loc_4 = l_4.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_c = (uintptr_t)l_c;
    loc_1c = l_1c;
    loc_10 = l_10;
    loc_5c = (uintptr_t)l_5c.f_0;
    loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
    loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
    loc_68 = l_68.f_0;
    loc_14 = l_14;
    loc_20 = (uintptr_t)l_20;
    loc_18 = l_18;
L_10304602:;
E_10304602:;
    l_6c.f_0 = eax;
    l_70.f_0 = (uintptr_t)((struct o_10057fb0_v27067 *)edi);
    l_74.f_0 = edx;
    t18 = arg_0x4;
    l_78.f_0 = t18;
    l_7c.f_0 = (uintptr_t)(&l_5c);
    *out_eax = (uintptr_t)(&l_5c);
    {
        l_68.f_0 = loc_68;
        l_64.f_0 = loc_64;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t19 = (XI_AT(-128) D3DX_jpeg_huff_decode(0u, (struct o_10303e1d_1 *)((struct o_10057fb0_v27067 *)edi), (struct o_10303e1d_2 *)(&l_5c), t18, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_esi), edx, eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (((int32_t)t19) < 0)
    {
        eax = t19;
        edx = t21;
        goto L_103046ef;
    }
    ecx = t20;
    esi = t19;
E_1030461e:;
    t22 = *(&l_5c.a_4[2]);
    t23 = *(&l_5c.f_18);
    arg_0x4 = t22;
    eax = (uintptr_t)l_c;
    edx = t23;
    loc_4 = l_4.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_c = (uintptr_t)l_c;
    loc_1c = l_1c;
    loc_10 = l_10;
    loc_5c = (uintptr_t)l_5c.f_0;
    loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
    loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
    loc_68 = l_68.f_0;
    loc_14 = l_14;
    loc_20 = (uintptr_t)l_20;
    loc_18 = l_18;
L_1030462a:;
E_1030462a:;
    if (esi == 0)
    {
        goto L_1030468b;
    }
E_1030462e:;
    if (((int32_t)edx) >= ((int32_t)esi))
    {
        goto L_10304657;
    }
E_10304632:;
    l_6c.f_0 = esi;
    l_70.f_0 = edx;
    t24 = arg_0x4;
    l_74.f_0 = t24;
    l_78.f_0 = (uintptr_t)(&l_5c);
    *out_eax = (uintptr_t)(&l_5c);
    {
        pnx_callee_eax = (*out_eax);
        t25 = (XI_AT(-124) D3DX_jpeg_fill_bit_buffer(0u, esi, (struct o_10303d33_2 *)(&l_5c), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct x_menu_conf1 *)(*out_edi), t24, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_edx);
    if (((uint8_t)t25) == 0u)
    {
        eax = t25;
        edx = t26;
        goto L_103046ef;
    }
E_1030464b:;
    t27 = *(&l_5c.a_4[2]);
    t28 = *(&l_5c.f_18);
    arg_0x4 = t27;
    eax = (uintptr_t)l_c;
    edx = t28;
    loc_4 = l_4.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_c = (uintptr_t)l_c;
    loc_1c = l_1c;
    loc_10 = l_10;
    loc_5c = (uintptr_t)l_5c.f_0;
    loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
    loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
    loc_68 = l_68.f_0;
    loc_14 = l_14;
    loc_20 = (uintptr_t)l_20;
    loc_18 = l_18;
L_10304657:;
E_10304657:;
    l_8 = 1u;
    t29 = 1u << ((uint32_t)esi & 0x1fu);
    l_8 = t29;
    l_8 = (uint32_t)(t29 - 1u);
    if (((int32_t)((t29 - 1u) & ((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)edx - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)edx - (uint32_t)esi) & 0x1fu) : 0x1fu))))) >= ((int32_t)g_10349310[(int32_t)((uint32_t)esi)]))
    {
        ecx = (t29 - 1u) & ((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)edx - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)edx - (uint32_t)esi) & 0x1fu) : 0x1fu)));
        edx = (uint32_t)edx - (uint32_t)esi;
    E_10304689:;
        esi = ecx;
    }
    else
    {
        ecx = (t29 - 1u) & ((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)edx - (uint32_t)esi) & 0x1fu) < 0x20u) ? (((uint32_t)edx - (uint32_t)esi) & 0x1fu) : 0x1fu)));
        edx = (uint32_t)edx - (uint32_t)esi;
        esi = (uint32_t)esi << 2u;
    E_1030467f:;
        esi = (uint32_t)ecx + (*(uint32_t *)&g_10349350[(int32_t)((uint32_t)esi)]);
    }
L_1030468b:;
E_1030468b:;
    l_14 = (uint32_t)((uint32_t)loc_14 + 4u);
    l_30[(int32_t)loc_18] = (uint32_t)((uint32_t)esi + l_30[(int32_t)loc_18]);
    l_10 = (uint32_t)(loc_10 + 1u);
    *((uint16_t *)loc_20) = (uint16_t)((uint16_t)(l_30[(int32_t)loc_18] << (loc_1c & 0x1fu)));
    if (((int32_t)(loc_10 + 1u)) < ((int32_t)((struct o_103044f6_v373 *)ebx)->f_13c))
    {
        loc_10 = loc_10 + 1u;
        loc_14 = (uint32_t)loc_14 + 4u;
        goto L_10304583;
    }
L_103046b7:;
E_103046b7:;
    ((struct o_103044f6_v537 *)ebx)->f_14->f_0 = ((struct x_menu_conf1 *)loc_5c);
    ((struct o_103044f6_v537 *)ebx)->f_14->f_4 = loc_58;
    ((struct o_103044f6_v537 *)ebx)->f_178 = loc_54;
    t30 = arg_0x4;
    ((struct o_103044f6_v544 *)eax)->f_34 = (uint32_t)(((struct o_103044f6_v544 *)eax)->f_34 - 1u);
    ((struct o_103044f6_v544 *)eax)->f_10 = t30;
    l_6c.f_0 = 5u;
    ((struct o_103044f6_v544 *)eax)->f_14 = edx;
    esi = (uintptr_t)(&l_34);
    edi = eax + 0x20u;
    ecx = 5u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_103046ea:;
E_103046ea:;
    esi = loc_68;
L_103046eb:;
E_103046eb:;
    *out_ebx = loc_60;
    *out_esi = esi;
    *out_edi = loc_64;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_103045d7:;
E_103045d7:;
    eax = (uintptr_t)l_c;
    loc_4 = l_4.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_c = (uintptr_t)l_c;
    loc_1c = l_1c;
    loc_10 = l_10;
    loc_5c = (uintptr_t)l_5c.f_0;
    loc_58 = (uint32_t)(*(&l_5c.a_4[0]));
    loc_54 = (uint32_t)(*(&l_5c.a_4[1]));
    loc_68 = l_68.f_0;
    loc_14 = l_14;
    loc_20 = (uintptr_t)l_20;
    loc_18 = l_18;
L_103045da:;
E_103045da:;
    if (((struct o_103044f6_v567 *)edi)->a_d4[(uint8_t)((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)edx - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)edx - 8u) & 0x1fu) : 0x1fu)))] == 0)
    {
        ecx = ((struct o_103044f6_v567 *)edi)->a_d4[(uint8_t)((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)edx - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)edx - 8u) & 0x1fu) : 0x1fu)))];
        goto L_103045ff;
    }
    ecx = ((struct o_103044f6_v567 *)edi)->a_d4[(uint8_t)((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)edx - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)edx - 8u) & 0x1fu) : 0x1fu)))];
    esi = (uint8_t)((uint32_t)(((int32_t)arg_0x4) >> (((((uint32_t)edx - 8u) & 0x1fu) < 0x20u) ? (((uint32_t)edx - 8u) & 0x1fu) : 0x1fu)));
E_103045f3:;
    edx = (uint32_t)edx - (uint32_t)ecx;
    esi = *(uint8_t *)(edi + esi + 1236);
    goto L_1030462a;
L_103045ff:;
E_103045ff:;
    l_6c.f_0 = 9u;
    eax = 9u;
    goto L_10304602;
L_103046ef:;
E_103046ef:;
    eax = (uint32_t)eax & 0xffffff00u;
    loc_4 = l_4.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    loc_68 = l_68.f_0;
    goto L_103046ea;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_30
#undef l_34
#undef l_4
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_decode_mcu_DC_first(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) ((uint32_t)(uintptr_t)(XI_SP(a16) D3DX_decode_mcu_DC_first(((a0) == 0x1030451cu ? 1u : (a0) == 0x10304522u ? 2u : (a0) == 0x10304531u ? 3u : (a0) == 0x10304534u ? 4u : (a0) == 0x1030457au ? 5u : (a0) == 0x10304583u ? 6u : (a0) == 0x103045aau ? 7u : (a0) == 0x103045c4u ? 8u : (a0) == 0x103045d2u ? 9u : (a0) == 0x103045d7u ? 10u : (a0) == 0x103045dau ? 11u : (a0) == 0x103045f3u ? 12u : (a0) == 0x103045ffu ? 13u : (a0) == 0x10304602u ? 14u : (a0) == 0x1030461eu ? 15u : (a0) == 0x1030462au ? 16u : (a0) == 0x1030462eu ? 17u : (a0) == 0x10304632u ? 18u : (a0) == 0x1030464bu ? 19u : (a0) == 0x10304657u ? 20u : (a0) == 0x1030467fu ? 21u : (a0) == 0x10304689u ? 22u : (a0) == 0x1030468bu ? 23u : (a0) == 0x103046b7u ? 24u : (a0) == 0x103046eau ? 25u : (a0) == 0x103046ebu ? 26u : (a0) == 0x103046efu ? 27u : 0u), (struct o_10004f10_18 **)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (a9), (a10), (a11), (a12), (struct o_103044f6_13 *)(uintptr_t)(a13), (struct o_103044f6_14 *)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24))))
