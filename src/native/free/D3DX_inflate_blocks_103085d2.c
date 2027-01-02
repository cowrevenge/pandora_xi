/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103085d2 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "D3DX_inflate_blocks_103085d2.h"
#include "D3DX_inflate_codes_1030b4b5.h"
#include "D3DX_inflate_codes_free_1030ba19.h"
#include "D3DX_inflate_codes_new_1030b481.h"
#include "D3DX_inflate_flush_1030bf60.h"
#include "D3DX_inflate_trees_bits_1030bdaf.h"
#include "D3DX_inflate_trees_dynamic_1030be2e.h"
#include "D3DX_inflate_trees_fixed_1030bf31.h"

void D3DX_inflate_blocks(uint32_t pnx_entry, struct o_103085d2_1 *arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uintptr_t machine_edi, uint32_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_70 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_103085d2_v1403 *)(uintptr_t)(xi_my + (-44)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    uintptr_t l_38;
    uintptr_t l_34;
    struct o_10005a40_v6146 l_30;
    struct o_103085d2_v1403 l_2c;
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
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_30;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    struct o_103085d2_v1660 *t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uintptr_t t106;
    uint32_t t107;
    void *t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uint32_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uint32_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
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
    void *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    struct o_103085d2_17 *t5;
    uintptr_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uintptr_t t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uint32_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uint32_t t89;
    uintptr_t t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            loc_18 = *(&l_2c.a_4[4]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_10308605;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            loc_18 = *(&l_2c.a_4[4]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1030860a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebx = l_3c.f_0;
            loc_18 = *(&l_2c.a_4[4]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_3c.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1030860f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308619;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030861b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308624;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030862d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308637;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030863c;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10308646;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030864b;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030864e;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308655;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030865f;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308679;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030867f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030869a;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030869d;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103086a0;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103086a7;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103086ca;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103086d4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103086db;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10308711;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308724;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308743;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308748;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308752;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030876b;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308770;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308788;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_4 = l_4.f_0;
            goto E_1030879c;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087a4;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087ae;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087b6;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087be;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087c8;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087cd;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087d4;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087d6;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103087dd;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_10 = l_10.f_0;
            goto E_10308803;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_10 = l_10.f_0;
            goto E_10308808;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_10 = l_10.f_0;
            goto E_1030880d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            goto E_1030881a;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            goto E_10308824;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            goto E_10308829;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            goto E_10308830;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            goto E_10308835;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            goto E_1030883a;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            goto E_1030883d;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308845;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308851;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308854;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308858;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030885a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308885;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308894;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308899;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103088a3;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103088b9;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103088be;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103088d7;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103088e6;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            goto E_10308904;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308918;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030891d;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308927;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030893d;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308942;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308963;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308971;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308973;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308987;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_1030898d;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = *(&l_2c.a_4[5]);
            goto E_103089b5;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103089c3;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103089c8;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103089d2;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103089e9;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_103089ee;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a10;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a29;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a2e;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a33;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a36;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a4a;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a54;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a6b;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308a76;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308ab8;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308abe;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308ac7;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308ad0;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308ad2;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308ade;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308ae1;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308aff;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10308b5c;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            goto E_10308b79;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308b82;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            goto E_10308bb9;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = *(&l_2c.a_4[4]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10308bec;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = *(&l_2c.a_4[4]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10308bf1;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = *(&l_2c.a_4[4]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10308bf7;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10308c04;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308c07;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308c18;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308c1d;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308c2a;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            goto E_10308c31;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308c52;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_14 = *(&l_2c.a_4[5]);
            goto E_10308c61;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308c72;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308c8a;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            goto E_10308cd2;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            goto E_10308cd6;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            goto E_10308cd8;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            goto E_10308cde;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            goto E_10308ce6;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_10308ced;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308cf3;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_10 = l_10.f_0;
            goto E_10308d11;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_10 = l_10.f_0;
            goto E_10308d32;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_10 = l_10.f_0;
            goto E_10308d38;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            loc_48 = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_30 = l_30.f_0;
            loc_1c = *(&l_2c.a_4[3]);
            loc_18 = *(&l_2c.a_4[4]);
            loc_14 = *(&l_2c.a_4[5]);
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_10308d3e;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_3c.f_0 = in_ebx;
    l_40.f_0 = in_esi;
    t1 = arg2->a_0[1].f_0;
    l_c.f_0 = t1;
    t2 = ((struct o_103085d2_17 *)arg_0x4)->f_20;
    l_8.f_0 = t2;
    t3 = ((struct o_103085d2_17 *)arg_0x4)->f_1c;
    t4 = ((struct o_103085d2_17 *)arg_0x4)->f_30;
    t5 = ((struct o_103085d2_17 *)arg_0x4);
    arg_0x4 = t3;
    l_44.f_0 = in_edi;
    *(&l_2c.a_4[4]) = arg2->a_0[0].f_0;
    t6 = t5->f_34;
    l_10.f_0 = t6;
    if ((uint32_t)t5->f_34 >= (uint32_t)t4)
    {
        eax = t6;
        ebx = (uintptr_t)t5;
        edi = arg2->a_0[0].f_0;
        loc_c = t1;
        loc_8 = t2;
        loc_18 = arg2->a_0[0].f_0;
        loc_10 = t6;
    E_1030860a:;
        ecx = ((struct o_1003acd0_v64 *)ebx)->f_2c - (uint32_t)eax;
    }
    else
    {
        eax = t6;
        ecx = t4;
        ebx = (uintptr_t)t5;
        edi = arg2->a_0[0].f_0;
        loc_c = t1;
        loc_8 = t2;
        loc_18 = arg2->a_0[0].f_0;
        loc_10 = t6;
    E_10308605:;
        ecx = ((uint32_t)ecx - (uint32_t)eax) - 1u;
    }
E_1030860f:;
    *(&l_2c.a_4[5]) = ecx;
    if ((uint32_t)((struct o_10005a40_v6146 *)ebx)->f_0 <= 9u)
    {
        eax = ((struct o_10005a40_v6146 *)ebx)->f_0;
        edx = in_edx;
        loc_4 = in_ebp;
        loc_3c = in_ebx;
        loc_40 = in_esi;
        loc_44 = in_edi;
        loc_14 = ecx;
        goto L_1030864e;
    }
    edx = in_edx;
    loc_4 = in_ebp;
    loc_3c = in_ebx;
    loc_40 = in_esi;
    loc_44 = in_edi;
L_10308619:;
E_10308619:;
    l_48.f_0 = 0xfffffffeu;
    loc_48 = 0xfffffffeu;
L_1030861b:;
E_1030861b:;
    ((struct o_102c71e6_v2123 *)ebx)->f_20 = loc_8;
    eax = arg_0x4;
L_10308624:;
E_10308624:;
    ((struct o_10165070_v3943 *)ebx)->f_1c = eax;
    arg2->a_0[1].f_0 = loc_c;
L_1030862d:;
E_1030862d:;
    arg2->f_8 = (uint32_t)(((uint32_t)edi + arg2->f_8) - (uint32_t)arg2->a_0[0].f_0);
    eax = loc_10;
L_10308637:;
E_10308637:;
    arg2->a_0[0].f_0 = edi;
    ((struct o_10072fd0_v206 *)ebx)->f_34 = eax;
L_1030863c:;
E_1030863c:;
    l_4c.f_0 = (uintptr_t)arg2;
    l_50.f_0 = (uintptr_t)((struct o_103085d2_v1334 *)ebx);
    *out_edx = edx;
    {
        l_44.f_0 = loc_44;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-84) D3DX_inflate_flush(0u, ((void *)ecx), (struct o_1030bf60_2 *)arg2, in_df, (*out_ebx), (*out_edi), (*out_esi), (struct o_1030bf60_7 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_103085d2_v1334 *)ebx), loc_48, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t125 = (*out_edx);
    edx = t125;
L_10308646:;
E_10308646:;
    *out_ebx = l_3c.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return;
L_1030864b:;
E_1030864b:;
    ecx = loc_14;
L_1030864e:;
E_1030864e:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_10308679;
        case 1:
            goto L_10308743;
        case 2:
            goto L_103087a4;
        case 3:
            goto L_10308894;
        case 4:
            goto L_10308963;
        case 5:
            goto L_10308ae1;
        case 6:
            goto L_10308b82;
        case 9:
            goto L_10308c2a;
        case 7:
            goto L_10308cf3;
        case 8:
            goto L_10308d3e;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_10308655:;
E_10308655:;
    if (loc_c == 0)
    {
        goto L_10308c72;
    }
E_1030865f:;
    t120 = ((struct o_10001240_v247 *)edi)->f_0;
    t121 = arg_0x4;
    arg_0xc = 0u;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - 1u);
    t122 = (uint32_t)loc_8 | (t120 << ((uint32_t)t121 & 0x1fu));
    l_8.f_0 = t122;
    arg_0x4 = (uint32_t)arg_0x4 + 8u;
    *(&l_2c.a_4[4]) = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    ecx = t121;
    loc_c = (uint32_t)loc_c - 1u;
    loc_8 = t122;
    loc_18 = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
L_10308679:;
E_10308679:;
    if ((uint32_t)arg_0x4 < 3u)
    {
        goto L_10308655;
    }
E_1030867f:;
    ((struct o_103085d2_v1377 *)ebx)->f_18 = (uint32_t)((uint32_t)loc_8 & 1u);
    if ((((uint32_t)loc_8 & 7u) >> 1u) == 0u)
    {
        goto L_10308724;
    }
    eax = ((uint32_t)loc_8 & 7u) >> 1u;
    ecx = (uint32_t)loc_8 & 1u;
E_1030869a:;
    if (eax == 1u)
    {
        goto L_103086db;
    }
    eax = (uint32_t)eax - 1u;
E_1030869d:;
    if (eax == 1u)
    {
        goto L_103086ca;
    }
    eax = (uint32_t)eax - 1u;
E_103086a0:;
    if (eax != 1u)
    {
        edx = 1u;
        goto L_10308c07;
    }
E_103086a7:;
    ((struct o_10261a50_v28 *)ebx)->f_0 = 9u;
    arg2->f_18 = (uintptr_t)(&g_1034960c);
    ((struct o_10261a50_v28 *)ebx)->f_20 = (uint32_t)((uint32_t)loc_8 >> 3u);
    l_48.f_0 = 0xfffffffdu;
    eax = (uint32_t)arg_0x4 - 3u;
    edx = 1u;
    loc_48 = 0xfffffffdu;
    goto L_10308624;
L_103086ca:;
E_103086ca:;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 >> 3u);
    l_48.f_0 = 3u;
    arg_0x4 = (uint32_t)arg_0x4 - 3u;
    eax = 3u;
    edx = 1u;
    loc_8 = (uint32_t)loc_8 >> 3u;
L_103086d4:;
E_103086d4:;
    ((struct o_103085d2_v1377 *)ebx)->f_0 = eax;
L_10308c07:;
E_10308c07:;
    if ((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_0 <= 9u)
    {
        eax = ((struct o_103085d2_v1377 *)ebx)->f_0;
        edi = loc_18;
        goto L_1030864b;
    }
    edi = loc_18;
E_10308c18:;
    goto L_10308619;
L_103086db:;
E_103086db:;
    l_48.f_0 = (uintptr_t)arg2;
    l_4c.f_0 = (uintptr_t)((&l_2c.a_4[2]));
    l_50.f_0 = (uintptr_t)((&l_2c.a_4[1]));
    l_54.f_0 = (uintptr_t)((&l_2c.a_4[0]));
    l_58.f_0 = (uintptr_t)(&l_2c);
    *out_eax = (uintptr_t)(&l_2c);
    *out_ecx = ecx;
    *out_edx = 1u;
    {
        pnx_callee_eax = (uintptr_t)((struct o_103085d2_v1403 *)(*out_eax));
        t107 = (D3DX_inflate_trees_fixed((struct o_10004ed0_0 *)(&l_2c), (&l_2c.a_4[0]), (&l_2c.a_4[1]), (&l_2c.a_4[2]), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
    }
    t108 = ((void *)(*out_ecx));
    t109 = (*out_edx);
    l_5c.f_0 = (uintptr_t)arg2;
    t110 = *(&l_2c.a_4[2]);
    l_60.f_0 = t110;
    t111 = *(&l_2c.a_4[1]);
    l_64.f_0 = t111;
    t112 = *(&l_2c.a_4[0]);
    l_68.f_0 = t112;
    t113 = l_2c.f_0;
    l_6c.f_0 = t113;
    {
        l_58.f_0 = (uintptr_t)(&l_2c);
        l_54.f_0 = (uintptr_t)((&l_2c.a_4[0]));
        pnx_callee_eax = (uintptr_t)((struct o_103085d2_v1403 *)(*out_eax));
        t114 = ((XI_AT(-112) D3DX_inflate_codes_new(0u, t108, t110, (struct o_1030b481_3 *)arg2, t113, t112, t111, (uint32_t)(*out_ebp), t109, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    t115 = (*out_ecx);
    t116 = (*out_edx);
    ((struct o_103085d2_v1377 *)ebx)->f_4 = t114;
    if (t114 == 0)
    {
        ecx = t115;
        edx = t116;
        goto L_10308ce6;
    }
    ecx = t115;
    edx = t116;
E_10308711:;
    t117 = (uint32_t)l_8.f_0 >> 3u;
    l_8.f_0 = t117;
    arg_0x4 = (uint32_t)arg_0x4 - 3u;
    ((struct o_103085d2_v1377 *)ebx)->f_0 = 6u;
    loc_c = l_c.f_0;
    loc_8 = t117;
    loc_18 = *(&l_2c.a_4[4]);
    loc_10 = l_10.f_0;
    loc_14 = *(&l_2c.a_4[5]);
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    goto L_10308c07;
L_10308724:;
E_10308724:;
    arg_0x4 = (uint32_t)arg_0x4 - 3u;
    t118 = (uint32_t)arg_0x4;
    arg_0x4 = t118 - (t118 & 7u);
    ((struct o_103085d2_v1377 *)ebx)->f_0 = 1u;
    t119 = ((uint32_t)loc_8 >> 3u) >> (t118 & 7u);
    l_8.f_0 = t119;
    ecx = t118 & 7u;
    edx = 1u;
    loc_8 = t119;
    goto L_10308c07;
L_10308743:;
E_10308743:;
    ecx = arg_0x4;
L_1030876b:;
E_1030876b:;
    if ((uint32_t)ecx < 0x20u)
    {
        goto L_10308748;
    }
E_10308770:;
    if (((~(uint32_t)loc_8) >> 0x10u) != ((uint16_t)loc_8))
    {
        ecx = (~(uint32_t)loc_8) >> 0x10u;
        goto L_10308c1d;
    }
    eax = (uint16_t)loc_8;
    ecx = (~(uint32_t)loc_8) >> 0x10u;
E_10308788:;
    ((struct o_103085d2_v1377 *)ebx)->f_4 = eax;
    t104 = ((struct o_103085d2_v1377 *)ebx)->f_4;
    arg_0x4 = 0u;
    l_8.f_0 = 0u;
    if (t104 == 0)
    {
        loc_8 = 0u;
        goto L_10308885;
    }
E_1030879c:;
    l_48.f_0 = 2u;
    eax = 2u;
    loc_8 = 0u;
    goto L_103086d4;
L_10308748:;
E_10308748:;
    if (loc_c == 0)
    {
        goto L_10308c72;
    }
E_10308752:;
    t105 = ((struct o_10001240_v247 *)edi)->f_0;
    arg_0xc = 0u;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - 1u);
    t106 = (uint32_t)loc_8 | (t105 << ((uint32_t)ecx & 0x1fu));
    l_8.f_0 = t106;
    *(&l_2c.a_4[4]) = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    arg_0x4 = (uint32_t)ecx + 8u;
    ecx = (uint32_t)ecx + 8u;
    loc_c = (uint32_t)loc_c - 1u;
    loc_8 = t106;
    loc_18 = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    goto L_1030876b;
L_103087a4:;
E_103087a4:;
    if (loc_c == 0)
    {
        goto L_10308c72;
    }
E_103087ae:;
    if (ecx != 0)
    {
        goto L_10308845;
    }
E_103087b6:;
    if (loc_10 != ((struct o_103085d2_v1377 *)ebx)->f_2c)
    {
        ecx = ((struct o_103085d2_v1377 *)ebx)->f_2c;
        goto L_103087dd;
    }
    ecx = ((struct o_103085d2_v1377 *)ebx)->f_2c;
E_103087be:;
    if (((struct o_103085d2_v1377 *)ebx)->f_28 == ((struct o_103085d2_v1377 *)ebx)->f_30)
    {
        edx = ((struct o_103085d2_v1377 *)ebx)->f_28;
        goto L_103087dd;
    }
    eax = ((struct o_103085d2_v1377 *)ebx)->f_30;
    edx = ((struct o_103085d2_v1377 *)ebx)->f_28;
    cf = (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_28 < (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_30;
E_103087c8:;
    l_10.f_0 = edx;
    if (!cf)
    {
        loc_10 = edx;
    E_103087d4:;
        ecx = (uint32_t)ecx - (uint32_t)edx;
    }
    else
    {
        loc_10 = edx;
    E_103087cd:;
        t91 = ((uint32_t)eax - (uint32_t)edx) - 1u;
        ecx = t91;
    }
E_103087d6:;
    *(&l_2c.a_4[5]) = ecx;
    if (ecx != 0)
    {
        loc_14 = ecx;
        goto L_10308845;
    }
L_103087dd:;
E_103087dd:;
    t92 = arg_0xc;
    l_48.f_0 = t92;
    l_4c.f_0 = (uintptr_t)arg2;
    l_50.f_0 = (uintptr_t)((struct o_103085d2_v1377 *)ebx);
    ((struct o_103085d2_v1377 *)ebx)->f_34 = loc_10;
    *out_eax = loc_10;
    {
        l_44.f_0 = loc_44;
        pnx_callee_eax = (*out_eax);
        t93 = (XI_AT(-84) D3DX_inflate_flush(0u, ((void *)ecx), (struct o_1030bf60_2 *)arg2, in_df, (*out_ebx), (*out_edi), (*out_esi), (struct o_1030bf60_7 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_103085d2_v1377 *)ebx), t92, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t94 = ((struct o_103085d2_v1377 *)ebx)->f_30;
    arg_0xc = t93;
    t95 = ((struct o_103085d2_v1377 *)ebx)->f_34;
    l_10.f_0 = t95;
    *(&l_2c.a_4[3]) = t94;
    if ((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_34 >= (uint32_t)t94)
    {
        eax = t95;
        loc_10 = t95;
        loc_1c = t94;
    E_10308808:;
        ecx = (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_2c - (uint32_t)eax;
    }
    else
    {
        eax = t95;
        ecx = t94;
        loc_10 = t95;
        loc_1c = t94;
    E_10308803:;
        ecx = ((uint32_t)ecx - (uint32_t)eax) - 1u;
    }
E_1030880d:;
    *(&l_2c.a_4[5]) = ecx;
    t96 = ((struct o_103085d2_v1377 *)ebx)->f_2c;
    l_30.f_0 = t96;
    if (eax != ((struct o_103085d2_v1377 *)ebx)->f_2c)
    {
        edx = t96;
        loc_14 = ecx;
    }
    else
    {
        loc_14 = ecx;
        loc_30 = t96;
    E_1030881a:;
        if (((struct o_103085d2_v1377 *)ebx)->f_28 == loc_1c)
        {
            edx = loc_1c;
        E_1030883a:;
            eax = loc_10;
        }
        else
        {
            eax = ((struct o_103085d2_v1377 *)ebx)->f_28;
            edx = loc_1c;
            cf = (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_28 < (uint32_t)loc_1c;
        E_10308824:;
            l_10.f_0 = eax;
            if (!cf)
            {
                loc_10 = eax;
            E_10308830:;
                ecx = (uint32_t)loc_30 - (uint32_t)eax;
            }
            else
            {
                loc_10 = eax;
            E_10308829:;
                t97 = ((uint32_t)edx - (uint32_t)eax) - 1u;
                ecx = t97;
                edx = t97;
            }
        E_10308835:;
            *(&l_2c.a_4[5]) = ecx;
            loc_14 = ecx;
        }
    }
E_1030883d:;
    if (ecx == 0)
    {
        goto L_10308c31;
    }
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_44 = l_44.f_0;
    loc_18 = *(&l_2c.a_4[4]);
L_10308845:;
E_10308845:;
    t103 = ((struct o_103085d2_v1377 *)ebx)->f_4;
    arg_0xc = 0u;
    if ((uint32_t)t103 <= (uint32_t)loc_c)
    {
        eax = t103;
    }
    else
    {
    E_10308851:;
        eax = loc_c;
    }
E_10308854:;
    if ((uint32_t)eax > (uint32_t)ecx)
    {
    E_10308858:;
        eax = ecx;
    }
E_1030885a:;
    *(&l_2c.a_4[4]) = (uint32_t)((uint32_t)eax + (uint32_t)loc_18);
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - (uint32_t)eax);
    l_10.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)loc_10);
    *(&l_2c.a_4[5]) = (uint32_t)((uint32_t)loc_14 - (uint32_t)eax);
    esi = loc_18;
    edi = loc_10;
    ecx = (uint32_t)eax >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)eax & 3u;
    while (ecx)
    {
        *((uint8_t *)edi) = (uint8_t)(*((uint8_t *)esi));
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_103085d2_v1377 *)ebx)->f_4 = (uint32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_4 - (uint32_t)eax);
    if (((struct o_103085d2_v1377 *)ebx)->f_4 != eax)
    {
        edx = eax;
        loc_c = (uint32_t)loc_c - (uint32_t)eax;
        loc_18 = (uint32_t)eax + (uint32_t)loc_18;
        loc_10 = (uint32_t)eax + (uint32_t)loc_10;
        loc_14 = (uint32_t)loc_14 - (uint32_t)eax;
        goto L_10308c07;
    }
    edx = eax;
    loc_c = (uint32_t)loc_c - (uint32_t)eax;
    loc_18 = (uint32_t)eax + (uint32_t)loc_18;
    loc_10 = (uint32_t)eax + (uint32_t)loc_10;
    loc_14 = (uint32_t)loc_14 - (uint32_t)eax;
L_10308885:;
E_10308885:;
    eax = (-(((struct o_103085d2_v1377 *)ebx)->f_18 != 0u)) & 7u;
    goto L_103086d4;
L_10308894:;
E_10308894:;
    ecx = arg_0x4;
L_103088b9:;
E_103088b9:;
    if ((uint32_t)ecx < 0xeu)
    {
        goto L_10308899;
    }
E_103088be:;
    ((struct o_103085d2_v1377 *)ebx)->f_4 = (uint32_t)((uint32_t)loc_8 & 0x3fffu);
    if (((uint32_t)loc_8 & 0x1fu) > 0x1du)
    {
        ecx = (uint32_t)loc_8 & 0x1fu;
        goto L_10308c52;
    }
    eax = (uint32_t)loc_8 & 0x3fffu;
    ecx = (uint32_t)loc_8 & 0x1fu;
E_103088d7:;
    if ((((uint32_t)eax >> 5u) & 0x1fu) > 0x1du)
    {
        goto L_10308c52;
    }
    eax = ((uint32_t)eax >> 5u) & 0x1fu;
E_103088e6:;
    l_48.f_0 = 4u;
    t8 = ((uint32_t)eax + (uint32_t)ecx) + 0x102u;
    l_4c.f_0 = t8;
    t9 = arg2->f_28;
    l_50.f_0 = t9;
    *out_eax = t8;
    *out_edx = edx;
    t10 = (struct o_103085d2_v1660 *)XI_CALL_AT(-68, (uintptr_t)arg2->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t9, (uintptr_t)t8, (uintptr_t)4u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ((struct o_103085d2_v1377 *)ebx)->f_c = (uintptr_t)t10;
    if (t10 == 0)
    {
        ecx = t11;
        edx = t12;
        goto L_10308ce6;
    }
    edx = t12;
E_10308904:;
    t13 = (uint32_t)l_8.f_0 >> 0xeu;
    l_8.f_0 = t13;
    arg_0x4 = (uint32_t)arg_0x4 - 0xeu;
    ((struct o_103085d2_v1377 *)ebx)->f_8 = 0u;
    ((struct o_103085d2_v1377 *)ebx)->f_0 = 4u;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_c = l_c.f_0;
    loc_8 = t13;
    loc_44 = l_44.f_0;
    loc_10 = l_10.f_0;
L_10308963:;
E_10308963:;
    if ((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8 < (((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_4 >> 0xau) + 4u))
    {
        goto L_10308918;
    }
E_10308971:;
L_10308987:;
E_10308987:;
    if ((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8 < 0x13u)
    {
        goto L_10308973;
    }
E_1030898d:;
    l_48.f_0 = (uintptr_t)arg2;
    t14 = ((struct o_103085d2_v1377 *)ebx)->f_24;
    l_4c.f_0 = t14;
    l_50.f_0 = (uintptr_t)(&((struct o_103085d2_v1377 *)ebx)->f_14);
    l_54.f_0 = (uintptr_t)(&((struct o_103085d2_v1377 *)ebx)->f_10);
    t15 = ((struct o_103085d2_v1377 *)ebx)->f_c;
    l_58.f_0 = t15;
    ((struct o_103085d2_v1377 *)ebx)->f_10 = 7u;
    *out_eax = (uintptr_t)(&((struct o_103085d2_v1377 *)ebx)->f_10);
    {
        l_44.f_0 = loc_44;
        l_40.f_0 = loc_40;
        t16 = (XI_AT(-92) D3DX_inflate_trees_bits((void *)(&((struct o_103085d2_v1377 *)ebx)->f_14), (uint32_t)t14, (struct o_1030ba2a_19 *)t15, &((struct o_103085d2_v1377 *)ebx)->f_10, (struct o_10002760_0 *)(&((struct o_103085d2_v1377 *)ebx)->f_14), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (uintptr_t)arg2, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *(&l_2c.a_4[5]) = t16;
    if (t16 != 0)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        loc_14 = t16;
        goto L_10308c61;
    }
    eax = t16;
    edx = t18;
E_103089b5:;
    ((struct o_103085d2_v1377 *)ebx)->f_8 = (uint32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8 & (uint32_t)eax);
    ((struct o_103085d2_v1377 *)ebx)->f_0 = 5u;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_44 = l_44.f_0;
    loc_10 = l_10.f_0;
L_10308ae1:;
E_10308ae1:;
    t19 = ((struct o_103085d2_v1377 *)ebx)->f_4;
    if ((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8 < ((((uint32_t)t19 & 0x1fu) + (((uint32_t)t19 >> 5u) & 0x1fu)) + 0x102u))
    {
        ecx = ((uint32_t)t19 >> 5u) & 0x1fu;
        goto L_103089c3;
    }
E_10308aff:;
    t20 = ((struct o_103085d2_v1377 *)ebx)->f_4;
    ((struct o_103085d2_v1377 *)ebx)->f_14 = 0;
    l_48.f_0 = (uintptr_t)arg2;
    t21 = ((struct o_103085d2_v1377 *)ebx)->f_24;
    l_4c.f_0 = t21;
    l_50.f_0 = (uintptr_t)(&l_34);
    l_54.f_0 = (uintptr_t)(&l_38);
    l_58.f_0 = (uintptr_t)((&l_2c.a_4[4]));
    l_5c.f_0 = (uintptr_t)((&l_2c.a_4[3]));
    t22 = ((struct o_103085d2_v1377 *)ebx)->f_c;
    l_60.f_0 = t22;
    t23 = (void *)XI_NARROW((((uint32_t)t20 >> 5u) & 0x1fu) + 1u);
    l_64.f_0 = (uintptr_t)t23;
    t24 = ((uint32_t)t20 & 0x1fu) + 0x101u;
    l_68.f_0 = t24;
    *(&l_2c.a_4[3]) = 9u;
    *(&l_2c.a_4[4]) = 6u;
    *out_eax = t24;
    {
        l_44.f_0 = loc_44;
        l_40.f_0 = loc_40;
        t25 = (XI_AT(-108) D3DX_inflate_trees_dynamic(0u, t23, (*out_eax), (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (struct o_1030be2e_14 *)(*out_esi), t24, (uintptr_t)t23, (struct o_1030ba2a_19 *)t22, (&l_2c.a_4[3]), (&l_2c.a_4[4]), (struct o_10002760_0 *)(&l_38), (struct o_10002760_0 *)(&l_34), (uint32_t)t21, (uintptr_t)arg2, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    t28 = ((struct o_103085d2_v1377 *)ebx)->f_c;
    l_6c.f_0 = t28;
    *(&l_2c.a_4[5]) = t25;
    t29 = arg2->f_28;
    l_70.f_0 = t29;
    *out_edx = t27;
    t30 = XI_CALL_AT(-104, (uintptr_t)arg2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)t26, (uintptr_t)0u, 2u, (uintptr_t)t29, (uintptr_t)t28);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if ((*(&l_2c.a_4[5])) != 0)
    {
        ecx = t31;
        edx = t32;
        goto L_10308cd2;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_10308b5c:;
    l_48.f_0 = (uintptr_t)arg2;
    t33 = l_34;
    l_4c.f_0 = t33;
    t34 = l_38;
    l_50.f_0 = t34;
    l_54.f_0 = 6u;
    l_58.f_0 = 9u;
    *out_eax = (uintptr_t)((struct o_103085d2_v1782 *)eax);
    {
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_103085d2_v1782 *)(*out_eax));
        t35 = ((XI_AT(-92) D3DX_inflate_codes_new(0u, ((void *)ecx), t33, (struct o_1030b481_3 *)arg2, 9u, 6u, t34, (uint32_t)(*out_ebp), edx, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx)), pnx_callee_eax);
    }
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 == 0)
    {
        ecx = t36;
        edx = t37;
        goto L_10308ce6;
    }
    eax = t35;
    ecx = t36;
    edx = t37;
E_10308b79:;
    ((struct o_103085d2_v1377 *)ebx)->f_4 = eax;
    ((struct o_103085d2_v1377 *)ebx)->f_0 = 6u;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_44 = l_44.f_0;
    loc_10 = l_10.f_0;
L_10308b82:;
E_10308b82:;
    t38 = arg_0xc;
    l_48.f_0 = t38;
    ((struct o_103085d2_v1377 *)ebx)->f_20 = loc_8;
    t39 = arg_0x4;
    ((struct o_103085d2_v1377 *)ebx)->f_1c = t39;
    arg2->a_0[1].f_0 = loc_c;
    l_4c.f_0 = (uintptr_t)arg2;
    arg2->f_8 = (uint32_t)(((uint32_t)edi + arg2->f_8) - (uint32_t)arg2->a_0[0].f_0);
    arg2->a_0[0].f_0 = edi;
    l_50.f_0 = (uintptr_t)((struct o_103085d2_v1377 *)ebx);
    ((struct o_103085d2_v1377 *)ebx)->f_34 = loc_10;
    *out_eax = loc_10;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_44.f_0 = loc_44;
        t40 = ((XI_AT(-84) D3DX_inflate_codes(0u, (*out_ebx), (*out_edi), (*out_esi), in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_103085d2_v1377 *)ebx), (uintptr_t)arg2, t38, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (t40 != 1u)
    {
        eax = t40;
        ecx = t41;
        edx = t42;
        goto L_10308d32;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
E_10308bb9:;
    arg_0xc = 0u;
    l_48.f_0 = (uintptr_t)arg2;
    t43 = ((struct o_103085d2_v1377 *)ebx)->f_4;
    l_4c.f_0 = t43;
    {
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        (XI_AT(-80) D3DX_inflate_codes_free(0u, (void *)ecx, t43, (struct o_1006c8b0_v104 *)arg2, edx, out_edx));
    }
    t44 = (*out_edx);
    t45 = arg2->a_0[1].f_0;
    l_c.f_0 = t45;
    t46 = ((struct o_103085d2_v1377 *)ebx)->f_20;
    l_8.f_0 = t46;
    t47 = ((struct o_103085d2_v1377 *)ebx)->f_1c;
    t48 = ((struct o_103085d2_v1377 *)ebx)->f_34;
    t49 = arg2->a_0[0].f_0;
    arg_0x4 = t47;
    *(&l_2c.a_4[4]) = t49;
    l_10.f_0 = t48;
    if ((uint32_t)t48 >= (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_30)
    {
        ecx = t48;
        edx = t44;
        edi = t49;
        loc_c = t45;
        loc_8 = t46;
        loc_18 = t49;
        loc_10 = t48;
    E_10308bf1:;
        eax = (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_2c - (uint32_t)loc_10;
    }
    else
    {
        eax = ((struct o_103085d2_v1377 *)ebx)->f_30;
        ecx = t48;
        edx = t44;
        edi = t49;
        loc_c = t45;
        loc_8 = t46;
        loc_18 = t49;
        loc_10 = t48;
    E_10308bec:;
        eax = ((uint32_t)eax - (uint32_t)ecx) - 1u;
    }
E_10308bf7:;
    *(&l_2c.a_4[5]) = eax;
    if (((struct o_103085d2_v1377 *)ebx)->f_18 != 0u)
    {
        goto L_10308ced;
    }
    loc_14 = eax;
E_10308c04:;
    ((struct o_103085d2_v1377 *)ebx)->f_0 = 0u;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    goto L_10308c07;
L_10308899:;
E_10308899:;
    if (loc_c == 0)
    {
        goto L_10308c72;
    }
E_103088a3:;
    t89 = ((struct o_10001240_v247 *)edi)->f_0;
    arg_0xc = 0u;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - 1u);
    t90 = (uint32_t)loc_8 | (t89 << ((uint32_t)ecx & 0x1fu));
    l_8.f_0 = t90;
    arg_0x4 = (uint32_t)ecx + 8u;
    ecx = (uint32_t)ecx + 8u;
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
    loc_8 = t90;
    goto L_103088b9;
L_10308918:;
E_10308918:;
    ecx = arg_0x4;
L_1030893d:;
E_1030893d:;
    if ((uint32_t)ecx < 3u)
    {
        goto L_1030891d;
    }
E_10308942:;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 >> 3u);
    t86 = ((struct o_103085d2_v1377 *)ebx)->f_c;
    ((struct o_103085d2_v1679 *)t86)->a_0[(int32_t)(g_10349560[(int32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8)])].f_0 = (uint32_t)((uint32_t)loc_8 & 7u);
    ((struct o_103085d2_v1377 *)ebx)->f_8 = (uint32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8 + 1u);
    arg_0x4 = (uint32_t)arg_0x4 - 3u;
    edx = t86;
    loc_8 = (uint32_t)loc_8 >> 3u;
    goto L_10308963;
L_1030891d:;
E_1030891d:;
    if (loc_c == 0)
    {
        goto L_10308c72;
    }
E_10308927:;
    t87 = ((struct o_10001240_v247 *)edi)->f_0;
    arg_0xc = 0u;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - 1u);
    t88 = (uint32_t)loc_8 | (t87 << ((uint32_t)ecx & 0x1fu));
    l_8.f_0 = t88;
    arg_0x4 = (uint32_t)ecx + 8u;
    ecx = (uint32_t)ecx + 8u;
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
    loc_8 = t88;
    goto L_1030893d;
L_10308973:;
E_10308973:;
    ((struct o_103085d2_v1679 *)((struct o_103085d2_v1377 *)ebx)->f_c)->a_0[(int32_t)(g_10349560[(int32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8)])].f_0 = 0u;
    ((struct o_103085d2_v1377 *)ebx)->f_8 = (uint32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8 + 1u);
    goto L_10308987;
L_103089c3:;
E_103089c3:;
    eax = ((struct o_103085d2_v1377 *)ebx)->f_10;
L_103089e9:;
E_103089e9:;
    if ((uint32_t)arg_0x4 < (uint32_t)eax)
    {
        goto L_103089c8;
    }
E_103089ee:;
    t58 = ((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_0;
    *(&l_2c.a_4[5]) = t58;
    t59 = ((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3;
    l_30.f_0 = t59;
    if ((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3 >= 0x10u)
    {
        edx = t59;
        loc_14 = t58;
        loc_30 = t59;
        goto L_10308a29;
    }
    ecx = t58;
    edx = t59;
    cf = (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3 < 0x10u;
    pf = PARITY((uint8_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3 - 0x10u));
    zf = ((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3 == 0x10u;
    sf = ((int32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3 - 0x10u)) < 0;
    of = (((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3 ^ 0x10u) & ((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3 ^ ((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_14->a_1[(int32_t)(g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)loc_8)].f_3 - 0x10u))) >> 0x1fu;
E_10308a10:;
    t60 = (uint32_t)loc_8 >> ((uint32_t)ecx & 0x1fu);
    l_8.f_0 = t60;
    arg_0x4 = (uint32_t)arg_0x4 - (uint32_t)ecx;
    ((struct o_103085d2_v1679 *)((struct o_103085d2_v1377 *)ebx)->f_c)->a_0[(int32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8)].f_0 = edx;
    ((struct o_103085d2_v1377 *)ebx)->f_8 = (uint32_t)((uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8 + 1u);
    loc_8 = t60;
    goto L_10308ae1;
L_103089c8:;
E_103089c8:;
    if (loc_c == 0)
    {
        goto L_10308c72;
    }
E_103089d2:;
    t79 = arg_0x4;
    t80 = ((struct o_10001240_v247 *)edi)->f_0;
    arg_0xc = 0u;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - 1u);
    t81 = (uint32_t)loc_8 | (t80 << ((uint32_t)t79 & 0x1fu));
    l_8.f_0 = t81;
    arg_0x4 = (uint32_t)arg_0x4 + 8u;
    ecx = t79;
    edx = t80 << ((uint32_t)t79 & 0x1fu);
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
    loc_8 = t81;
    goto L_103089e9;
L_10308a29:;
E_10308a29:;
    if (edx != 0x12u)
    {
    E_10308a33:;
        eax = (uint32_t)edx - 0xeu;
    }
    else
    {
    E_10308a2e:;
        l_48.f_0 = 7u;
        eax = 7u;
    }
E_10308a36:;
    t61 = ((edx == 0x12u) * 8u) + 3u;
    *(&l_2c.a_4[4]) = t61;
    loc_18 = t61;
L_10308a6b:;
E_10308a6b:;
    if ((uint32_t)arg_0x4 < ((uint32_t)eax + (uint32_t)loc_14))
    {
        ecx = loc_14;
        edx = (uint32_t)eax + (uint32_t)loc_14;
        goto L_10308a4a;
    }
    ecx = loc_14;
    cf = (uint32_t)arg_0x4 < ((uint32_t)eax + (uint32_t)loc_14);
    pf = PARITY((uint8_t)((uint32_t)arg_0x4 - ((uint32_t)eax + (uint32_t)loc_14)));
    zf = arg_0x4 == (uint32_t)eax + (uint32_t)loc_14;
    sf = ((int32_t)((uint32_t)arg_0x4 - ((uint32_t)eax + (uint32_t)loc_14))) < 0;
    of = (((uint32_t)arg_0x4 ^ ((uint32_t)eax + (uint32_t)loc_14)) & ((uint32_t)arg_0x4 ^ ((uint32_t)arg_0x4 - ((uint32_t)eax + (uint32_t)loc_14)))) >> 0x1fu;
E_10308a76:;
    t62 = (uint32_t)loc_8 >> ((uint32_t)ecx & 0x1fu);
    l_8.f_0 = t62;
    t63 = (uint32_t)loc_18 + (g_103cff60[(int32_t)((uint32_t)eax)] & (uint32_t)t62);
    *(&l_2c.a_4[4]) = t63;
    t64 = (uint32_t)t62 >> ((uint32_t)eax & 0x1fu);
    l_8.f_0 = t64;
    arg_0x4 = (uint32_t)arg_0x4 - ((uint32_t)eax + (uint32_t)loc_14);
    t65 = ((struct o_103085d2_v1377 *)ebx)->f_4;
    if (((uint32_t)t63 + (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8) > ((((uint32_t)t65 & 0x1fu) + (((uint32_t)t65 >> 5u) & 0x1fu)) + 0x102u))
    {
        eax = (((uint32_t)t65 & 0x1fu) + (((uint32_t)t65 >> 5u) & 0x1fu)) + 0x102u;
        ecx = ((struct o_103085d2_v1377 *)ebx)->f_8;
        edx = (uint32_t)t63 + (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8;
        loc_8 = t64;
        goto L_10308c8a;
    }
    eax = (((uint32_t)t65 & 0x1fu) + (((uint32_t)t65 >> 5u) & 0x1fu)) + 0x102u;
    ecx = ((struct o_103085d2_v1377 *)ebx)->f_8;
    edx = (uint32_t)t63 + (uint32_t)((struct o_103085d2_v1377 *)ebx)->f_8;
    loc_8 = t64;
    loc_18 = t63;
E_10308ab8:;
    if (loc_30 != 0x10u)
    {
        goto L_10308ad0;
    }
E_10308abe:;
    if ((uint32_t)ecx < 1u)
    {
        goto L_10308c8a;
    }
E_10308ac7:;
    eax = *(uint32_t *)((unsigned char *)(((struct o_103085d2_v1377 *)ebx)->f_c) - 4 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8));
L_10308ad2:;
E_10308ad2:;
    t66 = ((struct o_103085d2_v1377 *)ebx)->f_c;
    ((struct o_103085d2_v1679 *)t66)->a_0[(int32_t)((uint32_t)ecx)].f_0 = eax;
    *(&l_2c.a_4[4]) = (uint32_t)((uint32_t)loc_18 - 1u);
    if (loc_18 != 1u)
    {
        ecx = (uint32_t)ecx + 1u;
        loc_18 = (uint32_t)loc_18 - 1u;
        goto L_10308ad2;
    }
    ecx = (uint32_t)ecx + 1u;
    edx = t66;
E_10308ade:;
    ((struct o_103085d2_v1377 *)ebx)->f_8 = ecx;
    goto L_10308ae1;
L_10308a4a:;
E_10308a4a:;
    if (loc_c == 0)
    {
        goto L_10308c72;
    }
E_10308a54:;
    t76 = arg_0x4;
    t77 = ((struct o_10001240_v247 *)edi)->f_0;
    arg_0xc = 0u;
    l_c.f_0 = (uint32_t)((uint32_t)loc_c - 1u);
    t78 = (uint32_t)loc_8 | (t77 << ((uint32_t)t76 & 0x1fu));
    l_8.f_0 = t78;
    arg_0x4 = (uint32_t)arg_0x4 + 8u;
    edi = (uintptr_t)(&((struct o_10001240_v247 *)edi)->p_1);
    loc_c = (uint32_t)loc_c - 1u;
    loc_8 = t78;
    goto L_10308a6b;
L_10308ad0:;
E_10308ad0:;
    eax = 0u;
    goto L_10308ad2;
L_10308c1d:;
E_10308c1d:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 9u;
    arg2->f_18 = (uintptr_t)(&g_103495ec);
L_10308c2a:;
E_10308c2a:;
    l_48.f_0 = 0xfffffffdu;
    loc_48 = 0xfffffffdu;
    goto L_1030861b;
L_10308c31:;
E_10308c31:;
    t98 = arg_0xc;
    l_48.f_0 = t98;
    t99 = l_8.f_0;
    ((struct o_102c71e6_v2150 *)ebx)->f_20 = t99;
    t100 = arg_0x4;
    ((struct o_102c71e6_v2150 *)ebx)->f_1c = t100;
    t101 = l_c.f_0;
    arg2->a_0[1].f_0 = t101;
    t102 = arg2->a_0[0].f_0;
    arg2->f_8 = (uint32_t)(((uint32_t)edi + arg2->f_8) - (uint32_t)t102);
    ecx = (uint32_t)edi - (uint32_t)t102;
    loc_48 = t98;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    goto L_10308637;
L_10308c52:;
E_10308c52:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 9u;
    arg2->f_18 = (uintptr_t)(&g_103495c8);
    goto L_10308c2a;
L_10308c61:;
E_10308c61:;
    t82 = ((struct o_100057d0_v234 *)ebx)->f_c;
    l_48.f_0 = t82;
    t83 = arg2->f_28;
    l_4c.f_0 = t83;
    *out_edx = edx;
    XI_CALL_AT(-68, (uintptr_t)arg2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t83, (uintptr_t)t82);
    t84 = (*out_edx);
    ecx = l_48.f_0;
    edx = t84;
    zf = ((uint32_t)(*(&l_2c.a_4[5])) + 3u) == 0u;
L_10308cd6:;
E_10308cd6:;
    if (zf)
    {
    E_10308cd8:;
        ((struct o_100013c0_t3 *)ebx)->f_0 = 9u;
    }
E_10308cde:;
    t85 = *(&l_2c.a_4[5]);
    l_48.f_0 = t85;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_44 = l_44.f_0;
    loc_10 = l_10.f_0;
    loc_48 = t85;
    goto L_1030861b;
L_10308c72:;
E_10308c72:;
    t123 = arg_0xc;
    l_48.f_0 = t123;
    ((struct o_102c71e6_v2150 *)ebx)->f_20 = loc_8;
    t124 = arg_0x4;
    ((struct o_102c71e6_v2150 *)ebx)->f_1c = t124;
    arg2->a_0[1].f_0 = 0u;
    loc_48 = t123;
    goto L_1030862d;
L_10308c8a:;
E_10308c8a:;
    t67 = ((struct o_103085d2_v2143 *)ebx)->f_c;
    l_48.f_0 = t67;
    t68 = arg2->f_28;
    l_4c.f_0 = t68;
    *out_edx = edx;
    XI_CALL_AT(-68, (uintptr_t)arg2->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t68, (uintptr_t)t67);
    t69 = (*out_ecx);
    t70 = (*out_edx);
    t71 = l_8.f_0;
    ((struct o_103085d2_v2143 *)ebx)->f_0 = 9u;
    arg2->f_18 = (uintptr_t)(&g_103495ac);
    ((struct o_103085d2_v2143 *)ebx)->f_20 = t71;
    t72 = arg_0x4;
    ((struct o_103085d2_v2143 *)ebx)->f_1c = t72;
    t73 = l_c.f_0;
    arg2->a_0[1].f_0 = t73;
    l_50.f_0 = 0xfffffffdu;
    arg2->f_8 = (uint32_t)(((uint32_t)edi + arg2->f_8) - (uint32_t)arg2->a_0[0].f_0);
    l_54.f_0 = (uintptr_t)arg2;
    t74 = l_10.f_0;
    arg2->a_0[0].f_0 = edi;
    l_58.f_0 = (uintptr_t)((struct o_103085d2_v2143 *)ebx);
    ((struct o_103085d2_v2143 *)ebx)->f_34 = t74;
    *out_edx = t70;
    {
        l_4c.f_0 = l_4c.f_0;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-92) D3DX_inflate_flush(0u, (void *)t69, (struct o_1030bf60_2 *)arg2, in_df, (*out_ebx), (*out_edi), (*out_esi), (struct o_1030bf60_7 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_103085d2_v2143 *)ebx), 0xfffffffdu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t75 = (*out_edx);
    edx = t75;
    goto L_10308646;
L_10308cd2:;
E_10308cd2:;
    zf = ((uint32_t)(*(&l_2c.a_4[5])) + 3u) == 0u;
    goto L_10308cd6;
L_10308ce6:;
E_10308ce6:;
    l_48.f_0 = 0xfffffffcu;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_44 = l_44.f_0;
    loc_10 = l_10.f_0;
    loc_48 = 0xfffffffcu;
    goto L_1030861b;
L_10308ced:;
E_10308ced:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 7u;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
L_10308cf3:;
E_10308cf3:;
    t50 = arg_0xc;
    l_48.f_0 = t50;
    l_4c.f_0 = (uintptr_t)arg2;
    l_50.f_0 = (uintptr_t)((struct o_103085d2_v2198 *)ebx);
    ((struct o_103085d2_v2198 *)ebx)->f_34 = loc_10;
    *out_eax = loc_10;
    *out_edx = edx;
    {
        l_44.f_0 = loc_44;
        pnx_callee_eax = (*out_eax);
        t51 = (XI_AT(-84) D3DX_inflate_flush(0u, ((void *)ecx), (struct o_1030bf60_2 *)arg2, in_df, (*out_ebx), (*out_edi), (*out_esi), (struct o_1030bf60_7 *)(*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_103085d2_v2198 *)ebx), t50, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t52 = (*out_edx);
    t53 = ((struct o_103085d2_v2198 *)ebx)->f_34;
    l_10.f_0 = t53;
    if ((uintptr_t)((struct o_103085d2_v2198 *)ebx)->f_30 == ((struct o_103085d2_v2198 *)ebx)->f_34)
    {
        ecx = t53;
        edx = t52;
        loc_10 = t53;
        goto L_10308d38;
    }
    eax = t51;
    edx = t52;
    loc_10 = t53;
E_10308d11:;
    t54 = l_8.f_0;
    ((struct o_102c71e6_v2246 *)ebx)->f_20 = t54;
    t55 = arg_0x4;
    ((struct o_102c71e6_v2246 *)ebx)->f_1c = t55;
    t56 = l_c.f_0;
    arg2->a_0[1].f_0 = t56;
    t57 = arg2->a_0[0].f_0;
    arg2->a_0[0].f_0 = edi;
    arg2->f_8 = (uint32_t)(((uint32_t)edi + arg2->f_8) - (uint32_t)t57);
    ((struct o_102c71e6_v2246 *)ebx)->f_34 = loc_10;
    ecx = loc_10;
L_10308d32:;
E_10308d32:;
    l_48.f_0 = eax;
    loc_48 = eax;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    goto L_1030863c;
L_10308d38:;
E_10308d38:;
    ((struct o_100013c0_t3 *)ebx)->f_0 = 8u;
    loc_4 = l_4.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_c = l_c.f_0;
    loc_8 = l_8.f_0;
    loc_44 = l_44.f_0;
L_10308d3e:;
E_10308d3e:;
    l_48.f_0 = 1u;
    loc_48 = 1u;
    goto L_1030861b;
    return;
}

#undef l_10
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_inflate_blocks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) (XI_SP(a16) D3DX_inflate_blocks(((a0) == 0x10308605u ? 1u : (a0) == 0x1030860au ? 2u : (a0) == 0x1030860fu ? 3u : (a0) == 0x10308619u ? 4u : (a0) == 0x1030861bu ? 5u : (a0) == 0x10308624u ? 6u : (a0) == 0x1030862du ? 7u : (a0) == 0x10308637u ? 8u : (a0) == 0x1030863cu ? 9u : (a0) == 0x10308646u ? 10u : (a0) == 0x1030864bu ? 11u : (a0) == 0x1030864eu ? 12u : (a0) == 0x10308655u ? 13u : (a0) == 0x1030865fu ? 14u : (a0) == 0x10308679u ? 15u : (a0) == 0x1030867fu ? 16u : (a0) == 0x1030869au ? 17u : (a0) == 0x1030869du ? 18u : (a0) == 0x103086a0u ? 19u : (a0) == 0x103086a7u ? 20u : (a0) == 0x103086cau ? 21u : (a0) == 0x103086d4u ? 22u : (a0) == 0x103086dbu ? 23u : (a0) == 0x10308711u ? 24u : (a0) == 0x10308724u ? 25u : (a0) == 0x10308743u ? 26u : (a0) == 0x10308748u ? 27u : (a0) == 0x10308752u ? 28u : (a0) == 0x1030876bu ? 29u : (a0) == 0x10308770u ? 30u : (a0) == 0x10308788u ? 31u : (a0) == 0x1030879cu ? 32u : (a0) == 0x103087a4u ? 33u : (a0) == 0x103087aeu ? 34u : (a0) == 0x103087b6u ? 35u : (a0) == 0x103087beu ? 36u : (a0) == 0x103087c8u ? 37u : (a0) == 0x103087cdu ? 38u : (a0) == 0x103087d4u ? 39u : (a0) == 0x103087d6u ? 40u : (a0) == 0x103087ddu ? 41u : (a0) == 0x10308803u ? 42u : (a0) == 0x10308808u ? 43u : (a0) == 0x1030880du ? 44u : (a0) == 0x1030881au ? 45u : (a0) == 0x10308824u ? 46u : (a0) == 0x10308829u ? 47u : (a0) == 0x10308830u ? 48u : (a0) == 0x10308835u ? 49u : (a0) == 0x1030883au ? 50u : (a0) == 0x1030883du ? 51u : (a0) == 0x10308845u ? 52u : (a0) == 0x10308851u ? 53u : (a0) == 0x10308854u ? 54u : (a0) == 0x10308858u ? 55u : (a0) == 0x1030885au ? 56u : (a0) == 0x10308885u ? 57u : (a0) == 0x10308894u ? 58u : (a0) == 0x10308899u ? 59u : (a0) == 0x103088a3u ? 60u : (a0) == 0x103088b9u ? 61u : (a0) == 0x103088beu ? 62u : (a0) == 0x103088d7u ? 63u : (a0) == 0x103088e6u ? 64u : (a0) == 0x10308904u ? 65u : (a0) == 0x10308918u ? 66u : (a0) == 0x1030891du ? 67u : (a0) == 0x10308927u ? 68u : (a0) == 0x1030893du ? 69u : (a0) == 0x10308942u ? 70u : (a0) == 0x10308963u ? 71u : (a0) == 0x10308971u ? 72u : (a0) == 0x10308973u ? 73u : (a0) == 0x10308987u ? 74u : (a0) == 0x1030898du ? 75u : (a0) == 0x103089b5u ? 76u : (a0) == 0x103089c3u ? 77u : (a0) == 0x103089c8u ? 78u : (a0) == 0x103089d2u ? 79u : (a0) == 0x103089e9u ? 80u : (a0) == 0x103089eeu ? 81u : (a0) == 0x10308a10u ? 82u : (a0) == 0x10308a29u ? 83u : (a0) == 0x10308a2eu ? 84u : (a0) == 0x10308a33u ? 85u : (a0) == 0x10308a36u ? 86u : (a0) == 0x10308a4au ? 87u : (a0) == 0x10308a54u ? 88u : (a0) == 0x10308a6bu ? 89u : (a0) == 0x10308a76u ? 90u : (a0) == 0x10308ab8u ? 91u : (a0) == 0x10308abeu ? 92u : (a0) == 0x10308ac7u ? 93u : (a0) == 0x10308ad0u ? 94u : (a0) == 0x10308ad2u ? 95u : (a0) == 0x10308adeu ? 96u : (a0) == 0x10308ae1u ? 97u : (a0) == 0x10308affu ? 98u : (a0) == 0x10308b5cu ? 99u : (a0) == 0x10308b79u ? 100u : (a0) == 0x10308b82u ? 101u : (a0) == 0x10308bb9u ? 102u : (a0) == 0x10308becu ? 103u : (a0) == 0x10308bf1u ? 104u : (a0) == 0x10308bf7u ? 105u : (a0) == 0x10308c04u ? 106u : (a0) == 0x10308c07u ? 107u : (a0) == 0x10308c18u ? 108u : (a0) == 0x10308c1du ? 109u : (a0) == 0x10308c2au ? 110u : (a0) == 0x10308c31u ? 111u : (a0) == 0x10308c52u ? 112u : (a0) == 0x10308c61u ? 113u : (a0) == 0x10308c72u ? 114u : (a0) == 0x10308c8au ? 115u : (a0) == 0x10308cd2u ? 116u : (a0) == 0x10308cd6u ? 117u : (a0) == 0x10308cd8u ? 118u : (a0) == 0x10308cdeu ? 119u : (a0) == 0x10308ce6u ? 120u : (a0) == 0x10308cedu ? 121u : (a0) == 0x10308cf3u ? 122u : (a0) == 0x10308d11u ? 123u : (a0) == 0x10308d32u ? 124u : (a0) == 0x10308d38u ? 125u : (a0) == 0x10308d3eu ? 126u : 0u), (struct o_103085d2_1 *)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25)))
