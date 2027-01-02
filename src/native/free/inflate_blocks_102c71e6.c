/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c71e6 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "inflate_blocks_102c71e6.h"
#include "fn_103169e0_103169e0.h"
#include "inflate_codes_102c8dbf.h"
#include "inflate_codes_free_102c9315.h"
#include "inflate_codes_new_102c8d8b.h"
#include "inflate_flush_102c9860.h"
#include "inflate_trees_bits_102c9326.h"
#include "inflate_trees_dynamic_102c972e.h"
#include "inflate_trees_fixed_102c9831.h"

void inflate_blocks(uint32_t pnx_entry, uint32_t in_cf, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_64 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(uintptr_t *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uintptr_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_102c71e6_v1449 *)(uintptr_t)(xi_my + (-40)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6146 l_34;
    uintptr_t l_30;
    uintptr_t l_2c;
    struct o_102c71e6_v1449 l_28;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_df = 0u;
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
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_4;
    uintptr_t loc_40;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uint32_t t105;
    uint32_t t106;
    uintptr_t t107;
    uint32_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uint32_t t114;
    uintptr_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uint32_t t119;
    struct o_102c71e6_v1696 *t12;
    uintptr_t t120;
    uint32_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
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
    void *t29;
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
    struct o_102c71e6_15 *t5;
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
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uint32_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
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
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_102c7216;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_102c721b;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            cf = in_cf;
            pf = in_pf;
            zf = in_zf;
            sf = in_sf;
            of = in_of;
            in_edi = l_3c.f_0;
            in_esi = l_38.f_0;
            in_ebx = l_34.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_34.f_0;
            *out_edi = l_3c.f_0;
            *out_esi = l_38.f_0;
            goto E_102c7220;
        case 4:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7223;
        case 5:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c722e;
        case 6:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7235;
        case 7:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c723a;
        case 8:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7244;
        case 9:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c725b;
        case 10:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7260;
        case 11:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7279;
        case 12:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c727c;
        case 13:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c727f;
        case 14:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7282;
        case 15:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c72a5;
        case 16:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c72b3;
        case 17:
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
            goto E_102c72e9;
        case 18:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c72fc;
        case 19:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c731e;
        case 20:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7323;
        case 21:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c732d;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7343;
        case 23:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7348;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7360;
        case 25:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7370;
        case 26:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7375;
        case 27:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c737f;
        case 28:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7386;
        case 29:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7390;
        case 30:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c739a;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c73a2;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c73ac;
        case 33:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c73b1;
        case 34:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c73b9;
        case 35:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c73be;
        case 36:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c73c4;
        case 37:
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
            loc_40 = l_40.f_0;
            loc_c = l_c.f_0;
            goto E_102c73e7;
        case 38:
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
            loc_40 = l_40.f_0;
            loc_c = l_c.f_0;
            goto E_102c73f2;
        case 39:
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
            loc_40 = l_40.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            goto E_102c73fb;
        case 40:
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
            loc_40 = l_40.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            goto E_102c7403;
        case 41:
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
            loc_40 = l_40.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            goto E_102c740a;
        case 42:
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
            loc_40 = l_40.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            goto E_102c740f;
        case 43:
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
            loc_40 = l_40.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            goto E_102c7417;
        case 44:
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
            loc_40 = l_40.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            goto E_102c741c;
        case 45:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7426;
        case 46:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7437;
        case 47:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c743a;
        case 48:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7442;
        case 49:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7445;
        case 50:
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
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102c746b;
        case 51:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7470;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7475;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c747f;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7495;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c749a;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c74b3;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c74c2;
        case 58:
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
            loc_40 = l_40.f_0;
            goto E_102c74e0;
        case 59:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c74f2;
        case 60:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7500;
        case 61:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7505;
        case 62:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c750f;
        case 63:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7525;
        case 64:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c752a;
        case 65:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c755b;
        case 66:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c755d;
        case 67:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7571;
        case 68:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7577;
        case 69:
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
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            goto E_102c759f;
        case 70:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c75ad;
        case 71:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c75b2;
        case 72:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c75bc;
        case 73:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c75d3;
        case 74:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c75d8;
        case 75:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c75fa;
        case 76:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7613;
        case 77:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7618;
        case 78:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c761d;
        case 79:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7620;
        case 80:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7634;
        case 81:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c763e;
        case 82:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7655;
        case 83:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7660;
        case 84:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c76a2;
        case 85:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c76a8;
        case 86:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c76b1;
        case 87:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c76ba;
        case 88:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c76bc;
        case 89:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c76c8;
        case 90:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c76cb;
        case 91:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c76eb;
        case 92:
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
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            goto E_102c773d;
        case 93:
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
            goto E_102c775a;
        case 94:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c776e;
        case 95:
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
            loc_40 = l_40.f_0;
            goto E_102c77a5;
        case 96:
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
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102c77d5;
        case 97:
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
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102c77da;
        case 98:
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
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102c77e0;
        case 99:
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
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102c77ed;
        case 100:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c77f5;
        case 101:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7802;
        case 102:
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
            loc_40 = l_40.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            goto E_102c7809;
        case 103:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7811;
        case 104:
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
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            goto E_102c7820;
        case 105:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7826;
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c783e;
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
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            goto E_102c7886;
        case 108:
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
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            goto E_102c788a;
        case 109:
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
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            goto E_102c788c;
        case 110:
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
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            goto E_102c789d;
        case 111:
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
            loc_40 = l_40.f_0;
            goto E_102c78a2;
        case 112:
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
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            goto E_102c78a6;
        case 113:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c78ac;
        case 114:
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
            loc_40 = l_40.f_0;
            loc_c = l_c.f_0;
            goto E_102c78ca;
        case 115:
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
            loc_40 = l_40.f_0;
            loc_c = l_c.f_0;
            goto E_102c78eb;
        case 116:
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
            loc_40 = l_40.f_0;
            loc_c = l_c.f_0;
            goto E_102c78ee;
        case 117:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c78f4;
        case 118:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c78f8;
        case 119:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c78fa;
        case 120:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c7903;
        case 121:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c790c;
        case 122:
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
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            loc_18 = ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0;
            loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
            loc_10 = *((uintptr_t *)&l_28.a_10[2]);
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            goto E_102c791b;
        case 123:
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
            goto E_102c7925;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_34.f_0 = in_ebx;
    l_38.f_0 = in_esi;
    l_3c.f_0 = in_edi;
    t1 = ((struct o_102445a0_0 *)arg_0x8)->f_4;
    l_8.f_0 = t1;
    t2 = ((struct o_102c71e6_15 *)arg_0x4)->f_20;
    t3 = ((struct o_102c71e6_15 *)arg_0x4)->f_34;
    t4 = ((struct o_102445a0_0 *)arg_0x8)->f_0;
    t5 = ((struct o_102c71e6_15 *)arg_0x4);
    t6 = (uintptr_t)((struct o_102445a0_0 *)arg_0x8);
    arg_0x4 = t2;
    t7 = t5->f_1c;
    arg_0x8 = t7;
    l_c.f_0 = t3;
    if ((uint32_t)t3 >= (uint32_t)t5->f_30)
    {
        ecx = t3;
        ebx = t4;
        esi = (uintptr_t)t5;
        edi = t6;
        loc_8 = t1;
        loc_c = t3;
    E_102c721b:;
        eax = ((struct o_1003acd0_v64 *)esi)->f_2c - (uint32_t)ecx;
    }
    else
    {
        eax = t5->f_30;
        ecx = t3;
        ebx = t4;
        esi = (uintptr_t)t5;
        edi = t6;
        loc_8 = t1;
        loc_c = t3;
    E_102c7216:;
        eax = ((uint32_t)eax - (uint32_t)ecx) - 1u;
    }
E_102c7220:;
    ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = eax;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_34 = in_ebx;
    loc_38 = in_esi;
    loc_3c = in_edi;
    loc_14 = eax;
L_102c7223:;
E_102c7223:;
    if ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_0 > 9u)
    {
        goto L_102c78f8;
    }
    eax = ((struct o_102c71e6_v1377 *)esi)->f_0;
E_102c722e:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_102c7235;
        case 1:
            goto L_102c731e;
        case 2:
            goto L_102c7386;
        case 3:
            goto L_102c7470;
        case 4:
            goto L_102c74f2;
        case 5:
            goto L_102c76cb;
        case 6:
            goto L_102c776e;
        case 9:
            goto L_102c7802;
        case 7:
            goto L_102c78ac;
        case 8:
            goto L_102c78f4;
        default:
            XI_TRAP(0u, "switch");
    }
    return;
L_102c7235:;
E_102c7235:;
    l_40.f_0 = 3u;
L_102c725b:;
E_102c725b:;
    if ((uint32_t)arg_0x8 < 3u)
    {
        goto L_102c723a;
    }
E_102c7260:;
    t106 = (uint32_t)arg_0x4 & 7u;
    ((struct o_102c71e6_v1377 *)esi)->f_18 = (uint32_t)(t106 & 1u);
    if ((t106 >> 1u) == 0u)
    {
        goto L_102c72fc;
    }
    eax = t106 >> 1u;
    ecx = t106 & 1u;
E_102c7279:;
    if (eax == 1u)
    {
        goto L_102c72b3;
    }
    eax = (uint32_t)eax - 1u;
E_102c727c:;
    if (eax == 1u)
    {
        goto L_102c72a5;
    }
    eax = (uint32_t)eax - 1u;
E_102c727f:;
    if (eax != 1u)
    {
        edx = 3u;
        goto L_102c7223;
    }
E_102c7282:;
    t107 = arg_0x4;
    ((struct o_10261a50_v28 *)esi)->f_0 = 9u;
    ((struct o_1004e8d0_v14493 *)edi)->f_18 = (uintptr_t)(&g_103c9560);
    ((struct o_10261a50_v28 *)esi)->f_20 = (uint32_t)((uint32_t)t107 >> 3u);
    l_40.f_0 = 0xfffffffdu;
    eax = (uint32_t)arg_0x8 - 3u;
    edx = 3u;
    loc_40 = 0xfffffffdu;
L_102c7903:;
E_102c7903:;
    ((struct o_10165070_v3943 *)esi)->f_1c = eax;
    ((struct o_10005a40_v7412 *)edi)->f_4 = loc_8;
L_102c790c:;
E_102c790c:;
    t127 = ((struct o_10110070_0 *)edi)->f_0;
    ((struct o_10110070_0 *)edi)->f_0 = ebx;
    ((struct o_10110070_0 *)edi)->f_8 = (uint32_t)(((uint32_t)ebx + ((struct o_10110070_0 *)edi)->f_8) - (uint32_t)t127);
    ((struct o_10072fd0_v206 *)esi)->f_34 = loc_c;
    eax = loc_c;
L_102c791b:;
E_102c791b:;
    l_44.f_0 = (uintptr_t)((struct o_102c71e6_v1412 *)edi);
    l_48.f_0 = (uintptr_t)((struct o_102c71e6_v1413 *)esi);
    {
        l_3c.f_0 = loc_3c;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        (XI_AT(-76) inflate_flush(0u, (struct o_102c9860_1 *)((struct o_102c71e6_v1413 *)esi), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c71e6_v1412 *)(*out_edi), (uintptr_t)((struct o_102c71e6_v1412 *)edi), loc_40, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_102c7925:;
E_102c7925:;
    *out_ebx = l_34.f_0;
    *out_esi = l_38.f_0;
    *out_edi = l_3c.f_0;
    *out_ebp = l_4.f_0;
    return;
L_102c723a:;
E_102c723a:;
    if (loc_8 == 0)
    {
        edx = 3u;
        goto L_102c7826;
    }
E_102c7244:;
    t121 = ((struct o_10001240_v247 *)ebx)->f_0;
    t122 = arg_0x8;
    arg_0xc = 0u;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
    arg_0x4 = (uint32_t)arg_0x4 | (t121 << ((uint32_t)t122 & 0x1fu));
    arg_0x8 = (uint32_t)arg_0x8 + 8u;
    ecx = t122;
    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
    goto L_102c725b;
L_102c72a5:;
E_102c72a5:;
    arg_0x4 = (uint32_t)arg_0x4 >> 3u;
    arg_0x8 = (uint32_t)arg_0x8 - 3u;
    ((struct o_102c71e6_v1377 *)esi)->f_0 = 3u;
    edx = 3u;
    goto L_102c7223;
L_102c72b3:;
E_102c72b3:;
    l_40.f_0 = (uintptr_t)((struct o_102c71e6_v1447 *)edi);
    l_44.f_0 = (uintptr_t)((&l_28.a_4[2]));
    l_48.f_0 = (uintptr_t)((&l_28.a_4[1]));
    l_4c.f_0 = (uintptr_t)((&l_28.a_4[0]));
    l_50.f_0 = (uintptr_t)(&l_28);
    *out_eax = (uintptr_t)(&l_28);
    *out_ecx = ecx;
    *out_edx = 3u;
    {
        pnx_callee_eax = (uintptr_t)((struct o_102c71e6_v1449 *)(*out_eax));
        t108 = (inflate_trees_fixed((struct o_100013c0_t3 *)(&l_28), (&l_28.a_4[0]), (&l_28.a_4[1]), (&l_28.a_4[2]), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t109 = (*out_ecx);
    t110 = (*out_edx);
    l_54.f_0 = (uintptr_t)((struct o_102c71e6_v1447 *)edi);
    t111 = *(&l_28.a_4[2]);
    l_58.f_0 = t111;
    t112 = *(&l_28.a_4[1]);
    l_5c.f_0 = t112;
    t113 = *(&l_28.a_4[0]);
    l_60.f_0 = t113;
    t114 = l_28.f_0;
    l_64.f_0 = t114;
    {
        l_50.f_0 = (uintptr_t)(&l_28);
        l_4c.f_0 = (uintptr_t)((&l_28.a_4[0]));
        pnx_callee_eax = (uintptr_t)((struct o_102c71e6_v1449 *)(*out_eax));
        t115 = ((XI_AT(-104) inflate_codes_new(0u, (void *)t109, t111, (struct o_102c8d8b_3 *)((struct o_102c71e6_v1447 *)edi), t114, t113, t112, (*out_ebp), &pnx_callee_eax, &pnx_callee_ebp, out_ecx)), pnx_callee_eax);
    }
    t116 = (*out_ecx);
    t117 = (*out_edx);
    ((struct o_102c71e6_v1377 *)esi)->f_4 = t115;
    if (t115 == 0)
    {
        ecx = t116;
        edx = t117;
        goto L_102c78a2;
    }
    ecx = t116;
    edx = t117;
E_102c72e9:;
    arg_0x4 = (uint32_t)arg_0x4 >> 3u;
    arg_0x8 = (uint32_t)arg_0x8 - 3u;
    ((struct o_102c71e6_v1377 *)esi)->f_0 = 6u;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_14 = ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0;
    goto L_102c7223;
L_102c72fc:;
E_102c72fc:;
    arg_0x8 = (uint32_t)arg_0x8 - 3u;
    t118 = arg_0x4;
    t119 = (uint32_t)arg_0x8;
    ((struct o_102c71e6_v1377 *)esi)->f_0 = 1u;
    arg_0x8 = ((uint32_t)arg_0x8) - (t119 & 7u);
    t120 = ((uint32_t)t118 >> 3u) >> (t119 & 7u);
    arg_0x4 = t120;
    ecx = t119 & 7u;
    edx = 3u;
    goto L_102c7223;
L_102c731e:;
E_102c731e:;
    ecx = arg_0x8;
L_102c7343:;
E_102c7343:;
    if ((uint32_t)ecx < 0x20u)
    {
        goto L_102c7323;
    }
E_102c7348:;
    if (((~(uint32_t)arg_0x4) >> 0x10u) != ((uint16_t)arg_0x4))
    {
        ecx = (~(uint32_t)arg_0x4) >> 0x10u;
        goto L_102c77f5;
    }
    eax = (uint16_t)arg_0x4;
    ecx = (~(uint32_t)arg_0x4) >> 0x10u;
E_102c7360:;
    ((struct o_102c71e6_v1377 *)esi)->f_4 = eax;
    t104 = ((struct o_102c71e6_v1377 *)esi)->f_4;
    arg_0x8 = 0u;
    arg_0x4 = 0u;
    if (t104 == 0)
    {
        goto L_102c7375;
    }
E_102c7370:;
    l_40.f_0 = 2u;
    eax = 2u;
L_102c737f:;
E_102c737f:;
    ((struct o_102c71e6_v1377 *)esi)->f_0 = eax;
    goto L_102c7223;
L_102c7323:;
E_102c7323:;
    if (loc_8 == 0)
    {
        goto L_102c7826;
    }
E_102c732d:;
    t105 = ((struct o_10001240_v247 *)ebx)->f_0;
    arg_0xc = 0u;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
    arg_0x4 = (uint32_t)arg_0x4 | (t105 << ((uint32_t)ecx & 0x1fu));
    arg_0x8 = (uint32_t)ecx + 8u;
    ecx = (uint32_t)ecx + 8u;
    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
    goto L_102c7343;
L_102c7375:;
E_102c7375:;
    eax = (-(((struct o_102c71e6_v1377 *)esi)->f_18 != 0u)) & 7u;
    goto L_102c737f;
L_102c7386:;
E_102c7386:;
    if (loc_8 == 0)
    {
        goto L_102c7826;
    }
E_102c7390:;
    if (loc_14 != 0)
    {
        goto L_102c7426;
    }
E_102c739a:;
    if (loc_c != ((struct o_102c71e6_v1377 *)esi)->f_2c)
    {
        ecx = ((struct o_102c71e6_v1377 *)esi)->f_2c;
        goto L_102c73c4;
    }
    ecx = ((struct o_102c71e6_v1377 *)esi)->f_2c;
E_102c73a2:;
    if (((struct o_102c71e6_v1377 *)esi)->f_28 == ((struct o_102c71e6_v1377 *)esi)->f_30)
    {
        edx = ((struct o_102c71e6_v1377 *)esi)->f_28;
        goto L_102c73c4;
    }
    eax = ((struct o_102c71e6_v1377 *)esi)->f_30;
    edx = ((struct o_102c71e6_v1377 *)esi)->f_28;
    cf = (uint32_t)((struct o_102c71e6_v1377 *)esi)->f_28 < (uint32_t)((struct o_102c71e6_v1377 *)esi)->f_30;
E_102c73ac:;
    l_c.f_0 = edx;
    if (!cf)
    {
        loc_c = edx;
    E_102c73b9:;
        ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = (uint32_t)((uint32_t)ecx - (uint32_t)edx);
        loc_14 = (uint32_t)ecx - (uint32_t)edx;
        ecx = (uint32_t)ecx - (uint32_t)edx;
    }
    else
    {
        loc_c = edx;
    E_102c73b1:;
        t88 = ((uint32_t)eax - (uint32_t)edx) - 1u;
        ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = t88;
        loc_14 = t88;
    }
E_102c73be:;
    if (loc_14 != 0)
    {
        goto L_102c7426;
    }
L_102c73c4:;
E_102c73c4:;
    t89 = arg_0xc;
    l_40.f_0 = t89;
    ((struct o_102c71e6_v1377 *)esi)->f_34 = loc_c;
    l_44.f_0 = (uintptr_t)((struct o_102c71e6_v1447 *)edi);
    l_48.f_0 = (uintptr_t)((struct o_102c71e6_v1377 *)esi);
    *out_eax = loc_c;
    {
        l_3c.f_0 = loc_3c;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t90 = (XI_AT(-76) inflate_flush(0u, (struct o_102c9860_1 *)((struct o_102c71e6_v1377 *)esi), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c71e6_v1412 *)(*out_edi), (uintptr_t)((struct o_102c71e6_v1447 *)edi), t89, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t91 = ((struct o_102c71e6_v1377 *)esi)->f_30;
    arg_0xc = t90;
    t92 = ((struct o_102c71e6_v1377 *)esi)->f_34;
    l_c.f_0 = t92;
    if ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_34 >= (uint32_t)t91)
    {
        ecx = t91;
        loc_c = t92;
    E_102c73f2:;
        t94 = (uint32_t)((struct o_102c71e6_v1377 *)esi)->f_2c - (uint32_t)loc_c;
        ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = t94;
        loc_14 = t94;
    }
    else
    {
        ecx = t91;
        loc_c = t92;
    E_102c73e7:;
        t93 = ((uint32_t)ecx - (uint32_t)loc_c) - 1u;
        ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = t93;
        loc_14 = t93;
    }
E_102c73fb:;
    if (loc_c != ((struct o_102c71e6_v1377 *)esi)->f_2c)
    {
        edx = ((struct o_102c71e6_v1377 *)esi)->f_2c;
    }
    else
    {
        edx = ((struct o_102c71e6_v1377 *)esi)->f_2c;
    E_102c7403:;
        if (((struct o_102c71e6_v1377 *)esi)->f_28 != ecx)
        {
            eax = ((struct o_102c71e6_v1377 *)esi)->f_28;
            cf = (uint32_t)((struct o_102c71e6_v1377 *)esi)->f_28 < (uint32_t)ecx;
        E_102c740a:;
            l_c.f_0 = eax;
            if (!cf)
            {
                loc_c = eax;
            E_102c7417:;
                ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = (uint32_t)((uint32_t)edx - (uint32_t)eax);
                loc_14 = (uint32_t)edx - (uint32_t)eax;
                edx = (uint32_t)edx - (uint32_t)eax;
            }
            else
            {
                loc_c = eax;
            E_102c740f:;
                t95 = ((uint32_t)ecx - (uint32_t)eax) - 1u;
                ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = t95;
                ecx = t95;
                loc_14 = t95;
            }
        }
    }
E_102c741c:;
    if (loc_14 == 0)
    {
        goto L_102c7809;
    }
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
L_102c7426:;
E_102c7426:;
    t97 = ((struct o_102c71e6_v1377 *)esi)->f_4;
    arg_0xc = 0u;
    *((uintptr_t *)&l_28.a_10[2]) = t97;
    if ((uint32_t)t97 <= (uint32_t)loc_8)
    {
        ecx = loc_8;
        loc_10 = t97;
    }
    else
    {
        ecx = loc_8;
    E_102c7437:;
        *((uintptr_t *)&l_28.a_10[2]) = ecx;
        loc_10 = ecx;
    }
E_102c743a:;
    if ((uint32_t)loc_10 <= (uint32_t)loc_14)
    {
        eax = loc_14;
    }
    else
    {
        eax = loc_14;
    E_102c7442:;
        *((uintptr_t *)&l_28.a_10[2]) = eax;
        loc_10 = eax;
    }
E_102c7445:;
    l_40.f_0 = loc_10;
    l_44.f_0 = ebx;
    l_48.f_0 = loc_c;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_3c.f_0 = loc_3c;
        l_38.f_0 = loc_38;
        fn_103169e0(0u, loc_c, ebx, loc_10, 0u, (*out_eax), (*out_ecx), (struct o_10023290_v4 *)(*out_edi), (struct o_10023290_v4 *)(*out_esi), &pnx_callee_df, &pnx_callee_ebp, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    t100 = (uint32_t)l_8.f_0 - (uint32_t)(*((uintptr_t *)&l_28.a_10[2]));
    l_8.f_0 = t100;
    t101 = (uint32_t)l_c.f_0 + (uint32_t)(*((uintptr_t *)&l_28.a_10[2]));
    l_c.f_0 = t101;
    t102 = (uint32_t)((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 - (uint32_t)(*((uintptr_t *)&l_28.a_10[2]));
    ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = t102;
    t103 = *((uintptr_t *)&l_28.a_10[2]);
    ((struct o_102c71e6_v1377 *)esi)->f_4 = (uint32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_4 - (uint32_t)t103);
    if (((struct o_102c71e6_v1377 *)esi)->f_4 != *((uintptr_t *)&l_28.a_10[2]))
    {
        ecx = t98;
        edx = t99;
        ebx = (uint32_t)ebx + (uint32_t)t103;
        loc_4 = l_4.f_0;
        loc_34 = l_34.f_0;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_8 = t100;
        loc_c = t101;
        loc_14 = t102;
        goto L_102c7223;
    }
    ecx = t98;
    edx = t99;
    ebx = (uint32_t)ebx + (uint32_t)t103;
    loc_8 = t100;
    loc_c = t101;
    loc_14 = t102;
E_102c746b:;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    goto L_102c7375;
L_102c7470:;
E_102c7470:;
    ecx = arg_0x8;
L_102c7495:;
E_102c7495:;
    if ((uint32_t)ecx < 0xeu)
    {
        goto L_102c7475;
    }
E_102c749a:;
    t9 = (uint32_t)arg_0x4 & 0x3fffu;
    ((struct o_102c71e6_v1377 *)esi)->f_4 = t9;
    if (((uint32_t)t9 & 0x1fu) > 0x1du)
    {
        ecx = (uint32_t)t9 & 0x1fu;
        goto L_102c7811;
    }
    eax = t9;
    ecx = (uint32_t)t9 & 0x1fu;
E_102c74b3:;
    if ((((uint32_t)eax >> 5u) & 0x1fu) > 0x1du)
    {
        goto L_102c7811;
    }
    eax = ((uint32_t)eax >> 5u) & 0x1fu;
E_102c74c2:;
    l_40.f_0 = 4u;
    t10 = ((uint32_t)eax + (uint32_t)ecx) + 0x102u;
    l_44.f_0 = t10;
    t11 = ((struct o_102c71e6_v1447 *)edi)->f_28;
    l_48.f_0 = t11;
    *out_eax = t10;
    *out_edx = edx;
    t12 = (struct o_102c71e6_v1696 *)XI_CALL_AT(-60, (uintptr_t)((struct o_102c71e6_v1447 *)edi)->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t11, (uintptr_t)t10, (uintptr_t)4u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    ((struct o_102c71e6_v1377 *)esi)->f_c = (uintptr_t)t12;
    if (t12 == 0)
    {
        ecx = t13;
        edx = t14;
        goto L_102c78a2;
    }
    edx = t14;
E_102c74e0:;
    arg_0x4 = (uint32_t)arg_0x4 >> 0xeu;
    arg_0x8 = (uint32_t)arg_0x8 - 0xeu;
    ((struct o_102c71e6_v1377 *)esi)->f_8 = 0u;
    ((struct o_102c71e6_v1377 *)esi)->f_0 = 4u;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_102c74f2:;
E_102c74f2:;
    if ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8 >= (((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_4 >> 0xau) + 4u))
    {
        goto L_102c7571;
    }
L_102c7500:;
E_102c7500:;
    ecx = arg_0x8;
L_102c7525:;
E_102c7525:;
    if ((uint32_t)ecx < 3u)
    {
        goto L_102c7505;
    }
E_102c752a:;
    t15 = arg_0x4;
    t16 = g_10343388[(int32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8)];
    t17 = ((struct o_102c71e6_v1377 *)esi)->f_c;
    arg_0x8 = (uint32_t)arg_0x8 - 3u;
    arg_0x4 = (uint32_t)arg_0x4 >> 3u;
    ((struct o_102c71e6_v1715 *)t17)->a_0[(int32_t)t16].f_0 = (uint32_t)((uint32_t)t15 & 7u);
    t18 = ((struct o_102c71e6_v1377 *)esi)->f_4;
    ((struct o_102c71e6_v1377 *)esi)->f_8 = (uint32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8 + 1u);
    if ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8 < (((uint32_t)t18 >> 0xau) + 4u))
    {
        edx = t17;
        goto L_102c7500;
    }
    edx = t17;
E_102c755b:;
L_102c7571:;
E_102c7571:;
    if ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8 < 0x13u)
    {
        goto L_102c755d;
    }
E_102c7577:;
    l_40.f_0 = (uintptr_t)((struct o_102c71e6_v1447 *)edi);
    t20 = ((struct o_102c71e6_v1377 *)esi)->f_24;
    l_44.f_0 = t20;
    l_48.f_0 = (uintptr_t)(&((struct o_102c71e6_v1377 *)esi)->f_14);
    l_4c.f_0 = (uintptr_t)(&((struct o_102c71e6_v1377 *)esi)->a_10[0]);
    t21 = ((struct o_102c71e6_v1377 *)esi)->f_c;
    l_50.f_0 = t21;
    ((struct o_102c71e6_v1377 *)esi)->a_10[0].f_0 = 7u;
    *out_eax = (uintptr_t)(&((struct o_102c71e6_v1377 *)esi)->a_10[0]);
    {
        l_3c.f_0 = loc_3c;
        l_38.f_0 = loc_38;
        t22 = (XI_AT(-84) inflate_trees_bits((void *)(&((struct o_102c71e6_v1377 *)esi)->f_14), (uint32_t)t20, (struct o_102c71e6_v1696 *)t21, (struct o_102c9326_3 *)(&((struct o_102c71e6_v1377 *)esi)->a_10[0]), (struct o_10002760_0 *)(&((struct o_102c71e6_v1377 *)esi)->f_14), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (uintptr_t)((struct o_102c71e6_v1447 *)edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi));
    }
    t23 = (*out_ecx);
    t24 = (*out_edx);
    *((uintptr_t *)&l_28.a_10[2]) = t22;
    if (t22 != 0)
    {
        eax = t22;
        ecx = t23;
        edx = t24;
        loc_10 = t22;
        goto L_102c7820;
    }
    eax = t22;
E_102c759f:;
    ((struct o_102c71e6_v1377 *)esi)->f_8 = (uint32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8 & (uint32_t)eax);
    ((struct o_102c71e6_v1377 *)esi)->f_0 = 5u;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_102c76cb:;
E_102c76cb:;
    t25 = ((struct o_102c71e6_v1377 *)esi)->f_4;
    if ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8 < ((((uint32_t)t25 & 0x1fu) + (((uint32_t)t25 >> 5u) & 0x1fu)) + 0x102u))
    {
        ecx = ((struct o_102c71e6_v1377 *)esi)->f_8;
        edx = ((uint32_t)t25 >> 5u) & 0x1fu;
        goto L_102c75ad;
    }
    edx = ((uint32_t)t25 >> 5u) & 0x1fu;
E_102c76eb:;
    l_40.f_0 = (uintptr_t)((struct o_102c71e6_v1447 *)edi);
    t26 = ((struct o_102c71e6_v1377 *)esi)->f_24;
    l_44.f_0 = t26;
    t27 = ((struct o_102c71e6_v1377 *)esi)->f_4;
    ((struct o_102c71e6_v1377 *)esi)->f_14 = 0;
    ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0 = 9u;
    l_48.f_0 = (uintptr_t)(&l_2c);
    l_4c.f_0 = (uintptr_t)(&l_30);
    l_50.f_0 = (uintptr_t)(((struct o_n22793 *)&l_28.a_10[1]));
    l_54.f_0 = (uintptr_t)(((struct o_n22793 *)&l_28.a_10[0]));
    t28 = ((struct o_102c71e6_v1377 *)esi)->f_c;
    l_58.f_0 = t28;
    ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = 6u;
    t29 = (void *)XI_NARROW((((uint32_t)t27 >> 5u) & 0x1fu) + 1u);
    l_5c.f_0 = (uintptr_t)t29;
    t30 = ((uint32_t)t27 & 0x1fu) + 0x101u;
    l_60.f_0 = t30;
    *out_eax = t30;
    {
        l_3c.f_0 = loc_3c;
        l_38.f_0 = loc_38;
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-100) inflate_trees_dynamic(0u, t29, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (struct o_102c972e_13 *)(*out_esi), t30, (uintptr_t)t29, (struct o_102c71e6_v1696 *)t28, (struct o_102c972e_18 *)(((struct o_n22793 *)&l_28.a_10[0])), (struct o_102c972e_18 *)(((struct o_n22793 *)&l_28.a_10[1])), (struct o_10002760_0 *)(&l_30), (struct o_10002760_0 *)(&l_2c), (uint32_t)t26, (uintptr_t)((struct o_102c71e6_v1447 *)edi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = (*out_ecx);
    t33 = (*out_edx);
    *((uintptr_t *)&l_28.a_10[2]) = t31;
    if (t31 != 0)
    {
        eax = t31;
        ecx = t32;
        edx = t33;
        loc_10 = t31;
        goto L_102c7886;
    }
    eax = t31;
    ecx = t32;
    edx = t33;
E_102c773d:;
    l_40.f_0 = (uintptr_t)((struct o_102c71e6_v1447 *)edi);
    t34 = l_2c;
    l_44.f_0 = t34;
    t35 = l_30;
    l_48.f_0 = t35;
    l_4c.f_0 = 6u;
    l_50.f_0 = 9u;
    *out_eax = (uintptr_t)((struct o_102c71e6_v1829 *)eax);
    {
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        pnx_callee_eax = (uintptr_t)((struct o_102c71e6_v1829 *)(*out_eax));
        t36 = ((XI_AT(-84) inflate_codes_new(0u, ((void *)ecx), t34, (struct o_102c8d8b_3 *)((struct o_102c71e6_v1447 *)edi), 9u, 6u, t35, (*out_ebp), &pnx_callee_eax, &pnx_callee_ebp, out_ecx)), pnx_callee_eax);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (t36 == 0)
    {
        ecx = t37;
        edx = t38;
        goto L_102c78a2;
    }
    eax = t36;
    ecx = t37;
    edx = t38;
E_102c775a:;
    t39 = ((struct o_102c71e6_v1377 *)esi)->f_c;
    l_40.f_0 = t39;
    ((struct o_102c71e6_v1377 *)esi)->f_4 = eax;
    t40 = ((struct o_102c71e6_v1447 *)edi)->f_28;
    l_44.f_0 = t40;
    *out_edx = edx;
    XI_CALL_AT(-60, (uintptr_t)((struct o_102c71e6_v1447 *)edi)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t40, (uintptr_t)t39);
    t41 = (*out_edx);
    ((struct o_102c71e6_v1377 *)esi)->f_0 = 6u;
    ecx = l_40.f_0;
    edx = t41;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
L_102c776e:;
E_102c776e:;
    t42 = arg_0xc;
    l_40.f_0 = t42;
    t43 = arg_0x4;
    ((struct o_102c71e6_v1377 *)esi)->f_20 = t43;
    t44 = arg_0x8;
    ((struct o_102c71e6_v1377 *)esi)->f_1c = t44;
    ((struct o_102c71e6_v1447 *)edi)->a_0[1].a_0[0].f_0 = loc_8;
    l_44.f_0 = (uintptr_t)((struct o_102c71e6_v1447 *)edi);
    t45 = ((struct o_102c71e6_v1447 *)edi)->a_0[0].a_0[0].f_0;
    ((struct o_102c71e6_v1447 *)edi)->a_0[0].a_0[0].f_0 = ebx;
    l_48.f_0 = (uintptr_t)((struct o_102c71e6_v1377 *)esi);
    ((struct o_102c71e6_v1447 *)edi)->f_8 = (uint32_t)(((uint32_t)ebx + ((struct o_102c71e6_v1447 *)edi)->f_8) - (uint32_t)t45);
    ((struct o_102c71e6_v1377 *)esi)->f_34 = loc_c;
    *out_eax = loc_c;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_3c.f_0 = loc_3c;
        t46 = ((XI_AT(-76) inflate_codes(0u, (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_102c71e6_v1377 *)esi), (uintptr_t)((struct o_102c71e6_v1447 *)edi), t42, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    if (t46 != 1u)
    {
        eax = t46;
        ecx = t47;
        edx = t48;
        goto L_102c78eb;
    }
    eax = t46;
    ecx = t47;
    edx = t48;
E_102c77a5:;
    arg_0xc = 0u;
    l_40.f_0 = (uintptr_t)((struct o_102c71e6_v1447 *)edi);
    t49 = ((struct o_102c71e6_v1377 *)esi)->f_4;
    l_44.f_0 = t49;
    {
        l_3c.f_0 = l_3c.f_0;
        l_38.f_0 = l_38.f_0;
        (XI_AT(-72) inflate_codes_free(0u, (void *)ecx, t49, (struct o_1006c8b0_v104 *)((struct o_102c71e6_v1447 *)edi)));
    }
    t50 = (*out_edx);
    t51 = ((struct o_102c71e6_v1447 *)edi)->a_0[1].a_0[0].f_0;
    l_8.f_0 = t51;
    t52 = ((struct o_102c71e6_v1377 *)esi)->f_20;
    t53 = ((struct o_102c71e6_v1447 *)edi)->a_0[0].a_0[0].f_0;
    arg_0x4 = t52;
    t54 = ((struct o_102c71e6_v1377 *)esi)->f_1c;
    t55 = ((struct o_102c71e6_v1377 *)esi)->f_34;
    arg_0x8 = t54;
    l_c.f_0 = t55;
    if ((uint32_t)t55 >= (uint32_t)((struct o_102c71e6_v1377 *)esi)->f_30)
    {
        ecx = t55;
        edx = t50;
        ebx = t53;
        loc_8 = t51;
        loc_c = t55;
    E_102c77da:;
        eax = (uint32_t)((struct o_102c71e6_v1377 *)esi)->f_2c - (uint32_t)loc_c;
    }
    else
    {
        eax = ((struct o_102c71e6_v1377 *)esi)->f_30;
        ecx = t55;
        edx = t50;
        ebx = t53;
        loc_8 = t51;
        loc_c = t55;
    E_102c77d5:;
        eax = ((uint32_t)eax - (uint32_t)ecx) - 1u;
    }
E_102c77e0:;
    ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = eax;
    if (((struct o_102c71e6_v1377 *)esi)->f_18 != 0u)
    {
        goto L_102c78a6;
    }
    loc_14 = eax;
E_102c77ed:;
    ((struct o_102c71e6_v1377 *)esi)->f_0 = 0u;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    goto L_102c7223;
L_102c7475:;
E_102c7475:;
    if (loc_8 == 0)
    {
        goto L_102c7826;
    }
E_102c747f:;
    t87 = ((struct o_10001240_v247 *)ebx)->f_0;
    arg_0xc = 0u;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
    arg_0x4 = (uint32_t)arg_0x4 | (t87 << ((uint32_t)ecx & 0x1fu));
    arg_0x8 = (uint32_t)ecx + 8u;
    ecx = (uint32_t)ecx + 8u;
    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
    goto L_102c7495;
L_102c7505:;
E_102c7505:;
    if (loc_8 == 0)
    {
        goto L_102c7826;
    }
E_102c750f:;
    t19 = ((struct o_10001240_v247 *)ebx)->f_0;
    arg_0xc = 0u;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
    arg_0x4 = (uint32_t)arg_0x4 | (t19 << ((uint32_t)ecx & 0x1fu));
    arg_0x8 = (uint32_t)ecx + 8u;
    ecx = (uint32_t)ecx + 8u;
    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
    goto L_102c7525;
L_102c755d:;
E_102c755d:;
    ((struct o_102c71e6_v1715 *)((struct o_102c71e6_v1377 *)esi)->f_c)->a_0[(int32_t)(g_10343388[(int32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8)])].f_0 = 0u;
    ((struct o_102c71e6_v1377 *)esi)->f_8 = (uint32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8 + 1u);
    goto L_102c7571;
L_102c75ad:;
E_102c75ad:;
    eax = ((struct o_102c71e6_v1377 *)esi)->a_10[0].f_0;
L_102c75d3:;
E_102c75d3:;
    if ((uint32_t)arg_0x8 < (uint32_t)eax)
    {
        goto L_102c75b2;
    }
E_102c75d8:;
    t64 = ((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_0;
    *((uintptr_t *)&l_28.a_10[2]) = t64;
    t65 = ((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3;
    ((struct o_n22793 *)&l_28.a_10[0])->a_0[0].f_0 = t65;
    if ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3 >= 0x10u)
    {
        edx = t65;
        loc_10 = t64;
        loc_18 = t65;
        goto L_102c7613;
    }
    ecx = t64;
    edx = t65;
    cf = (uint32_t)((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3 < 0x10u;
    pf = PARITY((uint8_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3 - 0x10u));
    zf = ((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3 == 0x10u;
    sf = ((int32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3 - 0x10u)) < 0;
    of = (((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3 ^ 0x10u) & ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3 ^ ((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_14->a_1[(int32_t)(g_103cac48[(int32_t)((uint32_t)eax)] & (uint32_t)arg_0x4)].f_3 - 0x10u))) >> 0x1fu;
E_102c75fa:;
    arg_0x4 = (uint32_t)arg_0x4 >> ((uint32_t)ecx & 0x1fu);
    t66 = ((struct o_102c71e6_v1377 *)esi)->f_c;
    arg_0x8 = (uint32_t)arg_0x8 - (uint32_t)ecx;
    ((struct o_102c71e6_v1715 *)t66)->a_0[(int32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8)].f_0 = edx;
    ((struct o_102c71e6_v1377 *)esi)->f_8 = (uint32_t)((uint32_t)((struct o_102c71e6_v1377 *)esi)->f_8 + 1u);
    goto L_102c76cb;
L_102c75b2:;
E_102c75b2:;
    if (loc_8 == 0)
    {
        goto L_102c7826;
    }
E_102c75bc:;
    t82 = arg_0x8;
    t83 = ((struct o_10001240_v247 *)ebx)->f_0;
    arg_0xc = 0u;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
    arg_0x4 = (uint32_t)arg_0x4 | (t83 << ((uint32_t)t82 & 0x1fu));
    arg_0x8 = (uint32_t)arg_0x8 + 8u;
    ecx = t82;
    edx = t83 << ((uint32_t)t82 & 0x1fu);
    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
    goto L_102c75d3;
L_102c7613:;
E_102c7613:;
    if (edx != 0x12u)
    {
    E_102c761d:;
        eax = (uint32_t)edx - 0xeu;
    }
    else
    {
    E_102c7618:;
        l_40.f_0 = 7u;
        eax = 7u;
    }
E_102c7620:;
    t67 = ((edx == 0x12u) * 8u) + 3u;
    ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = t67;
    loc_14 = t67;
L_102c7655:;
E_102c7655:;
    if ((uint32_t)arg_0x8 < ((uint32_t)eax + (uint32_t)loc_10))
    {
        ecx = loc_10;
        edx = (uint32_t)eax + (uint32_t)loc_10;
        goto L_102c7634;
    }
    ecx = loc_10;
    cf = (uint32_t)arg_0x8 < ((uint32_t)eax + (uint32_t)loc_10);
    pf = PARITY((uint8_t)((uint32_t)arg_0x8 - ((uint32_t)eax + (uint32_t)loc_10)));
    zf = arg_0x8 == (uint32_t)eax + (uint32_t)loc_10;
    sf = ((int32_t)((uint32_t)arg_0x8 - ((uint32_t)eax + (uint32_t)loc_10))) < 0;
    of = (((uint32_t)arg_0x8 ^ ((uint32_t)eax + (uint32_t)loc_10)) & ((uint32_t)arg_0x8 ^ ((uint32_t)arg_0x8 - ((uint32_t)eax + (uint32_t)loc_10)))) >> 0x1fu;
E_102c7660:;
    arg_0x4 = (uint32_t)arg_0x4 >> ((uint32_t)ecx & 0x1fu);
    t68 = (uint32_t)loc_14 + (g_103cac48[(int32_t)((uint32_t)eax)] & ((uint32_t)arg_0x4));
    ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = t68;
    arg_0x4 = ((uint32_t)arg_0x4) >> ((uint32_t)eax & 0x1fu);
    t69 = ((struct o_102c71e6_v1377 *)esi)->f_8;
    arg_0x8 = (uint32_t)arg_0x8 - ((uint32_t)eax + (uint32_t)loc_10);
    t70 = ((struct o_102c71e6_v1377 *)esi)->f_4;
    if (((uint32_t)t68 + (uint32_t)t69) > ((((uint32_t)t70 & 0x1fu) + (((uint32_t)t70 >> 5u) & 0x1fu)) + 0x102u))
    {
        eax = (((uint32_t)t70 & 0x1fu) + (((uint32_t)t70 >> 5u) & 0x1fu)) + 0x102u;
        ecx = t69;
        edx = (uint32_t)t68 + (uint32_t)t69;
        goto L_102c783e;
    }
    eax = (((uint32_t)t70 & 0x1fu) + (((uint32_t)t70 >> 5u) & 0x1fu)) + 0x102u;
    ecx = t69;
    edx = (uint32_t)t68 + (uint32_t)t69;
    loc_14 = t68;
E_102c76a2:;
    if (loc_18 != 0x10u)
    {
        goto L_102c76ba;
    }
E_102c76a8:;
    if ((uint32_t)ecx < 1u)
    {
        goto L_102c783e;
    }
E_102c76b1:;
    eax = *(uint32_t *)((unsigned char *)(((struct o_102c71e6_v1377 *)esi)->f_c) - 4 + ((int32_t)((uint32_t)ecx)) * XI_BY(4, 8));
L_102c76bc:;
E_102c76bc:;
    ((struct o_102c71e6_v1715 *)((struct o_102c71e6_v1377 *)esi)->f_c)->a_0[(int32_t)((uint32_t)ecx)].f_0 = eax;
    ((struct o_n22793 *)&l_28.a_10[1])->a_0[0].f_0 = (uint32_t)((uint32_t)loc_14 - 1u);
    if (loc_14 != 1u)
    {
        ecx = (uint32_t)ecx + 1u;
        loc_14 = (uint32_t)loc_14 - 1u;
        goto L_102c76bc;
    }
    ecx = (uint32_t)ecx + 1u;
E_102c76c8:;
    ((struct o_102c71e6_v1377 *)esi)->f_8 = ecx;
    goto L_102c76cb;
L_102c7634:;
E_102c7634:;
    if (loc_8 == 0)
    {
        goto L_102c7826;
    }
E_102c763e:;
    t80 = arg_0x8;
    t81 = ((struct o_10001240_v247 *)ebx)->f_0;
    arg_0xc = 0u;
    l_8.f_0 = (uint32_t)((uint32_t)loc_8 - 1u);
    arg_0x4 = (uint32_t)arg_0x4 | (t81 << ((uint32_t)t80 & 0x1fu));
    arg_0x8 = (uint32_t)arg_0x8 + 8u;
    ebx = (uintptr_t)(&((struct o_10001240_v247 *)ebx)->p_1);
    loc_8 = (uint32_t)loc_8 - 1u;
    goto L_102c7655;
L_102c76ba:;
E_102c76ba:;
    eax = 0u;
    goto L_102c76bc;
L_102c77f5:;
E_102c77f5:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 9u;
    ((struct o_1004e8d0_v14493 *)edi)->f_18 = (uintptr_t)(&g_103c9540);
L_102c7802:;
E_102c7802:;
    l_40.f_0 = 0xfffffffdu;
    loc_40 = 0xfffffffdu;
L_102c78fa:;
E_102c78fa:;
    t126 = arg_0x4;
    ((struct o_102c71e6_v2123 *)esi)->f_20 = t126;
    eax = arg_0x8;
    goto L_102c7903;
L_102c7809:;
E_102c7809:;
    t96 = arg_0xc;
    l_40.f_0 = t96;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
    loc_40 = t96;
    goto L_102c78fa;
L_102c7811:;
E_102c7811:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 9u;
    ((struct o_1004e8d0_v14493 *)edi)->f_18 = (uintptr_t)(&g_103c951c);
    goto L_102c7802;
L_102c7820:;
E_102c7820:;
    zf = ((uint32_t)loc_10 + 3u) == 0u;
L_102c788a:;
E_102c788a:;
    if (zf)
    {
    E_102c788c:;
        t84 = ((struct o_102c71e6_v2133 *)esi)->f_c;
        l_40.f_0 = t84;
        t85 = ((struct o_1006c8b0_v104 *)edi)->f_28;
        l_44.f_0 = t85;
        *out_edx = edx;
        XI_CALL_AT(-60, (uintptr_t)((struct o_1006c8b0_v104 *)edi)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t85, (uintptr_t)t84);
        t86 = (*out_edx);
        ((struct o_102c71e6_v2133 *)esi)->f_0 = 9u;
        ecx = l_40.f_0;
        edx = t86;
        loc_10 = *((uintptr_t *)&l_28.a_10[2]);
    }
E_102c789d:;
    l_40.f_0 = loc_10;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_40 = loc_10;
    goto L_102c78fa;
L_102c7826:;
E_102c7826:;
    t123 = arg_0xc;
    l_40.f_0 = t123;
    t124 = arg_0x4;
    ((struct o_102c71e6_v2150 *)esi)->f_20 = t124;
    t125 = arg_0x8;
    ((struct o_102c71e6_v2150 *)esi)->f_1c = t125;
    ((struct o_1000d400_0 *)edi)->f_4 = 0u;
    loc_40 = t123;
    goto L_102c790c;
L_102c783e:;
E_102c783e:;
    t71 = ((struct o_102c71e6_v2157 *)esi)->f_c;
    l_40.f_0 = t71;
    t72 = ((struct o_102c71e6_v2159 *)edi)->f_28;
    l_44.f_0 = t72;
    *out_edx = edx;
    XI_CALL_AT(-60, (uintptr_t)((struct o_102c71e6_v2159 *)edi)->f_24, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)t72, (uintptr_t)t71);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    t75 = arg_0x4;
    ((struct o_102c71e6_v2157 *)esi)->f_0 = 9u;
    ((struct o_102c71e6_v2159 *)edi)->f_18 = (uintptr_t)(&g_103c9500);
    ((struct o_102c71e6_v2157 *)esi)->f_20 = t75;
    l_48.f_0 = 0xfffffffdu;
    t76 = arg_0x8;
    ((struct o_102c71e6_v2157 *)esi)->f_1c = t76;
    t77 = l_8.f_0;
    ((struct o_102c71e6_v2159 *)edi)->a_0[1].a_0[0].f_0 = t77;
    l_4c.f_0 = (uintptr_t)((struct o_102c71e6_v2159 *)edi);
    t78 = ((struct o_102c71e6_v2159 *)edi)->a_0[0].a_0[0].f_0;
    ((struct o_102c71e6_v2159 *)edi)->a_0[0].a_0[0].f_0 = ebx;
    l_50.f_0 = (uintptr_t)((struct o_102c71e6_v2157 *)esi);
    ((struct o_102c71e6_v2159 *)edi)->f_8 = (uint32_t)(((uint32_t)ebx + ((struct o_102c71e6_v2159 *)edi)->f_8) - (uint32_t)t78);
    t79 = l_c.f_0;
    ((struct o_102c71e6_v2157 *)esi)->f_34 = t79;
    {
        l_44.f_0 = l_44.f_0;
        pnx_callee_eax = (*out_eax);
        *out_ecx = t73;
        (XI_AT(-84) inflate_flush(0u, (struct o_102c9860_1 *)((struct o_102c71e6_v2157 *)esi), (*out_ebx), (*out_edi), t74, (*out_esi), (*out_ebx), (struct o_102c71e6_v1412 *)(*out_edi), (uintptr_t)((struct o_102c71e6_v2159 *)edi), 0xfffffffdu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    goto L_102c7925;
L_102c7886:;
E_102c7886:;
    zf = ((uint32_t)loc_10 + 3u) == 0u;
    goto L_102c788a;
L_102c78a2:;
E_102c78a2:;
    l_40.f_0 = 0xfffffffcu;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
    loc_c = l_c.f_0;
    loc_40 = 0xfffffffcu;
    goto L_102c78fa;
L_102c78a6:;
E_102c78a6:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 7u;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
L_102c78ac:;
E_102c78ac:;
    t56 = arg_0xc;
    l_40.f_0 = t56;
    ((struct o_102c71e6_v2210 *)esi)->f_34 = loc_c;
    l_44.f_0 = (uintptr_t)((struct o_102c71e6_v1412 *)edi);
    l_48.f_0 = (uintptr_t)((struct o_102c71e6_v2210 *)esi);
    *out_eax = loc_c;
    {
        l_3c.f_0 = loc_3c;
        pnx_callee_eax = (*out_eax);
        *out_ecx = ecx;
        t57 = (XI_AT(-76) inflate_flush(0u, (struct o_102c9860_1 *)((struct o_102c71e6_v2210 *)esi), (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (struct o_102c71e6_v1412 *)(*out_edi), (uintptr_t)((struct o_102c71e6_v1412 *)edi), t56, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t58 = (*out_edx);
    t59 = ((struct o_102c71e6_v2210 *)esi)->f_34;
    l_c.f_0 = t59;
    if (((struct o_102c71e6_v2210 *)esi)->f_30 == ((struct o_102c71e6_v2210 *)esi)->f_34)
    {
        ecx = t59;
        edx = t58;
        loc_c = t59;
        goto L_102c78ee;
    }
    eax = t57;
    edx = t58;
    loc_c = t59;
E_102c78ca:;
    t60 = arg_0x4;
    ((struct o_102c71e6_v2246 *)esi)->f_20 = t60;
    t61 = arg_0x8;
    ((struct o_102c71e6_v2246 *)esi)->f_1c = t61;
    t62 = l_8.f_0;
    ((struct o_102c71e6_v2251 *)edi)->f_4 = t62;
    t63 = ((struct o_102c71e6_v2251 *)edi)->f_0;
    ((struct o_102c71e6_v2251 *)edi)->f_0 = ebx;
    ((struct o_102c71e6_v2251 *)edi)->f_8 = (uint32_t)(((uint32_t)ebx + ((struct o_102c71e6_v2251 *)edi)->f_8) - (uint32_t)t63);
    ((struct o_102c71e6_v2246 *)esi)->f_34 = loc_c;
    ecx = loc_c;
L_102c78eb:;
E_102c78eb:;
    l_40.f_0 = eax;
    loc_40 = eax;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    goto L_102c791b;
L_102c78ee:;
E_102c78ee:;
    ((struct o_100013c0_t3 *)esi)->f_0 = 8u;
    loc_4 = l_4.f_0;
    loc_34 = l_34.f_0;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_8 = l_8.f_0;
L_102c78f4:;
E_102c78f4:;
    l_40.f_0 = 1u;
    loc_40 = 1u;
    goto L_102c78fa;
L_102c78f8:;
E_102c78f8:;
    l_40.f_0 = 0xfffffffeu;
    loc_40 = 0xfffffffeu;
    goto L_102c78fa;
    return;
}

#undef l_28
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define inflate_blocks(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24) (XI_SP(a14) inflate_blocks(((a0) == 0x102c7216u ? 1u : (a0) == 0x102c721bu ? 2u : (a0) == 0x102c7220u ? 3u : (a0) == 0x102c7223u ? 4u : (a0) == 0x102c722eu ? 5u : (a0) == 0x102c7235u ? 6u : (a0) == 0x102c723au ? 7u : (a0) == 0x102c7244u ? 8u : (a0) == 0x102c725bu ? 9u : (a0) == 0x102c7260u ? 10u : (a0) == 0x102c7279u ? 11u : (a0) == 0x102c727cu ? 12u : (a0) == 0x102c727fu ? 13u : (a0) == 0x102c7282u ? 14u : (a0) == 0x102c72a5u ? 15u : (a0) == 0x102c72b3u ? 16u : (a0) == 0x102c72e9u ? 17u : (a0) == 0x102c72fcu ? 18u : (a0) == 0x102c731eu ? 19u : (a0) == 0x102c7323u ? 20u : (a0) == 0x102c732du ? 21u : (a0) == 0x102c7343u ? 22u : (a0) == 0x102c7348u ? 23u : (a0) == 0x102c7360u ? 24u : (a0) == 0x102c7370u ? 25u : (a0) == 0x102c7375u ? 26u : (a0) == 0x102c737fu ? 27u : (a0) == 0x102c7386u ? 28u : (a0) == 0x102c7390u ? 29u : (a0) == 0x102c739au ? 30u : (a0) == 0x102c73a2u ? 31u : (a0) == 0x102c73acu ? 32u : (a0) == 0x102c73b1u ? 33u : (a0) == 0x102c73b9u ? 34u : (a0) == 0x102c73beu ? 35u : (a0) == 0x102c73c4u ? 36u : (a0) == 0x102c73e7u ? 37u : (a0) == 0x102c73f2u ? 38u : (a0) == 0x102c73fbu ? 39u : (a0) == 0x102c7403u ? 40u : (a0) == 0x102c740au ? 41u : (a0) == 0x102c740fu ? 42u : (a0) == 0x102c7417u ? 43u : (a0) == 0x102c741cu ? 44u : (a0) == 0x102c7426u ? 45u : (a0) == 0x102c7437u ? 46u : (a0) == 0x102c743au ? 47u : (a0) == 0x102c7442u ? 48u : (a0) == 0x102c7445u ? 49u : (a0) == 0x102c746bu ? 50u : (a0) == 0x102c7470u ? 51u : (a0) == 0x102c7475u ? 52u : (a0) == 0x102c747fu ? 53u : (a0) == 0x102c7495u ? 54u : (a0) == 0x102c749au ? 55u : (a0) == 0x102c74b3u ? 56u : (a0) == 0x102c74c2u ? 57u : (a0) == 0x102c74e0u ? 58u : (a0) == 0x102c74f2u ? 59u : (a0) == 0x102c7500u ? 60u : (a0) == 0x102c7505u ? 61u : (a0) == 0x102c750fu ? 62u : (a0) == 0x102c7525u ? 63u : (a0) == 0x102c752au ? 64u : (a0) == 0x102c755bu ? 65u : (a0) == 0x102c755du ? 66u : (a0) == 0x102c7571u ? 67u : (a0) == 0x102c7577u ? 68u : (a0) == 0x102c759fu ? 69u : (a0) == 0x102c75adu ? 70u : (a0) == 0x102c75b2u ? 71u : (a0) == 0x102c75bcu ? 72u : (a0) == 0x102c75d3u ? 73u : (a0) == 0x102c75d8u ? 74u : (a0) == 0x102c75fau ? 75u : (a0) == 0x102c7613u ? 76u : (a0) == 0x102c7618u ? 77u : (a0) == 0x102c761du ? 78u : (a0) == 0x102c7620u ? 79u : (a0) == 0x102c7634u ? 80u : (a0) == 0x102c763eu ? 81u : (a0) == 0x102c7655u ? 82u : (a0) == 0x102c7660u ? 83u : (a0) == 0x102c76a2u ? 84u : (a0) == 0x102c76a8u ? 85u : (a0) == 0x102c76b1u ? 86u : (a0) == 0x102c76bau ? 87u : (a0) == 0x102c76bcu ? 88u : (a0) == 0x102c76c8u ? 89u : (a0) == 0x102c76cbu ? 90u : (a0) == 0x102c76ebu ? 91u : (a0) == 0x102c773du ? 92u : (a0) == 0x102c775au ? 93u : (a0) == 0x102c776eu ? 94u : (a0) == 0x102c77a5u ? 95u : (a0) == 0x102c77d5u ? 96u : (a0) == 0x102c77dau ? 97u : (a0) == 0x102c77e0u ? 98u : (a0) == 0x102c77edu ? 99u : (a0) == 0x102c77f5u ? 100u : (a0) == 0x102c7802u ? 101u : (a0) == 0x102c7809u ? 102u : (a0) == 0x102c7811u ? 103u : (a0) == 0x102c7820u ? 104u : (a0) == 0x102c7826u ? 105u : (a0) == 0x102c783eu ? 106u : (a0) == 0x102c7886u ? 107u : (a0) == 0x102c788au ? 108u : (a0) == 0x102c788cu ? 109u : (a0) == 0x102c789du ? 110u : (a0) == 0x102c78a2u ? 111u : (a0) == 0x102c78a6u ? 112u : (a0) == 0x102c78acu ? 113u : (a0) == 0x102c78cau ? 114u : (a0) == 0x102c78ebu ? 115u : (a0) == 0x102c78eeu ? 116u : (a0) == 0x102c78f4u ? 117u : (a0) == 0x102c78f8u ? 118u : (a0) == 0x102c78fau ? 119u : (a0) == 0x102c7903u ? 120u : (a0) == 0x102c790cu ? 121u : (a0) == 0x102c791bu ? 122u : (a0) == 0x102c7925u ? 123u : 0u), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24)))
