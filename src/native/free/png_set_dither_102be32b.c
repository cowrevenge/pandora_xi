/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102be32b */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "png_set_dither_102be32b.h"
#include "fn_10316d15_10316d15.h"
#include "fn_10316dd0_10316dd0.h"
#include "png_free_102c447c.h"
#include "png_malloc_102c43fc.h"
#include "png_malloc_warn_102c44bf.h"

uintptr_t png_set_dither(uint32_t pnx_entry, uintptr_t self, uintptr_t in_df, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uintptr_t arg_0x10, uintptr_t arg_0x14, uint32_t arg_0x17, uint32_t arg_0x18, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100669d0_v1636 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_14 (*(struct o_102be32b_v1264 *)(uintptr_t)(xi_my + (20)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_100013c0_t3 l_5c;
    struct o_100013c0_t3 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_10005a40_v6732 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_100013c0_t3 l_34;
    struct o_100013c0_t3 l_30;
    struct o_100013c0_t3 l_2c;
    uint32_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    uintptr_t l_18;
    struct o_100669d0_v1636 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_100669d0_v1636 l_8;
    struct o_100013c0_t3 l_4;
    struct o_102be32b_v1264 arg_at_14;
    *(uint32_t *)((unsigned char *)&arg_at_14) = (uint32_t)arg_0x14;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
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
    uintptr_t loc_20;
    uintptr_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uint32_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t111;
    uint32_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uintptr_t t115;
    uint8_t *t116;
    uint32_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uint32_t t120;
    uintptr_t t121;
    uint32_t t122;
    uintptr_t t123;
    uint32_t t124;
    uintptr_t t125;
    uint32_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uint32_t t130;
    uint32_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uint32_t t134;
    uint32_t t135;
    uintptr_t t136;
    uint32_t t137;
    uint32_t t138;
    uintptr_t t139;
    uint32_t t14;
    uint32_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uint32_t t144;
    uintptr_t t145;
    uint32_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uint32_t t149;
    uint32_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uint32_t t152;
    uintptr_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
    uint32_t t16;
    uintptr_t t160;
    uint32_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uint32_t t168;
    uintptr_t t169;
    uint32_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uint32_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uint32_t t180;
    uintptr_t t181;
    uint32_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t19;
    struct o_1003d220_v301 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_1014a460_v24 *t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1014a460_v24 *t27;
    struct o_1014a460_v24 *t28;
    struct o_1014a460_v24 *t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uint32_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uint32_t t5;
    uint32_t t50;
    uintptr_t t51;
    uintptr_t t52;
    uintptr_t t53;
    uint32_t t54;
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
    uint32_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uint8_t *t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uint32_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uintptr_t t90;
    uint32_t t91;
    uintptr_t t92;
    uint32_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_102be32b_v972 *t99;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            in_edi = l_38.f_0;
            *out_edi = l_38.f_0;
            goto E_102be345;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102be34c;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102be35a;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_38 = l_38.f_0;
            goto E_102be368;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_38 = l_38.f_0;
            goto E_102be371;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_102be37c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102be381;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be38f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be39d;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be3a8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be3ab;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be3b8;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be3d8;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be3ee;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be3f6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be3fc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be405;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be40c;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be418;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be41e;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be42d;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be437;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be447;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be451;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be456;
        case 26:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be460;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be466;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be475;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be47f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be4b0;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be4ba;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be4c8;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be4db;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be4f3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be508;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be51b;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be52f;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            goto E_102be538;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be54a;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be560;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be575;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            goto E_102be584;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            goto E_102be58c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            goto E_102be59b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be5aa;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            goto E_102be5ba;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be5c6;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_102be5d4;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102be5dc;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102be5e9;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be5f8;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be60f;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be61a;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102be634;
        case 55:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102be64a;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be653;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be662;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be668;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be67b;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be68f;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be6a3;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be6ad;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be6b5;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            goto E_102be6c2;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be6dd;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_102be6ef;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be6f2;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be6fc;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be70f;
        case 70:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be71a;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be726;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be734;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be744;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be75a;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be76d;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be771;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be77b;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be781;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102be7a2;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_102be7aa;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_102be7c0;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_102be7c8;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_102be7db;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_102be7e6;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_14 = l_14.f_0_4;
            goto E_102be7ef;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be83c;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be841;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be84e;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be853;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be863;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be865;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be86f;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be87b;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be880;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_3c = l_3c.f_0;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be884;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be88f;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_c = l_c.f_0;
            goto E_102be89f;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be8a8;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be8b4;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be8c0;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be8d1;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_38 = l_38.f_0;
            goto E_102be8db;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_38 = l_38.f_0;
            goto E_102be8e5;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_38 = l_38.f_0;
            goto E_102be8ea;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be8fa;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            loc_3c = l_3c.f_0;
            goto E_102be906;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102be915;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            goto E_102be91c;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be92b;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be93a;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be943;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_18 = l_18;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102be96f;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be977;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_28 = l_28;
            loc_24 = l_24.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102be98e;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be996;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_14 = l_14.f_0_4;
            goto E_102be9a7;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_14 = l_14.f_0_4;
            goto E_102be9aa;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_2c = l_2c.f_0;
            loc_14 = l_14.f_0_4;
            loc_10 = l_10.f_0;
            goto E_102be9bd;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be9ca;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be9d3;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be9d5;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be9e6;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102be9f4;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            goto E_102bea00;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            goto E_102bea0c;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102bea1c;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            loc_1c = l_1c.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0_4;
            goto E_102bea2f;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bea38;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            goto E_102bea3a;
        default:
            break;
    }
    l_4.f_0 = in_ebp;
    l_30.f_0 = in_ebx;
    l_34.f_0 = in_esi;
    t1 = ((struct o_1003d220_v301 *)arg_0x4)->f_70;
    t2 = ((struct o_1003d220_v301 *)arg_0x4);
    t3 = arg_0xc;
    t2->f_70 = (uint32_t)(t1 | 0x40u);
    l_38.f_0 = in_edi;
    t4 = arg_0x18;
    if (t4 != 0u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        ebx = (uintptr_t)t2;
        esi = t3;
        loc_38 = in_edi;
    }
    else
    {
        ebx = (uintptr_t)t2;
        esi = t3;
    E_102be345:;
        l_3c.f_0 = esi;
        l_40.f_0 = ebx;
        *out_eax = in_eax;
        {
            l_38.f_0 = in_edi;
            pnx_callee_eax = (*out_eax);
            t5 = (uint32_t)(XI_AT(-68) png_malloc(0u, (void *)self, (struct o_102c43fc_2 *)ebx, esi, (*out_ebx), (*out_edi), in_edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    E_102be34c:;
        ((struct o_102be32b_v787 *)ebx)->f_1f0 = eax;
        if (((int32_t)esi) <= 0)
        {
            eax = 0u;
            ecx = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto L_102be368;
        }
        eax = 0u;
    L_102be35a:;
    E_102be35a:;
        t7 = ((struct o_101beb90_0 *)ebx)->f_1f0;
        *(uint8_t *)(eax + t7) = (uint8_t)((uint8_t)eax);
        if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
        {
            eax = (uint32_t)eax + 1u;
            goto L_102be35a;
        }
        eax = (uint32_t)eax + 1u;
        ecx = t7;
        loc_38 = l_38.f_0;
    }
L_102be368:;
E_102be368:;
    if (((int32_t)esi) > ((int32_t)arg_0x10))
    {
    E_102be371:;
        t8 = arg_0x14;
        l_3c.f_0 = esi;
        l_40.f_0 = ebx;
        if (t8 == 0)
        {
            loc_3c = esi;
            loc_40 = ebx;
        E_102be5d4:;
            arg_0x4 = 0u;
            *out_eax = eax;
            {
                l_38.f_0 = loc_38;
                pnx_callee_eax = (*out_eax);
                t72 = (XI_AT(-68) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)loc_40, loc_3c, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t73 = (*out_ecx);
            t74 = (*out_edx);
            eax = t72;
            ecx = t73;
            edx = t74;
        E_102be5dc:;
            l_44.f_0 = esi;
            l_48.f_0 = (uintptr_t)((struct o_102be32b_v829 *)ebx);
            ((struct o_102be32b_v829 *)ebx)->f_258 = eax;
            *out_eax = eax;
            {
                l_40.f_0 = l_40.f_0;
                pnx_callee_eax = (*out_eax);
                t75 = (uint32_t)(XI_AT(-76) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)l_48.f_0, l_44.f_0, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t76 = (*out_ecx);
            t77 = (*out_edx);
            eax = t75;
            ecx = t76;
            edx = t77;
        E_102be5e9:;
            ((struct o_102be32b_v850 *)ebx)->f_25c = eax;
            if (((int32_t)esi) <= 0)
            {
                eax = 0u;
                goto L_102be60f;
            }
            eax = 0u;
        L_102be5f8:;
        E_102be5f8:;
            *(uint8_t *)(eax + ((struct o_102be32b_v854 *)ebx)->f_258) = (uint8_t)((uint8_t)eax);
            t78 = ((struct o_102be32b_v854 *)ebx)->f_25c;
            t78[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)eax);
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
            {
                eax = (uint32_t)eax + 1u;
                goto L_102be5f8;
            }
            eax = (uint32_t)eax + 1u;
            ecx = (uintptr_t)t78;
        L_102be60f:;
        E_102be60f:;
            l_3c.f_0 = 0xc04u;
            l_40.f_0 = ebx;
            *out_eax = eax;
            {
                l_38.f_0 = l_38.f_0;
                pnx_callee_eax = (*out_eax);
                t79 = (uint32_t)(XI_AT(-68) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)ebx, 0xc04u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            eax = t79;
        E_102be61a:;
            l_18 = (uintptr_t)((uintptr_t *)eax);
            t80 = (uintptr_t)((uintptr_t *)eax);
            edi = t80;
            eax = 0u;
            ecx = 0x301u;
            while ((uint32_t)ecx)
            {
                ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                ecx--;
            }
            l_10.f_0 = esi;
            l_c.f_0 = 0x60u;
            loc_10 = esi;
            loc_c = 0x60u;
        L_102be634:;
        E_102be634:;
            l_8.f_0_4 = 0u;
            l_1c.f_0 = (uint32_t)((uint32_t)loc_10 - 1u);
            if (((int32_t)((uint32_t)loc_10 - 1u)) <= 0)
            {
                eax = loc_10;
                edx = (uint32_t)loc_10 - 1u;
                goto L_102be70f;
            }
            eax = loc_10;
            loc_1c = (uint32_t)loc_10 - 1u;
        E_102be64a:;
            t81 = (uintptr_t)(&((struct o_102be32b_14 *)arg_0x8)->f_2_1);
            arg_0x14 = t81;
            ecx = 0u;
            edx = t81;
            loc_8 = 0u;
        L_102be653:;
        E_102be653:;
            l_20.f_0 = (uint32_t)((uint32_t)ecx + 1u);
            l_14.f_0_4 = (uint32_t)((uint32_t)ecx + 1u);
            if (((int32_t)((uint32_t)ecx + 1u)) >= ((int32_t)eax))
            {
                loc_20 = (uint32_t)ecx + 1u;
                ecx = (uint32_t)ecx + 1u;
                goto L_102be6f2;
            }
            loc_20 = (uint32_t)ecx + 1u;
            loc_14 = (uint32_t)ecx + 1u;
        E_102be662:;
            esi = (uintptr_t)(((uint8_t *)arg_0x14) + (2));
        L_102be668:;
        E_102be668:;
            t82 = ((uint8_t *)arg_0x14)[-2] - ((uint8_t *)esi)[-1];
            l_3c.f_0 = t82;
            *out_eax = ((uint8_t *)esi)[-1];
            *out_edx = edx;
            t83 = ((uint8_t *)esi)[-1];
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t84 = (fn_10316d15(t82, &pnx_callee_eax), pnx_callee_eax);
            }
            t85 = (*out_edx);
            eax = t84;
            edx = t85;
        E_102be67b:;
            t86 = (*((uint8_t *)arg_0x14)) - ((struct o_1005e290_0 *)esi)->f_1;
            l_40.f_0 = t86;
            *out_eax = ((struct o_1005e290_0 *)esi)->f_1;
            *out_edx = edx;
            t87 = ((struct o_1005e290_0 *)esi)->f_1;
            {
                pnx_callee_eax = (uint32_t)(*out_eax);
                t88 = (fn_10316d15(t86, &pnx_callee_eax), pnx_callee_eax);
            }
            t89 = (*out_edx);
            edx = t89;
            edi = eax;
            eax = t88;
        E_102be68f:;
            t90 = ((uint8_t *)arg_0x14)[-1] - (*((uint8_t *)esi));
            l_44.f_0 = t90;
            *out_eax = t90;
            *out_ecx = *((uint8_t *)esi);
            *out_edx = edx;
            t91 = *((uint8_t *)esi);
            {
                pnx_callee_eax = (*out_eax);
                t92 = (fn_10316d15(t90, &pnx_callee_eax), pnx_callee_eax);
            }
            t93 = (uint32_t)(*out_ecx);
            t94 = (*out_edx);
            ecx = t93;
            edx = t94;
            edi = (uint32_t)eax + (uint32_t)edi;
            eax = t92;
        E_102be6a3:;
            if (((int32_t)((uint32_t)eax + (uint32_t)edi)) > ((int32_t)l_c.f_0))
            {
                goto L_102be6dd;
            }
            edi = (uint32_t)eax + (uint32_t)edi;
        E_102be6ad:;
            l_3c.f_0 = 8u;
            l_40.f_0 = (uintptr_t)((struct o_102be32b_v959 *)ebx);
            *out_eax = eax;
            {
                l_38.f_0 = l_38.f_0;
                l_34.f_0 = l_34.f_0;
                l_30.f_0 = l_30.f_0;
                l_2c.f_0 = l_2c.f_0;
                t95 = (uintptr_t)(XI_AT(-68) png_malloc_warn(((void *)ecx), (struct o_102c35cd_2 *)((struct o_102be32b_v959 *)ebx), 8u, (*out_eax), (*out_edi), edx));
            }
            t96 = (*out_edx);
            eax = t95;
            edx = t96;
        E_102be6b5:;
            arg_0x4 = eax;
            if (eax == 0)
            {
                ecx = 8u;
                loc_10 = l_10.f_0;
                loc_c = l_c.f_0;
                goto L_102be863;
            }
        E_102be6c2:;
            t97 = ((struct o_102be32b_v980 *)l_18)->a_0[(int32_t)((uint32_t)edi)];
            t98 = l_18;
            t99 = ((struct o_102be32b_v972 *)arg_0x4);
            t99->f_0 = t97;
            t100 = l_8.f_0_1;
            t99->f_4 = (uint8_t)((uint8_t)t100);
            t101 = l_14.f_0_1;
            t99->f_5 = (uint8_t)((uint8_t)t101);
            ((struct o_102be32b_v980 *)t98)->a_0[(int32_t)((uint32_t)edi)] = (uintptr_t)t99;
            ecx = (((uint32_t)t97 | t100) & 0xffffff00u) | t101;
        L_102be6dd:;
        E_102be6dd:;
            t102 = l_14.f_0_4;
            l_14.f_0_4 = (uint32_t)((uint32_t)t102 + 1u);
            if (((int32_t)((uint32_t)t102 + 1u)) < ((int32_t)l_10.f_0))
            {
                esi = (uint32_t)esi + 3u;
                loc_10 = l_10.f_0;
                loc_c = l_c.f_0;
                loc_8 = l_8.f_0_4;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_14 = (uint32_t)t102 + 1u;
                goto L_102be668;
            }
        E_102be6ef:;
            eax = l_10.f_0;
            loc_10 = l_10.f_0;
            loc_c = l_c.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
        L_102be6f2:;
        E_102be6f2:;
            t103 = arg_0x4;
            if (t103 == 0)
            {
                goto L_102be863;
            }
        E_102be6fc:;
            t104 = (uintptr_t)((uint8_t *)arg_0x14);
            arg_0x14 = (uint32_t)t104 + 3u;
            l_8.f_0_4 = loc_20;
            if (((int32_t)loc_20) < ((int32_t)loc_1c))
            {
                ecx = loc_20;
                loc_8 = loc_20;
                goto L_102be653;
            }
        L_102be70f:;
        E_102be70f:;
            t105 = arg_0x4;
            if (t105 == 0)
            {
                ecx = 0u;
            }
            else
            {
            E_102be71a:;
                l_8.f_0_4 = 0u;
                if (((int32_t)loc_c) < 0)
                {
                    ecx = 0u;
                    goto L_102be863;
                }
                ecx = 0u;
                loc_8 = 0u;
            L_102be726:;
            E_102be726:;
                if (((struct o_102be32b_v980 *)l_18)->a_0[(int32_t)((uint32_t)ecx)] == 0)
                {
                    edx = l_18;
                    goto L_102be853;
                }
                ecx = ((struct o_102be32b_v980 *)l_18)->a_0[(int32_t)((uint32_t)ecx)];
            E_102be734:;
                l_20.f_0 = ecx;
                t106 = (uint32_t)(uintptr_t)(((unsigned char *)((struct o_102be32b_14 *)arg_0x8) + ((int32_t)((uint32_t)eax)) * 3));
                arg_0x14 = t106;
                loc_20 = ecx;
            L_102be744:;
            E_102be744:;
                if (((int32_t)((struct o_102be32b_v959 *)ebx)->f_258[((struct o_10005a40_v6148 *)ecx)->f_4]) >= ((int32_t)eax))
                {
                    edx = (uintptr_t)((struct o_102be32b_v959 *)ebx)->f_258;
                }
                else
                {
                    edx = (uintptr_t)((struct o_102be32b_v959 *)ebx)->f_258;
                    edi = ((struct o_10005a40_v6148 *)ecx)->f_4;
                E_102be75a:;
                    t107 = ((struct o_1004e8d0_v14844 *)ecx)->f_5;
                    l_1c.f_0 = t107;
                    if (((int32_t)(*(uint8_t *)(edx + t107))) < ((int32_t)eax))
                    {
                        loc_1c = t107;
                    E_102be76d:;
                        if (!((uint32_t)eax & 1u))
                        {
                        E_102be77b:;
                            l_1c.f_0 = edi;
                            ecx = loc_1c;
                            loc_1c = edi;
                        }
                        else
                        {
                        E_102be771:;
                            l_1c.f_0 = loc_1c;
                            ecx = edi;
                        }
                    E_102be781:;
                        t108 = arg_0x14;
                        t109 = (uintptr_t)((struct o_102be32b_14 *)arg_0x8);
                        t110 = *(uint8_t *)(ecx + edx);
                        arg_0x14 = (uint32_t)t108 - 3u;
                        l_10.f_0 = (uint32_t)((uint32_t)eax - 1u);
                        t111 = arg_0x14;
                        esi = t111;
                        edi = (uint32_t)t109 + (t110 * 3u);
                        ((struct o_1014a460_v24 *)edi)->f_0_2 = (uint16_t)((struct o_1014a460_v24 *)esi)->f_0_2;
                        ((struct o_1014a460_v24 *)edi)->f_0_1 = (uint8_t)((struct o_1014a460_v24 *)esi)->f_0_1;
                        t112 = arg_0x18;
                        if (t112 != 0u)
                        {
                            eax = (uint32_t)eax - 1u;
                        }
                        else
                        {
                            eax = (uint32_t)eax - 1u;
                        E_102be7a2:;
                            t113 = arg_0xc;
                            l_14.f_0_4 = 0u;
                            if (((int32_t)t113) <= 0)
                            {
                                goto L_102be7ef;
                            }
                            edi = 0u;
                            loc_14 = 0u;
                        L_102be7aa:;
                        E_102be7aa:;
                            if ((*(uint8_t *)(edi + ((struct o_102be32b_v959 *)ebx)->f_1f0)) == ((struct o_102be32b_v959 *)ebx)->f_258[(int32_t)((uint32_t)ecx)])
                            {
                                esi = (uint32_t)edi + (uint32_t)((struct o_102be32b_v959 *)ebx)->f_1f0;
                                edi = (uintptr_t)((struct o_102be32b_v959 *)ebx)->f_258;
                            E_102be7c0:;
                                *((uint8_t *)esi) = (uint8_t)((uint8_t *)edi)[(int32_t)((uint32_t)l_1c.f_0)];
                                loc_14 = l_14.f_0_4;
                            }
                        E_102be7c8:;
                            if (*(uint8_t *)(loc_14 + ((struct o_102be32b_v959 *)ebx)->f_1f0) != eax)
                            {
                                edi = loc_14;
                            }
                            else
                            {
                                esi = (uint32_t)loc_14 + (uint32_t)((struct o_102be32b_v959 *)ebx)->f_1f0;
                                edi = loc_14;
                            E_102be7db:;
                                *((uint8_t *)esi) = (uint8_t)((struct o_102be32b_v959 *)ebx)->f_258[(int32_t)((uint32_t)ecx)];
                            }
                        E_102be7e6:;
                            l_14.f_0_4 = (uint32_t)((uint32_t)edi + 1u);
                            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg_0xc))
                            {
                                loc_14 = (uint32_t)edi + 1u;
                                edi = (uint32_t)edi + 1u;
                                goto L_102be7aa;
                            }
                        }
                    L_102be7ef:;
                    E_102be7ef:;
                        l_1c.f_0 = eax;
                        ((struct o_102be32b_v959 *)ebx)->f_258[((struct o_102be32b_v959 *)ebx)->f_25c[(int32_t)((uint32_t)eax)]] = (uint8_t)((struct o_102be32b_v959 *)ebx)->f_258[(int32_t)((uint32_t)ecx)];
                        t114 = l_1c.f_0;
                        l_1c.f_0 = t114;
                        ((struct o_102be32b_v959 *)ebx)->f_25c[((struct o_102be32b_v959 *)ebx)->f_258[(int32_t)((uint32_t)ecx)]] = (uint8_t)((struct o_102be32b_v959 *)ebx)->f_25c[(int32_t)((uint32_t)t114)];
                        t115 = l_1c.f_0;
                        ((struct o_102be32b_v959 *)ebx)->f_258[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)t115);
                        t116 = ((struct o_102be32b_v959 *)ebx)->f_25c;
                        t116[(int32_t)((uint32_t)t115)] = (uint8_t)((uint8_t)ecx);
                        eax = t115;
                        ecx = l_20.f_0;
                        edx = (uintptr_t)t116;
                        loc_10 = l_10.f_0;
                        loc_c = l_c.f_0;
                        loc_8 = l_8.f_0_4;
                    }
                }
            E_102be83c:;
                if (((int32_t)eax) <= ((int32_t)arg_0x10))
                {
                    goto L_102be863;
                }
            E_102be841:;
                l_20.f_0 = ((struct o_10005a40_v6146 *)ecx)->f_0;
                if (((struct o_10005a40_v6146 *)ecx)->f_0 != 0)
                {
                    loc_20 = ((struct o_10005a40_v6146 *)ecx)->f_0;
                    ecx = ((struct o_10005a40_v6146 *)ecx)->f_0;
                    goto L_102be744;
                }
                ecx = ((struct o_10005a40_v6146 *)ecx)->f_0;
            E_102be84e:;
                if (((int32_t)eax) <= ((int32_t)arg_0x10))
                {
                    goto L_102be863;
                }
            L_102be853:;
            E_102be853:;
                l_8.f_0_4 = (uint32_t)((uint32_t)loc_8 + 1u);
                if (((int32_t)((uint32_t)loc_8 + 1u)) <= ((int32_t)loc_c))
                {
                    ecx = (uint32_t)loc_8 + 1u;
                    loc_8 = (uint32_t)loc_8 + 1u;
                    goto L_102be726;
                }
                ecx = (uint32_t)loc_8 + 1u;
            }
        L_102be863:;
        E_102be863:;
            edi = 0u;
        L_102be865:;
        E_102be865:;
            eax = ((struct o_102be32b_v980 *)l_18)->a_0[(int32_t)((uint32_t)edi)];
            esi = (uintptr_t)(&((struct o_102be32b_v980 *)l_18)->a_0[(int32_t)((uint32_t)edi)]);
        L_102be880:;
        E_102be880:;
            if (eax != 0)
            {
                goto L_102be86f;
            }
        E_102be884:;
            t117 = *((uint32_t *)esi);
            *((uint32_t *)esi) = (uint32_t)(t117 & (uint32_t)eax);
            if (((int32_t)((uint32_t)edi + 1u)) < 769)
            {
                edi = (uint32_t)edi + 1u;
                loc_10 = l_10.f_0;
                loc_c = l_c.f_0;
                goto L_102be865;
            }
        E_102be88f:;
            t118 = l_c.f_0;
            l_c.f_0 = (uint32_t)((uint32_t)t118 + 0x60u);
            if (((int32_t)l_10.f_0) > ((int32_t)arg_0x10))
            {
                loc_10 = l_10.f_0;
                loc_c = (uint32_t)t118 + 0x60u;
                goto L_102be634;
            }
            eax = l_10.f_0;
        E_102be89f:;
            t119 = l_18;
            l_3c.f_0 = t119;
            l_40.f_0 = ebx;
            *out_eax = eax;
            *out_ecx = ecx;
            t120 = (uint32_t)(XI_AT(-68) png_free(0u, (struct o_102c447c_1 *)ebx, t119, (*out_eax), edx, out_edx));
            t121 = (*out_ecx);
            t122 = (uint32_t)(*out_edx);
            eax = t120;
            ecx = t121;
            edx = t122;
        E_102be8a8:;
            t123 = ((struct o_10165070_v4976 *)ebx)->f_25c;
            l_44.f_0 = t123;
            l_48.f_0 = (uintptr_t)((struct o_10165070_v4976 *)ebx);
            *out_eax = eax;
            *out_ecx = ecx;
            t124 = (uint32_t)(XI_AT(-76) png_free(0u, (struct o_102c447c_1 *)((struct o_10165070_v4976 *)ebx), t123, (*out_eax), edx, out_edx));
            t125 = (*out_ecx);
            t126 = (uint32_t)(*out_edx);
            eax = t124;
            ecx = t125;
            edx = t126;
        E_102be8b4:;
            t127 = ((struct o_102be32b_v1147 *)ebx)->f_258;
            l_4c.f_0 = t127;
            l_50.f_0 = (uintptr_t)((struct o_102be32b_v1147 *)ebx);
            *out_ecx = ecx;
            (XI_AT(-84) png_free(0u, (struct o_102c447c_1 *)((struct o_102be32b_v1147 *)ebx), t127, (*out_eax), edx, out_edx));
            t128 = (*out_ecx);
            t129 = (*out_edx);
            ecx = t128;
            edx = t129;
        E_102be8c0:;
            t130 = ((struct o_102be32b_v1160 *)ebx)->f_25c;
            ((struct o_102be32b_v1160 *)ebx)->f_25c = 0u;
            t131 = ((struct o_102be32b_v1160 *)ebx)->f_258;
            ((struct o_102be32b_v1160 *)ebx)->f_258 = 0u;
        }
        else
        {
            loc_3c = esi;
            loc_40 = ebx;
        E_102be37c:;
            *out_eax = eax;
            {
                l_38.f_0 = loc_38;
                pnx_callee_eax = (*out_eax);
                t9 = (uint32_t)(XI_AT(-68) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)loc_40, loc_3c, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t10 = (uint32_t)(*out_edx);
            eax = t9;
            edx = t10;
        E_102be381:;
            ((struct o_102be32b_v1185 *)ebx)->f_254 = eax;
            if (((int32_t)esi) <= 0)
            {
                ecx = l_3c.f_0;
                goto L_102be39d;
            }
            eax = 0u;
        L_102be38f:;
        E_102be38f:;
            t11 = ((struct o_10062900_v49 *)ebx)->f_254;
            *(uint8_t *)(eax + t11) = (uint8_t)((uint8_t)eax);
            if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)esi))
            {
                eax = (uint32_t)eax + 1u;
                goto L_102be38f;
            }
            ecx = t11;
        L_102be39d:;
        E_102be39d:;
            t12 = arg_0x10;
            arg_0x4 = (uint32_t)esi - 1u;
            if (((int32_t)((uint32_t)esi - 1u)) < ((int32_t)t12))
            {
                eax = (uint32_t)esi - 1u;
                loc_1c = l_1c.f_0;
            }
            else
            {
                eax = (uint32_t)esi - 1u;
            E_102be3a8:;
                esi = arg_0x14;
            L_102be3ab:;
            E_102be3ab:;
                l_1c.f_0 = 1u;
                if (((int32_t)eax) <= 0)
                {
                    loc_1c = 1u;
                    goto L_102be405;
                }
                edi = 0u;
                loc_1c = 1u;
            L_102be3b8:;
            E_102be3b8:;
                t13 = ((struct o_102be32b_v1185 *)ebx)->f_254;
                t14 = *(uint8_t *)(edi + ((struct o_102be32b_v1185 *)ebx)->f_254 + 1);
                t15 = *(uint8_t *)(edi + ((struct o_102be32b_v1185 *)ebx)->f_254);
                arg_0x14 = ((uint32_t)arg_0x14 & (~(0xffu << 24))) | (((uint32_t)((uint8_t)((uint8_t)t15))) << 24);
                if (((uint16_t *)esi)[(uint8_t)t15] >= ((uint16_t *)esi)[(uint8_t)t14])
                {
                    ecx = (uint8_t)t14;
                    edx = ((uint16_t *)esi)[(uint8_t)t15];
                }
                else
                {
                    eax = (uint32_t)edi + (uint32_t)t13;
                    ecx = (uint8_t)t14;
                    edx = ((uint16_t *)esi)[(uint8_t)t15];
                E_102be3d8:;
                    l_1c.f_0 = 0u;
                    t16 = ((struct o_1000de20_2 *)eax)->f_1;
                    ((struct o_1000de20_2 *)eax)->f_0 = (uint8_t)((uint8_t)t16);
                    t17 = (uint8_t)((uint32_t)arg_0x14 >> 24);
                    *(uint8_t *)(edi + ((struct o_102be32b_v1185 *)ebx)->f_254 + 1) = (uint8_t)((uint8_t)t17);
                    ecx = (((uint32_t)ecx | t16) & 0xffffff00u) | t17;
                    loc_1c = l_1c.f_0;
                }
            E_102be3ee:;
                if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg_0x4))
                {
                    edi = (uint32_t)edi + 1u;
                    goto L_102be3b8;
                }
                eax = arg_0x4;
            E_102be3f6:;
                if (loc_1c != 0)
                {
                    goto L_102be405;
                }
            E_102be3fc:;
                t18 = arg_0x10;
                arg_0x4 = (uint32_t)eax - 1u;
                if (((int32_t)((uint32_t)eax - 1u)) >= ((int32_t)t18))
                {
                    eax = (uint32_t)eax - 1u;
                    goto L_102be3ab;
                }
                eax = (uint32_t)eax - 1u;
            }
        L_102be405:;
        E_102be405:;
            t19 = arg_0x18;
            if (t19 == 0u)
            {
            E_102be456:;
                t25 = arg_0x10;
                if (((int32_t)t25) <= 0)
                {
                    ecx = 0u;
                    edx = 0u;
                }
                else
                {
                    eax = arg_0xc;
                E_102be460:;
                    t26 = (uintptr_t)((struct o_102be32b_14 *)arg_0x8);
                    arg_0x4 = t26;
                    ecx = 0u;
                L_102be466:;
                E_102be466:;
                    if (((int32_t)(*(uint8_t *)(ecx + ((struct o_102be32b_v1252 *)ebx)->f_254))) < ((int32_t)arg_0x10))
                    {
                        edx = ((struct o_102be32b_v1252 *)ebx)->f_254;
                        goto L_102be4b0;
                    }
                    edx = ((struct o_102be32b_v1252 *)ebx)->f_254;
                L_102be475:;
                E_102be475:;
                    if (((int32_t)(*(uint8_t *)(eax + edx - 1))) >= ((int32_t)arg_0x10))
                    {
                        eax = (uint32_t)eax - 1u;
                        goto L_102be475;
                    }
                    eax = (uint32_t)eax - 1u;
                E_102be47f:;
                    t27 = (struct o_1014a460_v24 *)(((unsigned char *)((struct o_102be32b_14 *)arg_0x8) + ((int32_t)((uint32_t)eax)) * 3));
                    esi = (uintptr_t)t27;
                    edi = (uintptr_t)(&arg_at_14);
                    ((struct o_102be32b_v1264 *)edi)->f_0_2 = (uint16_t)((struct o_1014a460_v24 *)esi)->f_0_2;
                    ((struct o_102be32b_v1264 *)edi)->f_0_1 = (uint8_t)((struct o_1014a460_v24 *)esi)->f_0_1;
                    t28 = ((struct o_1014a460_v24 *)arg_0x4);
                    esi = (uintptr_t)t28;
                    edi = (uintptr_t)t27;
                    ((struct o_1014a460_v24 *)edi)->f_0_2 = (uint16_t)((struct o_1014a460_v24 *)esi)->f_0_2;
                    ((struct o_1014a460_v24 *)edi)->f_0_1 = (uint8_t)((struct o_1014a460_v24 *)esi)->f_0_1;
                    t29 = ((struct o_1014a460_v24 *)arg_0x4);
                    esi = (uintptr_t)(&arg_at_14);
                    edi = (uintptr_t)t29;
                    ((struct o_1014a460_v24 *)edi)->f_0_2 = (uint16_t)((struct o_102be32b_v1264 *)esi)->f_0_2;
                    ((struct o_1014a460_v24 *)edi)->f_0_1 = (uint8_t)((struct o_102be32b_v1264 *)esi)->f_0_1;
                    ((uint8_t *)((struct o_102be32b_v1252 *)ebx)->f_1f0)[(int32_t)((uint32_t)eax)] = (uint8_t)((uint8_t)ecx);
                    t30 = ((struct o_102be32b_v1252 *)ebx)->f_1f0;
                    ((uint8_t *)t30)[(int32_t)((uint32_t)ecx)] = (uint8_t)((uint8_t)eax);
                    edx = t30;
                    loc_1c = l_1c.f_0;
                L_102be4b0:;
                E_102be4b0:;
                    t31 = (uintptr_t)((struct o_1014a460_v24 *)arg_0x4);
                    arg_0x4 = (uint32_t)t31 + 3u;
                    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)arg_0x10))
                    {
                        ecx = (uint32_t)ecx + 1u;
                        goto L_102be466;
                    }
                    ecx = (uint32_t)ecx + 1u;
                }
            E_102be4ba:;
                t32 = arg_0xc;
                arg_0x4 = 0u;
                if (((int32_t)t32) <= 0)
                {
                    eax = 0u;
                    goto L_102be5ba;
                }
                eax = 0u;
            L_102be4c8:;
            E_102be4c8:;
                if (((int32_t)(*(uint8_t *)(eax + ((struct o_102be32b_v787 *)ebx)->f_1f0))) < ((int32_t)arg_0x10))
                {
                    ecx = ((struct o_102be32b_v787 *)ebx)->f_1f0;
                }
                else
                {
                    edi = *(uint8_t *)(eax + ((struct o_102be32b_v787 *)ebx)->f_1f0);
                E_102be4db:;
                    t33 = ((struct o_102be32b_14 *)arg_0x8)->a_1_3[(int32_t)((uint32_t)edi)].f_0 - ((struct o_102be32b_14 *)arg_0x8)->a_1_3[0].f_0;
                    l_3c.f_0 = t33;
                    *out_eax = ((struct o_102be32b_14 *)arg_0x8)->a_1_3[0].f_0;
                    *out_edx = edx;
                    t34 = ((struct o_102be32b_14 *)arg_0x8)->a_1_3[0].f_0;
                    t35 = (uintptr_t)((struct o_102be32b_14 *)arg_0x8);
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t36 = (fn_10316d15(t33, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t37 = (*out_edx);
                    eax = t36;
                    edx = t37;
                    edi = ((uint32_t)edi * 3u) + (uint32_t)t35;
                E_102be4f3:;
                    t38 = ((struct o_1003ebf0_v275 *)edi)->f_2 - ((struct o_102be32b_14 *)arg_0x8)->f_2_1;
                    l_40.f_0 = t38;
                    *out_eax = ((struct o_102be32b_14 *)arg_0x8)->f_2_1;
                    *out_edx = edx;
                    t39 = ((struct o_102be32b_14 *)arg_0x8)->f_2_1;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t40 = (fn_10316d15(t38, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t41 = (*out_edx);
                    edx = t41;
                    esi = eax;
                    eax = t40;
                E_102be508:;
                    t42 = (*((uint8_t *)edi)) - ((struct o_102be32b_14 *)arg_0x8)->f_0;
                    l_44.f_0 = t42;
                    *out_eax = ((struct o_102be32b_14 *)arg_0x8)->f_0;
                    *out_edx = edx;
                    t43 = ((struct o_102be32b_14 *)arg_0x8)->f_0;
                    {
                        pnx_callee_eax = (uint32_t)(*out_eax);
                        t44 = (fn_10316d15(t42, &pnx_callee_eax), pnx_callee_eax);
                    }
                    t45 = (*out_edx);
                    edx = t45;
                    esi = (uint32_t)eax + (uint32_t)esi;
                    eax = t44;
                E_102be51b:;
                    t46 = l_1c.f_0;
                    l_1c.f_0 = 0u;
                    t47 = arg_0x10;
                    l_10.f_0 = 1u;
                    if (((int32_t)t47) <= 1)
                    {
                        loc_1c = 0u;
                    }
                    else
                    {
                        esi = (uint32_t)eax + (uint32_t)esi;
                    E_102be52f:;
                        t48 = (uintptr_t)(&((struct o_102be32b_14 *)arg_0x8)->p_4);
                        arg_0x14 = t48;
                        loc_1c = 0u;
                        loc_10 = 1u;
                    L_102be538:;
                    E_102be538:;
                        t49 = ((struct o_10094190_v347 *)edi)->f_0 - ((uint8_t *)arg_0x14)[-1];
                        l_3c.f_0 = t49;
                        *out_eax = ((uint8_t *)arg_0x14)[-1];
                        *out_edx = edx;
                        t50 = ((uint8_t *)arg_0x14)[-1];
                        {
                            pnx_callee_eax = (uint32_t)(*out_eax);
                            t51 = (fn_10316d15(t49, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t52 = (*out_edx);
                        eax = t51;
                        edx = t52;
                    E_102be54a:;
                        l_18 = (uintptr_t)((uintptr_t *)eax);
                        t53 = ((struct o_10094190_v347 *)edi)->f_2 - ((uint8_t *)arg_0x14)[1];
                        l_40.f_0 = t53;
                        *out_eax = ((uint8_t *)arg_0x14)[1];
                        *out_edx = edx;
                        t54 = ((uint8_t *)arg_0x14)[1];
                        {
                            pnx_callee_eax = (uint32_t)(*out_eax);
                            t55 = (fn_10316d15(t53, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t56 = (*out_edx);
                        eax = t55;
                        edx = t56;
                    E_102be560:;
                        t57 = l_18;
                        l_18 = (uint32_t)((uint32_t)eax + (uint32_t)t57);
                        t58 = ((struct o_10094190_v347 *)edi)->f_1 - (*((uint8_t *)arg_0x14));
                        l_44.f_0 = t58;
                        *out_eax = t58;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            t59 = (fn_10316d15(t58, &pnx_callee_eax), pnx_callee_eax);
                        }
                        t60 = (*out_edx);
                        eax = t59;
                        edx = t60;
                    E_102be575:;
                        t61 = (uintptr_t)(((unsigned char *)l_18 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5)));
                        l_20.f_0 = t61;
                        if ((uintptr_t)(((unsigned char *)l_18 + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) >= esi)
                        {
                            loc_1c = l_1c.f_0;
                        }
                        else
                        {
                            ecx = t61;
                        E_102be584:;
                            t62 = l_10.f_0;
                            l_1c.f_0 = t62;
                            esi = ecx;
                            loc_1c = t62;
                        }
                    E_102be58c:;
                        t63 = l_10.f_0;
                        l_10.f_0 = (uint32_t)((uint32_t)t63 + 1u);
                        t64 = (uintptr_t)((uint8_t *)arg_0x14);
                        arg_0x14 = (uint32_t)t64 + 3u;
                        if (((int32_t)((uint32_t)t63 + 1u)) < ((int32_t)arg_0x10))
                        {
                            loc_10 = (uint32_t)t63 + 1u;
                            goto L_102be538;
                        }
                    }
                E_102be59b:;
                    t65 = arg_0x4;
                    *(uint8_t *)(((struct o_102be32b_v787 *)ebx)->f_1f0 + t65) = (uint8_t)((uint8_t)loc_1c);
                    ecx = t65;
                    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)loc_1c);
                    loc_1c = l_1c.f_0;
                }
            E_102be5aa:;
                t66 = (uint32_t)arg_0x4 + 1u;
                t67 = arg_0x4;
                t68 = arg_0xc;
                arg_0x4 = t66;
                if (((int32_t)((uint32_t)t67 + 1u)) < ((int32_t)t68))
                {
                    eax = t66;
                    goto L_102be4c8;
                }
                eax = t66;
            }
            else
            {
            E_102be40c:;
                t20 = arg_0x10;
                if (((int32_t)t20) <= 0)
                {
                    ecx = arg_0xc;
                    edx = 0u;
                }
                else
                {
                    ecx = arg_0xc;
                E_102be418:;
                    t21 = (uintptr_t)((struct o_102be32b_14 *)arg_0x8);
                    arg_0xc = t21;
                    edx = 0u;
                L_102be41e:;
                E_102be41e:;
                    if (((int32_t)(*(uint8_t *)(edx + ((struct o_102be32b_v1185 *)ebx)->f_254))) < ((int32_t)arg_0x10))
                    {
                        eax = ((struct o_102be32b_v1185 *)ebx)->f_254;
                        goto L_102be447;
                    }
                    eax = ((struct o_102be32b_v1185 *)ebx)->f_254;
                L_102be42d:;
                E_102be42d:;
                    if (((int32_t)(*(uint8_t *)(eax + ecx - 1))) >= ((int32_t)arg_0x10))
                    {
                        ecx = (uint32_t)ecx - 1u;
                        goto L_102be42d;
                    }
                    ecx = (uint32_t)ecx - 1u;
                E_102be437:;
                    t22 = (uintptr_t)((struct o_102be32b_14 *)arg_0x8);
                    t23 = ((struct o_1014a460_v24 *)arg_0xc);
                    esi = ((uint32_t)ecx * 3u) + (uint32_t)t22;
                    edi = (uintptr_t)t23;
                    ((struct o_1014a460_v24 *)edi)->f_0_2 = (uint16_t)((struct o_1014a460_v24 *)esi)->f_0_2;
                    ((struct o_1014a460_v24 *)edi)->f_0_1 = (uint8_t)((struct o_1014a460_v24 *)esi)->f_0_1;
                    eax = ((uint32_t)ecx * 2u) + (uint32_t)t22;
                L_102be447:;
                E_102be447:;
                    t24 = (uintptr_t)((struct o_1014a460_v24 *)arg_0xc);
                    arg_0xc = (uint32_t)t24 + 3u;
                    if (((int32_t)((uint32_t)edx + 1u)) < ((int32_t)arg_0x10))
                    {
                        edx = (uint32_t)edx + 1u;
                        goto L_102be41e;
                    }
                    edx = (uint32_t)edx + 1u;
                E_102be451:;
                }
            }
        L_102be5ba:;
        E_102be5ba:;
            t69 = ((struct o_10062900_v49 *)ebx)->f_254;
            l_3c.f_0 = t69;
            l_40.f_0 = (uintptr_t)((struct o_10062900_v49 *)ebx);
            (XI_AT(-68) png_free(0u, (struct o_102c447c_1 *)((struct o_10062900_v49 *)ebx), t69, (*out_eax), edx, out_edx));
            t70 = (*out_edx);
            edx = t70;
        E_102be5c6:;
            t71 = ((struct o_10062900_v49 *)ebx)->f_254;
            ((struct o_10062900_v49 *)ebx)->f_254 = 0u;
            ecx = l_3c.f_0;
        }
    E_102be8d1:;
        t132 = arg_0x10;
        arg_0xc = t132;
        esi = t132;
        loc_38 = l_38.f_0;
    }
E_102be8db:;
    t135 = ((struct o_102be32b_v1472 *)ebx)->f_114;
    if (t135 != 0u)
    {
        eax = (uintptr_t)(&((struct o_102be32b_v1472 *)ebx)->f_114);
    }
    else
    {
        eax = (uintptr_t)(&((struct o_102be32b_v1472 *)ebx)->f_114);
    E_102be8e5:;
        t136 = (uintptr_t)((struct o_102be32b_14 *)arg_0x8);
        ((struct o_10005a40_v6732 *)eax)->f_0 = t136;
        ecx = t136;
        loc_38 = l_38.f_0;
    }
E_102be8ea:;
    t137 = arg_0x18;
    ((struct o_102be32b_v1481 *)ebx)->f_118 = (uint16_t)((uint16_t)esi);
    if (t137 != 0u)
    {
    E_102be8fa:;
        l_3c.f_0 = 0x8000u;
        l_40.f_0 = ebx;
        *out_eax = eax;
        {
            l_38.f_0 = l_38.f_0;
            pnx_callee_eax = (*out_eax);
            t138 = (uint32_t)(XI_AT(-68) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)ebx, 0x8000u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t139 = (*out_ecx);
        t140 = (uint32_t)(*out_edx);
        eax = t138;
        ecx = t139;
        edx = t140;
    E_102be906:;
        l_44.f_0 = 0x8000u;
        l_48.f_0 = 0u;
        l_4c.f_0 = eax;
        ((struct o_102be32b_v1505 *)ebx)->f_1ec = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t141 = fn_10316dd0(l_4c.f_0, l_48.f_0, l_44.f_0, in_df, out_edx);
        t142 = (*out_ecx);
        t143 = (*out_edx);
        eax = t141;
        ecx = t142;
        edx = t143;
    E_102be915:;
        l_50.f_0 = 0x8000u;
        l_54.f_0 = ebx;
        *out_eax = eax;
        {
            l_4c.f_0 = l_4c.f_0;
            pnx_callee_eax = (*out_eax);
            t144 = (uint32_t)(XI_AT(-88) png_malloc(0u, (void *)ecx, (struct o_102c43fc_2 *)ebx, 0x8000u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_edi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t145 = (*out_ecx);
        t146 = (uint32_t)(*out_edx);
        eax = t144;
        ecx = t145;
        edx = t146;
    E_102be91c:;
        l_58.f_0 = 0x8000u;
        l_5c.f_0 = 0xffu;
        l_60.f_0 = eax;
        l_20.f_0 = eax;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t147 = fn_10316dd0(eax, 0xffu, 0x8000u, in_df, out_edx);
        t148 = (*out_ecx);
        t149 = (uint32_t)(*out_edx);
        eax = t147;
        ecx = t148;
        edx = t149;
    E_102be92b:;
        t150 = arg_0x14;
        arg_0x14 = 0u;
        if (((int32_t)esi) > 0)
        {
        E_102be93a:;
            t151 = (uintptr_t)(&((struct o_102be32b_14 *)arg_0x8)->f_2_1);
            l_1c.f_0 = t151;
            loc_1c = t151;
        L_102be943:;
        E_102be943:;
            t152 = arg_0x18;
            arg_0x18 = 0u;
            t153 = (*((uint8_t *)loc_1c)) >> 3u;
            l_18 = t153;
            t154 = ((uint8_t *)loc_1c)[-1] >> 3u;
            t155 = ((uint8_t *)loc_1c)[-2];
            arg_0x4 = t154;
            l_18 = (uint32_t)(-(uint32_t)t153);
            t156 = (uint32_t)arg_0x4;
            arg_0x4 = -t156;
            t157 = -(t155 >> 3u);
            l_8.f_0_4 = t157;
            eax = t157;
            ecx = t154;
            edx = t153;
            loc_18 = -(uint32_t)t153;
            loc_8 = t157;
        L_102be96f:;
        E_102be96f:;
            l_3c.f_0 = loc_8;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t158 = (fn_10316d15(loc_8, &pnx_callee_eax), pnx_callee_eax);
            }
            t159 = (*out_edx);
            eax = t158;
            edx = t159;
        E_102be977:;
            l_24.f_0 = eax;
            t160 = arg_0x8;
            t161 = arg_0x18;
            arg_0x8 = 0u;
            l_28 = (uint32_t)(t161 << 0xau);
            t162 = arg_0x4;
            l_c.f_0 = t162;
            ecx = l_3c.f_0;
            loc_24 = eax;
            eax = t162;
            loc_28 = t161 << 0xau;
            loc_c = t162;
        L_102be98e:;
        E_102be98e:;
            l_3c.f_0 = loc_c;
            *out_eax = eax;
            {
                pnx_callee_eax = (*out_eax);
                t163 = (fn_10316d15(loc_c, &pnx_callee_eax), pnx_callee_eax);
            }
            eax = t163;
        E_102be996:;
            t164 = l_24.f_0;
            l_14.f_0_4 = t164;
            l_2c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)t164);
            if (((int32_t)l_24.f_0) > ((int32_t)eax))
            {
                ecx = t164;
                edx = (uint32_t)eax + (uint32_t)t164;
                loc_14 = t164;
                loc_2c = (uint32_t)eax + (uint32_t)t164;
            }
            else
            {
                ecx = t164;
                edx = (uint32_t)eax + (uint32_t)t164;
                loc_2c = (uint32_t)eax + (uint32_t)t164;
            E_102be9a7:;
                l_14.f_0_4 = eax;
                loc_14 = eax;
            }
        E_102be9aa:;
            t165 = arg_0x10;
            t166 = l_18;
            t167 = arg_0x8;
            t168 = l_28;
            arg_0x10 = 0u;
            l_10.f_0 = t166;
            eax = t166;
            esi = ((uint32_t)t167 << 5u) | t168;
            loc_10 = t166;
        L_102be9bd:;
        E_102be9bd:;
            l_3c.f_0 = loc_10;
            *out_eax = eax;
            t169 = arg_0x10;
            {
                pnx_callee_eax = (*out_eax);
                t170 = (fn_10316d15(loc_10, &pnx_callee_eax), pnx_callee_eax);
            }
            eax = t170;
            edi = (uint32_t)t169 | (uint32_t)esi;
        E_102be9ca:;
            t171 = l_14.f_0_4;
            if (((int32_t)t171) > ((int32_t)eax))
            {
                ecx = l_14.f_0_4;
            }
            else
            {
            E_102be9d3:;
                ecx = eax;
            }
        E_102be9d5:;
            if (((int32_t)(((uint32_t)eax + (uint32_t)ecx) + l_2c.f_0)) >= ((int32_t)((uint8_t *)edi)[(int32_t)((uint32_t)l_20.f_0)]))
            {
                eax = ((uint32_t)eax + (uint32_t)ecx) + l_2c.f_0;
                ecx = (uintptr_t)(&((uint8_t *)edi)[(int32_t)((uint32_t)l_20.f_0)]);
                edx = ((uint8_t *)edi)[(int32_t)((uint32_t)l_20.f_0)];
            }
            else
            {
                eax = ((uint32_t)eax + (uint32_t)ecx) + l_2c.f_0;
                ecx = (uintptr_t)(&((uint8_t *)edi)[(int32_t)((uint32_t)l_20.f_0)]);
                edx = ((uint8_t *)edi)[(int32_t)((uint32_t)l_20.f_0)];
            E_102be9e6:;
                *((uint8_t *)ecx) = (uint8_t)((uint8_t)eax);
                t172 = ((struct o_100575a0_v1324 *)ebx)->f_1ec;
                t173 = (uint8_t)arg_0x14;
                *(uint8_t *)(edi + t172) = (uint8_t)((uint8_t)t173);
                eax = t172;
                ecx = ((uint32_t)ecx & 0xffffff00u) | t173;
            }
        E_102be9f4:;
            t174 = arg_0x10;
            arg_0x10 = (uint32_t)t174 + 1u;
            t175 = l_10.f_0;
            l_10.f_0 = (uint32_t)((uint32_t)t175 + 1u);
            t176 = arg_0x10;
            if (((int32_t)t176) < 32)
            {
                loc_14 = l_14.f_0_4;
                loc_2c = l_2c.f_0;
                loc_10 = (uint32_t)t175 + 1u;
                goto L_102be9bd;
            }
        E_102bea00:;
            t177 = arg_0x8;
            arg_0x8 = (uint32_t)t177 + 1u;
            t178 = l_c.f_0;
            l_c.f_0 = (uint32_t)((uint32_t)t178 + 1u);
            t179 = arg_0x8;
            if (((int32_t)t179) < 32)
            {
                loc_24 = l_24.f_0;
                loc_28 = l_28;
                loc_c = (uint32_t)t178 + 1u;
                goto L_102be98e;
            }
        E_102bea0c:;
            t180 = arg_0x18;
            arg_0x18 = t180 + 1u;
            t181 = l_8.f_0_4;
            l_8.f_0_4 = (uint32_t)((uint32_t)t181 + 1u);
            t182 = arg_0x18;
            if (((int32_t)t182) < 32)
            {
                loc_1c = l_1c.f_0;
                loc_18 = l_18;
                loc_8 = (uint32_t)t181 + 1u;
                goto L_102be96f;
            }
        E_102bea1c:;
            t183 = arg_0x14;
            arg_0x14 = (uint32_t)t183 + 1u;
            t184 = l_1c.f_0;
            l_1c.f_0 = (uint32_t)((uint32_t)t184 + 3u);
            if (((int32_t)arg_0x14) < ((int32_t)arg_0xc))
            {
                loc_1c = (uint32_t)t184 + 3u;
                goto L_102be943;
            }
            eax = arg_0x14;
        }
    E_102bea2f:;
        t185 = l_20.f_0;
        l_3c.f_0 = t185;
        l_40.f_0 = ebx;
        *out_eax = eax;
        t186 = (uint32_t)(XI_AT(-68) png_free(0u, (struct o_102c447c_1 *)ebx, t185, (*out_eax), edx, out_edx));
        t187 = (uint32_t)(*out_edx);
        eax = t186;
        edx = t187;
    E_102bea38:;
    }
E_102bea3a:;
    *out_ebx = l_30.f_0;
    *out_esi = l_34.f_0;
    *out_edi = l_38.f_0;
    *out_ebp = l_4.f_0;
    *out_edx = edx;
    return eax;
L_102be86f:;
E_102be86f:;
    l_3c.f_0 = (uintptr_t)((struct o_10005a40_v6146 *)eax);
    l_40.f_0 = (uintptr_t)((struct o_102be32b_v959 *)ebx);
    t133 = ((struct o_10005a40_v6146 *)eax)->f_0;
    arg_0x4 = t133;
    (XI_AT(-68) png_free(0u, (struct o_102c447c_1 *)((struct o_102be32b_v959 *)ebx), (uintptr_t)((struct o_10005a40_v6146 *)eax), (*out_eax), edx, out_edx));
    t134 = (uint32_t)(*out_edx);
    edx = t134;
E_102be87b:;
    eax = arg_0x4;
    ecx = l_3c.f_0;
    loc_10 = l_10.f_0;
    loc_c = l_c.f_0;
    goto L_102be880;
    return 0u;
}

#undef arg_at_14
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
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
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_set_dither(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26) ((uint32_t)(uintptr_t)(XI_SP(a12) png_set_dither(((a0) == 0x102be345u ? 1u : (a0) == 0x102be34cu ? 2u : (a0) == 0x102be35au ? 3u : (a0) == 0x102be368u ? 4u : (a0) == 0x102be371u ? 5u : (a0) == 0x102be37cu ? 6u : (a0) == 0x102be381u ? 7u : (a0) == 0x102be38fu ? 8u : (a0) == 0x102be39du ? 9u : (a0) == 0x102be3a8u ? 10u : (a0) == 0x102be3abu ? 11u : (a0) == 0x102be3b8u ? 12u : (a0) == 0x102be3d8u ? 13u : (a0) == 0x102be3eeu ? 14u : (a0) == 0x102be3f6u ? 15u : (a0) == 0x102be3fcu ? 16u : (a0) == 0x102be405u ? 17u : (a0) == 0x102be40cu ? 18u : (a0) == 0x102be418u ? 19u : (a0) == 0x102be41eu ? 20u : (a0) == 0x102be42du ? 21u : (a0) == 0x102be437u ? 22u : (a0) == 0x102be447u ? 23u : (a0) == 0x102be451u ? 24u : (a0) == 0x102be456u ? 25u : (a0) == 0x102be460u ? 26u : (a0) == 0x102be466u ? 27u : (a0) == 0x102be475u ? 28u : (a0) == 0x102be47fu ? 29u : (a0) == 0x102be4b0u ? 30u : (a0) == 0x102be4bau ? 31u : (a0) == 0x102be4c8u ? 32u : (a0) == 0x102be4dbu ? 33u : (a0) == 0x102be4f3u ? 34u : (a0) == 0x102be508u ? 35u : (a0) == 0x102be51bu ? 36u : (a0) == 0x102be52fu ? 37u : (a0) == 0x102be538u ? 38u : (a0) == 0x102be54au ? 39u : (a0) == 0x102be560u ? 40u : (a0) == 0x102be575u ? 41u : (a0) == 0x102be584u ? 42u : (a0) == 0x102be58cu ? 43u : (a0) == 0x102be59bu ? 44u : (a0) == 0x102be5aau ? 45u : (a0) == 0x102be5bau ? 46u : (a0) == 0x102be5c6u ? 47u : (a0) == 0x102be5d4u ? 48u : (a0) == 0x102be5dcu ? 49u : (a0) == 0x102be5e9u ? 50u : (a0) == 0x102be5f8u ? 51u : (a0) == 0x102be60fu ? 52u : (a0) == 0x102be61au ? 53u : (a0) == 0x102be634u ? 54u : (a0) == 0x102be64au ? 55u : (a0) == 0x102be653u ? 56u : (a0) == 0x102be662u ? 57u : (a0) == 0x102be668u ? 58u : (a0) == 0x102be67bu ? 59u : (a0) == 0x102be68fu ? 60u : (a0) == 0x102be6a3u ? 61u : (a0) == 0x102be6adu ? 62u : (a0) == 0x102be6b5u ? 63u : (a0) == 0x102be6c2u ? 64u : (a0) == 0x102be6ddu ? 65u : (a0) == 0x102be6efu ? 66u : (a0) == 0x102be6f2u ? 67u : (a0) == 0x102be6fcu ? 68u : (a0) == 0x102be70fu ? 69u : (a0) == 0x102be71au ? 70u : (a0) == 0x102be726u ? 71u : (a0) == 0x102be734u ? 72u : (a0) == 0x102be744u ? 73u : (a0) == 0x102be75au ? 74u : (a0) == 0x102be76du ? 75u : (a0) == 0x102be771u ? 76u : (a0) == 0x102be77bu ? 77u : (a0) == 0x102be781u ? 78u : (a0) == 0x102be7a2u ? 79u : (a0) == 0x102be7aau ? 80u : (a0) == 0x102be7c0u ? 81u : (a0) == 0x102be7c8u ? 82u : (a0) == 0x102be7dbu ? 83u : (a0) == 0x102be7e6u ? 84u : (a0) == 0x102be7efu ? 85u : (a0) == 0x102be83cu ? 86u : (a0) == 0x102be841u ? 87u : (a0) == 0x102be84eu ? 88u : (a0) == 0x102be853u ? 89u : (a0) == 0x102be863u ? 90u : (a0) == 0x102be865u ? 91u : (a0) == 0x102be86fu ? 92u : (a0) == 0x102be87bu ? 93u : (a0) == 0x102be880u ? 94u : (a0) == 0x102be884u ? 95u : (a0) == 0x102be88fu ? 96u : (a0) == 0x102be89fu ? 97u : (a0) == 0x102be8a8u ? 98u : (a0) == 0x102be8b4u ? 99u : (a0) == 0x102be8c0u ? 100u : (a0) == 0x102be8d1u ? 101u : (a0) == 0x102be8dbu ? 102u : (a0) == 0x102be8e5u ? 103u : (a0) == 0x102be8eau ? 104u : (a0) == 0x102be8fau ? 105u : (a0) == 0x102be906u ? 106u : (a0) == 0x102be915u ? 107u : (a0) == 0x102be91cu ? 108u : (a0) == 0x102be92bu ? 109u : (a0) == 0x102be93au ? 110u : (a0) == 0x102be943u ? 111u : (a0) == 0x102be96fu ? 112u : (a0) == 0x102be977u ? 113u : (a0) == 0x102be98eu ? 114u : (a0) == 0x102be996u ? 115u : (a0) == 0x102be9a7u ? 116u : (a0) == 0x102be9aau ? 117u : (a0) == 0x102be9bdu ? 118u : (a0) == 0x102be9cau ? 119u : (a0) == 0x102be9d3u ? 120u : (a0) == 0x102be9d5u ? 121u : (a0) == 0x102be9e6u ? 122u : (a0) == 0x102be9f4u ? 123u : (a0) == 0x102bea00u ? 124u : (a0) == 0x102bea0cu ? 125u : (a0) == 0x102bea1cu ? 126u : (a0) == 0x102bea2fu ? 127u : (a0) == 0x102bea38u ? 128u : (a0) == 0x102bea3au ? 129u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (a18), (a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26))))
