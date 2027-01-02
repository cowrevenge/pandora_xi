/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017b510 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Zone_RenderEnvironment_1017b510.h"
#include "CTsZoneMap_SetLayerOrder_10177fa0.h"
#include "Env_FogDistanceFactor_101892b0.h"
#include "KO_MapLocation_VisibleCheck_Block_1017c8b0.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_setup_ambient_float_10188fa0.h"
#include "KO_do_D3DXMatrixMultiply_1017de20.h"
#include "Light_ApplyTimeOfDayTint_1000be50.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "XiZone_DrawElement_1017c9c0.h"
#include "XiZone_XiZone_GetAmbient_1018b9e0.h"
#include "XiZone_XiZone_GetDirLight_1018b9a0.h"
#include "XiZone_XiZone_GetFog_1018ba20.h"
#include "XiZone_fn_10188b70_10188b70.h"
#include "XiZone_fn_1018b8f0_1018b8f0.h"
#include "ZoneMap_BuildPerspective_10182490.h"
#include "app_get_projection_matrix_10015270.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "zone_draw_lit_1017ade0.h"

void Zone_RenderEnvironment(uint32_t pnx_entry, uintptr_t self, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_138 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-312)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-308)))
#define l_130 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-304)))
#define l_12c (*(float *)(uintptr_t)(xi_my + (-300)))
#define l_128 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-296)))
#define l_124 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-292)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-288)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-284)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-280)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-276)))
#define l_10d (*(uint8_t *)(uintptr_t)(xi_my + (-269)))
#define l_10c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-268)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(float *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(uintptr_t *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(uint32_t *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(uint32_t *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(uintptr_t *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_my + (-168)))
#define l_68 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_my + (-92)))
#else
    _Alignas(16) unsigned char xi_block[512];
#define l_138 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_134 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_130 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_12c (*(float *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_128 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_124 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_120 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_11c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_118 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#define l_114 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(36, 72)))
#define l_10d (*(uint8_t *)(uintptr_t)(xi_block + XI_BY(43, 86)))
#define l_10c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_block + XI_BY(44, 88)))
#define l_108 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(48, 96)))
#define l_104 (*(float *)(uintptr_t)(xi_block + XI_BY(52, 104)))
#define l_100 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(56, 112)))
#define l_fc (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(60, 120)))
#define l_f8 (*(uint32_t *)(uintptr_t)(xi_block + XI_BY(64, 128)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(68, 136)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(72, 144)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(76, 152)))
#define l_e8 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(80, 160)))
#define l_e4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(84, 168)))
#define l_e0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(88, 176)))
#define l_dc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(92, 184)))
#define l_d8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(96, 192)))
#define l_d4 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_block + XI_BY(100, 200)))
#define l_d0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(104, 208)))
#define l_cc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(108, 216)))
#define l_c8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(112, 224)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(116, 232)))
#define l_c0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(120, 240)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(124, 248)))
#define l_b8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(128, 256)))
#define l_b4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(132, 264)))
#define l_b0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(136, 272)))
#define l_ac (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(140, 280)))
#define l_a8 (*(struct x_YmKeyFrame *)(uintptr_t)(xi_block + XI_BY(144, 288)))
#define l_68 (*(struct o_100be760_v3108 *)(uintptr_t)(xi_block + XI_BY(208, 416)))
#define l_64 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(212, 424)))
#define l_60 (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(216, 432)))
#define l_5c (*(uintptr_t *)(uintptr_t)(xi_block + XI_BY(220, 440)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d130;
    double d131;
    double d149;
    double d150;
    double d152;
    double d155;
    double d156;
    double d159;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_100;
    uintptr_t loc_104;
    uintptr_t loc_108;
    uintptr_t loc_10c;
    uintptr_t loc_124;
    uintptr_t loc_128;
    uint32_t loc_f8;
    uint32_t loc_fc;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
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
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t126;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uint32_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t15;
    uintptr_t t151;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t16;
    uintptr_t t160;
    uintptr_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uint32_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uint32_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    struct o_10001520_v178 *t193;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t197;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uintptr_t t230;
    uintptr_t t231;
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
    uintptr_t t5;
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
    struct o_10096640_v1072 **t67;
    struct o_10096640_v1072 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_100575a0_v1261 **t71;
    struct o_100575a0_v1261 *t72;
    uintptr_t t73;
    uintptr_t t74;
    struct o_1000aea0_v231 **t75;
    struct o_1000aea0_v231 **t76;
    struct o_1000aea0_v231 *t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    struct o_1000aea0_v231 **t80;
    struct o_1000aea0_v231 *t81;
    uintptr_t t82;
    struct o_1000aea0_v231 *t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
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
    double x0;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            in_edi = l_120.f_0;
            in_esi = l_11c.f_0;
            in_ebp = l_118.f_0;
            in_ebx = l_114.f_0;
            *out_ebp = l_118.f_0;
            *out_ebx = l_114.f_0;
            *out_edi = l_120.f_0;
            *out_esi = l_11c.f_0;
            goto E_1017b531;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017b54a;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017b55f;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017b574;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017b589;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017b59e;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017b5b3;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017b5c8;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b5f0;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1017b604;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1017b609;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1017b61b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b620;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b625;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b630;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b64b;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b660;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b677;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b68d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b6a4;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b6bb;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b6d3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b6e9;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b6ff;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b717;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b72f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b747;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b75f;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b777;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b78f;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b7a4;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b7b9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b7cf;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b7e5;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b7fb;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b811;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b829;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b83f;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b854;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b86c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b882;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b898;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b8ae;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b8c4;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b8db;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b8f2;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_124 = l_124.f_0;
            goto E_1017b908;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b91f;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b935;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b94c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017b963;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b979;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b98f;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1017b9a4;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1017b9ba;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b9d1;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b9d8;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            goto E_1017b9e7;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017b9f4;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017b9f6;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba03;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba12;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017ba25;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017ba2e;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba3a;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba4c;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba58;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba5a;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba62;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba74;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017ba89;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017ba92;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017ba9e;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017bab2;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017babe;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bad5;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017badd;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017bae1;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017bae9;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bafc;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017bb09;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017bb14;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017bb2a;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017bb32;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bb33;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bb49;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bb65;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bb6a;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bb70;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017bb7d;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017bb97;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017bbb0;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017bbc9;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017bbe2;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017bbfb;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017bc0f;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017bc19;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bc1c;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017bc23;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bc38;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bc4d;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bc80;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1017bcb8;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1017bccb;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bcdb;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1017bce9;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017bcf1;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1017bcfc;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            goto E_1017bd10;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bd2a;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1017bd4c;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            goto E_1017bd59;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017bdca;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017be09;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_124 = l_124.f_0;
            goto E_1017be90;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_124 = l_124.f_0;
            goto E_1017bea8;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bec2;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bedc;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bef6;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bf0a;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017bf0f;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bf2e;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017bf3a;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1017bf58;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017bfb9;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017bfcb;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017bff7;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c0a6;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c0d0;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c0d5;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c0e5;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            loc_fc = l_fc;
            loc_f8 = l_f8;
            goto E_1017c134;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            loc_fc = l_fc;
            loc_f8 = l_f8;
            goto E_1017c14c;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017c196;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017c1af;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017c1c8;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            goto E_1017c1e1;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c1f6;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            goto E_1017c21a;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c23c;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c244;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c264;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c28c;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c2a8;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c2b4;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c2bd;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c2dd;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c2e7;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c2eb;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c2f0;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c2fe;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c33d;
        case 153:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c34c;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c356;
        case 155:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c358;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c362;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c37c;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c385;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c389;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3a4;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3aa;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3b8;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3c6;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3cb;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3e1;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3e7;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3ec;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c3f9;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c438;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c445;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c451;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c453;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            goto E_1017c45f;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c47d;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c496;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c49a;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c4ac;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c4ba;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c4bc;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c4c0;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c4d2;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c4e0;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c4e9;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c4fc;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c504;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c519;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c52f;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c54a;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            goto E_1017c553;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            loc_fc = l_fc;
            loc_f8 = l_f8;
            goto E_1017c560;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_10c = l_10c.f_0;
            loc_108 = l_108;
            loc_104 = *(uint32_t *)&l_104;
            loc_100 = l_100;
            loc_fc = l_fc;
            loc_f8 = l_f8;
            goto E_1017c57a;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c590;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c5a6;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c5bc;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c5d2;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            goto E_1017c5e6;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c5fb;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c610;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c625;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c63a;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c64f;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c664;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c679;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c68e;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c6a4;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c6ba;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c6d0;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c6e9;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c6fe;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c713;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            goto E_1017c72b;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c741;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c74a;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c75d;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c774;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c78c;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c7a4;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c7bc;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c7d4;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c7ec;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            esi = machine_esi;
            edi = machine_edi;
            loc_128 = l_128.f_0;
            loc_124 = l_124.f_0;
            goto E_1017c804;
        default:
            break;
    }
    l_114.f_0 = in_ebx;
    l_118.f_0 = in_ebp;
    l_11c.f_0 = in_esi;
    l_120.f_0 = in_edi;
    l_124.f_0 = 0u;
    l_128.f_0 = 0u;
    t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t1;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)0u);
E_1017b531:;
    l_124.f_0 = 0u;
    l_128.f_0 = 1u;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t2;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)1u, (uintptr_t)0u);
E_1017b54a:;
    l_124.f_0 = 0u;
    l_128.f_0 = 2u;
    t3 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t3;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t3)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t3)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t3, (uintptr_t)2u, (uintptr_t)0u);
E_1017b55f:;
    l_124.f_0 = 0u;
    l_128.f_0 = 3u;
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t4;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t4)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t4)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t4, (uintptr_t)3u, (uintptr_t)0u);
E_1017b574:;
    l_124.f_0 = 0u;
    l_128.f_0 = 4u;
    t5 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t5;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t5)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t5)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t5, (uintptr_t)4u, (uintptr_t)0u);
E_1017b589:;
    l_124.f_0 = 0u;
    l_128.f_0 = 5u;
    t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t6;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t6, (uintptr_t)5u, (uintptr_t)0u);
E_1017b59e:;
    l_124.f_0 = 0u;
    l_128.f_0 = 6u;
    t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t7;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t7, (uintptr_t)6u, (uintptr_t)0u);
E_1017b5b3:;
    l_124.f_0 = 0u;
    l_128.f_0 = 7u;
    t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t8;
    *out_edx = g_1045666c;
    t9 = ((struct o_10003890_t3 *)t8)->f_0;
    t10 = g_1045666c;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)t9)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t9, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)7u, (uintptr_t)0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    edx = t12;
E_1017b5c8:;
    ((struct o_1017b510_1 *)self)->f_38d44 = 0u;
    ((struct o_1017b510_1 *)self)->f_38d48 = 0u;
    g_1065c4c8 = 0u;
    g_10631f14 = 0u;
    t13 = ((struct o_1017b510_1 *)self)->f_38d94;
    l_10d = (uint8_t)0u;
    if (t13 != 0)
    {
        goto L_1017b620;
    }
E_1017b5f0:;
    l_124.f_0 = self + 0x38d94u;
    l_128.f_0 = 1u;
    t14 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t14;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t14)->f_0)->f_e4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t14)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t14, (uintptr_t)1u, (uintptr_t)(self + 0x38d94u));
E_1017b604:;
    if (((struct o_1017b510_1 *)self)->f_38d94 == 0xffffffffu)
    {
        goto L_1017b630;
    }
E_1017b609:;
    t15 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_124.f_0 = t15;
    *out_edx = g_1045666c;
    t16 = ((struct o_10003890_t3 *)t15)->f_0;
    t17 = g_1045666c;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)t16)->f_d0, 0x12u, (uintptr_t)0u, (uintptr_t)t16, (uintptr_t)0u, 1u, (uintptr_t)t15);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
E_1017b61b:;
    l_10d = (uint8_t)1u;
L_1017b620:;
E_1017b620:;
    if (((struct o_1017b510_1 *)self)->f_38d94 == 0xffffffffu)
    {
        goto L_1017b630;
    }
E_1017b625:;
    if (l_10d != 1u)
    {
        goto L_1017b9d1;
    }
L_1017b630:;
E_1017b630:;
    l_124.f_0 = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
    l_128.f_0 = 0x2fu;
    t20 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t20;
    *out_edx = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
    t21 = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t20, (uintptr_t)0x2fu, (uintptr_t)t21);
    t22 = (*out_edx);
    edx = t22;
E_1017b64b:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x11u;
    *(uint32_t *)&l_12c = 0u;
    t23 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t23;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t23)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t23)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t23, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)1u);
E_1017b660:;
    l_124.f_0 = 2u;
    l_128.f_0 = 0x10u;
    *(uint32_t *)&l_12c = 0u;
    t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t24;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
E_1017b677:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x11u;
    *(uint32_t *)&l_12c = 1u;
    t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t25;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)1u, (uintptr_t)0x11u, (uintptr_t)1u);
E_1017b68d:;
    l_124.f_0 = 2u;
    l_128.f_0 = 0x10u;
    *(uint32_t *)&l_12c = 1u;
    t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t26;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t26, (uintptr_t)1u, (uintptr_t)0x10u, (uintptr_t)2u);
E_1017b6a4:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x11u;
    *(uint32_t *)&l_12c = 2u;
    t27 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t27;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t27)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t27)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t27, (uintptr_t)2u, (uintptr_t)0x11u, (uintptr_t)1u);
E_1017b6bb:;
    l_124.f_0 = 2u;
    l_128.f_0 = 0x10u;
    *(uint32_t *)&l_12c = 2u;
    t28 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t28;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t28)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t28)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t28, (uintptr_t)2u, (uintptr_t)0x10u, (uintptr_t)2u);
E_1017b6d3:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0xbu;
    *(uint32_t *)&l_12c = 0u;
    t29 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t29;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t29)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t29)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t29, (uintptr_t)0u, (uintptr_t)0xbu, (uintptr_t)0u);
E_1017b6e9:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xbu;
    *(uint32_t *)&l_12c = 1u;
    t30 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t30;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t30)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t30)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t30, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)1u);
E_1017b6ff:;
    l_124.f_0 = 2u;
    l_128.f_0 = 0xbu;
    *(uint32_t *)&l_12c = 2u;
    t31 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t31;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t31)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t31)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t31, (uintptr_t)2u, (uintptr_t)0xbu, (uintptr_t)2u);
E_1017b717:;
    l_124.f_0 = 3u;
    l_128.f_0 = 0xbu;
    *(uint32_t *)&l_12c = 3u;
    t32 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t32;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t32, (uintptr_t)3u, (uintptr_t)0xbu, (uintptr_t)3u);
E_1017b72f:;
    l_124.f_0 = 4u;
    l_128.f_0 = 0xbu;
    *(uint32_t *)&l_12c = 4u;
    t33 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t33;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t33)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t33)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t33, (uintptr_t)4u, (uintptr_t)0xbu, (uintptr_t)4u);
E_1017b747:;
    l_124.f_0 = 5u;
    l_128.f_0 = 0xbu;
    *(uint32_t *)&l_12c = 5u;
    t34 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t34;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t34)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t34)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t34, (uintptr_t)5u, (uintptr_t)0xbu, (uintptr_t)5u);
E_1017b75f:;
    l_124.f_0 = 6u;
    l_128.f_0 = 0xbu;
    *(uint32_t *)&l_12c = 6u;
    t35 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t35;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t35)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t35)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t35, (uintptr_t)6u, (uintptr_t)0xbu, (uintptr_t)6u);
E_1017b777:;
    l_124.f_0 = 7u;
    l_128.f_0 = 0xbu;
    *(uint32_t *)&l_12c = 7u;
    t36 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t36;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t36)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t36)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t36, (uintptr_t)7u, (uintptr_t)0xbu, (uintptr_t)7u);
E_1017b78f:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x1bu;
    t37 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t37;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t37)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t37)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t37, (uintptr_t)0x1bu, (uintptr_t)0u);
E_1017b7a4:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0xfu;
    t38 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t38;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t38)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t38)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t38, (uintptr_t)0xfu, (uintptr_t)0u);
E_1017b7b9:;
    l_124.f_0 = 5u;
    l_128.f_0 = 0x19u;
    t39 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t39;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t39)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t39)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t39, (uintptr_t)0x19u, (uintptr_t)5u);
E_1017b7cf:;
    l_124.f_0 = 0x60u;
    l_128.f_0 = 0x18u;
    t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t40;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t40)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t40)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t40, (uintptr_t)0x18u, (uintptr_t)0x60u);
E_1017b7e5:;
    l_124.f_0 = 5u;
    l_128.f_0 = 0x13u;
    t41 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t41;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t41)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t41)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t41, (uintptr_t)0x13u, (uintptr_t)5u);
E_1017b7fb:;
    l_124.f_0 = 6u;
    l_128.f_0 = 0x14u;
    t42 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t42;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t42)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t42)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)0x14u, (uintptr_t)6u);
E_1017b811:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x89u;
    t43 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t43;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t43)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t43)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t43, (uintptr_t)0x89u, (uintptr_t)1u);
E_1017b829:;
    l_124.f_0 = 2u;
    l_128.f_0 = 9u;
    t44 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t44;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t44)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t44)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t44, (uintptr_t)9u, (uintptr_t)2u);
E_1017b83f:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x1cu;
    t45 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t45;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t45)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t45)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t45, (uintptr_t)0x1cu, (uintptr_t)1u);
E_1017b854:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x8fu;
    t46 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t46;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t46)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t46)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t46, (uintptr_t)0x8fu, (uintptr_t)0u);
E_1017b86c:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xdu;
    *(uint32_t *)&l_12c = 0u;
    t47 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t47;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t47)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t47)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t47, (uintptr_t)0u, (uintptr_t)0xdu, (uintptr_t)1u);
E_1017b882:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xeu;
    *(uint32_t *)&l_12c = 0u;
    t48 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t48;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t48)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t48)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t48, (uintptr_t)0u, (uintptr_t)0xeu, (uintptr_t)1u);
E_1017b898:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xdu;
    *(uint32_t *)&l_12c = 1u;
    t49 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t49;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t49)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t49)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t49, (uintptr_t)1u, (uintptr_t)0xdu, (uintptr_t)1u);
E_1017b8ae:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xeu;
    *(uint32_t *)&l_12c = 1u;
    t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t50;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t50)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t50, (uintptr_t)1u, (uintptr_t)0xeu, (uintptr_t)1u);
E_1017b8c4:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xdu;
    *(uint32_t *)&l_12c = 2u;
    t51 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t51;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t51)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t51)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t51, (uintptr_t)2u, (uintptr_t)0xdu, (uintptr_t)1u);
E_1017b8db:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xeu;
    *(uint32_t *)&l_12c = 2u;
    t52 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t52;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t52)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t52)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t52, (uintptr_t)2u, (uintptr_t)0xeu, (uintptr_t)1u);
E_1017b8f2:;
    l_124.f_0 = 5u;
    l_128.f_0 = 1u;
    *(uint32_t *)&l_12c = 0u;
    t53 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t53;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t53, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)5u);
E_1017b908:;
    l_124.f_0 = 2u;
    l_128.f_0 = 2u;
    *(uint32_t *)&l_12c = 0u;
    t54 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t54;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t54)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t54)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t54, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
E_1017b91f:;
    l_124.f_0 = 1u;
    l_128.f_0 = 3u;
    *(uint32_t *)&l_12c = 0u;
    t55 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t55;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t55)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t55)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t55, (uintptr_t)0u, (uintptr_t)3u, (uintptr_t)1u);
E_1017b935:;
    l_124.f_0 = 6u;
    l_128.f_0 = 4u;
    *(uint32_t *)&l_12c = 0u;
    t56 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t56;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t56)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t56)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t56, (uintptr_t)0u, (uintptr_t)4u, (uintptr_t)6u);
E_1017b94c:;
    l_124.f_0 = 2u;
    l_128.f_0 = 5u;
    *(uint32_t *)&l_12c = 0u;
    t57 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t57;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t57)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t57)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t57, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
E_1017b963:;
    l_124.f_0 = 1u;
    l_128.f_0 = 6u;
    *(uint32_t *)&l_12c = 0u;
    t58 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t58;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t58)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t58)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t58, (uintptr_t)0u, (uintptr_t)6u, (uintptr_t)1u);
E_1017b979:;
    l_124.f_0 = 1u;
    l_128.f_0 = 4u;
    *(uint32_t *)&l_12c = 1u;
    t59 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t59;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t59)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t59)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t59, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
E_1017b98f:;
    l_124.f_0 = 1u;
    l_128.f_0 = 1u;
    *(uint32_t *)&l_12c = 1u;
    t60 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t60;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t60)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t60)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t60, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
E_1017b9a4:;
    l_124.f_0 = 1u;
    l_128.f_0 = 1u;
    *(uint32_t *)&l_12c = 2u;
    t61 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t61;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t61)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t61)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t61, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)1u);
E_1017b9ba:;
    l_124.f_0 = 1u;
    l_128.f_0 = 4u;
    *(uint32_t *)&l_12c = 2u;
    t62 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t62;
    *out_edx = g_1045666c;
    t63 = ((struct o_10003890_t3 *)t62)->f_0;
    t64 = g_1045666c;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)t63)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t63, (uintptr_t)0u, 4u, (uintptr_t)t62, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)1u);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    ecx = t65;
    edx = t66;
L_1017b9d1:;
E_1017b9d1:;
    if (((struct o_1017b510_1 *)self)->f_38d94 != 0xffffffffu)
    {
        eax = ((struct o_1017b510_1 *)self)->f_38d94;
    E_1017b9d8:;
        if (l_10d != 1u)
        {
            edx = g_1045666c;
        E_1017b9f6:;
            l_124.f_0 = eax;
            t71 = ((struct o_1017b510_v1359 *)edx)->f_c;
            l_128.f_0 = (uintptr_t)t71;
            *out_edx = (uintptr_t)(*t71);
            t72 = *t71;
            XI_CALL_AT(-288, (uintptr_t)t72->f_d8, 0x12u, (uintptr_t)0u, (uintptr_t)t71, (uintptr_t)0u, 2u, (uintptr_t)t71, (uintptr_t)eax);
            t73 = (*out_ecx);
            t74 = (*out_edx);
            ecx = t73;
            edx = t74;
        }
        else
        {
            edx = g_1045666c;
        E_1017b9e7:;
            l_124.f_0 = self + 0x38d94u;
            t67 = ((struct o_1017b510_v1371 *)edx)->f_c;
            l_128.f_0 = (uintptr_t)t67;
            *out_edx = (uintptr_t)((struct o_1017b510_v1371 *)edx);
            t68 = *t67;
            XI_CALL_AT(-288, (uintptr_t)t68->f_d4, 0x12u, (uintptr_t)0u, (uintptr_t)t68, (uintptr_t)0u, 2u, (uintptr_t)t67, (uintptr_t)(self + 0x38d94u));
            t69 = (*out_ecx);
            t70 = (*out_edx);
            ecx = t69;
            edx = t70;
        E_1017b9f4:;
        }
    }
E_1017ba03:;
    if (((struct o_1017b510_1 *)self)->a_39480[7] != 1u)
    {
        eax = g_1045666c;
        goto L_1017ba5a;
    }
    eax = g_1045666c;
E_1017ba12:;
    l_124.f_0 = 3u;
    l_128.f_0 = 0x8cu;
    t75 = ((struct o_1002b6e0_v1056 *)eax)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)t75;
    XI_CALL_AT(-288, (uintptr_t)(*t75)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*t75), (uintptr_t)0u, 3u, (uintptr_t)t75, (uintptr_t)0x8cu, (uintptr_t)3u);
E_1017ba25:;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = g_1045666c;
L_1017ba2e:;
E_1017ba2e:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x23u;
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)((struct o_1000aea0_v231 **)eax);
    *out_edx = edx;
    t83 = *((struct o_1000aea0_v231 **)eax);
    XI_CALL_AT(-288, (uintptr_t)t83->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t83, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x23u, (uintptr_t)0u);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    ecx = t84;
    edx = t85;
E_1017ba3a:;
    if (((struct o_10002040_t3 *)g_1045666c)->f_92f_1 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        goto L_1017ba92;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_10002040_t3 *)g_1045666c)->f_92f_1;
E_1017ba4c:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x30u;
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)((struct o_1000aea0_v231 **)eax);
    XI_CALL_AT(-288, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x30u, (uintptr_t)1u);
E_1017ba58:;
L_1017ba9e:;
E_1017ba9e:;
    if (g_10456a98.f_0_4 == 0u)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
        edx = g_1045666c;
        goto L_1017bb09;
    }
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    edx = g_1045666c;
E_1017bab2:;
    l_124.f_0 = 2u;
    l_128.f_0 = 0x12u;
    *(uint32_t *)&l_12c = 0u;
    l_130.f_0 = eax;
    XI_CALL_AT(-288, (uintptr_t)((struct o_1000bb30_v15 *)ecx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000bb30_v15 *)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0x12u, (uintptr_t)2u);
E_1017babe:;
    l_124.f_0 = 2u;
    l_128.f_0 = 0x12u;
    *(uint32_t *)&l_12c = 1u;
    t86 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t86;
    *out_edx = g_1045666c;
    t87 = g_1045666c;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t86)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t86)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t86, (uintptr_t)1u, (uintptr_t)0x12u, (uintptr_t)2u);
    t88 = (*out_edx);
    edx = t88;
E_1017bad5:;
    if (((struct o_1017b510_1 *)self)->a_39480[7] != 1u)
    {
        goto L_1017bb49;
    }
E_1017badd:;
    l_124.f_0 = 2u;
    loc_124 = 2u;
L_1017bb33:;
E_1017bb33:;
    l_128.f_0 = 0x12u;
    *(uint32_t *)&l_12c = 2u;
    t92 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t92;
    *out_edx = g_1045666c;
    t93 = g_1045666c;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t92)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t92)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t92, (uintptr_t)2u, (uintptr_t)0x12u, (uintptr_t)loc_124);
    t94 = (*out_edx);
    edx = t94;
L_1017bb49:;
E_1017bb49:;
    t95 = ((struct o_1017b510_1 *)self)->a_39480[7];
    ((struct o_1017b510_1 *)self)->f_39114 = 0u;
    ((struct o_1017b510_1 *)self)->f_39110 = 0u;
    ((struct o_1017b510_1 *)self)->a_39480[9] = 1u;
    if (t95 == 1u)
    {
        eax = t95;
        goto L_1017bb6a;
    }
    eax = t95;
E_1017bb65:;
    if (eax != 2u)
    {
        goto L_1017bb70;
    }
L_1017bb6a:;
E_1017bb6a:;
    ((struct o_1017b510_1 *)self)->a_39480[9] = 0u;
L_1017bb70:;
E_1017bb70:;
    ((struct o_1017b510_1 *)self)->f_39118 = 0u;
    {
        pnx_callee_eax = (*out_eax);
        (CTsZoneMap_SetLayerOrder((struct o_10177fa0_0 *)self, &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
E_1017bb7d:;
    l_124.f_0 = 1u;
    t96 = ((struct o_1017b510_1 *)self)->a_39480[10];
    l_128.f_0 = t96;
    t97 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t97;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t97)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t97)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t97, (uintptr_t)t96, (uintptr_t)1u);
E_1017bb97:;
    l_124.f_0 = 1u;
    t98 = ((struct o_1017b510_1 *)self)->a_39480[12];
    l_128.f_0 = t98;
    t99 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t99;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t99)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t99)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t99, (uintptr_t)t98, (uintptr_t)1u);
E_1017bbb0:;
    l_124.f_0 = 1u;
    t100 = ((struct o_1017b510_1 *)self)->a_39480[13];
    l_128.f_0 = t100;
    t101 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t101;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t101)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t101)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t101, (uintptr_t)t100, (uintptr_t)1u);
E_1017bbc9:;
    l_124.f_0 = 1u;
    t102 = ((struct o_1017b510_1 *)self)->a_39480[14];
    l_128.f_0 = t102;
    t103 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t103;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t103)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t103)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t103, (uintptr_t)t102, (uintptr_t)1u);
E_1017bbe2:;
    l_124.f_0 = 1u;
    t104 = ((struct o_1017b510_1 *)self)->a_39480[15];
    l_128.f_0 = t104;
    t105 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t105;
    *out_edx = t104;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t105)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t105)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t105, (uintptr_t)t104, (uintptr_t)1u);
    t106 = (*out_edx);
    edx = t106;
E_1017bbfb:;
    if (((struct o_1017b510_1 *)self)->a_39480[9] == 0)
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    E_1017bc19:;
        l_124.f_0 = 0u;
        l_128.f_0 = 5u;
        loc_124 = 0u;
        loc_128 = 5u;
    }
    else
    {
        eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        ecx = ((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0;
    E_1017bc0f:;
        l_124.f_0 = 1u;
        t107 = ((struct o_1017b510_1 *)self)->a_39480[11];
        l_128.f_0 = t107;
        edx = t107;
        loc_124 = 1u;
        loc_128 = t107;
    }
E_1017bc1c:;
    *(uint32_t *)&l_12c = (uint32_t)eax;
    XI_CALL_AT(-288, (uintptr_t)((struct o_1017b510_v1464 *)ecx)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1017b510_v1464 *)ecx), (uintptr_t)0u, 3u, (uintptr_t)eax, (uintptr_t)loc_128, (uintptr_t)loc_124);
E_1017bc23:;
    l_124.f_0 = 0u;
    l_128.f_0 = 6u;
    t108 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t108;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t108)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t108)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t108, (uintptr_t)6u, (uintptr_t)0u);
E_1017bc38:;
    l_124.f_0 = 0u;
    l_128.f_0 = 7u;
    t109 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t109;
    *out_edx = g_1045666c;
    t110 = g_1045666c;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t109)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t109)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t109, (uintptr_t)7u, (uintptr_t)0u);
    t111 = (*out_edx);
    edx = t111;
E_1017bc4d:;
    edi = self + 0x39180u;
    eax = 0u;
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = self + 0x39260u;
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    edi = self + 0x39340u;
    ecx = 0x1au;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (((struct o_1017b510_1 *)self)->a_39480[9] == 0)
    {
    E_1017bcdb:;
        l_124.f_0 = 0u;
        l_128.f_0 = 0u;
        *(uint32_t *)&l_12c = (uint32_t)(self + 0x39180u);
        *out_eax = eax;
        *out_edx = edx;
        t116 = (XI_AT(-304) XiZone_XiZone_GetDirLight((struct o_10019250_0 *)g_1065cb04, self + 0x39180u, 0u, 0u, &pnx_callee_eax));
        t117 = (*out_edx);
        eax = t116;
        edx = t117;
    E_1017bce9:;
        l_124.f_0 = self + 0x39180u;
        t118 = ((struct o_1017b510_1 *)self)->a_39480[10];
        l_128.f_0 = t118;
        loc_124 = self + 0x39180u;
        loc_128 = t118;
    }
    else
    {
    E_1017bc80:;
        edi = self + 0x391e8u;
        eax = 0u;
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        edi = self + 0x392c8u;
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        edi = self + 0x393a8u;
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_124.f_0 = self + 0x391e8u;
        l_128.f_0 = self + 0x39180u;
        *out_eax = (uint32_t)eax;
        t112 = (XI_AT(-300) XiZone_fn_10188b70((struct o_10188b70_0 *)g_1065cb04, self + 0x39180u, self + 0x391e8u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx));
        eax = t112;
    E_1017bcb8:;
        l_124.f_0 = self + 0x39180u;
        t113 = ((struct o_1017b510_1 *)self)->a_39480[10];
        l_128.f_0 = t113;
        *out_edx = t113;
        (XI_AT(-300) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, t113, self + 0x39180u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
        t114 = (*out_edx);
        edx = t114;
    E_1017bccb:;
        l_124.f_0 = self + 0x391e8u;
        t115 = ((struct o_1017b510_1 *)self)->a_39480[11];
        l_128.f_0 = t115;
        eax = t115;
        loc_124 = self + 0x391e8u;
        loc_128 = t115;
    }
E_1017bcf1:;
    *out_eax = eax;
    *out_edx = edx;
    t119 = (XI_AT(-300) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)g_1045666c, loc_128, (uintptr_t)((struct o_1002a3b0_v412 *)loc_124), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_1017bcfc:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0u;
    *(uint32_t *)&l_12c = (uint32_t)(self + 0x39250u);
    (XI_AT(-304) XiZone_XiZone_GetAmbient((void *)g_1065cb04, self + 0x39250u, 0u, 0u, (*out_esi), in_fswx));
E_1017bd10:;
    t121 = ((struct o_1017b510_1 *)self)->f_39250;
    l_124.f_0 = t121;
    l_128.f_0 = 0x8bu;
    t122 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t122;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t122, (uintptr_t)0x8bu, (uintptr_t)t121);
E_1017bd2a:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0u;
    *(uint32_t *)&l_12c = (uint32_t)(self + 0x3925cu);
    l_130.f_0 = self + 0x39258u;
    l_134.f_0 = self + 0x39254u;
    XiZone_XiZone_GetFog((struct o_100192f0_2 *)g_1065cb04, 0u, 0u, self + 0x39254u, self + 0x39258u, self + 0x3925cu);
E_1017bd4c:;
    if (((int32_t)((struct o_1017b510_1 *)self)->a_39480[7]) >= 1)
    {
    E_1017bd59:;
        t123 = ((struct o_1017b510_1 *)self)->f_391c0;
        l_f4.f_0 = t123;
        t124 = ((struct o_1017b510_1 *)self)->f_391c4;
        l_f0.f_0 = t124;
        t125 = ((struct o_1017b510_1 *)self)->f_391c8;
        l_ec.f_0 = t125;
        ((struct o_1017b510_1 *)self)->f_39540 = t123;
        ((struct o_1017b510_1 *)self)->a_39480[16] = 0u;
        ((struct o_1017b510_1 *)self)->a_39480[17] = 0u;
        ((struct o_1017b510_1 *)self)->f_39544 = t124;
        ((struct o_1017b510_1 *)self)->a_39480[18] = 0u;
        ((struct o_1017b510_1 *)self)->a_39480[19] = 0u;
        ((struct o_1017b510_1 *)self)->f_39548 = t125;
        esi = self + 0x39180u;
        edi = (uintptr_t)(&l_68);
        ecx = 0x1au;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
            esi = (uint32_t)esi + (in_df ? (-4) : 4u);
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        l_124.f_0 = (uintptr_t)(&l_68);
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-296) Light_ApplyTimeOfDayTint(0u, (struct o_1000be50_1 *)g_1045666c, in_fswx, (uintptr_t)(&l_68), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx));
        }
    E_1017bdca:;
        t126 = l_64;
        t127 = l_60;
        t128 = l_5c;
        ((struct o_1017b510_1 *)self)->a_39480[20] = t126;
        ((struct o_1017b510_1 *)self)->a_39480[21] = t127;
        ((struct o_1017b510_1 *)self)->a_39480[22] = t128;
        ((struct o_1017b510_1 *)self)->a_39480[23] = 0u;
        l_124.f_0 = self + 0x394e0u;
        {
            pnx_callee_eax = (*out_eax);
            ((XI_AT(-296) KO_MapLocation_setup_ambient_float(0u, (uint32_t *)g_1065cb04, self + 0x394e0u, in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx)), pnx_callee_eax);
        }
    E_1017be09:;
        t129 = *(uint32_t *)&((struct o_1017b510_1 *)self)->f_39258;
        d130 = xi_fr(pnx_fcw, ((double)((struct o_1017b510_1 *)self)->f_39258) - ((double)((struct o_1017b510_1 *)self)->f_3925c));
        ((struct o_1017b510_1 *)self)->a_39480[28] = 0x3f000000u;
        ((struct o_1017b510_1 *)self)->a_39480[29] = 0x3f000000u;
        d131 = xi_fr(pnx_fcw, ((double)((struct o_1017b510_1 *)self)->f_3954c) / d130);
        ((struct o_1017b510_1 *)self)->a_39480[30] = 0x3f000000u;
        ((struct o_1017b510_1 *)self)->a_39480[31] = 0x3f000000u;
        ((struct o_1017b510_1 *)self)->f_39504 = 0u;
        ((struct o_1017b510_1 *)self)->f_39508 = t129;
        ((struct o_1017b510_1 *)self)->f_3950c = 0u;
        ((struct o_1017b510_1 *)self)->f_39510 = 0x3f800000u;
        ((struct o_1017b510_1 *)self)->f_39514 = 0x3f800000u;
        ((struct o_1017b510_1 *)self)->f_39518 = 0x3f800000u;
        ((struct o_1017b510_1 *)self)->f_3951c = 0x3f800000u;
        l_124.f_0 = 6u;
        l_128.f_0 = self + 0x394c0u;
        *(uint32_t *)&l_12c = 5u;
        ((struct o_1017b510_1 *)self)->f_39500 = (float)((float)d131);
        t132 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_130.f_0 = t132;
        XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t132)->f_0)->f_13c, 0x12u, (uintptr_t)0u, (uintptr_t)(self + 0x394c0u), (uintptr_t)0u, 4u, (uintptr_t)t132, (uintptr_t)5u, (uintptr_t)(self + 0x394c0u), (uintptr_t)6u);
    E_1017be90:;
        ((struct o_1017b510_1 *)self)->f_3945c = 0;
        ((struct o_1017b510_1 *)self)->f_39460 = 0;
        ((struct o_1017b510_1 *)self)->f_39464 = 0;
        ((struct o_1017b510_1 *)self)->f_39468 = 0;
    }
E_1017bea8:;
    t133 = ((struct o_1017b510_1 *)self)->f_39254;
    l_124.f_0 = t133;
    l_128.f_0 = 0x22u;
    t134 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t134;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t134)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t134)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t134, (uintptr_t)0x22u, (uintptr_t)t133);
E_1017bec2:;
    t135 = *(uint32_t *)&((struct o_1017b510_1 *)self)->f_3925c;
    l_124.f_0 = t135;
    l_128.f_0 = 0x24u;
    t136 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t136;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t136)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t136)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t136, (uintptr_t)0x24u, (uintptr_t)t135);
E_1017bedc:;
    t137 = *(uint32_t *)&((struct o_1017b510_1 *)self)->f_39258;
    l_124.f_0 = t137;
    l_128.f_0 = 0x25u;
    t138 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t138;
    *out_edx = t137;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t138)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t138)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t138, (uintptr_t)0x25u, (uintptr_t)t137);
    t139 = (*out_edx);
    edx = t139;
E_1017bef6:;
    l_124.f_0 = self + 0x38d9cu;
    l_128.f_0 = 2u;
    *out_eax = self + 0x38d9cu;
    *out_edx = edx;
    t140 = g_1045666c;
    t141 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)t140, 2u, self + 0x38d9cu, in_df);
    t142 = (*out_ecx);
    t143 = (*out_edx);
    eax = t141;
    ecx = t142;
    edx = t143;
E_1017bf0a:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t144 = (app_get_projection_matrix(&pnx_callee_eax), pnx_callee_eax);
    }
    eax = t144;
E_1017bf0f:;
    esi = eax;
    edi = self + 0x38ddcu;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_124.f_0 = self + 0x38ddcu;
    l_128.f_0 = 3u;
    *out_eax = eax;
    *out_edx = self + 0x38ddcu;
    t145 = KO_MapLocation_fn_1000bd50((struct o_1000bd50_0 *)g_1045666c, 3u, self + 0x38ddcu, out_ecx, out_edx);
    t146 = (*out_edx);
    eax = t145;
    edx = t146;
E_1017bf2e:;
    l_124.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t147 = (XI_AT(-296) XiZone_fn_1018b8f0((struct o_1018b8f0_0 *)g_1065cb04, (*out_edx), (*out_esi), in_fswx, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t148 = (*out_edx);
    d149 = xi_fpop(pnx_st, pnx_top);
    eax = t147;
    edx = t148;
    x0 = d149;
E_1017bf3a:;
    ((struct o_1017b510_1 *)self)->f_39420 = (float)((float)x0);
    l_124.f_0 = 0u;
    ((struct o_1017b510_1 *)self)->f_39424 = (float)((float)xi_fr(pnx_fcw, x0 * x0));
    Env_FogDistanceFactor((struct o_100196e0_v1 *)g_1065cb04, (*out_edx), in_fswx, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx);
    d150 = xi_fpop(pnx_st, pnx_top);
    x0 = d150;
E_1017bf58:;
    ((struct o_1017b510_1 *)self)->f_39428 = (float)((float)x0);
    t151 = *(uint32_t *)&((struct o_1017b510_1 *)self)->f_39420;
    d152 = xi_fr(pnx_fcw, ((double)g_1032a698) / ((double)((struct o_10001520_v99 *)g_104568fc)->f_2f0));
    l_124.f_0 = t151;
    l_128.f_0 = 0x3e4ccccdu;
    *(uint32_t *)&l_12c = (uint32_t)t151;
    t153 = ((struct o_1017b510_1 *)self)->f_355b4;
    ((struct o_1017b510_1 *)self)->f_355b0 = (float)((float)d152);
    t154 = *(uint32_t *)&((struct o_1017b510_1 *)self)->f_355b0;
    d155 = xi_fr(pnx_fcw, d152 * ((double)g_10329a08));
    ((struct o_1017b510_1 *)self)->f_164 = (float)((float)d155);
    d156 = (double)((float)((double)((struct o_10001520_v99 *)g_104568fc)->f_2f4));
    l_12c = (float)((float)d156);
    l_130.f_0 = t153;
    l_134.f_0 = t154;
    l_138.f_0 = self + 0x38e5cu;
    *out_ecx = self;
    ZoneMap_BuildPerspective(self + 0x38e5cu, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), xi_as_f32((uint32_t)t154), xi_as_f32((uint32_t)t153), xi_as_f32(cow_f2bits(d156)), xi_as_f32(0x3e4ccccdu), xi_as_f32((uint32_t)t151), pnx_st, pnx_top, pnx_fcw);
    t157 = (*out_ecx);
    ecx = t157;
E_1017bfb9:;
    l_124.f_0 = self + 0x38e5cu;
    l_128.f_0 = self + 0x38d9cu;
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)(&l_a8);
    *out_edx = (uintptr_t)(&l_a8);
    XI_CALL_AT(-288, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_a8), (uintptr_t)(self + 0x38d9cu), (uintptr_t)(self + 0x38e5cu));
    t158 = (*out_edx);
    edx = t158;
E_1017bfcb:;
    l_124.f_0 = self + 0x38ddcu;
    l_128.f_0 = self + 0x38d9cu;
    esi = (uintptr_t)(&l_a8);
    edi = self + 0x38fdcu;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)(&l_a8);
    XI_CALL_AT(-288, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_a8), (uintptr_t)(self + 0x38d9cu), (uintptr_t)(self + 0x38ddcu));
E_1017bff7:;
    l_124.f_0 = (uintptr_t)(&l_e8);
    d159 = (double)((struct o_1017b510_1 *)self)->f_168;
    esi = (uintptr_t)(&l_a8);
    edi = self + 0x38f5cu;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_d4.f_0 = (float)((float)((double)((float)(-d159))));
    l_128.f_0 = self + 0x38f5cu;
    l_e4.f_0 = 0u;
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)(&l_a8);
    l_e0.f_0 = 0u;
    l_dc.f_0 = 0u;
    l_d8.f_0 = 0u;
    l_d0.f_0 = 0u;
    l_cc.f_0 = 0u;
    l_c8.f_0 = 0u;
    l_c4.f_0 = 0u;
    l_c0.f_0 = 0x3f800000u;
    l_bc.f_0 = 0u;
    l_b8.f_0 = 0u;
    l_b4.f_0 = 0u;
    l_b0.f_0 = 0u;
    l_ac.f_0 = 0x3f800000u;
    t160 = *(uint32_t *)&((struct o_1017b510_1 *)self)->f_164;
    l_e8 = t160;
    XI_CALL_AT(-288, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_a8), (uintptr_t)(self + 0x38f5cu), (uintptr_t)(&l_e8));
E_1017c0a6:;
    esi = (uintptr_t)(&l_a8);
    edi = self + 0x38f9cu;
    ecx = 0x10u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    l_124.f_0 = self + 0x3913cu;
    t161 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_128.f_0 = t161;
    *out_eax = t161;
    *out_edx = ((struct o_10003890_t3 *)t161)->f_0;
    t162 = ((struct o_10003890_t3 *)t161)->f_0;
    t163 = XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)t162)->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)(self + 0x3913cu), (uintptr_t)0u, 2u, (uintptr_t)t161, (uintptr_t)(self + 0x3913cu));
    t164 = (*out_ecx);
    t165 = (*out_edx);
    eax = t163;
    ecx = t164;
    edx = t165;
E_1017c0d0:;
    *out_eax = eax;
    *out_ecx = ecx;
    t166 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t167 = (*out_ecx);
    eax = t166;
    ecx = t167;
E_1017c0d5:;
    l_124.f_0 = (uint32_t)((uint32_t)eax + 0x44u);
    l_128.f_0 = self + 0x390f0u;
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(self + 0x390f0u), (struct o_10026eb0_1 *)(eax + 68), &pnx_callee_eax, out_edx);
E_1017c0e5:;
    t168 = ((struct o_1017b510_1 *)self)->f_3912c;
    ((struct o_1017b510_1 *)self)->f_3911c = 0u;
    ((struct o_1017b510_1 *)self)->f_3944c = 0u;
    ((struct o_1017b510_1 *)self)->f_39448 = 0u;
    ((struct o_1017b510_1 *)self)->f_3942c = 0u;
    ((struct o_1017b510_1 *)self)->f_39430 = 0u;
    ((struct o_1017b510_1 *)self)->f_39134 = 0xffffffffu;
    ((struct o_1017b510_1 *)self)->f_38d40 = 0u;
    l_100 = t168;
    l_108 = self + 0x98u;
    l_fc = 2u;
    esi = self + 0x98u;
    loc_100 = t168;
    loc_108 = self + 0x98u;
    loc_fc = 2u;
L_1017c134:;
E_1017c134:;
    ((struct o_1017b510_1 *)self)->f_39138 = (struct o_10030c40_0 *)(intptr_t)(int32_t)0xffffffffu;
    t169 = ((uint32_t *)esi)[-14];
    l_f8 = t169;
    if (((uint32_t *)esi)[-14] == 0u)
    {
        edi = 0xffffffffu;
    }
    else
    {
        loc_f8 = t169;
    E_1017c14c:;
        ((struct o_1017b510_1 *)self)->f_39100 = 0u;
        ((struct o_1017b510_1 *)self)->f_39104 = 0u;
        ((struct o_1017b510_1 *)self)->f_39108 = 0u;
        ((struct o_1017b510_1 *)self)->f_3910c = 0u;
        ((struct o_1017b510_1 *)self)->f_3945c = 0;
        ((struct o_1017b510_1 *)self)->f_39460 = 0;
        ((struct o_1017b510_1 *)self)->f_39464 = 0;
        ((struct o_1017b510_1 *)self)->f_39468 = 0;
        l_124.f_0 = 0u;
        t170 = ((struct o_1017b510_1 *)self)->a_39480[12];
        l_128.f_0 = t170;
        t171 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *(uint32_t *)&l_12c = (uint32_t)t171;
        XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t171)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t171)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t171, (uintptr_t)t170, (uintptr_t)0u);
    E_1017c196:;
        l_124.f_0 = 0u;
        t172 = ((struct o_1017b510_1 *)self)->a_39480[13];
        l_128.f_0 = t172;
        t173 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *(uint32_t *)&l_12c = (uint32_t)t173;
        XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t173)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t173)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t173, (uintptr_t)t172, (uintptr_t)0u);
    E_1017c1af:;
        l_124.f_0 = 0u;
        t174 = ((struct o_1017b510_1 *)self)->a_39480[14];
        l_128.f_0 = t174;
        t175 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *(uint32_t *)&l_12c = (uint32_t)t175;
        XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t175)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t175)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t175, (uintptr_t)t174, (uintptr_t)0u);
    E_1017c1c8:;
        l_124.f_0 = 0u;
        t176 = ((struct o_1017b510_1 *)self)->a_39480[15];
        l_128.f_0 = t176;
        t177 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *(uint32_t *)&l_12c = (uint32_t)t177;
        *out_edx = t176;
        XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t177)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t177)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t177, (uintptr_t)t176, (uintptr_t)0u);
        t178 = (*out_edx);
        edx = t178;
    E_1017c1e1:;
        l_124.f_0 = 3u;
        l_128.f_0 = 0x16u;
        t179 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *(uint32_t *)&l_12c = (uint32_t)t179;
        XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t179)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t179)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t179, (uintptr_t)0x16u, (uintptr_t)3u);
    E_1017c1f6:;
        ((struct o_1017b510_1 *)self)->f_39120 = 0u;
        ((struct o_1017b510_1 *)self)->f_390fc = 0u;
        l_124.f_0 = 0u;
        l_128.f_0 = 0x8fu;
        t180 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *(uint32_t *)&l_12c = (uint32_t)t180;
        XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t180)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t180)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t180, (uintptr_t)0x8fu, (uintptr_t)0u);
    E_1017c21a:;
        t181 = l_f8;
        ((struct o_1017b510_1 *)self)->f_39118 = 0u;
        ((struct o_1017b510_1 *)self)->f_39110 = 0xffffffffu;
        t182 = *(uint32_t *)&((struct o_1017b510_v1765 *)esi)->f_2c;
        *(uint32_t *)&l_104 = (uint32_t)t182;
        l_10c.f_0 = 0u;
        if (t181 != 3u)
        {
            edx = t182;
            edi = 0u;
            loc_104 = t182;
        }
        else
        {
            edx = t182;
            loc_104 = t182;
        E_1017c23c:;
            if (((struct o_1017b510_1 *)self)->f_158 == 0)
            {
                edi = 0u;
            }
            else
            {
            E_1017c244:;
                l_124.f_0 = self + 0x38d9cu;
                l_128.f_0 = self + 0x38e1cu;
                *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)(&l_a8);
                l_10c.f_0 = 1u;
                XI_CALL_AT(-288, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_a8), (uintptr_t)(self + 0x38e1cu), (uintptr_t)(self + 0x38d9cu));
            E_1017c264:;
                esi = (uintptr_t)(&l_a8);
                edi = self + 0x38edcu;
                ecx = 0x10u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                l_124.f_0 = self + 0x38e5cu;
                l_128.f_0 = self + 0x38edcu;
                *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)(&l_68);
                *out_edx = (uintptr_t)(&l_68);
                XI_CALL_AT(-288, (uintptr_t)c_102d6f23, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)(&l_68), (uintptr_t)(self + 0x38edcu), (uintptr_t)(self + 0x38e5cu));
                t183 = (*out_edx);
                edx = t183;
            E_1017c28c:;
                esi = (uintptr_t)(&l_68);
                edi = self + 0x38edcu;
                ecx = 0x10u;
                while ((uint32_t)ecx)
                {
                    ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                    esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                    edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                    ecx--;
                }
                esi = l_108;
                edi = l_10c.f_0;
                loc_104 = *(uint32_t *)&l_104;
            }
        }
    E_1017c2a8:;
        if (l_100 == 0)
        {
            goto L_1017c385;
        }
        eax = l_100;
    E_1017c2b4:;
        if (((uint32_t *)esi)[-1] == 0u)
        {
            goto L_1017c385;
        }
    E_1017c2bd:;
        l_10c.f_0 = 0u;
        t184 = (uint32_t)((struct o_1017b510_1 *)self)->f_3944c | 1u;
        ((struct o_1017b510_1 *)self)->f_3944c = t184;
        if (((int32_t)((struct o_100a12a0_v388 *)eax)->f_0) <= 0)
        {
            edx = t184;
            goto L_1017c37c;
        }
        ecx = ((struct o_100a12a0_v388 *)eax)->f_0;
        edx = t184;
        esi = (uintptr_t)(&((struct o_100a12a0_v388 *)eax)->p_4);
        loc_10c = 0u;
    L_1017c2dd:;
    E_1017c2dd:;
        if ((*((struct o_10065320_v1682 **)esi))->f_8 != 1u)
        {
            eax = (uintptr_t)(*((struct o_10065320_v1682 **)esi));
            ecx = ((uint32_t)ecx & 0xffffff00u) | (*((struct o_10065320_v1682 **)esi))->f_8;
        E_1017c2e7:;
            if (((uint8_t)ecx) != 0u)
            {
            E_1017c2eb:;
                if (((struct o_100224d0_v1188 *)eax)->f_f == 0u)
                {
                E_1017c33d:;
                    l_124.f_0 = edi;
                    l_128.f_0 = eax;
                    if (((struct o_1017b510_1 *)self)->a_39480[7] != 2u)
                    {
                        loc_128 = eax;
                        loc_124 = edi;
                    E_1017c358:;
                        *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)((struct o_10001520_v178 *)loc_104);
                        ((XI_AT(-304) XiZone_DrawElement(0u, (struct o_1017c9c0_1 *)self, (struct o_1017c9c0_2 *)((struct o_10001520_v178 *)loc_104), (struct o_1017c9c0_3 *)((struct o_1017b510_v1809 *)loc_128), loc_124, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_1017c9c0_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                        loc_104 = *(uint32_t *)&l_104;
                        loc_10c = l_10c.f_0;
                    }
                    else
                    {
                        loc_128 = eax;
                        loc_124 = edi;
                    E_1017c34c:;
                        *(uint32_t *)&l_12c = (uint32_t)loc_104;
                        *out_ebx = 0u;
                        ((XI_AT(-304) KO_do_D3DXMatrixMultiply(0u, (struct o_1017de20_1 *)self, in_df, (*out_ebp), (*out_edi), (*out_esi), in_fswx, (*out_edi), (struct o_1017de20_1 *)(*out_esi), loc_104, (struct o_1017de20_11 *)((struct o_101774e0_16 *)loc_128), loc_124, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    E_1017c356:;
                        loc_104 = *(uint32_t *)&l_104;
                        loc_10c = l_10c.f_0;
                    }
                }
                else
                {
                E_1017c2f0:;
                    if (((int32_t)((struct o_1017b510_1 *)self)->f_38d40) < 512)
                    {
                        ecx = ((struct o_1017b510_1 *)self)->f_38d40;
                    E_1017c2fe:;
                        ((struct o_1017b510_1 *)self)->a_37540[(int32_t)((uint32_t)ecx)].f_0 = eax;
                        ((struct o_1017b510_1 *)self)->a_37540[(int32_t)((uint32_t)((struct o_1017b510_1 *)self)->f_38d40)].f_4 = loc_104;
                        ((struct o_1017b510_1 *)self)->a_37540[(int32_t)((uint32_t)((struct o_1017b510_1 *)self)->f_38d40)].f_8 = edi;
                        t185 = (uint32_t)((struct o_1017b510_1 *)self)->f_38d40 + 1u;
                        ((struct o_1017b510_1 *)self)->f_38d40 = t185;
                    }
                }
            }
        }
    E_1017c362:;
        l_10c.f_0 = (uint32_t)((uint32_t)loc_10c + 1u);
        if (((int32_t)((uint32_t)loc_10c + 1u)) < ((int32_t)((struct o_10005a40_v6146 *)l_100)->f_0))
        {
            ecx = l_100;
            edx = ((struct o_10005a40_v6146 *)l_100)->f_0;
            esi = (uint32_t)esi + 4u;
            loc_10c = (uint32_t)loc_10c + 1u;
            goto L_1017c2dd;
        }
        edx = ((struct o_10005a40_v6146 *)l_100)->f_0;
    L_1017c37c:;
    E_1017c37c:;
        l_100 = 0u;
        loc_100 = 0u;
    L_1017c47d:;
    E_1017c47d:;
        if (((struct o_1017b510_1 *)self)->a_39480[7] != 2u)
        {
            eax = ((struct o_1017b510_1 *)self)->f_38d40;
        E_1017c4bc:;
            if (((int32_t)eax) <= 0)
            {
                edi = 0u;
                goto L_1017c4e0;
            }
            esi = self + 0x37540u;
            edi = 0u;
        L_1017c4c0:;
        E_1017c4c0:;
            t192 = ((struct o_1017b510_v1860 *)esi)->f_8;
            l_124.f_0 = t192;
            l_128.f_0 = (uintptr_t)((struct o_1017b510_v1860 *)esi)->f_0;
            t193 = ((struct o_1017b510_v1860 *)esi)->f_4;
            *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)t193;
            *out_edx = t192;
            ((XI_AT(-304) XiZone_DrawElement(0u, (struct o_1017c9c0_1 *)self, (struct o_1017c9c0_2 *)t193, (struct o_1017c9c0_3 *)((struct o_1017b510_v1860 *)esi)->f_0, t192, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_1017c9c0_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t194 = (*out_edx);
            edx = t194;
        E_1017c4d2:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_1017b510_1 *)self)->f_38d40))
            {
                esi = (uint32_t)esi + 0xcu;
                edi = (uint32_t)edi + 1u;
                loc_100 = l_100;
                goto L_1017c4c0;
            }
            edi = (uint32_t)edi + 1u;
            loc_100 = l_100;
        }
        else
        {
            eax = ((struct o_1017b510_1 *)self)->f_38d40;
        E_1017c496:;
            if (((int32_t)eax) <= 0)
            {
                edi = 0u;
                goto L_1017c4e0;
            }
            esi = self + 0x37540u;
            edi = 0u;
        L_1017c49a:;
        E_1017c49a:;
            t189 = ((struct o_1017b510_v1895 *)esi)->f_8;
            l_124.f_0 = t189;
            l_128.f_0 = (uintptr_t)((struct o_1017b510_v1895 *)esi)->f_0;
            t190 = *(uint32_t *)&((struct o_1017b510_v1895 *)esi)->f_4;
            *(uint32_t *)&l_12c = (uint32_t)t190;
            *out_ebx = 0u;
            *out_edx = t189;
            ((XI_AT(-304) KO_do_D3DXMatrixMultiply(0u, (struct o_1017de20_1 *)self, in_df, (*out_ebp), (*out_edi), (*out_esi), in_fswx, (*out_edi), (struct o_1017de20_1 *)(*out_esi), t190, (struct o_1017de20_11 *)((struct o_1017b510_v1895 *)esi)->f_0, t189, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            t191 = (*out_edx);
            edx = t191;
        E_1017c4ac:;
            if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)((struct o_1017b510_1 *)self)->f_38d40))
            {
                esi = (uint32_t)esi + 0xcu;
                edi = (uint32_t)edi + 1u;
                loc_100 = l_100;
                goto L_1017c49a;
            }
            edi = (uint32_t)edi + 1u;
        E_1017c4ba:;
            loc_100 = l_100;
        }
    L_1017c4e0:;
    E_1017c4e0:;
        if (((struct o_1017b510_1 *)self)->a_39480[7] == 1u)
        {
        E_1017c4e9:;
            l_124.f_0 = 0u;
            t195 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            l_128.f_0 = t195;
            *out_edx = g_1045666c;
            t196 = g_1045666c;
            XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t195)->f_0)->f_160, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t195)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t195, (uintptr_t)0u);
            t197 = (*out_edx);
            edx = t197;
            loc_100 = l_100;
        }
    E_1017c4fc:;
        if (((struct o_1017b510_1 *)self)->f_39114 != 0)
        {
        E_1017c504:;
            l_124.f_0 = 0u;
            l_128.f_0 = 0x1bu;
            t198 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            *(uint32_t *)&l_12c = (uint32_t)t198;
            XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t198)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t198)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t198, (uintptr_t)0x1bu, (uintptr_t)0u);
        E_1017c519:;
            l_124.f_0 = 1u;
            l_128.f_0 = 0xeu;
            t199 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            *(uint32_t *)&l_12c = (uint32_t)t199;
            XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t199)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t199)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t199, (uintptr_t)0xeu, (uintptr_t)1u);
        E_1017c52f:;
            l_124.f_0 = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
            l_128.f_0 = 0x2fu;
            t200 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            *(uint32_t *)&l_12c = (uint32_t)t200;
            *out_edx = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
            t201 = *((uintptr_t *)&g_10631fd0.a_0[0].p_68);
            XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t200, (uintptr_t)0x2fu, (uintptr_t)t201);
            t202 = (*out_edx);
            edx = t202;
            loc_100 = l_100;
        }
    E_1017c54a:;
        if (((struct o_n23197 *)l_108)->f_4 == 0u)
        {
            loc_108 = l_108;
            loc_fc = l_fc;
        }
        else
        {
            eax = l_108;
        E_1017c553:;
            l_124.f_0 = (uint32_t)((uint32_t)eax - 0x38u);
            {
                *out_edx = edx;
                (XI_AT(-296) zone_draw_lit(0u, (struct o_1017ade0_1 *)self, (struct o_1017ade0_2 *)(*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (struct o_1016f0e0_8 *)(*out_ebp), (struct x_menu_conf1 *)(*out_ebx), (struct o_n22293 **)(*out_edi), (*out_esi), (uint32_t)eax - 0x38u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            loc_100 = l_100;
            loc_108 = l_108;
            loc_fc = l_fc;
        }
    }
E_1017c560:;
    l_108 = (uint32_t)((uint32_t)loc_108 + 0x78u);
    l_fc = (uint32_t)(loc_fc - 1u);
    if (loc_fc != 1u)
    {
        esi = (uint32_t)loc_108 + 0x78u;
        loc_108 = (uint32_t)loc_108 + 0x78u;
        loc_fc = loc_fc - 1u;
        goto L_1017c134;
    }
E_1017c57a:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x16u;
    t203 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t203;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t203)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t203)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t203, (uintptr_t)0x16u, (uintptr_t)1u);
E_1017c590:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xfu;
    t204 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t204;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t204)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t204)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t204, (uintptr_t)0xfu, (uintptr_t)1u);
E_1017c5a6:;
    l_124.f_0 = 8u;
    l_128.f_0 = 0x19u;
    t205 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t205;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t205)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t205)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t205, (uintptr_t)0x19u, (uintptr_t)8u);
E_1017c5bc:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x12u;
    *(uint32_t *)&l_12c = 0u;
    t206 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t206;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t206)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t206)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t206, (uintptr_t)0u, (uintptr_t)0x12u, (uintptr_t)0u);
E_1017c5d2:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0u;
    t207 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t207;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t207)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t207)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t207, (uintptr_t)0u, (uintptr_t)0u);
E_1017c5e6:;
    l_124.f_0 = 0u;
    l_128.f_0 = 1u;
    t208 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t208;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t208)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t208)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t208, (uintptr_t)1u, (uintptr_t)0u);
E_1017c5fb:;
    l_124.f_0 = 0u;
    l_128.f_0 = 2u;
    t209 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t209;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t209)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t209)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t209, (uintptr_t)2u, (uintptr_t)0u);
E_1017c610:;
    l_124.f_0 = 0u;
    l_128.f_0 = 3u;
    t210 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t210;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t210)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t210)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t210, (uintptr_t)3u, (uintptr_t)0u);
E_1017c625:;
    l_124.f_0 = 0u;
    l_128.f_0 = 4u;
    t211 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t211;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t211)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t211)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t211, (uintptr_t)4u, (uintptr_t)0u);
E_1017c63a:;
    l_124.f_0 = 0u;
    l_128.f_0 = 5u;
    t212 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t212;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t212)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t212)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t212, (uintptr_t)5u, (uintptr_t)0u);
E_1017c64f:;
    l_124.f_0 = 0u;
    l_128.f_0 = 6u;
    t213 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t213;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t213)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t213)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t213, (uintptr_t)6u, (uintptr_t)0u);
E_1017c664:;
    l_124.f_0 = 0u;
    l_128.f_0 = 7u;
    t214 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t214;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_b8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t214, (uintptr_t)7u, (uintptr_t)0u);
E_1017c679:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x1bu;
    t215 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t215;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t215)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t215)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t215, (uintptr_t)0x1bu, (uintptr_t)0u);
E_1017c68e:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xeu;
    t216 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t216;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t216)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t216)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t216, (uintptr_t)0xeu, (uintptr_t)1u);
E_1017c6a4:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0xfu;
    t217 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t217;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t217)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t217)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t217, (uintptr_t)0xfu, (uintptr_t)1u);
E_1017c6ba:;
    l_124.f_0 = 8u;
    l_128.f_0 = 0x19u;
    t218 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t218;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t218)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t218)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t218, (uintptr_t)0x19u, (uintptr_t)8u);
E_1017c6d0:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x89u;
    t219 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t219;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t219)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t219)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t219, (uintptr_t)0x89u, (uintptr_t)1u);
E_1017c6e9:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x1cu;
    t220 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t220;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t220)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t220)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t220, (uintptr_t)0x1cu, (uintptr_t)0u);
E_1017c6fe:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x30u;
    t221 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t221;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t221)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t221)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t221, (uintptr_t)0x30u, (uintptr_t)0u);
E_1017c713:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x8fu;
    t222 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t222;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t222)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t222)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t222, (uintptr_t)0x8fu, (uintptr_t)0u);
E_1017c72b:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x16u;
    t223 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t223;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t223)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t223)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t223, (uintptr_t)0x16u, (uintptr_t)1u);
E_1017c741:;
    if (((struct o_1017b510_1 *)self)->a_39480[7] == 1u)
    {
    E_1017c74a:;
        l_124.f_0 = 0u;
        t224 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_128.f_0 = t224;
        XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t224)->f_0)->f_160, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t224)->f_0, (uintptr_t)0u, 2u, (uintptr_t)t224, (uintptr_t)0u);
    }
E_1017c75d:;
    l_124.f_0 = 1u;
    l_128.f_0 = 0x1cu;
    *(uint32_t *)&l_12c = 0u;
    t225 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t225;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t225)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t225)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t225, (uintptr_t)0u, (uintptr_t)0x1cu, (uintptr_t)1u);
E_1017c774:;
    l_124.f_0 = 1u;
    l_128.f_0 = 4u;
    *(uint32_t *)&l_12c = 1u;
    t226 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t226;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t226)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t226)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t226, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)1u);
E_1017c78c:;
    l_124.f_0 = 1u;
    l_128.f_0 = 1u;
    *(uint32_t *)&l_12c = 1u;
    t227 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t227;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t227)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t227)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t227, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)1u);
E_1017c7a4:;
    l_124.f_0 = 1u;
    l_128.f_0 = 4u;
    *(uint32_t *)&l_12c = 2u;
    t228 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t228;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t228)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t228)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t228, (uintptr_t)2u, (uintptr_t)4u, (uintptr_t)1u);
E_1017c7bc:;
    l_124.f_0 = 1u;
    l_128.f_0 = 1u;
    *(uint32_t *)&l_12c = 2u;
    t229 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t229;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t229)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t229)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t229, (uintptr_t)2u, (uintptr_t)1u, (uintptr_t)1u);
E_1017c7d4:;
    l_124.f_0 = 1u;
    l_128.f_0 = 4u;
    *(uint32_t *)&l_12c = 3u;
    t230 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t230;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t230)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t230)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t230, (uintptr_t)3u, (uintptr_t)4u, (uintptr_t)1u);
E_1017c7ec:;
    l_124.f_0 = 1u;
    l_128.f_0 = 1u;
    *(uint32_t *)&l_12c = 3u;
    t231 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t231;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t231)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t231)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t231, (uintptr_t)3u, (uintptr_t)1u, (uintptr_t)1u);
E_1017c804:;
    *out_ebx = l_114.f_0;
    *out_esi = l_11c.f_0;
    *out_edi = l_120.f_0;
    *out_ebp = l_118.f_0;
    return;
L_1017ba5a:;
E_1017ba5a:;
    if (((struct o_1017b510_v2082 *)eax)->f_92d == 0u)
    {
        goto L_1017bae1;
    }
E_1017ba62:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x8cu;
    t76 = ((struct o_1002b6e0_v1056 *)eax)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)t76;
    *out_edx = (uintptr_t)(*t76);
    t77 = *t76;
    XI_CALL_AT(-288, (uintptr_t)t77->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t76, (uintptr_t)0x8cu, (uintptr_t)0u);
    t78 = (*out_edx);
    edx = t78;
E_1017ba74:;
    l_124.f_0 = 3u;
    l_128.f_0 = 0x23u;
    t79 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)t79;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t79)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t79)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t79, (uintptr_t)0x23u, (uintptr_t)3u);
E_1017ba89:;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    edx = g_1045666c;
L_1017ba92:;
E_1017ba92:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x30u;
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)((struct o_1000aea0_v231 **)eax);
    XI_CALL_AT(-288, (uintptr_t)(*((struct o_1000aea0_v231 **)eax))->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_1000aea0_v231 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_1000aea0_v231 **)eax), (uintptr_t)0x30u, (uintptr_t)0u);
    goto L_1017ba9e;
L_1017bae1:;
E_1017bae1:;
    if (((struct o_1002b6e0_v1318 *)eax)->f_92e == 0u)
    {
        goto L_1017ba9e;
    }
E_1017bae9:;
    l_124.f_0 = 3u;
    l_128.f_0 = 0x8cu;
    t80 = ((struct o_1002b6e0_v1056 *)eax)->f_c;
    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)t80;
    *out_edx = (uintptr_t)(*t80);
    t81 = *t80;
    XI_CALL_AT(-288, (uintptr_t)t81->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t80, (uintptr_t)0x8cu, (uintptr_t)3u);
    t82 = (*out_edx);
    edx = t82;
E_1017bafc:;
    eax = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    goto L_1017ba2e;
L_1017bb09:;
E_1017bb09:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x12u;
    *(uint32_t *)&l_12c = 0u;
    l_130.f_0 = eax;
    XI_CALL_AT(-288, (uintptr_t)((struct o_1000bb30_v15 *)ecx)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1000bb30_v15 *)ecx), (uintptr_t)0u, 4u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0x12u, (uintptr_t)0u);
E_1017bb14:;
    l_124.f_0 = 0u;
    l_128.f_0 = 0x12u;
    *(uint32_t *)&l_12c = 1u;
    t89 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_130.f_0 = t89;
    *out_edx = g_1045666c;
    t90 = g_1045666c;
    XI_CALL_AT(-288, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t89)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t89)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t89, (uintptr_t)1u, (uintptr_t)0x12u, (uintptr_t)0u);
    t91 = (*out_edx);
    edx = t91;
E_1017bb2a:;
    if (((struct o_1017b510_1 *)self)->a_39480[7] != 1u)
    {
        goto L_1017bb49;
    }
E_1017bb32:;
    l_124.f_0 = 0u;
    loc_124 = 0u;
    goto L_1017bb33;
L_1017c385:;
E_1017c385:;
    if (((struct o_100013c0_t3 *)esi)->f_0 == 0u)
    {
    E_1017c3cb:;
        l_10c.f_0 = 0u;
        if (((int32_t)((struct o_n23198 *)((unsigned char *)((struct o_n23197 *)l_108) - XI_BY(20, 24)))->f_0) <= 0)
        {
            loc_100 = l_100;
            goto L_1017c47d;
        }
        esi = ((struct o_n21788 *)((unsigned char *)((struct o_n23197 *)l_108) - 16))->f_0;
        loc_10c = 0u;
    L_1017c3e1:;
    E_1017c3e1:;
        if (((struct o_10065320_v1682 *)esi)->f_8 > 1u)
        {
        E_1017c3e7:;
            if (((struct o_100224d0_v1188 *)esi)->f_f == 0u)
            {
            E_1017c438:;
                l_124.f_0 = edi;
                l_128.f_0 = esi;
                if (((struct o_1017b510_1 *)self)->a_39480[7] != 2u)
                {
                    eax = ((struct o_1017b510_1 *)self)->a_39480[7];
                    loc_128 = esi;
                    loc_124 = edi;
                E_1017c453:;
                    *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)((struct o_10001520_v178 *)loc_104);
                    ((XI_AT(-304) XiZone_DrawElement(0u, (struct o_1017c9c0_1 *)self, (struct o_1017c9c0_2 *)((struct o_10001520_v178 *)loc_104), (struct o_1017c9c0_3 *)((struct o_1017b510_v1809 *)loc_128), loc_124, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_1017c9c0_1 *)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                    loc_104 = *(uint32_t *)&l_104;
                    loc_10c = l_10c.f_0;
                }
                else
                {
                    eax = ((struct o_1017b510_1 *)self)->a_39480[7];
                    loc_128 = esi;
                    loc_124 = edi;
                E_1017c445:;
                    *(uint32_t *)&l_12c = (uint32_t)loc_104;
                    *out_ebx = 0u;
                    ((XI_AT(-304) KO_do_D3DXMatrixMultiply(0u, (struct o_1017de20_1 *)self, in_df, (*out_ebp), (*out_edi), (*out_esi), in_fswx, (*out_edi), (struct o_1017de20_1 *)(*out_esi), loc_104, (struct o_1017de20_11 *)((struct o_101774e0_16 *)loc_128), loc_124, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                E_1017c451:;
                    loc_104 = *(uint32_t *)&l_104;
                    loc_10c = l_10c.f_0;
                }
            }
            else
            {
            E_1017c3ec:;
                if (((int32_t)((struct o_1017b510_1 *)self)->f_38d40) < 512)
                {
                    eax = ((struct o_1017b510_1 *)self)->f_38d40;
                E_1017c3f9:;
                    ((struct o_1017b510_1 *)self)->a_37540[(int32_t)((uint32_t)eax)].f_0 = esi;
                    ((struct o_1017b510_1 *)self)->a_37540[(int32_t)((uint32_t)((struct o_1017b510_1 *)self)->f_38d40)].f_4 = loc_104;
                    ((struct o_1017b510_1 *)self)->a_37540[(int32_t)((uint32_t)((struct o_1017b510_1 *)self)->f_38d40)].f_8 = edi;
                    t188 = (uint32_t)((struct o_1017b510_1 *)self)->f_38d40 + 1u;
                    ((struct o_1017b510_1 *)self)->f_38d40 = t188;
                }
            }
        }
    E_1017c45f:;
        l_10c.f_0 = (uint32_t)((uint32_t)loc_10c + 1u);
        if (((int32_t)((uint32_t)loc_10c + 1u)) < ((int32_t)((struct o_n23198 *)((unsigned char *)((struct o_n23197 *)l_108) - XI_BY(20, 24)))->f_0))
        {
            edx = ((struct o_n23198 *)((unsigned char *)((struct o_n23197 *)l_108) - XI_BY(20, 24)))->f_0;
            esi = (uint32_t)esi + 0x16cu;
            loc_10c = (uint32_t)loc_10c + 1u;
            goto L_1017c3e1;
        }
        edx = ((struct o_n23198 *)((unsigned char *)((struct o_n23197 *)l_108) - XI_BY(20, 24)))->f_0;
        loc_100 = l_100;
    }
    else
    {
    E_1017c389:;
        l_10c.f_0 = 4u;
        t186 = ((uint32_t)((struct o_1017b510_1 *)self)->f_3944c & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_1017b510_1 *)self)->f_3944c | 2u));
        ((struct o_1017b510_1 *)self)->f_3944c = t186;
        esi = ((struct o_100013c0_t3 *)esi)->f_0 + 0x68u;
        loc_10c = 4u;
    L_1017c3a4:;
    E_1017c3a4:;
        if (((struct o_100013c0_t3 *)esi)->f_0 != 0u)
        {
            eax = ((struct o_100013c0_t3 *)esi)->f_0;
        E_1017c3aa:;
            l_124.f_0 = edi;
            l_128.f_0 = (uintptr_t)((struct o_1017b510_v2184 *)eax);
            *(uint32_t *)&l_12c = (uint32_t)(uintptr_t)((struct o_10001520_v178 *)loc_104);
            *out_edx = (uintptr_t)((struct o_10001520_v178 *)loc_104);
            (XI_AT(-304) KO_MapLocation_VisibleCheck_Block((struct o_1017c8b0_0 *)self, ((struct o_10001520_v178 *)loc_104), edi, in_df, (uintptr_t)((struct o_1017b510_v2184 *)eax), (*out_ebp), (*out_ebx), (*out_edx), (*out_esi), in_fswx, (uintptr_t)((struct o_1017b510_v2184 *)eax), &pnx_callee_ebx, out_ecx, out_edx));
            t187 = (*out_edx);
            edx = t187;
            loc_104 = *(uint32_t *)&l_104;
            loc_10c = l_10c.f_0;
        }
    E_1017c3b8:;
        l_10c.f_0 = (uint32_t)((uint32_t)loc_10c - 1u);
        if (loc_10c != 1u)
        {
            esi = (uint32_t)esi + 4u;
            loc_10c = (uint32_t)loc_10c - 1u;
            goto L_1017c3a4;
        }
    E_1017c3c6:;
        loc_100 = l_100;
    }
    goto L_1017c47d;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_10c
#undef l_10d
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
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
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
#define Zone_RenderEnvironment(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) (XI_SP(a11) Zone_RenderEnvironment(((a0) == 0x1017b531u ? 1u : (a0) == 0x1017b54au ? 2u : (a0) == 0x1017b55fu ? 3u : (a0) == 0x1017b574u ? 4u : (a0) == 0x1017b589u ? 5u : (a0) == 0x1017b59eu ? 6u : (a0) == 0x1017b5b3u ? 7u : (a0) == 0x1017b5c8u ? 8u : (a0) == 0x1017b5f0u ? 9u : (a0) == 0x1017b604u ? 10u : (a0) == 0x1017b609u ? 11u : (a0) == 0x1017b61bu ? 12u : (a0) == 0x1017b620u ? 13u : (a0) == 0x1017b625u ? 14u : (a0) == 0x1017b630u ? 15u : (a0) == 0x1017b64bu ? 16u : (a0) == 0x1017b660u ? 17u : (a0) == 0x1017b677u ? 18u : (a0) == 0x1017b68du ? 19u : (a0) == 0x1017b6a4u ? 20u : (a0) == 0x1017b6bbu ? 21u : (a0) == 0x1017b6d3u ? 22u : (a0) == 0x1017b6e9u ? 23u : (a0) == 0x1017b6ffu ? 24u : (a0) == 0x1017b717u ? 25u : (a0) == 0x1017b72fu ? 26u : (a0) == 0x1017b747u ? 27u : (a0) == 0x1017b75fu ? 28u : (a0) == 0x1017b777u ? 29u : (a0) == 0x1017b78fu ? 30u : (a0) == 0x1017b7a4u ? 31u : (a0) == 0x1017b7b9u ? 32u : (a0) == 0x1017b7cfu ? 33u : (a0) == 0x1017b7e5u ? 34u : (a0) == 0x1017b7fbu ? 35u : (a0) == 0x1017b811u ? 36u : (a0) == 0x1017b829u ? 37u : (a0) == 0x1017b83fu ? 38u : (a0) == 0x1017b854u ? 39u : (a0) == 0x1017b86cu ? 40u : (a0) == 0x1017b882u ? 41u : (a0) == 0x1017b898u ? 42u : (a0) == 0x1017b8aeu ? 43u : (a0) == 0x1017b8c4u ? 44u : (a0) == 0x1017b8dbu ? 45u : (a0) == 0x1017b8f2u ? 46u : (a0) == 0x1017b908u ? 47u : (a0) == 0x1017b91fu ? 48u : (a0) == 0x1017b935u ? 49u : (a0) == 0x1017b94cu ? 50u : (a0) == 0x1017b963u ? 51u : (a0) == 0x1017b979u ? 52u : (a0) == 0x1017b98fu ? 53u : (a0) == 0x1017b9a4u ? 54u : (a0) == 0x1017b9bau ? 55u : (a0) == 0x1017b9d1u ? 56u : (a0) == 0x1017b9d8u ? 57u : (a0) == 0x1017b9e7u ? 58u : (a0) == 0x1017b9f4u ? 59u : (a0) == 0x1017b9f6u ? 60u : (a0) == 0x1017ba03u ? 61u : (a0) == 0x1017ba12u ? 62u : (a0) == 0x1017ba25u ? 63u : (a0) == 0x1017ba2eu ? 64u : (a0) == 0x1017ba3au ? 65u : (a0) == 0x1017ba4cu ? 66u : (a0) == 0x1017ba58u ? 67u : (a0) == 0x1017ba5au ? 68u : (a0) == 0x1017ba62u ? 69u : (a0) == 0x1017ba74u ? 70u : (a0) == 0x1017ba89u ? 71u : (a0) == 0x1017ba92u ? 72u : (a0) == 0x1017ba9eu ? 73u : (a0) == 0x1017bab2u ? 74u : (a0) == 0x1017babeu ? 75u : (a0) == 0x1017bad5u ? 76u : (a0) == 0x1017baddu ? 77u : (a0) == 0x1017bae1u ? 78u : (a0) == 0x1017bae9u ? 79u : (a0) == 0x1017bafcu ? 80u : (a0) == 0x1017bb09u ? 81u : (a0) == 0x1017bb14u ? 82u : (a0) == 0x1017bb2au ? 83u : (a0) == 0x1017bb32u ? 84u : (a0) == 0x1017bb33u ? 85u : (a0) == 0x1017bb49u ? 86u : (a0) == 0x1017bb65u ? 87u : (a0) == 0x1017bb6au ? 88u : (a0) == 0x1017bb70u ? 89u : (a0) == 0x1017bb7du ? 90u : (a0) == 0x1017bb97u ? 91u : (a0) == 0x1017bbb0u ? 92u : (a0) == 0x1017bbc9u ? 93u : (a0) == 0x1017bbe2u ? 94u : (a0) == 0x1017bbfbu ? 95u : (a0) == 0x1017bc0fu ? 96u : (a0) == 0x1017bc19u ? 97u : (a0) == 0x1017bc1cu ? 98u : (a0) == 0x1017bc23u ? 99u : (a0) == 0x1017bc38u ? 100u : (a0) == 0x1017bc4du ? 101u : (a0) == 0x1017bc80u ? 102u : (a0) == 0x1017bcb8u ? 103u : (a0) == 0x1017bccbu ? 104u : (a0) == 0x1017bcdbu ? 105u : (a0) == 0x1017bce9u ? 106u : (a0) == 0x1017bcf1u ? 107u : (a0) == 0x1017bcfcu ? 108u : (a0) == 0x1017bd10u ? 109u : (a0) == 0x1017bd2au ? 110u : (a0) == 0x1017bd4cu ? 111u : (a0) == 0x1017bd59u ? 112u : (a0) == 0x1017bdcau ? 113u : (a0) == 0x1017be09u ? 114u : (a0) == 0x1017be90u ? 115u : (a0) == 0x1017bea8u ? 116u : (a0) == 0x1017bec2u ? 117u : (a0) == 0x1017bedcu ? 118u : (a0) == 0x1017bef6u ? 119u : (a0) == 0x1017bf0au ? 120u : (a0) == 0x1017bf0fu ? 121u : (a0) == 0x1017bf2eu ? 122u : (a0) == 0x1017bf3au ? 123u : (a0) == 0x1017bf58u ? 124u : (a0) == 0x1017bfb9u ? 125u : (a0) == 0x1017bfcbu ? 126u : (a0) == 0x1017bff7u ? 127u : (a0) == 0x1017c0a6u ? 128u : (a0) == 0x1017c0d0u ? 129u : (a0) == 0x1017c0d5u ? 130u : (a0) == 0x1017c0e5u ? 131u : (a0) == 0x1017c134u ? 132u : (a0) == 0x1017c14cu ? 133u : (a0) == 0x1017c196u ? 134u : (a0) == 0x1017c1afu ? 135u : (a0) == 0x1017c1c8u ? 136u : (a0) == 0x1017c1e1u ? 137u : (a0) == 0x1017c1f6u ? 138u : (a0) == 0x1017c21au ? 139u : (a0) == 0x1017c23cu ? 140u : (a0) == 0x1017c244u ? 141u : (a0) == 0x1017c264u ? 142u : (a0) == 0x1017c28cu ? 143u : (a0) == 0x1017c2a8u ? 144u : (a0) == 0x1017c2b4u ? 145u : (a0) == 0x1017c2bdu ? 146u : (a0) == 0x1017c2ddu ? 147u : (a0) == 0x1017c2e7u ? 148u : (a0) == 0x1017c2ebu ? 149u : (a0) == 0x1017c2f0u ? 150u : (a0) == 0x1017c2feu ? 151u : (a0) == 0x1017c33du ? 152u : (a0) == 0x1017c34cu ? 153u : (a0) == 0x1017c356u ? 154u : (a0) == 0x1017c358u ? 155u : (a0) == 0x1017c362u ? 156u : (a0) == 0x1017c37cu ? 157u : (a0) == 0x1017c385u ? 158u : (a0) == 0x1017c389u ? 159u : (a0) == 0x1017c3a4u ? 160u : (a0) == 0x1017c3aau ? 161u : (a0) == 0x1017c3b8u ? 162u : (a0) == 0x1017c3c6u ? 163u : (a0) == 0x1017c3cbu ? 164u : (a0) == 0x1017c3e1u ? 165u : (a0) == 0x1017c3e7u ? 166u : (a0) == 0x1017c3ecu ? 167u : (a0) == 0x1017c3f9u ? 168u : (a0) == 0x1017c438u ? 169u : (a0) == 0x1017c445u ? 170u : (a0) == 0x1017c451u ? 171u : (a0) == 0x1017c453u ? 172u : (a0) == 0x1017c45fu ? 173u : (a0) == 0x1017c47du ? 174u : (a0) == 0x1017c496u ? 175u : (a0) == 0x1017c49au ? 176u : (a0) == 0x1017c4acu ? 177u : (a0) == 0x1017c4bau ? 178u : (a0) == 0x1017c4bcu ? 179u : (a0) == 0x1017c4c0u ? 180u : (a0) == 0x1017c4d2u ? 181u : (a0) == 0x1017c4e0u ? 182u : (a0) == 0x1017c4e9u ? 183u : (a0) == 0x1017c4fcu ? 184u : (a0) == 0x1017c504u ? 185u : (a0) == 0x1017c519u ? 186u : (a0) == 0x1017c52fu ? 187u : (a0) == 0x1017c54au ? 188u : (a0) == 0x1017c553u ? 189u : (a0) == 0x1017c560u ? 190u : (a0) == 0x1017c57au ? 191u : (a0) == 0x1017c590u ? 192u : (a0) == 0x1017c5a6u ? 193u : (a0) == 0x1017c5bcu ? 194u : (a0) == 0x1017c5d2u ? 195u : (a0) == 0x1017c5e6u ? 196u : (a0) == 0x1017c5fbu ? 197u : (a0) == 0x1017c610u ? 198u : (a0) == 0x1017c625u ? 199u : (a0) == 0x1017c63au ? 200u : (a0) == 0x1017c64fu ? 201u : (a0) == 0x1017c664u ? 202u : (a0) == 0x1017c679u ? 203u : (a0) == 0x1017c68eu ? 204u : (a0) == 0x1017c6a4u ? 205u : (a0) == 0x1017c6bau ? 206u : (a0) == 0x1017c6d0u ? 207u : (a0) == 0x1017c6e9u ? 208u : (a0) == 0x1017c6feu ? 209u : (a0) == 0x1017c713u ? 210u : (a0) == 0x1017c72bu ? 211u : (a0) == 0x1017c741u ? 212u : (a0) == 0x1017c74au ? 213u : (a0) == 0x1017c75du ? 214u : (a0) == 0x1017c774u ? 215u : (a0) == 0x1017c78cu ? 216u : (a0) == 0x1017c7a4u ? 217u : (a0) == 0x1017c7bcu ? 218u : (a0) == 0x1017c7d4u ? 219u : (a0) == 0x1017c7ecu ? 220u : (a0) == 0x1017c804u ? 221u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21)))
