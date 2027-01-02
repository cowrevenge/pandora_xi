/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10187720 */
#define XI_TYPED
#include "ZoneMap_UpdateOrbit_10187720.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "Vec3_SubInPlace_100270a0.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_set_identity_100279b0.h"
#include "sceVu0InnerProduct_10027530.h"
#include "vec3_add_inplace_10026f20.h"
#include "vec3_scale_inplace_100272b0.h"

void ZoneMap_UpdateOrbit(uint32_t pnx_entry, struct o_10187720_1 *self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebx, struct o_10187720_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_108 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-264)))
#define l_104 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-260)))
#define l_100 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-256)))
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(float *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(float *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-144)))
#define l_8c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-124)))
#define l_78 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-120)))
#define l_74 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-116)))
#define l_70 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-112)))
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10003890_v407 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_108;
    struct o_10005a40_v6732 l_104;
    struct o_10005a40_v6732 l_100;
    struct o_100013c0_t3 l_fc;
    struct o_10005a40_v6732 l_f8;
    struct o_10005a40_v6732 l_f4;
    struct o_10005a40_v6732 l_f0;
    struct o_10005a40_v6732 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    float l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_100013c0_t3 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_100013c0_t3 l_bc;
    float l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_10005a40_v6732 l_b0;
    struct o_10005a40_v6732 l_ac;
    struct o_10005a40_v6732 l_a8;
    struct o_10005a40_v6732 l_a4;
    struct o_10005a40_v6732 l_a0;
    struct o_10005a40_v6732 l_9c;
    struct o_10005a40_v6732 l_98;
    struct o_10005a40_v6732 l_94;
    struct o_10005a40_v6732 l_90;
    struct o_10005a40_v6732 l_8c;
    struct o_10005a40_v6732 l_88;
    struct o_10005a40_v6732 l_84;
    struct o_10005a40_v6732 l_80;
    struct o_10005a40_v6732 l_7c;
    struct o_10005a40_v6732 l_78;
    struct o_10005a40_v6732 l_74;
    struct o_10005a40_v6732 l_70;
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10003890_v392 l_50;
    struct o_10003890_v407 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d1;
    double d148;
    double d187;
    double d194;
    double d215;
    double d223;
    double d30;
    double d35;
    double d36;
    double d43;
    double d47;
    double d51;
    double d55;
    double d56;
    double d59;
    double d67;
    double d71;
    double d75;
    double d79;
    double d80;
    double d81;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    double loc_b8_f;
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
    uintptr_t t130;
    uintptr_t t131;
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
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uintptr_t t159;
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
    uintptr_t t169;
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
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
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
    uint32_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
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
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t31;
    uint32_t t32;
    uintptr_t t33;
    uint32_t t34;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    struct o_100255c0_v195 *t40;
    uintptr_t t41;
    uintptr_t t42;
    struct o_100cd040_v494 *t44;
    uintptr_t t45;
    uintptr_t t46;
    struct o_1001e410_v3 *t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    struct o_100255c0_v195 *t64;
    uintptr_t t65;
    uintptr_t t66;
    struct o_100cd040_v494 *t68;
    uintptr_t t69;
    uintptr_t t7;
    uintptr_t t70;
    struct o_1001e410_v3 *t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t8;
    uintptr_t t82;
    uintptr_t t83;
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
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            *out_ebp = l_bc.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_1018773a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            *out_ebp = l_bc.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_10187744;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            *out_ebp = l_bc.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_1018774b;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            loc_b8_f = l_b8;
            *out_ebp = l_bc.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_10187767;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_ebx = machine_ebx;
            self = machine_esi;
            in_edi = l_c4.f_0;
            in_esi = l_c0.f_0;
            in_ebp = l_bc.f_0;
            loc_b8_f = l_b8;
            *out_ebp = l_bc.f_0;
            *out_edi = l_c4.f_0;
            *out_esi = l_c0.f_0;
            goto E_1018786f;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            self = machine_esi;
            goto E_1018787c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187891;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018789d;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101878c7;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101878fa;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187907;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018790c;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187923;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_1018793d;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101879b6;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101879bc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101879c9;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_101879cf;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_101879fc;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187a09;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187a0e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187a24;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187a3e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187aba;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187ac5;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187bb0;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187c9a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187cb1;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187cb8;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187d22;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187d8b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187da9;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187df3;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187e3e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187e54;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187e6c;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187e7d;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187e8e;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187e9f;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187eb3;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10187ec4;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187ecc;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187edd;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187eec;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187efb;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f06;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f0c;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10187f1a;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f2f;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f3e;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f49;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10187f61;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10187f63;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f70;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f81;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f90;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187f9b;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187fa0;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187fb1;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187fb4;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187fc5;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187fd4;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187fe3;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187fee;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10187ff4;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188002;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10188017;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10188026;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_10188031;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10188049;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1018804b;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = (machine_esi + (-1));
            goto E_1018805e;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = (machine_esi + (-1));
            goto E_10188069;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = (machine_esi + (-1));
            goto E_10188078;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10188083;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = (machine_esi + (-1));
            goto E_10188088;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10188093;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_10188096;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            goto E_101880a2;
        default:
            break;
    }
    l_bc.f_0 = in_ebp;
    l_c0.f_0 = in_esi;
    l_c4.f_0 = in_edi;
    if (((int32_t)(*(uint32_t *)&((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c8)) < 0)
    {
        eax = *(uint32_t *)&((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c8;
    E_10187744:;
        x0 = (double)((int32_t)arg1);
    }
    else
    {
        eax = *(uint32_t *)&((struct o_1003d9a0_v19 *)g_1065cb04)->f_1c8;
    E_1018773a:;
        *(uint32_t *)&l_b8 = (uint32_t)eax;
        x0 = (double)((int32_t)eax);
    }
E_1018774b:;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * ((double)g_103367d0)) * ((double)g_10329d2c));
    l_b8 = (float)((float)((double)((float)d1)));
    if (!(self->f_18->f_0 & 1u))
    {
        loc_b8_f = (double)((float)d1);
        goto L_1018786f;
    }
E_10187767:;
    t2 = *(uint32_t *)&self->f_a4;
    t3 = *(uint32_t *)&self->f_a8;
    t4 = *(uint32_t *)&self->f_ac;
    self->f_14c = t2;
    t5 = *(uint32_t *)&self->f_b0;
    self->f_150 = t3;
    t6 = *(uint32_t *)&self->f_b4;
    self->f_154 = t4;
    t7 = *(uint32_t *)&self->f_b8;
    self->f_158 = t5;
    t8 = *(uint32_t *)&self->f_bc;
    self->f_15c = t6;
    t9 = *(uint32_t *)&self->f_c0;
    self->f_160 = t7;
    t10 = self->f_e4;
    self->f_164 = t8;
    t11 = self->f_e8;
    self->f_168 = t9;
    t12 = self->f_ec;
    self->f_16c = t10;
    t13 = self->f_f0;
    self->f_170 = t11;
    t14 = self->f_24;
    self->f_174 = t12;
    t15 = *(uint32_t *)&self->f_28;
    self->f_178 = t13;
    t16 = self->f_2c;
    self->f_17c = t14;
    t17 = self->f_30;
    self->f_180 = t15;
    t18 = self->f_34;
    self->f_184 = t16;
    t19 = self->f_38;
    self->f_188 = t17;
    t20 = self->f_3c;
    self->f_18c = t18;
    t21 = *(uint32_t *)&self->f_40;
    self->f_190 = t19;
    t22 = self->f_64;
    self->f_194 = t20;
    t23 = self->f_68;
    self->f_198 = t21;
    t24 = self->f_6c;
    self[1].f_0 = t22;
    t25 = self->f_70;
    self[1].f_4 = t23;
    self[1].f_8 = t24;
    self[1].f_c_4 = t25;
    *out_ebx = (uint32_t)in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1018786f:;
E_1018786f:;
    l_c8.f_0 = in_ebx;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t26 = (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t27 = (*out_ecx);
    eax = t26;
    ecx = t27;
E_1018787c:;
    if (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1cc_2 == 0u)
    {
        edx = g_1065cb04;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1cc_2 != 0u);
    }
    else
    {
        edx = g_1065cb04;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | (((struct o_1003d9a0_v19 *)g_1065cb04)->f_1cc_2 != 0u);
    E_10187891:;
        *out_edx = edx;
        matrix44_set_identity(&l_40);
        t28 = (*out_edx);
        edx = t28;
    E_1018789d:;
        t29 = (uint32_t)((int16_t)((struct o_1003d9a0_v19 *)g_1065cb04)->f_1cc_2);
        l_54.f_0 = t29;
        *(uint32_t *)&l_cc = (uint32_t)t29;
        d30 = xi_fr(pnx_fcw, ((double)((int32_t)t29)) * ((double)g_1032a9f4));
        l_cc = (float)((float)((double)((float)d30)));
        *out_eax = g_1065cb04;
        *out_edx = edx;
        t31 = g_1065cb04;
        t32 = (XI_AT(-208) matrix44_rotate_x((void *)(&l_40), xi_as_f32(cow_f2bits((double)((float)d30))), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
        t33 = (*out_ecx);
        t34 = (uint32_t)(*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
    }
E_101878c7:;
    d35 = xi_fr(pnx_fcw, sin((double)l_b8));
    *(uint32_t *)&self->f_cc = 0u;
    *(uint32_t *)&self->f_d0 = 0x3f800000u;
    self->f_c4 = (float)((float)d35);
    d36 = xi_fr(pnx_fcw, cos((double)l_b8));
    self->f_c8 = (float)((float)d36);
    if (((uint8_t)ebx) != 0u)
    {
    E_101878fa:;
        *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(&self->f_c4);
        *out_eax = eax;
        *out_edx = edx;
        t37 = (uint32_t)(XI_AT(-208) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&self->f_c4), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
E_10187907:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t40 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100255c0_v195 *)pnx_callee_eax));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    eax = (uintptr_t)t40;
    ecx = t41;
    edx = t42;
E_1018790c:;
    d43 = xi_fr(pnx_fcw, ((double)((struct o_100bb9c0_v68 *)eax)->f_44) - xi_fr(pnx_fcw, ((double)self->f_c4) * ((double)g_1032a3d8)));
    self->f_d4 = (float)((float)d43);
    *out_eax = (uintptr_t)((struct o_100bb9c0_v68 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t44 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100cd040_v494 *)pnx_callee_eax));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    eax = (uintptr_t)t44;
    ecx = t45;
    edx = t46;
E_10187923:;
    d47 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)eax)->f_48) - xi_fr(pnx_fcw, ((double)self->f_c8) * ((double)g_1032a3d8)));
    self->f_d8 = (float)((float)d47);
    *out_eax = (uintptr_t)((struct o_10014390_v724 *)eax);
    t48 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e410_v3 *)pnx_callee_eax));
    eax = (uintptr_t)t48;
E_1018793d:;
    t49 = *(uint32_t *)&self->f_d4;
    t50 = *(uint32_t *)&self->f_d8;
    d51 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)eax)->f_4c) - xi_fr(pnx_fcw, ((double)self->f_cc) * ((double)g_1032a3d8)));
    self->f_54 = t49;
    t52 = *(uint32_t *)&self->f_c4;
    self->f_58 = t50;
    self->f_dc = (float)((float)d51);
    t53 = *(uint32_t *)&self->f_c8;
    t54 = *(uint32_t *)&self->f_dc;
    d55 = (double)self->f_d0;
    self->f_e0 = (float)((float)d55);
    self->f_60 = (float)((float)d55);
    d56 = xi_fr(pnx_fcw, ((double)l_b8) + ((double)g_10329d30));
    self->f_48 = t53;
    self->f_5c = t54;
    t57 = *(uint32_t *)&self->f_cc;
    self->f_44 = t52;
    t58 = *(uint32_t *)&self->f_d0;
    d59 = (double)g_10329d30;
    self->f_4c = t57;
    self->f_50 = t58;
    if ((xi_fsw(d56, d59, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d56, d59, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t57;
        edx = t58;
        x0 = d56;
    }
    else
    {
        eax = xi_fsw(d56, d59, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        ecx = t57;
        edx = t58;
        x0 = d56;
    E_101879b6:;
        x0 = xi_fr(pnx_fcw, x0 - ((double)g_10329d2c));
    }
E_101879bc:;
    if (!(x0 < ((double)g_10329d28)))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329d28, (*pnx_top), 1u, (uint32_t)in_fswx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329d28, (*pnx_top), 1u, (uint32_t)in_fswx));
    E_101879c9:;
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10329d2c));
    }
E_101879cf:;
    *(uint32_t *)&self->f_ac = 0u;
    *(uint32_t *)&self->f_b0 = 0x3f800000u;
    t60 = l_c8.f_0;
    self->f_a4 = (float)((float)xi_fr(pnx_fcw, sin(x0)));
    self->f_a8 = (float)((float)xi_fr(pnx_fcw, cos(x0)));
    if (((uint8_t)ebx) == 0u)
    {
        ebx = t60;
    }
    else
    {
        ebx = t60;
    E_101879fc:;
        l_c8.f_0 = (uintptr_t)(&self->f_a4);
        *out_eax = eax;
        *out_edx = edx;
        t61 = (uint32_t)(XI_AT(-204) KzObject_SetPosFromVec((struct o_100235c0_2 *)(&l_40), (struct o_10003890_v392 *)(&self->f_a4), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_edx));
        t62 = (*out_ecx);
        t63 = (*out_edx);
        eax = t61;
        ecx = t62;
        edx = t63;
    }
E_10187a09:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t64 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100255c0_v195 *)pnx_callee_eax));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = (uintptr_t)t64;
    ecx = t65;
    edx = t66;
E_10187a0e:;
    d67 = xi_fr(pnx_fcw, ((double)((struct o_100bb9c0_v68 *)eax)->f_44) - xi_fr(pnx_fcw, ((double)self->f_a4) * ((double)g_10329cd8)));
    self->f_b4 = (float)((float)d67);
    *out_eax = (uintptr_t)((struct o_100bb9c0_v68 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t68 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_100cd040_v494 *)pnx_callee_eax));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = (uintptr_t)t68;
    ecx = t69;
    edx = t70;
E_10187a24:;
    d71 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v724 *)eax)->f_48) - xi_fr(pnx_fcw, ((double)self->f_a8) * ((double)g_10329cd8)));
    self->f_b8 = (float)((float)d71);
    *out_eax = (uintptr_t)((struct o_10014390_v724 *)eax);
    t72 = (camera_manager_get_current_camera(&pnx_callee_eax), ((struct o_1001e410_v3 *)pnx_callee_eax));
    eax = (uintptr_t)t72;
E_10187a3e:;
    t73 = *(uint32_t *)&self->f_b8;
    t74 = *(uint32_t *)&self->f_b4;
    d75 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v737 *)eax)->f_4c) - xi_fr(pnx_fcw, ((double)self->f_ac) * ((double)g_10329cd8)));
    self->f_38 = t73;
    t76 = *(uint32_t *)&self->f_a8;
    self->f_34 = t74;
    self->f_bc = (float)((float)d75);
    t77 = *(uint32_t *)&self->f_a4;
    t78 = *(uint32_t *)&self->f_bc;
    d79 = (double)self->f_b0;
    self->f_c0 = (float)((float)d79);
    self->f_40 = (float)((float)d79);
    d80 = (double)self->f_a8;
    d81 = (double)g_103295d8;
    self->f_3c = t78;
    t82 = *(uint32_t *)&self->f_ac;
    self->f_24 = t77;
    t83 = *(uint32_t *)&self->f_b0;
    *(uint32_t *)&self->f_28 = (uint32_t)t76;
    self->f_2c = t82;
    self->f_30 = t83;
    if (((struct o_10001240_v326 *)g_10456a28)->f_0 == 0x60u)
    {
        eax = ((uint32_t)t83 & 0xffff0000u) | ((uint16_t)xi_fsw(d80, d81, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10187cb1:;
        if (((uint32_t)eax & 0x100u) != 0u)
        {
        E_10187d22:;
            t139 = *(uint32_t *)&self->f_c4;
            l_b4.f_0 = t139;
            t140 = *(uint32_t *)&self->f_c8;
            l_b0.f_0 = t140;
            t141 = *(uint32_t *)&self->f_cc;
            l_ac.f_0 = t141;
            t142 = *(uint32_t *)&self->f_d0;
            l_a8.f_0 = t142;
            t143 = *(uint32_t *)&self->f_d4;
            l_94.f_0 = t143;
            t144 = *(uint32_t *)&self->f_d8;
            l_90.f_0 = t144;
            t145 = *(uint32_t *)&self->f_dc;
            l_8c.f_0 = t145;
            t146 = *(uint32_t *)&self->f_e0;
            l_88.f_0 = t146;
            t147 = self->f_f4;
            l_64.f_0 = t147;
            eax = self->f_fc;
            ecx = self->f_100;
            edx = self->f_f8;
        }
        else
        {
        E_10187cb8:;
            t130 = *(uint32_t *)&self->f_a4;
            l_b4.f_0 = t130;
            t131 = *(uint32_t *)&self->f_a8;
            l_b0.f_0 = t131;
            t132 = *(uint32_t *)&self->f_ac;
            l_ac.f_0 = t132;
            t133 = *(uint32_t *)&self->f_b0;
            l_a8.f_0 = t133;
            t134 = *(uint32_t *)&self->f_b4;
            l_94.f_0 = t134;
            t135 = *(uint32_t *)&self->f_b8;
            l_90.f_0 = t135;
            t136 = *(uint32_t *)&self->f_bc;
            l_8c.f_0 = t136;
            t137 = *(uint32_t *)&self->f_c0;
            l_88.f_0 = t137;
            t138 = self->f_e4;
            l_64.f_0 = t138;
            eax = self->f_ec;
            ecx = self->f_f0;
            edx = self->f_e8;
        }
    E_10187d8b:;
        d148 = (double)self->f_28;
        l_5c.f_0 = eax;
        l_60.f_0 = edx;
        l_58.f_0 = ecx;
        if ((xi_fsw(d148, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
        {
        E_10187df3:;
            t158 = self->f_44;
            l_a4.f_0 = t158;
            t159 = self->f_48;
            l_a0.f_0 = t159;
            t160 = self->f_4c;
            l_9c.f_0 = t160;
            t161 = self->f_50;
            l_98.f_0 = t161;
            t162 = self->f_54;
            l_84.f_0 = t162;
            t163 = self->f_58;
            l_80.f_0 = t163;
            t164 = self->f_5c;
            l_7c.f_0 = t164;
            t165 = *(uint32_t *)&self->f_60;
            l_78.f_0 = t165;
            t166 = self->f_74;
            l_74.f_0 = t166;
            eax = self->f_7c;
            ecx = self->f_80;
            edx = self->f_78;
        }
        else
        {
        E_10187da9:;
            t149 = self->f_24;
            l_a4.f_0 = t149;
            t150 = *(uint32_t *)&self->f_28;
            l_a0.f_0 = t150;
            t151 = self->f_2c;
            l_9c.f_0 = t151;
            t152 = self->f_30;
            l_98.f_0 = t152;
            t153 = self->f_34;
            l_84.f_0 = t153;
            t154 = self->f_38;
            l_80.f_0 = t154;
            t155 = self->f_3c;
            l_7c.f_0 = t155;
            t156 = *(uint32_t *)&self->f_40;
            l_78.f_0 = t156;
            t157 = self->f_64;
            l_74.f_0 = t157;
            eax = self->f_6c;
            ecx = self->f_70;
            edx = self->f_68;
        }
    E_10187e3e:;
        l_6c.f_0 = eax;
        l_70.f_0 = edx;
        l_68.f_0 = ecx;
        if (self->f_148_1 != 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_148_1;
        E_10187ecc:;
            l_c8.f_0 = (uintptr_t)(&self->f_14c);
            *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(&l_b4);
            *out_ecx = (uintptr_t)(&l_b4);
            Vec3_SubInPlace((struct o_10003890_v392 *)(&l_b4), (struct o_10003890_v392 *)(&self->f_14c));
            t175 = (*out_ecx);
            ecx = t175;
        E_10187edd:;
            l_d0.f_0 = (uintptr_t)(&l_b4);
            l_d4.f_0 = (uintptr_t)(&l_50);
            *out_eax = (uintptr_t)(&l_50);
            *out_edx = (uintptr_t)(&l_b4);
            t176 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_50), (struct o_10026eb0_1 *)(&l_b4), &pnx_callee_eax, out_edx);
            t177 = (*out_edx);
            eax = t176;
            edx = t177;
        E_10187eec:;
            l_d8.f_0 = 0x3dcccccdu;
            l_dc.f_0 = (uintptr_t)(&l_b4);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_b4);
            t178 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_b4), xi_as_f32(0x3dcccccdu), &pnx_callee_eax), pnx_callee_eax);
            t179 = (*out_ecx);
            eax = t178;
            ecx = t179;
        E_10187efb:;
            l_e0.f_0 = (uintptr_t)(&l_b4);
            l_e4.f_0 = (uintptr_t)(&self->f_14c);
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_b4);
            t180 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_14c), (struct o_10003890_v392 *)(&l_b4));
            t181 = (*out_ecx);
            t182 = (*out_edx);
            eax = t180;
            ecx = t181;
            edx = t182;
        E_10187f06:;
            l_e8.f_0 = (uintptr_t)(&self->f_14c);
            *out_ecx = ecx;
            *out_edx = edx;
            YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&self->f_14c), eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t183 = (*out_ecx);
            t184 = (*out_edx);
            ecx = t183;
            edx = t184;
        E_10187f0c:;
            l_ec.f_0 = (uintptr_t)(&self->f_14c);
            l_f0.f_0 = (uintptr_t)(&l_50);
            *out_eax = (uintptr_t)(&l_50);
            *out_edx = edx;
            t185 = sceVu0InnerProduct(&l_50, (struct o_10003890_v392 *)(&self->f_14c), pnx_st, pnx_top, pnx_fcw);
            t186 = (*out_edx);
            d187 = xi_fpop(pnx_st, pnx_top);
            eax = t185;
            edx = t186;
            x0 = d187;
        E_10187f1a:;
            l_b8 = (float)((float)((double)((float)x0)));
            l_f4.f_0 = (uintptr_t)(&self->f_15c);
            l_f8.f_0 = (uintptr_t)(&l_94);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_94);
            t188 = Vec3_SubInPlace((struct o_10003890_v392 *)(&l_94), (struct o_10003890_v392 *)(&self->f_15c));
            t189 = (*out_ecx);
            eax = t188;
            ecx = t189;
        E_10187f2f:;
            l_fc.f_0 = 0x3dcccccdu;
            l_100.f_0 = (uintptr_t)(&l_94);
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_94);
            (vec3_scale_inplace((struct o_10003890_v392 *)(&l_94), xi_as_f32(0x3dcccccdu), &pnx_callee_eax), pnx_callee_eax);
            t190 = (*out_ecx);
            t191 = (*out_edx);
            ecx = t190;
            edx = t191;
        E_10187f3e:;
            l_104.f_0 = (uintptr_t)(&l_94);
            l_108.f_0 = (uintptr_t)(&self->f_15c);
            *out_eax = (uintptr_t)(&l_94);
            *out_edx = edx;
            t192 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_15c), (struct o_10003890_v392 *)(&l_94));
            t193 = (*out_edx);
            eax = t192;
            edx = t193;
        E_10187f49:;
            d194 = (double)l_b8;
            if (!(d194 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d194, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = (double)l_b8;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d194, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = (double)l_b8;
            E_10187f61:;
                x0 = -x0;
            }
        E_10187f63:;
            if (!(x0 < ((double)g_10329a08)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a08, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10187fa0:;
                l_c8.f_0 = 0x3f333333u;
                *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(&self->f_16c);
                *out_eax = eax;
                *out_ecx = (uintptr_t)(&self->f_16c);
                t201 = (vec3_scale_inplace((struct o_10003890_v392 *)(&self->f_16c), xi_as_f32(0x3f333333u), &pnx_callee_eax), pnx_callee_eax);
                t202 = (*out_ecx);
                eax = t201;
                ecx = t202;
            E_10187fb1:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a08, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10187f70:;
                l_c8.f_0 = (uintptr_t)(&self->f_16c);
                *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(&l_64);
                *out_eax = eax;
                *out_ecx = (uintptr_t)(&l_64);
                t195 = Vec3_SubInPlace((struct o_10003890_v392 *)(&l_64), (struct o_10003890_v392 *)(&self->f_16c));
                t196 = (*out_ecx);
                eax = t195;
                ecx = t196;
            E_10187f81:;
                l_d0.f_0 = 0x3dcccccdu;
                l_d4.f_0 = (uintptr_t)(&l_64);
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_64);
                (vec3_scale_inplace((struct o_10003890_v392 *)(&l_64), xi_as_f32(0x3dcccccdu), &pnx_callee_eax), pnx_callee_eax);
                t197 = (*out_ecx);
                t198 = (*out_edx);
                ecx = t197;
                edx = t198;
            E_10187f90:;
                l_d8.f_0 = (uintptr_t)(&l_64);
                l_dc.f_0 = (uintptr_t)(&self->f_16c);
                *out_eax = (uintptr_t)(&l_64);
                *out_ecx = ecx;
                t199 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_16c), (struct o_10003890_v392 *)(&l_64));
                t200 = (*out_ecx);
                eax = t199;
                ecx = t200;
            E_10187f9b:;
            }
        E_10187fb4:;
            l_c8.f_0 = (uintptr_t)(&self->f_17c);
            *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(&l_a4);
            *out_edx = (uintptr_t)(&l_a4);
            Vec3_SubInPlace((struct o_10003890_v392 *)(&l_a4), (struct o_10003890_v392 *)(&self->f_17c));
            t203 = (*out_edx);
            edx = t203;
        E_10187fc5:;
            l_d0.f_0 = (uintptr_t)(&l_a4);
            l_d4.f_0 = (uintptr_t)(&l_50);
            *out_eax = (uintptr_t)(&l_a4);
            *out_ecx = (uintptr_t)(&l_50);
            t204 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_50), (struct o_10026eb0_1 *)(&l_a4), &pnx_callee_eax, out_edx);
            t205 = (*out_ecx);
            eax = t204;
            ecx = t205;
        E_10187fd4:;
            l_d8.f_0 = 0x3dcccccdu;
            l_dc.f_0 = (uintptr_t)(&l_a4);
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_a4);
            (vec3_scale_inplace((struct o_10003890_v392 *)(&l_a4), xi_as_f32(0x3dcccccdu), &pnx_callee_eax), pnx_callee_eax);
            t206 = (*out_ecx);
            t207 = (*out_edx);
            ecx = t206;
            edx = t207;
        E_10187fe3:;
            l_e0.f_0 = (uintptr_t)(&l_a4);
            l_e4.f_0 = (uintptr_t)(&self->f_17c);
            *out_eax = (uintptr_t)(&l_a4);
            *out_ecx = ecx;
            *out_edx = edx;
            t208 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_17c), (struct o_10003890_v392 *)(&l_a4));
            t209 = (*out_ecx);
            t210 = (*out_edx);
            eax = t208;
            ecx = t209;
            edx = t210;
        E_10187fee:;
            l_e8.f_0 = (uintptr_t)(&self->f_17c);
            *out_edx = edx;
            t211 = (uint32_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&self->f_17c), eax, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t212 = (*out_edx);
            eax = t211;
            edx = t212;
        E_10187ff4:;
            l_ec.f_0 = (uintptr_t)(&self->f_17c);
            l_f0.f_0 = (uintptr_t)(&l_50);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_50);
            t213 = sceVu0InnerProduct(&l_50, (struct o_10003890_v392 *)(&self->f_17c), pnx_st, pnx_top, pnx_fcw);
            t214 = (*out_ecx);
            d215 = xi_fpop(pnx_st, pnx_top);
            eax = t213;
            ecx = t214;
            x0 = d215;
        E_10188002:;
            l_b8 = (float)((float)((double)((float)x0)));
            l_f4.f_0 = (uintptr_t)(&self->f_18c);
            l_f8.f_0 = (uintptr_t)(&l_84);
            *out_ecx = ecx;
            *out_edx = (uintptr_t)(&l_84);
            Vec3_SubInPlace((struct o_10003890_v392 *)(&l_84), (struct o_10003890_v392 *)(&self->f_18c));
            t216 = (*out_ecx);
            t217 = (*out_edx);
            ecx = t216;
            edx = t217;
        E_10188017:;
            l_fc.f_0 = 0x3dcccccdu;
            l_100.f_0 = (uintptr_t)(&l_84);
            *out_eax = (uintptr_t)(&l_84);
            *out_edx = edx;
            t218 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_84), xi_as_f32(0x3dcccccdu), &pnx_callee_eax), pnx_callee_eax);
            t219 = (*out_edx);
            eax = t218;
            edx = t219;
        E_10188026:;
            l_104.f_0 = (uintptr_t)(&l_84);
            l_108.f_0 = (uintptr_t)(&self->f_18c);
            *out_eax = eax;
            *out_ecx = (uintptr_t)(&l_84);
            *out_edx = edx;
            t220 = vec3_add_inplace((struct o_10003890_v392 *)(&self->f_18c), (struct o_10003890_v392 *)(&l_84));
            t221 = (*out_ecx);
            t222 = (*out_edx);
            eax = t220;
            ecx = t221;
            edx = t222;
        E_10188031:;
            d223 = (double)l_b8;
            if (!(d223 < ((double)g_103295d8)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d223, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = (double)l_b8;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d223, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                x0 = (double)l_b8;
            E_10188049:;
                x0 = -x0;
            }
        E_1018804b:;
            if (!(x0 < ((double)g_10329a08)))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a08, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_10188088:;
                l_c8.f_0 = 0x3f333333u;
                *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)((self + (1)));
                *out_eax = eax;
                *out_edx = edx;
                t230 = (vec3_scale_inplace((struct o_10003890_v392 *)((self + (1))), xi_as_f32(0x3f333333u), &pnx_callee_eax), pnx_callee_eax);
                t231 = (*out_edx);
                eax = t230;
                edx = t231;
            E_10188093:;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_10329a08, (*pnx_top), 0u, (uint32_t)in_fswx));
            E_1018805e:;
                l_c8.f_0 = (uintptr_t)((self + (1)));
                *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(&l_74);
                *out_ecx = ecx;
                *out_edx = (uintptr_t)(&l_74);
                Vec3_SubInPlace((struct o_10003890_v392 *)(&l_74), (struct o_10003890_v392 *)((self + (1))));
                t224 = (*out_ecx);
                t225 = (*out_edx);
                ecx = t224;
                edx = t225;
            E_10188069:;
                l_d0.f_0 = 0x3dcccccdu;
                l_d4.f_0 = (uintptr_t)(&l_74);
                *out_eax = (uintptr_t)(&l_74);
                *out_edx = edx;
                t226 = (vec3_scale_inplace((struct o_10003890_v392 *)(&l_74), xi_as_f32(0x3dcccccdu), &pnx_callee_eax), pnx_callee_eax);
                t227 = (*out_edx);
                eax = t226;
                edx = t227;
            E_10188078:;
                l_d8.f_0 = (uintptr_t)(&l_74);
                l_dc.f_0 = (uintptr_t)((self + (1)));
                *out_eax = eax;
                *out_edx = edx;
                t228 = vec3_add_inplace((struct o_10003890_v392 *)((self + (1))), (struct o_10003890_v392 *)(&l_74));
                t229 = (*out_edx);
                eax = t228;
                edx = t229;
            E_10188083:;
            }
        }
        else
        {
        E_10187e54:;
            l_c8.f_0 = (uintptr_t)(&l_b4);
            *(uint32_t *)&l_cc = (uint32_t)(uintptr_t)(&self->f_14c);
            self->f_148_1 = (uint8_t)1u;
            *out_eax = (uintptr_t)(&self->f_14c);
            t167 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->f_14c), (struct o_10026eb0_1 *)(&l_b4), &pnx_callee_eax, out_edx);
            eax = t167;
        E_10187e6c:;
            l_d0.f_0 = (uintptr_t)(&l_a4);
            l_d4.f_0 = (uintptr_t)(&self->f_17c);
            *out_edx = (uintptr_t)(&self->f_17c);
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->f_17c), (struct o_10026eb0_1 *)(&l_a4), &pnx_callee_eax, out_edx);
            t168 = (*out_edx);
            edx = t168;
        E_10187e7d:;
            l_d8.f_0 = (uintptr_t)(&l_94);
            l_dc.f_0 = (uintptr_t)(&self->f_15c);
            *out_ecx = (uintptr_t)(&self->f_15c);
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->f_15c), (struct o_10026eb0_1 *)(&l_94), &pnx_callee_eax, out_edx);
            t169 = (*out_ecx);
            ecx = t169;
        E_10187e8e:;
            l_e0.f_0 = (uintptr_t)(&l_84);
            l_e4.f_0 = (uintptr_t)(&self->f_18c);
            *out_eax = (uintptr_t)(&self->f_18c);
            t170 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->f_18c), (struct o_10026eb0_1 *)(&l_84), &pnx_callee_eax, out_edx);
            eax = t170;
        E_10187e9f:;
            l_e8.f_0 = (uintptr_t)(&l_64);
            l_ec.f_0 = (uintptr_t)(&self->f_16c);
            *out_ecx = (uintptr_t)(&l_64);
            *out_edx = (uintptr_t)(&self->f_16c);
            VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&self->f_16c), (struct o_10026eb0_1 *)(&l_64), &pnx_callee_eax, out_edx);
            t171 = (*out_ecx);
            t172 = (*out_edx);
            ecx = t171;
            edx = t172;
        E_10187eb3:;
            l_f0.f_0 = (uintptr_t)(&l_74);
            l_f4.f_0 = (uintptr_t)((self + (1)));
            *out_eax = (uintptr_t)(&l_74);
            *out_edx = edx;
            t173 = VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)((self + (1))), (struct o_10026eb0_1 *)(&l_74), &pnx_callee_eax, out_edx);
            t174 = (*out_edx);
            eax = t173;
            edx = t174;
        E_10187ec4:;
        }
    }
    else
    {
        eax = ((uint32_t)t83 & 0xffff0000u) | ((uint16_t)xi_fsw(d80, d81, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_10187aba:;
        if (((uint32_t)eax & 0x100u) != 0u)
        {
        E_10187bb0:;
            t107 = *(uint32_t *)&self->f_c4;
            t108 = *(uint32_t *)&self->f_c8;
            t109 = *(uint32_t *)&self->f_cc;
            self->f_14c = t107;
            t110 = *(uint32_t *)&self->f_d0;
            self->f_150 = t108;
            t111 = *(uint32_t *)&self->f_d4;
            self->f_154 = t109;
            t112 = *(uint32_t *)&self->f_d8;
            self->f_158 = t110;
            t113 = *(uint32_t *)&self->f_dc;
            self->f_15c = t111;
            t114 = *(uint32_t *)&self->f_e0;
            self->f_160 = t112;
            t115 = self->f_f4;
            self->f_164 = t113;
            t116 = self->f_f8;
            self->f_168 = t114;
            t117 = self->f_fc;
            self->f_16c = t115;
            t118 = self->f_100;
            self->f_170 = t116;
            t119 = self->f_44;
            self->f_174 = t117;
            t120 = self->f_48;
            self->f_178 = t118;
            t121 = self->f_4c;
            self->f_17c = t119;
            t122 = self->f_50;
            self->f_180 = t120;
            t123 = self->f_54;
            self->f_184 = t121;
            t124 = self->f_58;
            self->f_188 = t122;
            t125 = self->f_5c;
            self->f_18c = t123;
            t126 = *(uint32_t *)&self->f_60;
            self->f_190 = t124;
            t127 = self->f_74;
            self->f_194 = t125;
            t128 = self->f_78;
            self->f_198 = t126;
            t129 = self->f_7c;
            self[1].f_0 = t127;
            eax = t129;
            ecx = self->f_80;
            edx = t128;
        }
        else
        {
        E_10187ac5:;
            t84 = *(uint32_t *)&self->f_a4;
            t85 = *(uint32_t *)&self->f_a8;
            t86 = *(uint32_t *)&self->f_ac;
            self->f_14c = t84;
            t87 = *(uint32_t *)&self->f_b0;
            self->f_150 = t85;
            t88 = *(uint32_t *)&self->f_b4;
            self->f_154 = t86;
            t89 = *(uint32_t *)&self->f_b8;
            self->f_158 = t87;
            t90 = *(uint32_t *)&self->f_bc;
            self->f_15c = t88;
            t91 = *(uint32_t *)&self->f_c0;
            self->f_160 = t89;
            t92 = self->f_e4;
            self->f_164 = t90;
            t93 = self->f_e8;
            self->f_168 = t91;
            t94 = self->f_ec;
            self->f_16c = t92;
            t95 = self->f_f0;
            self->f_170 = t93;
            t96 = self->f_24;
            self->f_174 = t94;
            t97 = *(uint32_t *)&self->f_28;
            self->f_178 = t95;
            t98 = self->f_2c;
            self->f_17c = t96;
            t99 = self->f_30;
            self->f_180 = t97;
            t100 = self->f_34;
            self->f_184 = t98;
            t101 = self->f_38;
            self->f_188 = t99;
            t102 = self->f_3c;
            self->f_18c = t100;
            t103 = *(uint32_t *)&self->f_40;
            self->f_190 = t101;
            t104 = self->f_64;
            self->f_194 = t102;
            t105 = self->f_68;
            self->f_198 = t103;
            t106 = self->f_6c;
            self[1].f_0 = t104;
            eax = t106;
            ecx = self->f_70;
            edx = t105;
        }
    E_10187c9a:;
        self[1].f_4 = edx;
        self[1].f_8 = eax;
        self[1].f_c_4 = ecx;
    }
E_10188096:;
    MathVector_Nop();
E_101880a2:;
    *out_ebx = ebx;
    *out_esi = l_c0.f_0;
    *out_edi = l_c4.f_0;
    *out_ebp = l_bc.f_0;
    return;
}

#undef l_100
#undef l_104
#undef l_108
#undef l_40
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
#define ZoneMap_UpdateOrbit(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20) (XI_SP(a10) ZoneMap_UpdateOrbit(((a0) == 0x1018773au ? 1u : (a0) == 0x10187744u ? 2u : (a0) == 0x1018774bu ? 3u : (a0) == 0x10187767u ? 4u : (a0) == 0x1018786fu ? 5u : (a0) == 0x1018787cu ? 6u : (a0) == 0x10187891u ? 7u : (a0) == 0x1018789du ? 8u : (a0) == 0x101878c7u ? 9u : (a0) == 0x101878fau ? 10u : (a0) == 0x10187907u ? 11u : (a0) == 0x1018790cu ? 12u : (a0) == 0x10187923u ? 13u : (a0) == 0x1018793du ? 14u : (a0) == 0x101879b6u ? 15u : (a0) == 0x101879bcu ? 16u : (a0) == 0x101879c9u ? 17u : (a0) == 0x101879cfu ? 18u : (a0) == 0x101879fcu ? 19u : (a0) == 0x10187a09u ? 20u : (a0) == 0x10187a0eu ? 21u : (a0) == 0x10187a24u ? 22u : (a0) == 0x10187a3eu ? 23u : (a0) == 0x10187abau ? 24u : (a0) == 0x10187ac5u ? 25u : (a0) == 0x10187bb0u ? 26u : (a0) == 0x10187c9au ? 27u : (a0) == 0x10187cb1u ? 28u : (a0) == 0x10187cb8u ? 29u : (a0) == 0x10187d22u ? 30u : (a0) == 0x10187d8bu ? 31u : (a0) == 0x10187da9u ? 32u : (a0) == 0x10187df3u ? 33u : (a0) == 0x10187e3eu ? 34u : (a0) == 0x10187e54u ? 35u : (a0) == 0x10187e6cu ? 36u : (a0) == 0x10187e7du ? 37u : (a0) == 0x10187e8eu ? 38u : (a0) == 0x10187e9fu ? 39u : (a0) == 0x10187eb3u ? 40u : (a0) == 0x10187ec4u ? 41u : (a0) == 0x10187eccu ? 42u : (a0) == 0x10187eddu ? 43u : (a0) == 0x10187eecu ? 44u : (a0) == 0x10187efbu ? 45u : (a0) == 0x10187f06u ? 46u : (a0) == 0x10187f0cu ? 47u : (a0) == 0x10187f1au ? 48u : (a0) == 0x10187f2fu ? 49u : (a0) == 0x10187f3eu ? 50u : (a0) == 0x10187f49u ? 51u : (a0) == 0x10187f61u ? 52u : (a0) == 0x10187f63u ? 53u : (a0) == 0x10187f70u ? 54u : (a0) == 0x10187f81u ? 55u : (a0) == 0x10187f90u ? 56u : (a0) == 0x10187f9bu ? 57u : (a0) == 0x10187fa0u ? 58u : (a0) == 0x10187fb1u ? 59u : (a0) == 0x10187fb4u ? 60u : (a0) == 0x10187fc5u ? 61u : (a0) == 0x10187fd4u ? 62u : (a0) == 0x10187fe3u ? 63u : (a0) == 0x10187feeu ? 64u : (a0) == 0x10187ff4u ? 65u : (a0) == 0x10188002u ? 66u : (a0) == 0x10188017u ? 67u : (a0) == 0x10188026u ? 68u : (a0) == 0x10188031u ? 69u : (a0) == 0x10188049u ? 70u : (a0) == 0x1018804bu ? 71u : (a0) == 0x1018805eu ? 72u : (a0) == 0x10188069u ? 73u : (a0) == 0x10188078u ? 74u : (a0) == 0x10188083u ? 75u : (a0) == 0x10188088u ? 76u : (a0) == 0x10188093u ? 77u : (a0) == 0x10188096u ? 78u : (a0) == 0x101880a2u ? 79u : 0u), (struct o_10187720_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_10187720_1 *)(uintptr_t)(a9), (a11), (a12), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20)))
