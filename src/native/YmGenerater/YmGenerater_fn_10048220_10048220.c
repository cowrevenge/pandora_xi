/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10048220 */
#define XI_TYPED
#include "YmGenerater_fn_10048220_10048220.h"
#include "SqsSePlay_10072290.h"
#include "YmGenerater_fn_10049570_10049570.h"

uintptr_t YmGenerater_fn_10048220(uint32_t pnx_entry, struct o_10048220_1 *self, uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_10048220_1 *machine_edi, struct o_10048220_7 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_138 (*(struct o_1002a3b0_v477 **)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-276)))
#define l_110 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-272)))
#define l_10c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_1002a3b0_v477 *l_138;
    struct o_10005a40_v6146 l_134;
    struct o_10005a40_v6732 l_130;
    struct o_10005a40_v6732 l_12c;
    struct o_10005a40_v6732 l_128;
    struct o_1002a3b0_v477 l_124;
    struct o_1002a3b0_v477 l_120;
    struct o_1002a3b0_v477 l_11c;
    struct o_1002a3b0_v477 l_118;
    struct o_1002a3b0_v477 l_114;
    struct o_1002a3b0_v477 l_110;
    struct o_1002a3b0_v477 l_10c;
    struct o_1002a3b0_v477 l_108;
    struct o_1002a3b0_v477 l_104;
    struct o_1002a3b0_v477 l_100;
    struct o_1002a3b0_v477 l_fc;
    struct o_1002a3b0_v477 l_f8;
    struct o_1002a3b0_v477 l_f4;
    struct o_1002a3b0_v477 l_f0;
    struct o_1002a3b0_v477 l_ec;
    struct o_1002a3b0_v477 l_e8;
    struct o_1002a3b0_v477 l_e4;
    struct o_1002a3b0_v477 l_e0;
    struct o_1002a3b0_v477 l_dc;
    struct o_1002a3b0_v477 l_d8;
    struct o_1002a3b0_v477 l_d4;
    struct o_1002a3b0_v477 l_d0;
    struct o_1002a3b0_v477 l_cc;
    struct o_1002a3b0_v477 l_c8;
    struct o_1002a3b0_v477 l_c4;
    struct o_1002a3b0_v477 l_c0;
    struct o_1002a3b0_v477 l_bc;
    struct o_1002a3b0_v477 l_b8;
    struct o_1002a3b0_v477 l_b4;
    struct o_1002a3b0_v477 l_b0;
    struct o_1002a3b0_v477 l_ac;
    struct o_1002a3b0_v477 l_a8;
    struct o_1002a3b0_v477 l_a4;
    struct o_1002a3b0_v477 l_a0;
    struct o_1002a3b0_v477 l_9c;
    struct o_1002a3b0_v477 l_98;
    struct o_1002a3b0_v477 l_94;
    struct o_1002a3b0_v477 l_90;
    struct o_1002a3b0_v477 l_8c;
    struct o_1002a3b0_v477 l_88;
    struct o_1002a3b0_v477 l_84;
    struct o_1002a3b0_v477 l_80;
    struct o_1002a3b0_v477 l_7c;
    struct o_1002a3b0_v477 l_78;
    struct o_1002a3b0_v477 l_74;
    struct o_1002a3b0_v477 l_70;
    struct o_1002a3b0_v477 l_6c;
    struct o_1002a3b0_v477 l_68;
    struct o_1002a3b0_v477 l_64;
    struct o_1002a3b0_v477 l_60;
    struct o_1002a3b0_v477 l_5c;
    struct o_1002a3b0_v477 l_58;
    struct o_1002a3b0_v477 l_54;
    struct o_1002a3b0_v477 l_50;
    struct o_1002a3b0_v477 l_4c;
    struct o_1002a3b0_v477 l_48;
    struct o_1002a3b0_v477 l_44;
    struct o_1002a3b0_v477 l_40;
    struct o_1002a3b0_v477 l_3c;
    struct o_1002a3b0_v477 l_38;
    struct o_1002a3b0_v477 l_34;
    struct o_1002a3b0_v477 l_30;
    struct o_1002a3b0_v477 l_2c;
    struct o_1002a3b0_v477 l_28;
    struct o_1002a3b0_v477 l_24;
    struct o_1002a3b0_v477 l_20;
    struct o_1002a3b0_v477 l_1c;
    struct o_1002a3b0_v477 l_18;
    struct o_1002a3b0_v477 l_14;
    struct o_1002a3b0_v477 l_10;
    struct o_1002a3b0_v477 l_c;
    struct o_1002a3b0_v477 l_8;
    struct o_1002a3b0_v477 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_128;
    uintptr_t loc_12c;
    uintptr_t loc_130;
    uintptr_t loc_134;
    uintptr_t loc_138;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    struct o_1002a3b0_v477 *t102;
    uintptr_t t103;
    uintptr_t t104;
    struct o_1002a3b0_v477 *t105;
    uintptr_t t106;
    uintptr_t t107;
    struct o_1002a3b0_v477 *t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    struct o_1002a3b0_v477 *t111;
    uintptr_t t112;
    uintptr_t t113;
    struct o_1002a3b0_v477 *t114;
    uintptr_t t115;
    uintptr_t t116;
    struct o_1002a3b0_v477 *t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    struct o_1002a3b0_v477 *t120;
    uintptr_t t121;
    uintptr_t t122;
    struct o_1002a3b0_v477 *t123;
    uintptr_t t124;
    uintptr_t t125;
    struct o_1002a3b0_v477 *t126;
    uintptr_t t127;
    uintptr_t t128;
    struct o_1002a3b0_v477 *t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    struct o_1002a3b0_v477 *t132;
    uintptr_t t133;
    uintptr_t t134;
    struct o_1002a3b0_v477 *t135;
    uintptr_t t136;
    uintptr_t t137;
    struct o_1002a3b0_v477 *t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    struct o_1002a3b0_v477 *t141;
    uintptr_t t142;
    uintptr_t t143;
    struct o_1002a3b0_v477 *t144;
    uintptr_t t145;
    uintptr_t t146;
    struct o_1002a3b0_v477 *t147;
    uintptr_t t148;
    uintptr_t t149;
    struct o_1002a3b0_v477 *t15;
    struct o_1002a3b0_v477 *t150;
    uintptr_t t151;
    uintptr_t t152;
    struct o_1002a3b0_v477 *t153;
    uintptr_t t154;
    uintptr_t t155;
    struct o_1002a3b0_v477 *t156;
    uintptr_t t157;
    uintptr_t t158;
    struct o_1002a3b0_v477 *t159;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    struct o_1002a3b0_v477 *t162;
    uintptr_t t163;
    uintptr_t t164;
    struct o_1002a3b0_v477 *t165;
    uintptr_t t166;
    uintptr_t t167;
    struct o_1002a3b0_v477 *t168;
    uintptr_t t169;
    uint32_t t17;
    uintptr_t t170;
    struct o_1002a3b0_v477 *t171;
    uintptr_t t172;
    uintptr_t t173;
    struct o_1002a3b0_v477 *t174;
    uintptr_t t175;
    uintptr_t t176;
    struct o_1002a3b0_v477 *t177;
    uintptr_t t178;
    uintptr_t t179;
    struct o_1002a3b0_v477 *t18;
    struct o_1002a3b0_v477 *t180;
    uintptr_t t181;
    uintptr_t t182;
    struct o_1002a3b0_v477 *t183;
    uintptr_t t184;
    uintptr_t t185;
    struct o_1002a3b0_v477 *t186;
    uintptr_t t187;
    uintptr_t t188;
    struct o_1002a3b0_v477 *t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    struct o_1002a3b0_v477 *t192;
    uintptr_t t193;
    uintptr_t t194;
    struct o_1002a3b0_v477 *t195;
    uintptr_t t196;
    uintptr_t t197;
    struct o_1002a3b0_v477 *t198;
    uintptr_t t199;
    struct o_10048220_v1509 *t2;
    uintptr_t t20;
    uintptr_t t200;
    struct o_1002a3b0_v477 *t201;
    uintptr_t t202;
    uintptr_t t203;
    struct o_1002a3b0_v477 *t204;
    uintptr_t t205;
    uintptr_t t206;
    struct o_1002a3b0_v477 *t207;
    uintptr_t t208;
    uintptr_t t209;
    struct o_1002a3b0_v477 *t21;
    struct o_1002a3b0_v477 *t210;
    uintptr_t t211;
    uintptr_t t212;
    struct o_1002a3b0_v477 *t213;
    uintptr_t t214;
    uintptr_t t215;
    struct o_1002a3b0_v477 *t216;
    uintptr_t t217;
    uintptr_t t218;
    struct o_1002a3b0_v477 *t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    struct o_1002a3b0_v477 *t222;
    uintptr_t t223;
    uintptr_t t224;
    struct o_1002a3b0_v477 *t225;
    uintptr_t t226;
    uintptr_t t227;
    struct o_1002a3b0_v477 *t228;
    uintptr_t t229;
    uintptr_t t23;
    uintptr_t t230;
    struct o_1002a3b0_v477 *t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    struct o_1002a3b0_v477 *t235;
    uintptr_t t236;
    struct o_1002a3b0_v477 *t237;
    uintptr_t t238;
    uintptr_t t239;
    struct o_1002a3b0_v477 *t24;
    struct o_1002a3b0_v477 *t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    struct o_1002a3b0_v477 *t244;
    uintptr_t t25;
    uintptr_t t26;
    struct o_1002a3b0_v477 *t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    struct o_1002a3b0_v477 *t30;
    uintptr_t t31;
    uintptr_t t32;
    struct o_1002a3b0_v477 *t33;
    uintptr_t t34;
    uintptr_t t35;
    struct o_1002a3b0_v477 *t36;
    uintptr_t t37;
    uintptr_t t38;
    struct o_1002a3b0_v477 *t39;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t41;
    struct o_1002a3b0_v477 *t42;
    uintptr_t t43;
    uintptr_t t44;
    struct o_1002a3b0_v477 *t45;
    uintptr_t t46;
    uintptr_t t47;
    struct o_1002a3b0_v477 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    struct o_1002a3b0_v477 *t51;
    uintptr_t t52;
    uintptr_t t53;
    struct o_1002a3b0_v477 *t54;
    uintptr_t t55;
    uintptr_t t56;
    struct o_1002a3b0_v477 *t57;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t6;
    struct o_1002a3b0_v477 *t60;
    uintptr_t t61;
    uintptr_t t62;
    struct o_1002a3b0_v477 *t63;
    uintptr_t t64;
    uintptr_t t65;
    struct o_1002a3b0_v477 *t66;
    uintptr_t t67;
    uintptr_t t68;
    struct o_1002a3b0_v477 *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    struct o_1002a3b0_v477 *t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_1002a3b0_v477 *t75;
    uintptr_t t76;
    uintptr_t t77;
    struct o_1002a3b0_v477 *t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    struct o_1002a3b0_v477 *t81;
    uintptr_t t82;
    uintptr_t t83;
    struct o_1002a3b0_v477 *t84;
    uintptr_t t85;
    uintptr_t t86;
    struct o_1002a3b0_v477 *t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    struct o_1002a3b0_v477 *t90;
    uintptr_t t91;
    uintptr_t t92;
    struct o_1002a3b0_v477 *t93;
    uintptr_t t94;
    uintptr_t t95;
    struct o_1002a3b0_v477 *t96;
    uintptr_t t97;
    uintptr_t t98;
    struct o_1002a3b0_v477 *t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            in_edi = l_12c.f_0;
            in_esi = l_128.f_0;
            *out_edi = l_12c.f_0;
            *out_esi = l_128.f_0;
            goto E_1004822f;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048260;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048273;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004827a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048285;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048295;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100482a0;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100482b0;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100482bb;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100482c4;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100482cf;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100482df;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100482ea;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100482fa;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048305;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004830e;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048319;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048329;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048334;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048344;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004834f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048355;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004835c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048369;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048370;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004837d;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048384;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004838a;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048391;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004839e;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483a5;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483b2;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483b9;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483bd;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483c4;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_100483cb;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483d0;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483d6;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483e7;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100483f5;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048409;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048418;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004841f;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004842b;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048432;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048444;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048449;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048450;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048457;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004845e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_10048466;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004846b;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048479;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048484;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048496;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100484a0;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100484ab;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100484bd;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100484c7;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100484d2;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100484e4;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100484ee;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100484f9;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_1004850b;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048515;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048520;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048532;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004853c;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048547;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048559;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048563;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004856e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048580;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004858a;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048595;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100485a7;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100485b1;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100485bc;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100485ce;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100485d8;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100485e3;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100485f5;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100485ff;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004860a;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_1004861c;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048626;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048631;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048643;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004864d;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048658;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_1004866d;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048677;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048682;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048697;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100486a1;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100486ac;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100486c1;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100486cb;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100486d6;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100486eb;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100486f5;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048700;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048715;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004871f;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004872a;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_1004873c;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048746;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048751;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048766;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048770;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004877b;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_1004878d;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048797;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100487a2;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100487b7;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100487c1;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100487cc;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100487de;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100487e8;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100487f3;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048808;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048812;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004881d;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_1004882f;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048839;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048844;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048859;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048863;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004886e;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048880;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004888a;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048895;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100488aa;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100488b4;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100488bf;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100488d4;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100488de;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100488e9;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100488fe;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048908;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048913;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048928;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048932;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004893d;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048952;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004895c;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048967;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_1004897c;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048986;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048991;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100489a6;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100489b0;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100489bb;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100489cd;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100489d7;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_100489e2;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_100489f7;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048a01;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048a0c;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048a21;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048a2b;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048a36;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048a4b;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048a55;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048a60;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048a75;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048a7f;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048a8a;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048a9f;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048aa9;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ab4;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048ac9;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ad3;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ade;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048af3;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048afd;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048b08;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048b1d;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048b27;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048b32;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048b44;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048b4e;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048b59;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048b6b;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048b75;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048b80;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048b92;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048b9c;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ba7;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048bb9;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048bc3;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048bce;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048be0;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048bea;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048bf5;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048c07;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048c11;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048c1c;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048c31;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048c3b;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048c46;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048c5b;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048c65;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048c70;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048c85;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048c8f;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048c9a;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048caf;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048cb9;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048cc4;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048cd9;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ce3;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048cee;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048d03;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048d0d;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048d18;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048d2d;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048d37;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048d42;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048d57;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048d61;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048d6c;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048d81;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048d8b;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048d96;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048dab;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048db5;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048dc0;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048dd5;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ddf;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048dea;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048dff;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048e09;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048e14;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048e29;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048e33;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048e3e;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048e53;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048e5d;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048e68;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048e7d;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048e87;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048e92;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048ea7;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048eb1;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ebc;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048ed1;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048edb;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ee6;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048efb;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f05;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f0c;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048f21;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f28;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f2f;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048f41;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f48;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f4f;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048f61;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f68;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f6f;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f76;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048f85;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f8a;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f90;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f9b;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048f9d;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048fa5;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048fb3;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048fbf;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048fc4;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048fcb;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048fdd;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048fe2;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048fe9;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10048ff0;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_10048fff;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049006;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004900d;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_134 = l_134.f_0;
            goto E_1004901f;
        case 281:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049024;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004902a;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049035;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049037;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004903f;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049049;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049053;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049056;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004905d;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004906a;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049071;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_130 = l_130.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004907c;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            goto E_10049083;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049088;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004908e;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_10049099;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            self = machine_edi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004909b;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = (uintptr_t)machine_esi;
            loc_138 = (uintptr_t)l_138;
            loc_134 = l_134.f_0;
            loc_12c = l_12c.f_0;
            loc_128 = l_128.f_0;
            goto E_1004909f;
        default:
            break;
    }
    l_128.f_0 = in_esi;
    l_12c.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (XI_AT(-304) YmGenerater_fn_10049570(0u, (struct o_10049570_1 *)self, reg_ebp, (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_edi), (struct o_10049570_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t1 = (*out_edx);
    edx = t1;
E_1004822f:;
    t2 = self->f_e0;
    self->f_78 = 0x3f800000u;
    self->f_7c = 0x3f800000u;
    self->f_80 = 0x3f800000u;
    self->f_84 = 0x3f800000u;
    self->f_88 = 0x3f800000u;
    self->f_8c = 0x3f800000u;
    if (t2 == 0)
    {
        eax = 0x3f800000u;
        loc_128 = in_esi;
        loc_12c = in_edi;
        goto L_100483e7;
    }
    esi = (uintptr_t)t2;
    loc_128 = in_esi;
    loc_12c = in_edi;
L_10048260:;
E_10048260:;
    if ((((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) - 5u) > 0x12u)
    {
        goto L_100483d0;
    }
    eax = ((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) - 5u;
E_10048273:;
    switch ((uint32_t)eax)
    {
        case 0:
            goto L_1004827a;
        case 1:
            goto L_10048295;
        case 2:
            goto L_100482b0;
        case 4:
            goto L_100482c4;
        case 3:
            goto L_100482df;
        case 6:
            goto L_100482fa;
        case 7:
            goto L_1004830e;
        case 8:
            goto L_10048329;
        case 13:
            goto L_10048344;
        case 14:
            goto L_10048355;
        case 15:
            goto L_10048369;
        case 9:
            goto L_1004837d;
        case 10:
            goto L_1004838a;
        case 11:
            goto L_1004839e;
        case 18:
            goto L_100483b2;
        case 5:
            ;
        case 12:
            ;
        case 16:
            ;
        case 17:
            goto L_100483d0;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1004827a:;
E_1004827a:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
    eax = ((struct o_10048220_v1518 *)esi)->f_4;
E_10048285:;
    t14 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t14;
    l_134.f_0 = 0x19u;
    l_138 = &l_f0;
    edx = (uintptr_t)(&l_f0);
    loc_130 = t14;
    loc_138 = (uintptr_t)(&l_f0);
L_100483c4:;
E_100483c4:;
    *out_eax = eax;
    *out_edx = edx;
    t15 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)((struct o_1002a3b0_v477 *)loc_138), 0x19u, loc_130, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
    t16 = (*out_edx);
    eax = (uintptr_t)t15;
    edx = t16;
E_100483cb:;
    ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
    loc_128 = l_128.f_0;
    loc_12c = l_12c.f_0;
L_100483d0:;
E_100483d0:;
    if (((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) == 0u)
    {
        eax = ((struct o_10048220_v1515 *)esi)->f_0;
        goto L_100483e7;
    }
    eax = ((struct o_10048220_v1515 *)esi)->f_0;
E_100483d6:;
    if (((uint32_t)esi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u)) != 0u)
    {
        esi = (uint32_t)esi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
        goto L_10048260;
    }
    eax = ((uint32_t)eax >> 8u) & 0x1fu;
L_100483e7:;
E_100483e7:;
    if (self->f_e4 == 0)
    {
        goto L_10048fa5;
    }
    esi = (uintptr_t)self->f_e4;
L_100483f5:;
E_100483f5:;
    if ((((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) - 0x21u) > 0x76u)
    {
        goto L_10048f8a;
    }
    eax = ((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) - 0x21u;
E_10048409:;
    t17 = g_100490f4[g_10049218[(int32_t)((uint32_t)eax)]];
    edx = g_10049218[(int32_t)((uint32_t)eax)];
    switch (t17 - 0)
    {
        case 0x10048418u:
            goto L_10048418;
        case 0x1004842bu:
            goto L_1004842b;
        case 0x10048479u:
            goto L_10048479;
        case 0x100484a0u:
            goto L_100484a0;
        case 0x100484c7u:
            goto L_100484c7;
        case 0x100484eeu:
            goto L_100484ee;
        case 0x10048515u:
            goto L_10048515;
        case 0x1004853cu:
            goto L_1004853c;
        case 0x10048563u:
            goto L_10048563;
        case 0x1004858au:
            goto L_1004858a;
        case 0x100485b1u:
            goto L_100485b1;
        case 0x100485d8u:
            goto L_100485d8;
        case 0x100485ffu:
            goto L_100485ff;
        case 0x10048626u:
            goto L_10048626;
        case 0x1004864du:
            goto L_1004864d;
        case 0x10048677u:
            goto L_10048677;
        case 0x100486a1u:
            goto L_100486a1;
        case 0x100486cbu:
            goto L_100486cb;
        case 0x100486f5u:
            goto L_100486f5;
        case 0x1004871fu:
            goto L_1004871f;
        case 0x10048746u:
            goto L_10048746;
        case 0x10048770u:
            goto L_10048770;
        case 0x10048797u:
            goto L_10048797;
        case 0x100487c1u:
            goto L_100487c1;
        case 0x100487e8u:
            goto L_100487e8;
        case 0x10048812u:
            goto L_10048812;
        case 0x10048839u:
            goto L_10048839;
        case 0x10048863u:
            goto L_10048863;
        case 0x1004888au:
            goto L_1004888a;
        case 0x100488b4u:
            goto L_100488b4;
        case 0x100488deu:
            goto L_100488de;
        case 0x10048908u:
            goto L_10048908;
        case 0x10048932u:
            goto L_10048932;
        case 0x1004895cu:
            goto L_1004895c;
        case 0x10048986u:
            goto L_10048986;
        case 0x100489b0u:
            goto L_100489b0;
        case 0x100489d7u:
            goto L_100489d7;
        case 0x10048a01u:
            goto L_10048a01;
        case 0x10048a2bu:
            goto L_10048a2b;
        case 0x10048a55u:
            goto L_10048a55;
        case 0x10048a7fu:
            goto L_10048a7f;
        case 0x10048aa9u:
            goto L_10048aa9;
        case 0x10048ad3u:
            goto L_10048ad3;
        case 0x10048afdu:
            goto L_10048afd;
        case 0x10048b27u:
            goto L_10048b27;
        case 0x10048b4eu:
            goto L_10048b4e;
        case 0x10048b75u:
            goto L_10048b75;
        case 0x10048b9cu:
            goto L_10048b9c;
        case 0x10048bc3u:
            goto L_10048bc3;
        case 0x10048beau:
            goto L_10048bea;
        case 0x10048c11u:
            goto L_10048c11;
        case 0x10048c3bu:
            goto L_10048c3b;
        case 0x10048c65u:
            goto L_10048c65;
        case 0x10048c8fu:
            goto L_10048c8f;
        case 0x10048cb9u:
            goto L_10048cb9;
        case 0x10048ce3u:
            goto L_10048ce3;
        case 0x10048d0du:
            goto L_10048d0d;
        case 0x10048d37u:
            goto L_10048d37;
        case 0x10048d61u:
            goto L_10048d61;
        case 0x10048d8bu:
            goto L_10048d8b;
        case 0x10048db5u:
            goto L_10048db5;
        case 0x10048ddfu:
            goto L_10048ddf;
        case 0x10048e09u:
            goto L_10048e09;
        case 0x10048e33u:
            goto L_10048e33;
        case 0x10048e5du:
            goto L_10048e5d;
        case 0x10048e87u:
            goto L_10048e87;
        case 0x10048eb1u:
            goto L_10048eb1;
        case 0x10048edbu:
            goto L_10048edb;
        case 0x10048f05u:
            goto L_10048f05;
        case 0x10048f28u:
            goto L_10048f28;
        case 0x10048f48u:
            goto L_10048f48;
        case 0x10048f68u:
            goto L_10048f68;
        case c_10048f8a:
            goto L_10048f8a;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10048295:;
E_10048295:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_100482a0:;
    t13 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t13;
    l_134.f_0 = 0x19u;
    l_138 = &l_e4;
    eax = t13;
    loc_130 = t13;
    loc_138 = (uintptr_t)(&l_e4);
    goto L_100483c4;
L_100482b0:;
E_100482b0:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_100482bb:;
    eax = (uintptr_t)(&l_e0);
L_100483bd:;
E_100483bd:;
    t12 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t12;
    l_134.f_0 = 0x19u;
    l_138 = ((struct o_1002a3b0_v477 *)eax);
    edx = t12;
    loc_130 = t12;
    loc_138 = (uintptr_t)((struct o_1002a3b0_v477 *)eax);
    goto L_100483c4;
L_100482c4:;
E_100482c4:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
    eax = ((struct o_10048220_v1518 *)esi)->f_4;
E_100482cf:;
    t11 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t11;
    l_134.f_0 = 0x19u;
    l_138 = &l_114;
    edx = (uintptr_t)(&l_114);
    loc_130 = t11;
    loc_138 = (uintptr_t)(&l_114);
    goto L_100483c4;
L_100482df:;
E_100482df:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_100482ea:;
    t10 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t10;
    l_134.f_0 = 0x19u;
    l_138 = &l_ec;
    eax = t10;
    loc_130 = t10;
    loc_138 = (uintptr_t)(&l_ec);
    goto L_100483c4;
L_100482fa:;
E_100482fa:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_10048305:;
    eax = (uintptr_t)(&l_10c);
    goto L_100483bd;
L_1004830e:;
E_1004830e:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
    eax = ((struct o_10048220_v1518 *)esi)->f_4;
E_10048319:;
    t9 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t9;
    l_134.f_0 = 0x19u;
    l_138 = &l_f4;
    edx = (uintptr_t)(&l_f4);
    loc_130 = t9;
    loc_138 = (uintptr_t)(&l_f4);
    goto L_100483c4;
L_10048329:;
E_10048329:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_10048334:;
    t8 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t8;
    l_134.f_0 = 0x19u;
    l_138 = &l_104;
    eax = t8;
    loc_130 = t8;
    loc_138 = (uintptr_t)(&l_104);
    goto L_100483c4;
L_10048344:;
E_10048344:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_1004834f:;
    eax = (uintptr_t)(&l_11c);
    goto L_100483bd;
L_10048355:;
E_10048355:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
    eax = ((struct o_10048220_v1518 *)esi)->f_4;
E_1004835c:;
    t7 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t7;
    l_134.f_0 = 0x19u;
    l_138 = &l_fc;
    edx = (uintptr_t)(&l_fc);
    loc_130 = t7;
    loc_138 = (uintptr_t)(&l_fc);
    goto L_100483c4;
L_10048369:;
E_10048369:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_10048370:;
    t6 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t6;
    l_134.f_0 = 0x19u;
    l_138 = &l_118;
    eax = t6;
    loc_130 = t6;
    loc_138 = (uintptr_t)(&l_118);
    goto L_100483c4;
L_1004837d:;
E_1004837d:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_10048384:;
    eax = (uintptr_t)(&l_110);
    goto L_100483bd;
L_1004838a:;
E_1004838a:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
    eax = ((struct o_10048220_v1518 *)esi)->f_4;
E_10048391:;
    t5 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t5;
    l_134.f_0 = 0x19u;
    l_138 = &l_108;
    edx = (uintptr_t)(&l_108);
    loc_130 = t5;
    loc_138 = (uintptr_t)(&l_108);
    goto L_100483c4;
L_1004839e:;
E_1004839e:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_100483a5:;
    t4 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t4;
    l_134.f_0 = 0x19u;
    l_138 = &l_100;
    eax = t4;
    loc_130 = t4;
    loc_138 = (uintptr_t)(&l_100);
    goto L_100483c4;
L_100483b2:;
E_100483b2:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_100483d0;
    }
E_100483b9:;
    eax = (uintptr_t)(&l_f8);
    goto L_100483bd;
L_10048418:;
E_10048418:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_1004846b;
    }
E_1004841f:;
    t230 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t230;
    l_134.f_0 = 0x3eu;
    eax = t230;
    ecx = (uintptr_t)(&l_f8);
    loc_134 = 0x3eu;
    loc_130 = t230;
L_1004845e:;
E_1004845e:;
    l_138 = ((struct o_1002a3b0_v477 *)ecx);
    *out_eax = eax;
    *out_edx = edx;
    t231 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)((struct o_1002a3b0_v477 *)ecx), loc_134, loc_130, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
    t232 = (*out_edx);
    eax = (uintptr_t)t231;
    edx = t232;
E_10048466:;
    ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
    loc_128 = l_128.f_0;
    loc_12c = l_12c.f_0;
L_1004846b:;
E_1004846b:;
    t233 = ((struct o_10048220_v1518 *)esi)->f_4;
    self->f_a0 = t233;
L_10048f8a:;
E_10048f8a:;
    if (((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) == 0u)
    {
        eax = ((struct o_10048220_v1515 *)esi)->f_0;
    E_10048f9b:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_10048220_v1515 *)esi)->f_0;
    E_10048f90:;
        esi = (uint32_t)esi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
        eax = ((uint32_t)eax >> 8u) & 0x1fu;
    }
E_10048f9d:;
    if (esi != 0)
    {
        goto L_100483f5;
    }
L_10048fa5:;
E_10048fa5:;
    if (self->f_e8 == 0)
    {
        goto L_1004903f;
    }
    esi = (uintptr_t)self->f_e8;
L_10048fb3:;
E_10048fb3:;
    if (((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) == 0x47u)
    {
    E_10049006:;
        if (((struct o_10048220_v1637 *)esi)->f_c == 0)
        {
        E_1004900d:;
            t239 = ((struct o_10048220_v1520 *)esi)->f_8;
            l_130.f_0 = t239;
            l_134.f_0 = 0xau;
            l_138 = &l_e8;
            *out_eax = t239;
            *out_edx = edx;
            t240 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_e8), 0xau, t239, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
            t241 = (*out_edx);
            eax = (uintptr_t)t240;
            edx = t241;
        E_1004901f:;
            ((struct o_10048220_v1637 *)esi)->f_c = ((struct o_10010d20_v859 *)eax)->f_0;
            loc_128 = l_128.f_0;
            loc_12c = l_12c.f_0;
        }
    }
    else
    {
        eax = (uint8_t)((struct o_10048220_v1515 *)esi)->f_0;
    E_10048fbf:;
        if (eax == 0x65u)
        {
        E_10048fc4:;
            if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
            {
            E_10048fcb:;
                t234 = ((struct o_10048220_v1520 *)esi)->f_8;
                l_130.f_0 = t234;
                l_134.f_0 = 7u;
                l_138 = &l_120;
                *out_eax = t234;
                *out_edx = edx;
                t235 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_120), 7u, t234, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
                t236 = (*out_edx);
                eax = (uintptr_t)t235;
                edx = t236;
            E_10048fdd:;
                ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
                loc_128 = l_128.f_0;
                loc_12c = l_12c.f_0;
            }
        E_10048fe2:;
            if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
            {
                eax = ((struct o_10048220_v1518 *)esi)->f_4;
            E_10048fe9:;
                if (((struct o_10048220_v1520 *)esi)->f_8 == 0)
                {
                E_10048ff0:;
                    l_130.f_0 = eax;
                    l_134.f_0 = 5u;
                    l_138 = &l_124;
                    *out_eax = eax;
                    *out_edx = (uintptr_t)(&l_124);
                    t237 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_124), 5u, eax, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
                    t238 = (*out_edx);
                    eax = (uintptr_t)t237;
                    edx = t238;
                E_10048fff:;
                    ((struct o_10048220_v1520 *)esi)->f_8 = ((struct o_10010d20_v859 *)eax)->f_0;
                    loc_128 = l_128.f_0;
                    loc_12c = l_12c.f_0;
                }
            }
        }
    }
E_10049024:;
    if (((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) == 0u)
    {
        eax = ((struct o_10048220_v1515 *)esi)->f_0;
    E_10049035:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_10048220_v1515 *)esi)->f_0;
    E_1004902a:;
        esi = (uint32_t)esi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
        eax = ((uint32_t)eax >> 8u) & 0x1fu;
    }
E_10049037:;
    if (esi != 0)
    {
        goto L_10048fb3;
    }
L_1004903f:;
E_1004903f:;
    if (self->f_ec == 0)
    {
        goto L_1004909f;
    }
    esi = (uintptr_t)self->f_ec;
L_10049049:;
E_10049049:;
    if (((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) == 1u)
    {
        goto L_1004906a;
    }
    eax = ((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) - 1u;
E_10049053:;
    if (eax != 1u)
    {
        goto L_10049088;
    }
E_10049056:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_10049088;
    }
E_1004905d:;
    t242 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t242;
    l_134.f_0 = 7u;
    l_138 = &l_120;
    eax = (uintptr_t)(&l_120);
    edx = t242;
    loc_134 = 7u;
    loc_138 = (uintptr_t)(&l_120);
    loc_130 = t242;
L_1004907c:;
E_1004907c:;
    *out_eax = eax;
    t244 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)((struct o_1002a3b0_v477 *)loc_138), loc_134, loc_130, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
    eax = (uintptr_t)t244;
E_10049083:;
    ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
    loc_128 = l_128.f_0;
    loc_12c = l_12c.f_0;
L_10049088:;
E_10049088:;
    if (((uint8_t)((struct o_10048220_v1515 *)esi)->f_0) == 0u)
    {
        eax = ((struct o_10048220_v1515 *)esi)->f_0;
    E_10049099:;
        esi = 0u;
    }
    else
    {
        eax = ((struct o_10048220_v1515 *)esi)->f_0;
    E_1004908e:;
        esi = (uint32_t)esi + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
        eax = ((uint32_t)eax >> 8u) & 0x1fu;
    }
E_1004909b:;
    if (esi != 0)
    {
        goto L_10049049;
    }
L_1004909f:;
E_1004909f:;
    *out_esi = loc_128;
    *out_edi = loc_12c;
    return eax;
L_1004842b:;
E_1004842b:;
    if (((struct o_10048220_v1724 *)esi)->f_10 == 0)
    {
    E_10048432:;
        t227 = ((struct o_10048220_v1725 *)esi)->f_14;
        l_130.f_0 = t227;
        l_134.f_0 = 0x3eu;
        l_138 = &l_100;
        *out_eax = (uintptr_t)(&l_100);
        *out_edx = t227;
        t228 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_100), 0x3eu, t227, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t229 = (*out_edx);
        eax = (uintptr_t)t228;
        edx = t229;
    E_10048444:;
        ((struct o_10048220_v1724 *)esi)->f_10 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
E_10048449:;
    if (((struct o_10048220_v1520 *)esi)->f_8 == 0)
    {
        goto L_1004846b;
    }
    eax = ((struct o_10048220_v1520 *)esi)->f_8;
E_10048450:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_1004846b;
    }
E_10048457:;
    l_130.f_0 = eax;
    l_134.f_0 = 0x19u;
    ecx = (uintptr_t)(&l_108);
    loc_134 = 0x19u;
    loc_130 = eax;
    goto L_1004845e;
L_10048479:;
E_10048479:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048484:;
        t224 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t224;
        l_134.f_0 = 5u;
        l_138 = &l_110;
        *out_eax = (uintptr_t)(&l_110);
        *out_edx = t224;
        t225 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_110), 5u, t224, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t226 = (*out_edx);
        eax = (uintptr_t)t225;
        edx = t226;
    E_10048496:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100484a0:;
E_100484a0:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_100484ab:;
        t221 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t221;
        l_134.f_0 = 5u;
        l_138 = &l_118;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_118);
        t222 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_118), 5u, t221, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t223 = (*out_edx);
        eax = (uintptr_t)t222;
        edx = t223;
    E_100484bd:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100484c7:;
E_100484c7:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100484d2:;
        t218 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t218;
        l_134.f_0 = 0x19u;
        l_138 = &l_fc;
        *out_eax = t218;
        *out_edx = edx;
        t219 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_fc), 0x19u, t218, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t220 = (*out_edx);
        eax = (uintptr_t)t219;
        edx = t220;
    E_100484e4:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100484ee:;
E_100484ee:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100484f9:;
        t215 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t215;
        l_134.f_0 = 0x19u;
        l_138 = &l_11c;
        *out_eax = (uintptr_t)(&l_11c);
        *out_edx = t215;
        t216 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_11c), 0x19u, t215, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t217 = (*out_edx);
        eax = (uintptr_t)t216;
        edx = t217;
    E_1004850b:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048515:;
E_10048515:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048520:;
        t212 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t212;
        l_134.f_0 = 0x19u;
        l_138 = &l_104;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_104);
        t213 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_104), 0x19u, t212, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t214 = (*out_edx);
        eax = (uintptr_t)t213;
        edx = t214;
    E_10048532:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_1004853c:;
E_1004853c:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048547:;
        t209 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t209;
        l_134.f_0 = 0x19u;
        l_138 = &l_f4;
        *out_eax = t209;
        *out_edx = edx;
        t210 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_f4), 0x19u, t209, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t211 = (*out_edx);
        eax = (uintptr_t)t210;
        edx = t211;
    E_10048559:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048563:;
E_10048563:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_1004856e:;
        t206 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t206;
        l_134.f_0 = 0x19u;
        l_138 = &l_10c;
        *out_eax = (uintptr_t)(&l_10c);
        *out_edx = t206;
        t207 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_10c), 0x19u, t206, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t208 = (*out_edx);
        eax = (uintptr_t)t207;
        edx = t208;
    E_10048580:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_1004858a:;
E_1004858a:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048595:;
        t203 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t203;
        l_134.f_0 = 0x19u;
        l_138 = &l_ec;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_ec);
        t204 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_ec), 0x19u, t203, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t205 = (*out_edx);
        eax = (uintptr_t)t204;
        edx = t205;
    E_100485a7:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100485b1:;
E_100485b1:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100485bc:;
        t200 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t200;
        l_134.f_0 = 0x19u;
        l_138 = &l_114;
        *out_eax = t200;
        *out_edx = edx;
        t201 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_114), 0x19u, t200, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t202 = (*out_edx);
        eax = (uintptr_t)t201;
        edx = t202;
    E_100485ce:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100485d8:;
E_100485d8:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100485e3:;
        t197 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t197;
        l_134.f_0 = 0x19u;
        l_138 = &l_e0;
        *out_eax = (uintptr_t)(&l_e0);
        *out_edx = t197;
        t198 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_e0), 0x19u, t197, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t199 = (*out_edx);
        eax = (uintptr_t)t198;
        edx = t199;
    E_100485f5:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100485ff:;
E_100485ff:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_1004860a:;
        t194 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t194;
        l_134.f_0 = 0x19u;
        l_138 = &l_e4;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_e4);
        t195 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_e4), 0x19u, t194, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t196 = (*out_edx);
        eax = (uintptr_t)t195;
        edx = t196;
    E_1004861c:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048626:;
E_10048626:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048631:;
        t191 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t191;
        l_134.f_0 = 0x19u;
        l_138 = &l_f0;
        *out_eax = t191;
        *out_edx = edx;
        t192 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_f0), 0x19u, t191, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t193 = (*out_edx);
        eax = (uintptr_t)t192;
        edx = t193;
    E_10048643:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_1004864d:;
E_1004864d:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048658:;
        t188 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t188;
        l_134.f_0 = 0x19u;
        l_138 = &l_90;
        *out_eax = (uintptr_t)(&l_90);
        *out_edx = t188;
        t189 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_90), 0x19u, t188, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t190 = (*out_edx);
        eax = (uintptr_t)t189;
        edx = t190;
    E_1004866d:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048677:;
E_10048677:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048682:;
        t185 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t185;
        l_134.f_0 = 0x19u;
        l_138 = &l_14;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_14);
        t186 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_14), 0x19u, t185, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t187 = (*out_edx);
        eax = (uintptr_t)t186;
        edx = t187;
    E_10048697:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100486a1:;
E_100486a1:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100486ac:;
        t182 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t182;
        l_134.f_0 = 0x19u;
        l_138 = &l_c;
        *out_eax = t182;
        *out_edx = edx;
        t183 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_c), 0x19u, t182, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t184 = (*out_edx);
        eax = (uintptr_t)t183;
        edx = t184;
    E_100486c1:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100486cb:;
E_100486cb:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100486d6:;
        t179 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t179;
        l_134.f_0 = 0x19u;
        l_138 = &l_4;
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = t179;
        t180 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_4), 0x19u, t179, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t181 = (*out_edx);
        eax = (uintptr_t)t180;
        edx = t181;
    E_100486eb:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100486f5:;
E_100486f5:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048700:;
        t176 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t176;
        l_134.f_0 = 0x19u;
        l_138 = &l_38;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_38);
        t177 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_38), 0x19u, t176, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t178 = (*out_edx);
        eax = (uintptr_t)t177;
        edx = t178;
    E_10048715:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_1004871f:;
E_1004871f:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_1004872a:;
        t173 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t173;
        l_134.f_0 = 0x19u;
        l_138 = &l_d0;
        *out_eax = t173;
        *out_edx = edx;
        t174 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_d0), 0x19u, t173, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t175 = (*out_edx);
        eax = (uintptr_t)t174;
        edx = t175;
    E_1004873c:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048746:;
E_10048746:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048751:;
        t170 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t170;
        l_134.f_0 = 0x19u;
        l_138 = &l_68;
        *out_eax = (uintptr_t)(&l_68);
        *out_edx = t170;
        t171 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_68), 0x19u, t170, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t172 = (*out_edx);
        eax = (uintptr_t)t171;
        edx = t172;
    E_10048766:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048770:;
E_10048770:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_1004877b:;
        t167 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t167;
        l_134.f_0 = 0x19u;
        l_138 = &l_c8;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_c8);
        t168 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_c8), 0x19u, t167, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t169 = (*out_edx);
        eax = (uintptr_t)t168;
        edx = t169;
    E_1004878d:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048797:;
E_10048797:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100487a2:;
        t164 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t164;
        l_134.f_0 = 0x19u;
        l_138 = &l_10;
        *out_eax = t164;
        *out_edx = edx;
        t165 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_10), 0x19u, t164, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t166 = (*out_edx);
        eax = (uintptr_t)t165;
        edx = t166;
    E_100487b7:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100487c1:;
E_100487c1:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100487cc:;
        t161 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t161;
        l_134.f_0 = 0x19u;
        l_138 = &l_c0;
        *out_eax = (uintptr_t)(&l_c0);
        *out_edx = t161;
        t162 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_c0), 0x19u, t161, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t163 = (*out_edx);
        eax = (uintptr_t)t162;
        edx = t163;
    E_100487de:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100487e8:;
E_100487e8:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_100487f3:;
        t158 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t158;
        l_134.f_0 = 0x19u;
        l_138 = &l_60;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_60);
        t159 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_60), 0x19u, t158, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t160 = (*out_edx);
        eax = (uintptr_t)t159;
        edx = t160;
    E_10048808:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048812:;
E_10048812:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_1004881d:;
        t155 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t155;
        l_134.f_0 = 0x19u;
        l_138 = &l_b8;
        *out_eax = t155;
        *out_edx = edx;
        t156 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_b8), 0x19u, t155, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t157 = (*out_edx);
        eax = (uintptr_t)t156;
        edx = t157;
    E_1004882f:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048839:;
E_10048839:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048844:;
        t152 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t152;
        l_134.f_0 = 0x19u;
        l_138 = &l_30;
        *out_eax = (uintptr_t)(&l_30);
        *out_edx = t152;
        t153 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_30), 0x19u, t152, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t154 = (*out_edx);
        eax = (uintptr_t)t153;
        edx = t154;
    E_10048859:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048863:;
E_10048863:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_1004886e:;
        t149 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t149;
        l_134.f_0 = 0x19u;
        l_138 = &l_b0;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_b0);
        t150 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_b0), 0x19u, t149, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t151 = (*out_edx);
        eax = (uintptr_t)t150;
        edx = t151;
    E_10048880:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_1004888a:;
E_1004888a:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048895:;
        t146 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t146;
        l_134.f_0 = 0x19u;
        l_138 = &l_58;
        *out_eax = t146;
        *out_edx = edx;
        t147 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_58), 0x19u, t146, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t148 = (*out_edx);
        eax = (uintptr_t)t147;
        edx = t148;
    E_100488aa:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100488b4:;
E_100488b4:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100488bf:;
        t143 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t143;
        l_134.f_0 = 0x19u;
        l_138 = &l_a8;
        *out_eax = (uintptr_t)(&l_a8);
        *out_edx = t143;
        t144 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_a8), 0x19u, t143, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t145 = (*out_edx);
        eax = (uintptr_t)t144;
        edx = t145;
    E_100488d4:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100488de:;
E_100488de:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_100488e9:;
        t140 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t140;
        l_134.f_0 = 0x19u;
        l_138 = &l_18;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_18);
        t141 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_18), 0x19u, t140, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t142 = (*out_edx);
        eax = (uintptr_t)t141;
        edx = t142;
    E_100488fe:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048908:;
E_10048908:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048913:;
        t137 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t137;
        l_134.f_0 = 0x19u;
        l_138 = &l_a0;
        *out_eax = t137;
        *out_edx = edx;
        t138 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_a0), 0x19u, t137, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t139 = (*out_edx);
        eax = (uintptr_t)t138;
        edx = t139;
    E_10048928:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048932:;
E_10048932:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_1004893d:;
        t134 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t134;
        l_134.f_0 = 0x19u;
        l_138 = &l_50;
        *out_eax = (uintptr_t)(&l_50);
        *out_edx = t134;
        t135 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_50), 0x19u, t134, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t136 = (*out_edx);
        eax = (uintptr_t)t135;
        edx = t136;
    E_10048952:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_1004895c:;
E_1004895c:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048967:;
        t131 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t131;
        l_134.f_0 = 0x19u;
        l_138 = &l_98;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_98);
        t132 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_98), 0x19u, t131, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t133 = (*out_edx);
        eax = (uintptr_t)t132;
        edx = t133;
    E_1004897c:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048986:;
E_10048986:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048991:;
        t128 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t128;
        l_134.f_0 = 0x19u;
        l_138 = &l_28;
        *out_eax = t128;
        *out_edx = edx;
        t129 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_28), 0x19u, t128, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t130 = (*out_edx);
        eax = (uintptr_t)t129;
        edx = t130;
    E_100489a6:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100489b0:;
E_100489b0:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_100489bb:;
        t125 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t125;
        l_134.f_0 = 0x19u;
        l_138 = &l_dc;
        *out_eax = (uintptr_t)(&l_dc);
        *out_edx = t125;
        t126 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_dc), 0x19u, t125, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t127 = (*out_edx);
        eax = (uintptr_t)t126;
        edx = t127;
    E_100489cd:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_100489d7:;
E_100489d7:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_100489e2:;
        t122 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t122;
        l_134.f_0 = 0x19u;
        l_138 = &l_48;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_48);
        t123 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_48), 0x19u, t122, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t124 = (*out_edx);
        eax = (uintptr_t)t123;
        edx = t124;
    E_100489f7:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048a01:;
E_10048a01:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048a0c:;
        t119 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t119;
        l_134.f_0 = 0x19u;
        l_138 = &l_88;
        *out_eax = t119;
        *out_edx = edx;
        t120 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_88), 0x19u, t119, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t121 = (*out_edx);
        eax = (uintptr_t)t120;
        edx = t121;
    E_10048a21:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048a2b:;
E_10048a2b:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048a36:;
        t116 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t116;
        l_134.f_0 = 0x19u;
        l_138 = &l_8;
        *out_eax = (uintptr_t)(&l_8);
        *out_edx = t116;
        t117 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_8), 0x19u, t116, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t118 = (*out_edx);
        eax = (uintptr_t)t117;
        edx = t118;
    E_10048a4b:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048a55:;
E_10048a55:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048a60:;
        t113 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t113;
        l_134.f_0 = 0x19u;
        l_138 = &l_80;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_80);
        t114 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_80), 0x19u, t113, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t115 = (*out_edx);
        eax = (uintptr_t)t114;
        edx = t115;
    E_10048a75:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048a7f:;
E_10048a7f:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048a8a:;
        t110 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t110;
        l_134.f_0 = 0x19u;
        l_138 = &l_40;
        *out_eax = t110;
        *out_edx = edx;
        t111 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_40), 0x19u, t110, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t112 = (*out_edx);
        eax = (uintptr_t)t111;
        edx = t112;
    E_10048a9f:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048aa9:;
E_10048aa9:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048ab4:;
        t107 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t107;
        l_134.f_0 = 0x19u;
        l_138 = &l_78;
        *out_eax = (uintptr_t)(&l_78);
        *out_edx = t107;
        t108 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_78), 0x19u, t107, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t109 = (*out_edx);
        eax = (uintptr_t)t108;
        edx = t109;
    E_10048ac9:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048ad3:;
E_10048ad3:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048ade:;
        t104 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t104;
        l_134.f_0 = 0x19u;
        l_138 = &l_20;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_20);
        t105 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_20), 0x19u, t104, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t106 = (*out_edx);
        eax = (uintptr_t)t105;
        edx = t106;
    E_10048af3:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048afd:;
E_10048afd:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048b08:;
        t101 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t101;
        l_134.f_0 = 0x19u;
        l_138 = &l_70;
        *out_eax = t101;
        *out_edx = edx;
        t102 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_70), 0x19u, t101, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t103 = (*out_edx);
        eax = (uintptr_t)t102;
        edx = t103;
    E_10048b1d:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048b27:;
E_10048b27:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048b32:;
        t98 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t98;
        l_134.f_0 = 0x19u;
        l_138 = &l_d8;
        *out_eax = (uintptr_t)(&l_d8);
        *out_edx = t98;
        t99 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_d8), 0x19u, t98, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t100 = (*out_edx);
        eax = (uintptr_t)t99;
        edx = t100;
    E_10048b44:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048b4e:;
E_10048b4e:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048b59:;
        t95 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t95;
        l_134.f_0 = 0x19u;
        l_138 = &l_d4;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_d4);
        t96 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_d4), 0x19u, t95, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t97 = (*out_edx);
        eax = (uintptr_t)t96;
        edx = t97;
    E_10048b6b:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048b75:;
E_10048b75:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048b80:;
        t92 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t92;
        l_134.f_0 = 0x19u;
        l_138 = &l_cc;
        *out_eax = t92;
        *out_edx = edx;
        t93 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_cc), 0x19u, t92, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t94 = (*out_edx);
        eax = (uintptr_t)t93;
        edx = t94;
    E_10048b92:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048b9c:;
E_10048b9c:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048ba7:;
        t89 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t89;
        l_134.f_0 = 0x19u;
        l_138 = &l_c4;
        *out_eax = (uintptr_t)(&l_c4);
        *out_edx = t89;
        t90 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_c4), 0x19u, t89, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t91 = (*out_edx);
        eax = (uintptr_t)t90;
        edx = t91;
    E_10048bb9:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048bc3:;
E_10048bc3:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048bce:;
        t86 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t86;
        l_134.f_0 = 0x19u;
        l_138 = &l_bc;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_bc);
        t87 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_bc), 0x19u, t86, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t88 = (*out_edx);
        eax = (uintptr_t)t87;
        edx = t88;
    E_10048be0:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048bea:;
E_10048bea:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048bf5:;
        t83 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t83;
        l_134.f_0 = 0x19u;
        l_138 = &l_b4;
        *out_eax = t83;
        *out_edx = edx;
        t84 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_b4), 0x19u, t83, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t85 = (*out_edx);
        eax = (uintptr_t)t84;
        edx = t85;
    E_10048c07:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048c11:;
E_10048c11:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048c1c:;
        t80 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t80;
        l_134.f_0 = 0x19u;
        l_138 = &l_ac;
        *out_eax = (uintptr_t)(&l_ac);
        *out_edx = t80;
        t81 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_ac), 0x19u, t80, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t82 = (*out_edx);
        eax = (uintptr_t)t81;
        edx = t82;
    E_10048c31:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048c3b:;
E_10048c3b:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048c46:;
        t77 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t77;
        l_134.f_0 = 0x19u;
        l_138 = &l_a4;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_a4);
        t78 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_a4), 0x19u, t77, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t79 = (*out_edx);
        eax = (uintptr_t)t78;
        edx = t79;
    E_10048c5b:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048c65:;
E_10048c65:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048c70:;
        t74 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t74;
        l_134.f_0 = 0x19u;
        l_138 = &l_9c;
        *out_eax = t74;
        *out_edx = edx;
        t75 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_9c), 0x19u, t74, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t76 = (*out_edx);
        eax = (uintptr_t)t75;
        edx = t76;
    E_10048c85:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048c8f:;
E_10048c8f:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048c9a:;
        t71 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t71;
        l_134.f_0 = 0x19u;
        l_138 = &l_94;
        *out_eax = (uintptr_t)(&l_94);
        *out_edx = t71;
        t72 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_94), 0x19u, t71, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t73 = (*out_edx);
        eax = (uintptr_t)t72;
        edx = t73;
    E_10048caf:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048cb9:;
E_10048cb9:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048cc4:;
        t68 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t68;
        l_134.f_0 = 0x19u;
        l_138 = &l_8c;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_8c);
        t69 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_8c), 0x19u, t68, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t70 = (*out_edx);
        eax = (uintptr_t)t69;
        edx = t70;
    E_10048cd9:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048ce3:;
E_10048ce3:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048cee:;
        t65 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t65;
        l_134.f_0 = 0x19u;
        l_138 = &l_84;
        *out_eax = t65;
        *out_edx = edx;
        t66 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_84), 0x19u, t65, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t67 = (*out_edx);
        eax = (uintptr_t)t66;
        edx = t67;
    E_10048d03:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048d0d:;
E_10048d0d:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048d18:;
        t62 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t62;
        l_134.f_0 = 0x19u;
        l_138 = &l_7c;
        *out_eax = (uintptr_t)(&l_7c);
        *out_edx = t62;
        t63 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_7c), 0x19u, t62, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t64 = (*out_edx);
        eax = (uintptr_t)t63;
        edx = t64;
    E_10048d2d:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048d37:;
E_10048d37:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048d42:;
        t59 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t59;
        l_134.f_0 = 0x19u;
        l_138 = &l_74;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_74);
        t60 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_74), 0x19u, t59, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t61 = (*out_edx);
        eax = (uintptr_t)t60;
        edx = t61;
    E_10048d57:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048d61:;
E_10048d61:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048d6c:;
        t56 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t56;
        l_134.f_0 = 0x19u;
        l_138 = &l_6c;
        *out_eax = t56;
        *out_edx = edx;
        t57 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_6c), 0x19u, t56, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t58 = (*out_edx);
        eax = (uintptr_t)t57;
        edx = t58;
    E_10048d81:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048d8b:;
E_10048d8b:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048d96:;
        t53 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t53;
        l_134.f_0 = 0x19u;
        l_138 = &l_64;
        *out_eax = (uintptr_t)(&l_64);
        *out_edx = t53;
        t54 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_64), 0x19u, t53, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t55 = (*out_edx);
        eax = (uintptr_t)t54;
        edx = t55;
    E_10048dab:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048db5:;
E_10048db5:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048dc0:;
        t50 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t50;
        l_134.f_0 = 0x19u;
        l_138 = &l_5c;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_5c);
        t51 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_5c), 0x19u, t50, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t52 = (*out_edx);
        eax = (uintptr_t)t51;
        edx = t52;
    E_10048dd5:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048ddf:;
E_10048ddf:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048dea:;
        t47 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t47;
        l_134.f_0 = 0x19u;
        l_138 = &l_54;
        *out_eax = t47;
        *out_edx = edx;
        t48 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_54), 0x19u, t47, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t49 = (*out_edx);
        eax = (uintptr_t)t48;
        edx = t49;
    E_10048dff:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048e09:;
E_10048e09:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048e14:;
        t44 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t44;
        l_134.f_0 = 0x19u;
        l_138 = &l_4c;
        *out_eax = (uintptr_t)(&l_4c);
        *out_edx = t44;
        t45 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_4c), 0x19u, t44, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t46 = (*out_edx);
        eax = (uintptr_t)t45;
        edx = t46;
    E_10048e29:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048e33:;
E_10048e33:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048e3e:;
        t41 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t41;
        l_134.f_0 = 0x19u;
        l_138 = &l_44;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_44);
        t42 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_44), 0x19u, t41, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t43 = (*out_edx);
        eax = (uintptr_t)t42;
        edx = t43;
    E_10048e53:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048e5d:;
E_10048e5d:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048e68:;
        t38 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t38;
        l_134.f_0 = 0x19u;
        l_138 = &l_3c;
        *out_eax = t38;
        *out_edx = edx;
        t39 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_3c), 0x19u, t38, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t40 = (*out_edx);
        eax = (uintptr_t)t39;
        edx = t40;
    E_10048e7d:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048e87:;
E_10048e87:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048e92:;
        t35 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t35;
        l_134.f_0 = 0x19u;
        l_138 = &l_34;
        *out_eax = (uintptr_t)(&l_34);
        *out_edx = t35;
        t36 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_34), 0x19u, t35, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t37 = (*out_edx);
        eax = (uintptr_t)t36;
        edx = t37;
    E_10048ea7:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048eb1:;
E_10048eb1:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048ebc:;
        t32 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t32;
        l_134.f_0 = 0x19u;
        l_138 = &l_2c;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_2c);
        t33 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_2c), 0x19u, t32, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t34 = (*out_edx);
        eax = (uintptr_t)t33;
        edx = t34;
    E_10048ed1:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048edb:;
E_10048edb:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048ee6:;
        t29 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t29;
        l_134.f_0 = 0x19u;
        l_138 = &l_24;
        *out_eax = t29;
        *out_edx = edx;
        t30 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_24), 0x19u, t29, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t31 = (*out_edx);
        eax = (uintptr_t)t30;
        edx = t31;
    E_10048efb:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048f05:;
E_10048f05:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
    E_10048f0c:;
        t26 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t26;
        l_134.f_0 = 0x19u;
        l_138 = &l_1c;
        *out_eax = (uintptr_t)(&l_1c);
        *out_edx = t26;
        t27 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_1c), 0x19u, t26, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t28 = (*out_edx);
        eax = (uintptr_t)t27;
        edx = t28;
    E_10048f21:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048f28:;
E_10048f28:;
    if (((struct o_10048220_v1518 *)esi)->f_4 == 0)
    {
        eax = ((struct o_10048220_v1518 *)esi)->f_4;
    E_10048f2f:;
        t23 = ((struct o_10048220_v1520 *)esi)->f_8;
        l_130.f_0 = t23;
        l_134.f_0 = 0x19u;
        l_138 = &l_e8;
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_e8);
        t24 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_e8), 0x19u, t23, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t25 = (*out_edx);
        eax = (uintptr_t)t24;
        edx = t25;
    E_10048f41:;
        ((struct o_10048220_v1518 *)esi)->f_4 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048f48:;
E_10048f48:;
    if (((struct o_10048220_v1520 *)esi)->f_8 == 0)
    {
    E_10048f4f:;
        t20 = ((struct o_10048220_v1518 *)esi)->f_4;
        l_130.f_0 = t20;
        l_134.f_0 = 0x4au;
        l_138 = &l_124;
        *out_eax = t20;
        *out_edx = edx;
        t21 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_124), 0x4au, t20, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
        t22 = (*out_edx);
        eax = (uintptr_t)t21;
        edx = t22;
    E_10048f61:;
        ((struct o_10048220_v1520 *)esi)->f_8 = ((struct o_10010d20_v859 *)eax)->f_0;
        loc_128 = l_128.f_0;
        loc_12c = l_12c.f_0;
    }
    goto L_10048f8a;
L_10048f68:;
E_10048f68:;
    if (((struct o_10048220_v1724 *)esi)->f_10 != 0)
    {
        eax = ((struct o_10048220_v1724 *)esi)->f_10;
    E_10048f6f:;
        if (((struct o_10048220_v1725 *)esi)->f_14 == 0)
        {
        E_10048f76:;
            l_130.f_0 = eax;
            l_134.f_0 = 0xau;
            l_138 = &l_120;
            *out_eax = eax;
            *out_edx = (uintptr_t)(&l_120);
            t18 = ((struct o_1002a3b0_v477 *)(XI_AT(-316) SqsSePlay((void *)self, (struct x_XiDateTime *)(&l_120), 0xau, eax, reg_ebp, reg_ebx, (*out_edi), (*out_esi), out_edx)));
            t19 = (*out_edx);
            eax = (uintptr_t)t18;
            edx = t19;
        E_10048f85:;
            ((struct o_10048220_v1725 *)esi)->f_14 = ((struct o_10010d20_v859 *)eax)->f_0;
            loc_128 = l_128.f_0;
            loc_12c = l_12c.f_0;
        }
    }
    goto L_10048f8a;
L_1004906a:;
E_1004906a:;
    if (((struct o_10048220_v1518 *)esi)->f_4 != 0)
    {
        goto L_10049088;
    }
    eax = ((struct o_10048220_v1518 *)esi)->f_4;
E_10049071:;
    t243 = ((struct o_10048220_v1520 *)esi)->f_8;
    l_130.f_0 = t243;
    l_134.f_0 = 5u;
    l_138 = &l_124;
    edx = (uintptr_t)(&l_124);
    loc_134 = 5u;
    loc_138 = (uintptr_t)(&l_124);
    loc_130 = t243;
    goto L_1004907c;
    return 0u;
}

#undef l_10
#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_110
#undef l_114
#undef l_118
#undef l_11c
#undef l_120
#undef l_124
#undef l_128
#undef l_12c
#undef l_130
#undef l_134
#undef l_138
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
#undef l_64
#undef l_68
#undef l_6c
#undef l_70
#undef l_74
#undef l_78
#undef l_7c
#undef l_8
#undef l_80
#undef l_84
#undef l_88
#undef l_8c
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_10048220(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a8) YmGenerater_fn_10048220(((a0) == 0x1004822fu ? 1u : (a0) == 0x10048260u ? 2u : (a0) == 0x10048273u ? 3u : (a0) == 0x1004827au ? 4u : (a0) == 0x10048285u ? 5u : (a0) == 0x10048295u ? 6u : (a0) == 0x100482a0u ? 7u : (a0) == 0x100482b0u ? 8u : (a0) == 0x100482bbu ? 9u : (a0) == 0x100482c4u ? 10u : (a0) == 0x100482cfu ? 11u : (a0) == 0x100482dfu ? 12u : (a0) == 0x100482eau ? 13u : (a0) == 0x100482fau ? 14u : (a0) == 0x10048305u ? 15u : (a0) == 0x1004830eu ? 16u : (a0) == 0x10048319u ? 17u : (a0) == 0x10048329u ? 18u : (a0) == 0x10048334u ? 19u : (a0) == 0x10048344u ? 20u : (a0) == 0x1004834fu ? 21u : (a0) == 0x10048355u ? 22u : (a0) == 0x1004835cu ? 23u : (a0) == 0x10048369u ? 24u : (a0) == 0x10048370u ? 25u : (a0) == 0x1004837du ? 26u : (a0) == 0x10048384u ? 27u : (a0) == 0x1004838au ? 28u : (a0) == 0x10048391u ? 29u : (a0) == 0x1004839eu ? 30u : (a0) == 0x100483a5u ? 31u : (a0) == 0x100483b2u ? 32u : (a0) == 0x100483b9u ? 33u : (a0) == 0x100483bdu ? 34u : (a0) == 0x100483c4u ? 35u : (a0) == 0x100483cbu ? 36u : (a0) == 0x100483d0u ? 37u : (a0) == 0x100483d6u ? 38u : (a0) == 0x100483e7u ? 39u : (a0) == 0x100483f5u ? 40u : (a0) == 0x10048409u ? 41u : (a0) == 0x10048418u ? 42u : (a0) == 0x1004841fu ? 43u : (a0) == 0x1004842bu ? 44u : (a0) == 0x10048432u ? 45u : (a0) == 0x10048444u ? 46u : (a0) == 0x10048449u ? 47u : (a0) == 0x10048450u ? 48u : (a0) == 0x10048457u ? 49u : (a0) == 0x1004845eu ? 50u : (a0) == 0x10048466u ? 51u : (a0) == 0x1004846bu ? 52u : (a0) == 0x10048479u ? 53u : (a0) == 0x10048484u ? 54u : (a0) == 0x10048496u ? 55u : (a0) == 0x100484a0u ? 56u : (a0) == 0x100484abu ? 57u : (a0) == 0x100484bdu ? 58u : (a0) == 0x100484c7u ? 59u : (a0) == 0x100484d2u ? 60u : (a0) == 0x100484e4u ? 61u : (a0) == 0x100484eeu ? 62u : (a0) == 0x100484f9u ? 63u : (a0) == 0x1004850bu ? 64u : (a0) == 0x10048515u ? 65u : (a0) == 0x10048520u ? 66u : (a0) == 0x10048532u ? 67u : (a0) == 0x1004853cu ? 68u : (a0) == 0x10048547u ? 69u : (a0) == 0x10048559u ? 70u : (a0) == 0x10048563u ? 71u : (a0) == 0x1004856eu ? 72u : (a0) == 0x10048580u ? 73u : (a0) == 0x1004858au ? 74u : (a0) == 0x10048595u ? 75u : (a0) == 0x100485a7u ? 76u : (a0) == 0x100485b1u ? 77u : (a0) == 0x100485bcu ? 78u : (a0) == 0x100485ceu ? 79u : (a0) == 0x100485d8u ? 80u : (a0) == 0x100485e3u ? 81u : (a0) == 0x100485f5u ? 82u : (a0) == 0x100485ffu ? 83u : (a0) == 0x1004860au ? 84u : (a0) == 0x1004861cu ? 85u : (a0) == 0x10048626u ? 86u : (a0) == 0x10048631u ? 87u : (a0) == 0x10048643u ? 88u : (a0) == 0x1004864du ? 89u : (a0) == 0x10048658u ? 90u : (a0) == 0x1004866du ? 91u : (a0) == 0x10048677u ? 92u : (a0) == 0x10048682u ? 93u : (a0) == 0x10048697u ? 94u : (a0) == 0x100486a1u ? 95u : (a0) == 0x100486acu ? 96u : (a0) == 0x100486c1u ? 97u : (a0) == 0x100486cbu ? 98u : (a0) == 0x100486d6u ? 99u : (a0) == 0x100486ebu ? 100u : (a0) == 0x100486f5u ? 101u : (a0) == 0x10048700u ? 102u : (a0) == 0x10048715u ? 103u : (a0) == 0x1004871fu ? 104u : (a0) == 0x1004872au ? 105u : (a0) == 0x1004873cu ? 106u : (a0) == 0x10048746u ? 107u : (a0) == 0x10048751u ? 108u : (a0) == 0x10048766u ? 109u : (a0) == 0x10048770u ? 110u : (a0) == 0x1004877bu ? 111u : (a0) == 0x1004878du ? 112u : (a0) == 0x10048797u ? 113u : (a0) == 0x100487a2u ? 114u : (a0) == 0x100487b7u ? 115u : (a0) == 0x100487c1u ? 116u : (a0) == 0x100487ccu ? 117u : (a0) == 0x100487deu ? 118u : (a0) == 0x100487e8u ? 119u : (a0) == 0x100487f3u ? 120u : (a0) == 0x10048808u ? 121u : (a0) == 0x10048812u ? 122u : (a0) == 0x1004881du ? 123u : (a0) == 0x1004882fu ? 124u : (a0) == 0x10048839u ? 125u : (a0) == 0x10048844u ? 126u : (a0) == 0x10048859u ? 127u : (a0) == 0x10048863u ? 128u : (a0) == 0x1004886eu ? 129u : (a0) == 0x10048880u ? 130u : (a0) == 0x1004888au ? 131u : (a0) == 0x10048895u ? 132u : (a0) == 0x100488aau ? 133u : (a0) == 0x100488b4u ? 134u : (a0) == 0x100488bfu ? 135u : (a0) == 0x100488d4u ? 136u : (a0) == 0x100488deu ? 137u : (a0) == 0x100488e9u ? 138u : (a0) == 0x100488feu ? 139u : (a0) == 0x10048908u ? 140u : (a0) == 0x10048913u ? 141u : (a0) == 0x10048928u ? 142u : (a0) == 0x10048932u ? 143u : (a0) == 0x1004893du ? 144u : (a0) == 0x10048952u ? 145u : (a0) == 0x1004895cu ? 146u : (a0) == 0x10048967u ? 147u : (a0) == 0x1004897cu ? 148u : (a0) == 0x10048986u ? 149u : (a0) == 0x10048991u ? 150u : (a0) == 0x100489a6u ? 151u : (a0) == 0x100489b0u ? 152u : (a0) == 0x100489bbu ? 153u : (a0) == 0x100489cdu ? 154u : (a0) == 0x100489d7u ? 155u : (a0) == 0x100489e2u ? 156u : (a0) == 0x100489f7u ? 157u : (a0) == 0x10048a01u ? 158u : (a0) == 0x10048a0cu ? 159u : (a0) == 0x10048a21u ? 160u : (a0) == 0x10048a2bu ? 161u : (a0) == 0x10048a36u ? 162u : (a0) == 0x10048a4bu ? 163u : (a0) == 0x10048a55u ? 164u : (a0) == 0x10048a60u ? 165u : (a0) == 0x10048a75u ? 166u : (a0) == 0x10048a7fu ? 167u : (a0) == 0x10048a8au ? 168u : (a0) == 0x10048a9fu ? 169u : (a0) == 0x10048aa9u ? 170u : (a0) == 0x10048ab4u ? 171u : (a0) == 0x10048ac9u ? 172u : (a0) == 0x10048ad3u ? 173u : (a0) == 0x10048adeu ? 174u : (a0) == 0x10048af3u ? 175u : (a0) == 0x10048afdu ? 176u : (a0) == 0x10048b08u ? 177u : (a0) == 0x10048b1du ? 178u : (a0) == 0x10048b27u ? 179u : (a0) == 0x10048b32u ? 180u : (a0) == 0x10048b44u ? 181u : (a0) == 0x10048b4eu ? 182u : (a0) == 0x10048b59u ? 183u : (a0) == 0x10048b6bu ? 184u : (a0) == 0x10048b75u ? 185u : (a0) == 0x10048b80u ? 186u : (a0) == 0x10048b92u ? 187u : (a0) == 0x10048b9cu ? 188u : (a0) == 0x10048ba7u ? 189u : (a0) == 0x10048bb9u ? 190u : (a0) == 0x10048bc3u ? 191u : (a0) == 0x10048bceu ? 192u : (a0) == 0x10048be0u ? 193u : (a0) == 0x10048beau ? 194u : (a0) == 0x10048bf5u ? 195u : (a0) == 0x10048c07u ? 196u : (a0) == 0x10048c11u ? 197u : (a0) == 0x10048c1cu ? 198u : (a0) == 0x10048c31u ? 199u : (a0) == 0x10048c3bu ? 200u : (a0) == 0x10048c46u ? 201u : (a0) == 0x10048c5bu ? 202u : (a0) == 0x10048c65u ? 203u : (a0) == 0x10048c70u ? 204u : (a0) == 0x10048c85u ? 205u : (a0) == 0x10048c8fu ? 206u : (a0) == 0x10048c9au ? 207u : (a0) == 0x10048cafu ? 208u : (a0) == 0x10048cb9u ? 209u : (a0) == 0x10048cc4u ? 210u : (a0) == 0x10048cd9u ? 211u : (a0) == 0x10048ce3u ? 212u : (a0) == 0x10048ceeu ? 213u : (a0) == 0x10048d03u ? 214u : (a0) == 0x10048d0du ? 215u : (a0) == 0x10048d18u ? 216u : (a0) == 0x10048d2du ? 217u : (a0) == 0x10048d37u ? 218u : (a0) == 0x10048d42u ? 219u : (a0) == 0x10048d57u ? 220u : (a0) == 0x10048d61u ? 221u : (a0) == 0x10048d6cu ? 222u : (a0) == 0x10048d81u ? 223u : (a0) == 0x10048d8bu ? 224u : (a0) == 0x10048d96u ? 225u : (a0) == 0x10048dabu ? 226u : (a0) == 0x10048db5u ? 227u : (a0) == 0x10048dc0u ? 228u : (a0) == 0x10048dd5u ? 229u : (a0) == 0x10048ddfu ? 230u : (a0) == 0x10048deau ? 231u : (a0) == 0x10048dffu ? 232u : (a0) == 0x10048e09u ? 233u : (a0) == 0x10048e14u ? 234u : (a0) == 0x10048e29u ? 235u : (a0) == 0x10048e33u ? 236u : (a0) == 0x10048e3eu ? 237u : (a0) == 0x10048e53u ? 238u : (a0) == 0x10048e5du ? 239u : (a0) == 0x10048e68u ? 240u : (a0) == 0x10048e7du ? 241u : (a0) == 0x10048e87u ? 242u : (a0) == 0x10048e92u ? 243u : (a0) == 0x10048ea7u ? 244u : (a0) == 0x10048eb1u ? 245u : (a0) == 0x10048ebcu ? 246u : (a0) == 0x10048ed1u ? 247u : (a0) == 0x10048edbu ? 248u : (a0) == 0x10048ee6u ? 249u : (a0) == 0x10048efbu ? 250u : (a0) == 0x10048f05u ? 251u : (a0) == 0x10048f0cu ? 252u : (a0) == 0x10048f21u ? 253u : (a0) == 0x10048f28u ? 254u : (a0) == 0x10048f2fu ? 255u : (a0) == 0x10048f41u ? 256u : (a0) == 0x10048f48u ? 257u : (a0) == 0x10048f4fu ? 258u : (a0) == 0x10048f61u ? 259u : (a0) == 0x10048f68u ? 260u : (a0) == 0x10048f6fu ? 261u : (a0) == 0x10048f76u ? 262u : (a0) == 0x10048f85u ? 263u : (a0) == 0x10048f8au ? 264u : (a0) == 0x10048f90u ? 265u : (a0) == 0x10048f9bu ? 266u : (a0) == 0x10048f9du ? 267u : (a0) == 0x10048fa5u ? 268u : (a0) == 0x10048fb3u ? 269u : (a0) == 0x10048fbfu ? 270u : (a0) == 0x10048fc4u ? 271u : (a0) == 0x10048fcbu ? 272u : (a0) == 0x10048fddu ? 273u : (a0) == 0x10048fe2u ? 274u : (a0) == 0x10048fe9u ? 275u : (a0) == 0x10048ff0u ? 276u : (a0) == 0x10048fffu ? 277u : (a0) == 0x10049006u ? 278u : (a0) == 0x1004900du ? 279u : (a0) == 0x1004901fu ? 280u : (a0) == 0x10049024u ? 281u : (a0) == 0x1004902au ? 282u : (a0) == 0x10049035u ? 283u : (a0) == 0x10049037u ? 284u : (a0) == 0x1004903fu ? 285u : (a0) == 0x10049049u ? 286u : (a0) == 0x10049053u ? 287u : (a0) == 0x10049056u ? 288u : (a0) == 0x1004905du ? 289u : (a0) == 0x1004906au ? 290u : (a0) == 0x10049071u ? 291u : (a0) == 0x1004907cu ? 292u : (a0) == 0x10049083u ? 293u : (a0) == 0x10049088u ? 294u : (a0) == 0x1004908eu ? 295u : (a0) == 0x10049099u ? 296u : (a0) == 0x1004909bu ? 297u : (a0) == 0x1004909fu ? 298u : 0u), (struct o_10048220_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (struct o_10048220_1 *)(uintptr_t)(a6), (struct o_10048220_7 *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
