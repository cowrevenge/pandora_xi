/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100224d0 */
#define XI_TYPED
#include "CYyModelDt_PrepareRenderState_100224d0.h"
#include "CYyModelDt_PrepareRenderState_inner_step_100230d0.h"
#include "CYyModelDt_PrepareRenderState_inner_step_a_10023010.h"
#include "CYyTexMng_FindByNameInResource_1003af10.h"
#include "KO_MapLocation_fn_1000bf30_1000bf30.h"
#include "KO_MapLocation_fn_1000cb20_1000cb20.h"
#include "KzOSM_fn_10022fa0_10022fa0.h"
#include "Model_BeginOffscreenPass_10033800.h"
#include "Model_EndOffscreenPassBindTextures_10033a70.h"
#include "cloth_skin_apply_10023290.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void CYyModelDt_PrepareRenderState(uint32_t pnx_entry, uintptr_t self, uintptr_t arg2, uint32_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t arg_0xc, uintptr_t arg_0x14, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-20)))
#define l_e (*(uint8_t *)(uintptr_t)(xi_my + (-14)))
#define l_d (*(uint8_t *)(uintptr_t)(xi_my + (-13)))
#define l_c (*(struct o_10015510_v146 **)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10023010_0 **)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6146 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6146 l_14;
    uint8_t l_e;
    uint8_t l_d;
    struct o_10015510_v146 *l_c;
    struct o_10023010_0 *l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d29;
    double d30;
    double d32;
    double d36;
    double d37;
    double d38;
    double d39;
    double d46;
    double d68;
    double d69;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_4;
    uintptr_t loc_8;
    uintptr_t t1;
    struct o_100224d0_16 *t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uint32_t t104;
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
    uint32_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t122;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    struct o_100224d0_v779 *t126;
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
    struct o_100224d0_v779 *t136;
    uintptr_t t137;
    uintptr_t t138;
    uintptr_t t139;
    uint32_t t14;
    uintptr_t t140;
    uint32_t t141;
    uintptr_t t142;
    uintptr_t t143;
    struct o_100224d0_v779 *t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uint32_t t15;
    struct o_100224d0_v779 *t150;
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
    uint32_t t161;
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
    uint32_t t171;
    struct o_10005a40_v6471 *t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    struct o_100224d0_v779 *t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    struct o_10005a40_v6471 *t182;
    uintptr_t t183;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t186;
    uintptr_t t187;
    struct o_100224d0_v779 *t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    struct o_10015510_v146 *t192;
    uintptr_t t193;
    uintptr_t t194;
    uint32_t t195;
    uintptr_t t196;
    uintptr_t t197;
    struct o_100224d0_v779 *t198;
    uintptr_t t199;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t200;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    struct o_100224d0_v779 *t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uint32_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t28;
    uintptr_t t3;
    uintptr_t t31;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t47;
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
    uintptr_t t67;
    struct o_100224d0_18 *t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    struct o_100224d0_v1165 *t82;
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
    uint32_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_10022535;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            in_edi = l_20.f_0;
            in_esi = l_1c.f_0;
            in_ebp = l_18.f_0;
            in_ebx = l_14.f_0;
            *out_ebp = l_18.f_0;
            *out_ebx = l_14.f_0;
            *out_edi = l_20.f_0;
            *out_esi = l_1c.f_0;
            goto E_1002253e;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            goto E_10022559;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)l_8;
            goto E_1002255d;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            zf = in_zf;
            goto E_10022639;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_1002263b;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_1002263f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022647;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022656;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_1002265d;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022686;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_1002268b;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_100226e1;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_100226f8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_1002270a;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022739;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022757;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002277a;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022787;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002278f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_1002279a;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100228a4;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100228ae;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100228b9;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100228c5;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100228c9;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100228cc;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100228e9;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_100228fd;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022908;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022a0f;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022a13;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022a16;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022a33;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022b24;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022b2c;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022b61;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022b76;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022b7d;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022b85;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022b91;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022b95;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022b98;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022bad;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022bb5;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022bd1;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022bd7;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022be0;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022be9;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022bf5;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022c0a;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022c13;
        case 53:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022c33;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022c44;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022c68;
        case 56:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022c74;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022c8d;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022cb9;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022ce4;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022cea;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022cfd;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022d5a;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022d80;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022d94;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022da9;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022dbb;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022dca;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022dd5;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022de1;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022e09;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022e20;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022e44;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022e50;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022e6f;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022e9b;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022eca;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022ed0;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022ee3;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022f3c;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            goto E_10022f66;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022f76;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_4 = l_4.f_0;
            goto E_10022f83;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            loc_20 = l_20.f_0;
            loc_1c = l_1c.f_0;
            loc_18 = l_18.f_0;
            loc_14 = l_14.f_0;
            loc_8 = (uintptr_t)l_8;
            loc_4 = l_4.f_0;
            goto E_10022f90;
        default:
            break;
    }
    l_14.f_0 = in_ebx;
    l_18.f_0 = in_ebp;
    l_1c.f_0 = in_esi;
    l_20.f_0 = in_edi;
    l_24.f_0 = 0u;
    l_8 = (struct o_10023010_0 *)self;
    *out_edx = in_edx;
    (XI_AT(-40) KzOSM_fn_10022fa0(0u, &pnx_callee_eax));
    t1 = (*out_edx);
    l_24.f_0 = 1u;
    l_28.f_0 = 0x16u;
    t2 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t2;
    *out_eax = t2;
    t3 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t2)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t2)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)0x16u, (uintptr_t)1u);
    t4 = ((struct o_10002040_t3 *)g_1045666c)->f_921_1;
    t5 = g_1045666c;
    t6 = (uintptr_t)((struct o_100224d0_1 *)self)->f_36;
    t7 = ((struct o_100224d0_18 *)arg_0x14);
    l_e = (uint8_t)0u;
    l_d = (uint8_t)((uint8_t)t4);
    t8 = (((uint32_t)t7->f_40 + 0xfu) & 0xffffff00u) | (((uint32_t)t7->f_40 + 0xfu) & 0xf0u);
    g_10456e40 = (struct o_10022fd0_v4 *)t8;
    if ((((struct o_100224d0_2 *)arg2)->f_30 & 0x10u) == 0u)
    {
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_esi;
        loc_20 = in_edi;
    }
    else
    {
        eax = t8;
        ebx = t6;
        esi = (uintptr_t)t7;
    E_10022535:;
        if (g_10457460 != 1u)
        {
            loc_14 = in_ebx;
            loc_18 = in_ebp;
            loc_1c = in_esi;
            loc_20 = in_edi;
            loc_8 = self;
        }
        else
        {
        E_1002253e:;
            l_24.f_0 = (uintptr_t)((struct o_100224d0_v671 *)esi);
            l_28.f_0 = eax;
            t9 = arg_0xc;
            l_2c.f_0 = t9;
            l_30.f_0 = arg2;
            t10 = ((struct o_100224d0_16 *)arg_0x4);
            l_34.f_0 = (uintptr_t)t10;
            *out_eax = (uintptr_t)t10;
            t11 = ((XI_AT(-56) cloth_skin_apply((struct o_10023290_0 *)self, eax, t10, t9, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, in_zf, arg2, (uintptr_t)((struct o_100224d0_v671 *)esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
            if (((struct o_100224d0_v671 *)esi)->f_3c == 0u)
            {
                loc_14 = in_ebx;
                loc_18 = in_ebp;
                loc_1c = in_esi;
                loc_20 = in_edi;
                loc_8 = self;
            }
            else
            {
            E_10022559:;
                ((struct o_100224d0_v671 *)esi)->f_3c = (uint8_t)0u;
                loc_14 = l_14.f_0;
                loc_18 = l_18.f_0;
                loc_1c = l_1c.f_0;
                loc_20 = l_20.f_0;
                loc_8 = (uintptr_t)l_8;
            }
        }
    E_1002255d:;
        t12 = g_103515bc.f_0;
        t13 = g_104574ac.f_0;
        t14 = *((uint16_t *)((unsigned char *)&g_103515bc.f_0 + 2));
        t15 = *((uint16_t *)((unsigned char *)&g_104574ac.f_0 + 2));
        arg_0x14 = 0u;
        t16 = (((((t12 >> 7u) & 0xfffffffeu) * ((uint32_t)t13 >> 8u)) & 0xff00u) | ((((((((uint32_t)t13 >> 8u) & 0xffff0000u) | t14) * (((uint32_t)esi & 0xffff0000u) | t15)) & 0x7f80u) | 0xffc00000u) << 9u)) | ((uint8_t)((t12 * (uint32_t)t13) >> 7u));
        l_24.f_0 = t16;
        l_28.f_0 = 0x3cu;
        t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_2c.f_0 = t17;
        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t17)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t17)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t17, (uintptr_t)0x3cu, (uintptr_t)t16);
        l_24.f_0 = 0u;
        l_28.f_0 = 0u;
        t18 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_2c.f_0 = t18;
        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t18)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t18)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)0u, (uintptr_t)0u);
        l_24.f_0 = 0u;
        l_28.f_0 = 1u;
        t19 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_2c.f_0 = t19;
        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t19)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t19)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t19, (uintptr_t)1u, (uintptr_t)0u);
        t20 = g_1045666c;
        g_10456e44.f_0 = 0;
        *((uintptr_t *)&g_10456e44.f_4) = 0u;
        l_24.f_0 = 0u;
        l_28.f_0 = 2u;
        l_2c.f_0 = 0u;
        t21 = ((struct o_10002040_t3 *)t20)->f_c;
        l_30.f_0 = t21;
        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t21)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t21)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t21, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)0u);
        l_24.f_0 = 0u;
        l_28.f_0 = 5u;
        l_2c.f_0 = 0u;
        t22 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        l_30.f_0 = t22;
        *out_eax = t22;
        *out_edx = g_1045666c;
        t23 = ((struct o_10003890_t3 *)t22)->f_0;
        t24 = g_1045666c;
        t25 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t23)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t23, (uintptr_t)0u, 4u, (uintptr_t)t22, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)0u);
        t26 = (*out_ecx);
        t27 = (*out_edx);
        if ((*((uint16_t *)ebx)) == 0xffffu)
        {
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
        }
        else
        {
            eax = ((uint32_t)t25 & 0xffff0000u) | (*((uint16_t *)ebx));
            ecx = t26;
            edx = t27;
            ebp = t16;
        E_10022639:;
            esi = 0u;
            edi = self;
        L_1002263f:;
        E_1002263f:;
            if (((int8_t)((uint32_t)eax >> 8u)) >= 0)
            {
            E_10022bb5:;
                t121 = ((uint32_t)esi & 0xffff0000u) | ((struct o_100224d0_v747 *)ebx)->f_2;
                l_4.f_0 = t121;
                arg_0xc = t121;
                if (((int32_t)((uint16_t)eax)) > 17235)
                {
                    eax = (uint16_t)eax;
                    esi = t121;
                E_10022dca:;
                    if (eax == 0x5453u)
                    {
                    E_10022dd5:;
                        if (l_e != 0u)
                        {
                            eax = ((uint32_t)eax & 0xffffff00u) | l_e;
                        }
                        else
                        {
                        E_10022de1:;
                            t170 = g_1045b630;
                            arg_0xc = (uint16_t)esi;
                            t171 = (((uint16_t)esi) * 0x20u) + 0x40u;
                            if (((int32_t)(((uint32_t)t170 + ((uint16_t)esi)) + 2u)) < 512)
                            {
                                eax = g_10457154;
                                edi = t171;
                            E_10022e50:;
                                l_24.f_0 = 0x1000u;
                                l_28.f_0 = (uintptr_t)(&l_c);
                                l_2c.f_0 = edi;
                                t181 = (uint32_t)g_1045b630 << 5u;
                                l_30.f_0 = t181;
                                l_34.f_0 = (uintptr_t)((struct o_10005a40_v6471 **)eax);
                                *out_eax = (uintptr_t)((struct o_10005a40_v6471 **)eax);
                                *out_edx = (uintptr_t)(*((struct o_10005a40_v6471 **)eax));
                                t182 = *((struct o_10005a40_v6471 **)eax);
                                t183 = XI_CALL_AT(-32, (uintptr_t)t182->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t181, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10005a40_v6471 **)eax), (uintptr_t)t181, (uintptr_t)edi, (uintptr_t)(&l_c), (uintptr_t)0x1000u);
                                t184 = (*out_ecx);
                                t185 = (*out_edx);
                                if (t183 == 0)
                                {
                                    goto L_10022e9b;
                                }
                                eax = t183;
                                ecx = t184;
                                edx = t185;
                            L_10022e6f:;
                            E_10022e6f:;
                                l_24.f_0 = 0u;
                                XI_CALL_AT(-32, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
                                l_24.f_0 = 0x1000u;
                                l_28.f_0 = (uintptr_t)(&l_c);
                                l_2c.f_0 = edi;
                                t186 = (uint32_t)g_1045b630 << 5u;
                                l_30.f_0 = t186;
                                l_34.f_0 = g_10457154;
                                *out_eax = g_10457154;
                                *out_edx = (uintptr_t)(*((struct o_100224d0_v779 **)g_10457154));
                                t187 = g_10457154;
                                t188 = *((struct o_100224d0_v779 **)g_10457154);
                                t189 = XI_CALL_AT(-32, (uintptr_t)t188->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t186, (uintptr_t)0u, 5u, (uintptr_t)t187, (uintptr_t)t186, (uintptr_t)edi, (uintptr_t)(&l_c), (uintptr_t)0x1000u);
                                t190 = (*out_ecx);
                                t191 = (*out_edx);
                                if (t189 != 0)
                                {
                                    eax = t189;
                                    ecx = t190;
                                    edx = t191;
                                    goto L_10022e6f;
                                }
                            }
                            else
                            {
                                eax = g_10457154;
                                edi = t171;
                            E_10022e09:;
                                l_24.f_0 = 0x2000u;
                                l_28.f_0 = (uintptr_t)(&l_c);
                                l_2c.f_0 = edi;
                                l_30.f_0 = 0u;
                                l_34.f_0 = (uintptr_t)((struct o_10005a40_v6471 **)eax);
                                *out_eax = (uintptr_t)((struct o_10005a40_v6471 **)eax);
                                *out_edx = (uintptr_t)(&l_c);
                                t172 = *((struct o_10005a40_v6471 **)eax);
                                t173 = XI_CALL_AT(-32, (uintptr_t)t172->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t172, (uintptr_t)0u, 5u, (uintptr_t)((struct o_10005a40_v6471 **)eax), (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
                                t174 = (*out_ecx);
                                t175 = (*out_edx);
                                if (t173 == 0)
                                {
                                    goto L_10022e44;
                                }
                                eax = t173;
                                ecx = t174;
                                edx = t175;
                            L_10022e20:;
                            E_10022e20:;
                                l_24.f_0 = 0u;
                                XI_CALL_AT(-32, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
                                l_24.f_0 = 0x2000u;
                                l_28.f_0 = (uintptr_t)(&l_c);
                                l_2c.f_0 = edi;
                                l_30.f_0 = 0u;
                                l_34.f_0 = g_10457154;
                                *out_eax = g_10457154;
                                *out_edx = (uintptr_t)(&l_c);
                                t176 = g_10457154;
                                t177 = *((struct o_100224d0_v779 **)g_10457154);
                                t178 = XI_CALL_AT(-32, (uintptr_t)t177->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t177, (uintptr_t)0u, 5u, (uintptr_t)t176, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
                                t179 = (*out_ecx);
                                t180 = (*out_edx);
                                if (t178 != 0)
                                {
                                    eax = t178;
                                    ecx = t179;
                                    edx = t180;
                                    goto L_10022e20;
                                }
                            L_10022e44:;
                            E_10022e44:;
                                g_1045b630 = 0u;
                            }
                        L_10022e9b:;
                        E_10022e9b:;
                            t192 = l_c;
                            l_24.f_0 = (uintptr_t)t192;
                            l_28.f_0 = (uint32_t)((uint32_t)ebx + 4u);
                            t193 = arg_0xc;
                            l_2c.f_0 = t193;
                            *out_eax = (uint32_t)ebx + 4u;
                            t194 = (uintptr_t)l_8;
                            t195 = CYyModelDt_PrepareRenderState_inner_step(t193, (*out_edx), (uint32_t)ebx + 4u, (uintptr_t)t192, out_edx);
                            t196 = (*out_ecx);
                            arg_0x4 = (uint16_t)t195;
                            l_24.f_0 = g_10457154;
                            *out_eax = g_10457154;
                            *out_edx = (uintptr_t)(*((struct o_100224d0_v779 **)g_10457154));
                            t197 = g_10457154;
                            t198 = *((struct o_100224d0_v779 **)g_10457154);
                            t199 = XI_CALL_AT(-32, (uintptr_t)t198->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t196, (uintptr_t)0u, 1u, (uintptr_t)t197);
                            t200 = (*out_ecx);
                            t201 = (*out_edx);
                            if (t199 == 0)
                            {
                                eax = t199;
                                ecx = t200;
                                edx = t201;
                            }
                            else
                            {
                                eax = t199;
                                ecx = t200;
                                edx = t201;
                            E_10022eca:;
                                edi = g_103290f8;
                            L_10022ed0:;
                            E_10022ed0:;
                                l_24.f_0 = 0u;
                                *out_edx = edx;
                                XI_CALL_AT(-32, (uintptr_t)edi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
                                t202 = (*out_edx);
                                l_24.f_0 = g_10457154;
                                *out_eax = g_10457154;
                                *out_edx = t202;
                                t203 = g_10457154;
                                t204 = *((struct o_100224d0_v779 **)g_10457154);
                                t205 = XI_CALL_AT(-32, (uintptr_t)t204->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t204, (uintptr_t)0u, 1u, (uintptr_t)t203);
                                t206 = (*out_ecx);
                                t207 = (*out_edx);
                                if (t205 != 0)
                                {
                                    eax = t205;
                                    ecx = t206;
                                    edx = t207;
                                    goto L_10022ed0;
                                }
                                eax = t205;
                                ecx = t206;
                                edx = t207;
                            }
                        E_10022ee3:;
                            l_24.f_0 = 0x112u;
                            (XI_AT(-40) KzOSM_fn_10022fa0(0x112u, &pnx_callee_eax));
                            l_24.f_0 = 0x20u;
                            l_28.f_0 = g_10457154;
                            l_2c.f_0 = 0u;
                            t208 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_30.f_0 = t208;
                            *out_edx = g_10457154;
                            t209 = g_10457154;
                            XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t208, (uintptr_t)0u, (uintptr_t)t209, (uintptr_t)0x20u);
                            t210 = (*out_edx);
                            t211 = arg_0xc;
                            l_24.f_0 = t211;
                            l_28.f_0 = g_1045b630;
                            l_2c.f_0 = 5u;
                            *out_ebx = ebx;
                            *out_eax = t211;
                            t212 = (XI_AT(-48) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, 5u, g_1045b630, t211, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                            l_24.f_0 = ebp;
                            l_28.f_0 = (uintptr_t)(&g_10456e44);
                            *out_ebx = ebx;
                            *out_edx = arg2;
                            t213 = (uint32_t)(XI_AT(-44) Model_BeginOffscreenPass((struct o_10033800_0 *)(arg2 + 0x48u), (struct o_10033800_1 *)(&g_10456e44), ebp, (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                            t214 = (*out_edx);
                            if (((uint8_t)t213) != 0u)
                            {
                                edx = t214;
                            E_10022f3c:;
                                t215 = arg_0xc;
                                l_24.f_0 = t215;
                                l_28.f_0 = g_1045b630;
                                l_2c.f_0 = 5u;
                                *out_ebx = ebx;
                                (XI_AT(-48) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, 5u, g_1045b630, t215, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                                t216 = arg_0x14;
                                l_24.f_0 = t216;
                                {
                                    *out_edx = t216;
                                    (XI_AT(-40) Model_EndOffscreenPassBindTextures(0u, (struct o_1001d350_0 *)(arg2 + 0x48u), t216, (*out_eax), (*out_esi), (struct o_1001d350_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                                }
                            }
                        E_10022f66:;
                            t217 = (uint32_t)g_1045b630 + (uint32_t)arg_0x4;
                            t218 = arg_0x4;
                            g_1045b630 = t217;
                            eax = t217;
                            ecx = t218;
                        }
                    E_10022f76:;
                        edx = ((uint16_t)esi) * 5u;
                        ebx = ((uint32_t)ebx + (((uint16_t)esi) * 0xau)) + 0x18u;
                        esi = (uint16_t)esi;
                    }
                }
                else
                {
                    esi = t121;
                    zf = ((uint16_t)eax) == 0x4353u;
                    eax = (uint16_t)eax;
                    loc_4 = t121;
                E_10022bd1:;
                    if (zf)
                    {
                    E_10022dbb:;
                        ebx = ((uint32_t)ebx + (((uint16_t)esi) * 2u)) + 0xcu;
                        esi = (uint16_t)esi;
                    }
                    else
                    {
                    E_10022bd7:;
                        if (eax == 0x43u)
                        {
                        E_10022da9:;
                            ecx = ((uint16_t)esi) * 5u;
                            ebx = ((uint32_t)ebx + (((uint16_t)esi) * 0xau)) + 4u;
                            esi = (uint16_t)esi;
                        }
                        else
                        {
                        E_10022be0:;
                            if (eax == 0x54u)
                            {
                            E_10022be9:;
                                if (l_e == 0u)
                                {
                                E_10022bf5:;
                                    if (!(l_8->f_34 & 1u))
                                    {
                                        eax = ((uint16_t)esi) * 3u;
                                        edi = (uint16_t)esi;
                                    }
                                    else
                                    {
                                        eax = ((uint16_t)esi) * 3u;
                                        edi = (uint16_t)esi;
                                    E_10022c0a:;
                                        arg_0xc = (uint32_t)esi * 2u;
                                        eax = (uint32_t)eax * 2u;
                                    }
                                E_10022c13:;
                                    if (((int32_t)((uint32_t)eax + (uint32_t)g_1045b62c)) < 1024)
                                    {
                                        edx = (uintptr_t)(*((struct o_100224d0_v779 **)g_10457150));
                                        esi = (uint32_t)eax << 5u;
                                        eax = g_10457150;
                                    E_10022c74:;
                                        l_24.f_0 = 0x1000u;
                                        l_28.f_0 = (uintptr_t)(&l_c);
                                        l_2c.f_0 = esi;
                                        t130 = (uint32_t)g_1045b62c << 5u;
                                        l_30.f_0 = t130;
                                        l_34.f_0 = eax;
                                        *out_eax = eax;
                                        *out_edx = (uintptr_t)((struct o_10005a40_v6471 *)edx);
                                        t131 = XI_CALL_AT(-32, (uintptr_t)((struct o_10005a40_v6471 *)edx)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t130, (uintptr_t)0u, 5u, (uintptr_t)eax, (uintptr_t)t130, (uintptr_t)esi, (uintptr_t)(&l_c), (uintptr_t)0x1000u);
                                        t132 = (*out_ecx);
                                        t133 = (*out_edx);
                                        if (t131 == 0)
                                        {
                                            goto L_10022cb9;
                                        }
                                        eax = t131;
                                        ecx = t132;
                                        edx = t133;
                                    L_10022c8d:;
                                    E_10022c8d:;
                                        l_24.f_0 = 0u;
                                        XI_CALL_AT(-32, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
                                        l_24.f_0 = 0x1000u;
                                        l_28.f_0 = (uintptr_t)(&l_c);
                                        l_2c.f_0 = esi;
                                        t134 = (uint32_t)g_1045b62c << 5u;
                                        l_30.f_0 = t134;
                                        l_34.f_0 = g_10457150;
                                        *out_eax = g_10457150;
                                        *out_edx = (uintptr_t)(*((struct o_100224d0_v779 **)g_10457150));
                                        t135 = g_10457150;
                                        t136 = *((struct o_100224d0_v779 **)g_10457150);
                                        t137 = XI_CALL_AT(-32, (uintptr_t)t136->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)t134, (uintptr_t)0u, 5u, (uintptr_t)t135, (uintptr_t)t134, (uintptr_t)esi, (uintptr_t)(&l_c), (uintptr_t)0x1000u);
                                        t138 = (*out_ecx);
                                        t139 = (*out_edx);
                                        if (t137 != 0)
                                        {
                                            eax = t137;
                                            ecx = t138;
                                            edx = t139;
                                            goto L_10022c8d;
                                        }
                                    }
                                    else
                                    {
                                        edx = (uintptr_t)(*((struct o_100224d0_v779 **)g_10457150));
                                        esi = (uint32_t)eax << 5u;
                                        eax = g_10457150;
                                    E_10022c33:;
                                        l_24.f_0 = 0x2000u;
                                        l_28.f_0 = (uintptr_t)(&l_c);
                                        l_2c.f_0 = esi;
                                        l_30.f_0 = 0u;
                                        l_34.f_0 = eax;
                                        *out_eax = eax;
                                        *out_edx = (uintptr_t)((struct o_10005a40_v6471 *)edx);
                                        t122 = XI_CALL_AT(-32, (uintptr_t)((struct o_10005a40_v6471 *)edx)->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_c), (uintptr_t)0u, 5u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
                                        t123 = (*out_ecx);
                                        t124 = (*out_edx);
                                        if (t122 == 0)
                                        {
                                            goto L_10022c68;
                                        }
                                        eax = t122;
                                        ecx = t123;
                                        edx = t124;
                                    L_10022c44:;
                                    E_10022c44:;
                                        l_24.f_0 = 0u;
                                        XI_CALL_AT(-32, (uintptr_t)g_103290f8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)0u);
                                        l_24.f_0 = 0x2000u;
                                        l_28.f_0 = (uintptr_t)(&l_c);
                                        l_2c.f_0 = esi;
                                        l_30.f_0 = 0u;
                                        l_34.f_0 = g_10457150;
                                        *out_eax = g_10457150;
                                        *out_edx = (uintptr_t)(*((struct o_100224d0_v779 **)g_10457150));
                                        t125 = g_10457150;
                                        t126 = *((struct o_100224d0_v779 **)g_10457150);
                                        t127 = XI_CALL_AT(-32, (uintptr_t)t126->f_2c, 0x12u, (uintptr_t)0u, (uintptr_t)(&l_c), (uintptr_t)0u, 5u, (uintptr_t)t125, (uintptr_t)0u, (uintptr_t)esi, (uintptr_t)(&l_c), (uintptr_t)0x2000u);
                                        t128 = (*out_ecx);
                                        t129 = (*out_edx);
                                        if (t127 != 0)
                                        {
                                            eax = t127;
                                            ecx = t128;
                                            edx = t129;
                                            goto L_10022c44;
                                        }
                                    L_10022c68:;
                                    E_10022c68:;
                                        g_1045b62c = 0u;
                                    }
                                L_10022cb9:;
                                E_10022cb9:;
                                    t140 = (uintptr_t)l_c;
                                    l_24.f_0 = t140;
                                    l_28.f_0 = (uint32_t)((uint32_t)ebx + 4u);
                                    l_2c.f_0 = edi;
                                    *out_eax = (uint32_t)ebx + 4u;
                                    *out_edx = t140;
                                    t141 = CYyModelDt_PrepareRenderState_inner_step_a(l_8, (uint32_t)ebx + 4u, t140, (*out_edx), edi, &pnx_callee_eax, out_edx);
                                    t142 = (*out_edx);
                                    arg_0x4 = (uint16_t)t141;
                                    l_24.f_0 = g_10457150;
                                    *out_eax = g_10457150;
                                    *out_edx = t142;
                                    t143 = g_10457150;
                                    t144 = *((struct o_100224d0_v779 **)g_10457150);
                                    t145 = XI_CALL_AT(-32, (uintptr_t)t144->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t144, (uintptr_t)0u, 1u, (uintptr_t)t143);
                                    t146 = (*out_ecx);
                                    t147 = (*out_edx);
                                    if (t145 == 0)
                                    {
                                        eax = t145;
                                        ecx = t146;
                                        edx = t147;
                                    }
                                    else
                                    {
                                        eax = t145;
                                        ecx = t146;
                                        edx = t147;
                                    E_10022ce4:;
                                        esi = g_103290f8;
                                    L_10022cea:;
                                    E_10022cea:;
                                        l_24.f_0 = 0u;
                                        XI_CALL_AT(-32, (uintptr_t)esi, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)0u);
                                        t148 = (*out_ecx);
                                        l_24.f_0 = g_10457150;
                                        *out_eax = g_10457150;
                                        *out_edx = (uintptr_t)(*((struct o_100224d0_v779 **)g_10457150));
                                        t149 = g_10457150;
                                        t150 = *((struct o_100224d0_v779 **)g_10457150);
                                        t151 = XI_CALL_AT(-32, (uintptr_t)t150->f_30, 0x12u, (uintptr_t)0u, (uintptr_t)t148, (uintptr_t)0u, 1u, (uintptr_t)t149);
                                        t152 = (*out_ecx);
                                        t153 = (*out_edx);
                                        if (t151 != 0)
                                        {
                                            eax = t151;
                                            ecx = t152;
                                            edx = t153;
                                            goto L_10022cea;
                                        }
                                        eax = t151;
                                        ecx = t152;
                                        edx = t153;
                                    }
                                E_10022cfd:;
                                    l_24.f_0 = 0x112u;
                                    (XI_AT(-40) KzOSM_fn_10022fa0(0x112u, &pnx_callee_eax));
                                    l_24.f_0 = 0x20u;
                                    l_28.f_0 = g_10457150;
                                    l_2c.f_0 = 0u;
                                    t154 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                                    l_30.f_0 = t154;
                                    *out_edx = g_10457150;
                                    t155 = g_10457150;
                                    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_14c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t154, (uintptr_t)0u, (uintptr_t)t155, (uintptr_t)0x20u);
                                    t156 = (*out_edx);
                                    t157 = (uint16_t)arg_0xc;
                                    l_24.f_0 = t157;
                                    l_28.f_0 = g_1045b62c;
                                    l_2c.f_0 = 4u;
                                    *out_ebx = ebx;
                                    *out_eax = g_1045b62c;
                                    *out_edx = t156;
                                    t158 = g_1045b62c;
                                    t159 = (XI_AT(-48) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, 4u, t158, t157, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                                    t160 = (*out_edx);
                                    l_24.f_0 = ebp;
                                    l_28.f_0 = (uintptr_t)(&g_10456e44);
                                    *out_ebx = ebx;
                                    t161 = (uint32_t)(XI_AT(-44) Model_BeginOffscreenPass((struct o_10033800_0 *)(arg2 + 0x48u), (struct o_10033800_1 *)(&g_10456e44), ebp, (*out_edx), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                                    t162 = (*out_ecx);
                                    if (((uint8_t)t161) == 0u)
                                    {
                                        ecx = t162;
                                    }
                                    else
                                    {
                                        eax = t161;
                                        esi = t157;
                                    E_10022d5a:;
                                        l_24.f_0 = esi;
                                        l_28.f_0 = g_1045b62c;
                                        l_2c.f_0 = 4u;
                                        *out_ebx = ebx;
                                        *out_edx = g_1045b62c;
                                        t163 = g_1045b62c;
                                        (XI_AT(-48) KO_MapLocation_fn_1000cb20((struct o_1000cb20_0 *)g_1045666c, 4u, t163, esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_edx));
                                        t164 = (*out_edx);
                                        t165 = arg_0x14;
                                        l_24.f_0 = t165;
                                        {
                                            *out_edx = t164;
                                            (XI_AT(-40) Model_EndOffscreenPassBindTextures(0u, (struct o_1001d350_0 *)(arg2 + 0x48u), t165, (*out_eax), (*out_esi), (struct o_1001d350_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                                        }
                                        t166 = (*out_ecx);
                                        ecx = t166;
                                    }
                                E_10022d80:;
                                    t167 = (uint32_t)g_1045b62c + (uint32_t)arg_0x4;
                                    t168 = arg_0x4;
                                    t169 = l_4.f_0;
                                    g_1045b62c = t167;
                                    edx = t168;
                                    esi = t169;
                                }
                            E_10022d94:;
                                eax = ((uint16_t)esi) * 0xfu;
                                ebx = ((uint32_t)ebx + (((uint16_t)esi) * 0x1eu)) + 4u;
                                esi = (uint16_t)esi;
                            }
                        }
                    }
                }
            }
            else
            {
            E_10022647:;
                if ((((uint32_t)eax >> 4u) & 0xfu) == 0u)
                {
                E_10022b2c:;
                    l_24.f_0 = 2u;
                    l_28.f_0 = 2u;
                    l_2c.f_0 = 0u;
                    t105 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_30.f_0 = t105;
                    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t105)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t105)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t105, (uintptr_t)0u, (uintptr_t)2u, (uintptr_t)2u);
                    l_24.f_0 = 2u;
                    l_28.f_0 = 5u;
                    l_2c.f_0 = 0u;
                    t106 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                    l_30.f_0 = t106;
                    *out_eax = t106;
                    *out_edx = g_1045666c;
                    t107 = ((struct o_10003890_t3 *)t106)->f_0;
                    t108 = g_1045666c;
                    t109 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t107)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)t107, (uintptr_t)0u, 4u, (uintptr_t)t106, (uintptr_t)0u, (uintptr_t)5u, (uintptr_t)2u);
                    t110 = (*out_ecx);
                    t111 = (*out_edx);
                    if ((*((uint8_t *)ebx)) & 1u)
                    {
                        ecx = t110;
                        edx = t111;
                    }
                    else
                    {
                        eax = t109;
                        edx = t111;
                    E_10022b61:;
                        l_24.f_0 = (uintptr_t)((struct o_100224d0_v1129 *)edi);
                        l_28.f_0 = (uintptr_t)(&((struct o_100224d0_v1130 *)ebx)->f_2);
                        *out_eax = eax;
                        *out_edx = edx;
                        t112 = g_1047b970;
                        {
                            pnx_callee_eax = (*out_eax);
                            t113 = (uintptr_t)(XI_AT(-44) CYyTexMng_FindByNameInResource(0u, (void *)t112, (uintptr_t)(&((struct o_100224d0_v1130 *)ebx)->f_2), (struct o_1003af10_3 *)((struct o_100224d0_v1129 *)edi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t114 = (*out_ecx);
                        t115 = (*out_edx);
                        ((struct o_100224d0_v1130 *)ebx)->f_0 = (uint8_t)(((struct o_100224d0_v1130 *)ebx)->f_0 | 1u);
                        ((struct o_100224d0_v1130 *)ebx)->f_2 = t113;
                        ecx = t114;
                        edx = t115;
                        esi = (uintptr_t)(&((struct o_100224d0_v1130 *)ebx)->f_2);
                    }
                E_10022b76:;
                    if (((struct o_100224d0_v1161 *)ebx)->f_2 == 0)
                    {
                        eax = ((struct o_100224d0_v1161 *)ebx)->f_2;
                    }
                    else
                    {
                        eax = ((struct o_100224d0_v1161 *)ebx)->f_2;
                    E_10022b7d:;
                        if (eax != (uintptr_t)g_10456e44.f_0)
                        {
                        E_10022b85:;
                            g_10456e44.f_0 = (struct o_100255c0_v195 *)((struct o_100224d0_v1165 *)eax);
                            if (((struct o_100224d0_v1165 *)eax)->f_40 == 0u)
                            {
                            E_10022b95:;
                                eax = ((struct o_100224d0_v1167 *)eax)->f_44;
                            }
                            else
                            {
                                ecx = ((struct o_100224d0_v1165 *)eax)->f_40;
                            E_10022b91:;
                                eax = ecx;
                            }
                        E_10022b98:;
                            l_24.f_0 = eax;
                            l_28.f_0 = 0u;
                            t116 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                            l_2c.f_0 = t116;
                            *out_eax = eax;
                            *out_edx = ((struct o_10003890_t3 *)t116)->f_0;
                            t117 = ((struct o_10003890_t3 *)t116)->f_0;
                            t118 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t117)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t116, (uintptr_t)0u, 3u, (uintptr_t)t116, (uintptr_t)0u, (uintptr_t)eax);
                            t119 = (*out_ecx);
                            t120 = (*out_edx);
                            eax = t118;
                            ecx = t119;
                            edx = t120;
                        }
                    }
                E_10022bad:;
                    ebx = (uint32_t)ebx + 0x12u;
                }
                else
                {
                    eax = ((uint32_t)eax >> 4u) & 0xfu;
                E_10022656:;
                    if (eax != 1u)
                    {
                        eax = (uint32_t)eax - 1u;
                    }
                    else
                    {
                    E_1002265d:;
                        t28 = ((struct o_100224d0_v1188 *)ebx)->f_f;
                        arg_0x14 = 0u;
                        l_e = (uint8_t)(((struct o_100224d0_2 *)arg2)->a_a8[(int32_t)(t28 & 0xfu)] != 0u);
                        arg_0xc = (uintptr_t)(&g_104572b8);
                        eax = (uintptr_t)(&g_104572b8);
                        edx = t28 & 0xfu;
                    L_10022686:;
                    E_10022686:;
                        if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
                        {
                        E_1002268b:;
                            l_24.f_0 = (uintptr_t)(&g_10456dd0);
                            esi = arg_0xc;
                            edi = (uintptr_t)(&g_10456dd0);
                            ecx = 0x1au;
                            while ((uint32_t)ecx)
                            {
                                ((struct o_100013c0_t3 *)edi)->f_0 = ((struct o_100013c0_t3 *)esi)->f_0;
                                esi = (uint32_t)esi + (in_df ? (-4) : 4u);
                                edi = (uint32_t)edi + (in_df ? (-4) : 4u);
                                ecx--;
                            }
                            d29 = xi_fr(pnx_fcw, ((double)(*((float *)&g_10456dd0.p_4))) * ((double)((struct o_100224d0_v1202 *)ebx)->f_12));
                            *((float *)&g_10456dd0.p_4) = (float)((float)d29);
                            d30 = xi_fr(pnx_fcw, ((double)(*((float *)&g_10456dd0.p_8))) * ((double)((struct o_100224d0_v1202 *)ebx)->f_12));
                            *((float *)&g_10456dd0.p_8) = (float)((float)d30);
                            t31 = arg_0x14;
                            d32 = xi_fr(pnx_fcw, ((double)(*((float *)&g_10456dd0.p_c))) * ((double)((struct o_100224d0_v1202 *)ebx)->f_12));
                            l_28.f_0 = t31;
                            t33 = g_1045666c;
                            *((float *)&g_10456dd0.p_c) = (float)((float)d32);
                            *out_edx = edx;
                            (XI_AT(-44) KO_MapLocation_fn_1000bf30((struct o_1000bf30_0 *)t33, t31, (uintptr_t)(&g_10456dd0), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx));
                            t34 = (*out_edx);
                            eax = arg_0xc;
                            edx = t34;
                        }
                    E_100226e1:;
                        t35 = (uint32_t)arg_0x14 + 1u;
                        arg_0x14 = t35;
                        arg_0xc = (uint32_t)eax + 0x68u;
                        if (((int32_t)((uint32_t)eax + 0x68u)) < (uintptr_t)(&g_10457458))
                        {
                            eax = (uint32_t)eax + 0x68u;
                            goto L_10022686;
                        }
                        eax = (uint32_t)eax + 0x68u;
                    E_100226f8:;
                        d36 = (double)((struct o_100224d0_v1202 *)ebx)->f_12;
                        if ((xi_fsw(d36, (double)g_1032a3ac, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
                        {
                        E_10022739:;
                            *(uint32_t *)&g_10457210 = 0u;
                            *(uint32_t *)&g_10457214 = 0u;
                            *(uint32_t *)&g_10457218 = 0u;
                        }
                        else
                        {
                        E_1002270a:;
                            d37 = xi_fr(pnx_fcw, ((double)((struct o_100224d0_v1202 *)ebx)->f_12) - ((double)g_1032a3ac));
                            g_10457210 = (float)((float)d37);
                            d38 = xi_fr(pnx_fcw, ((double)((struct o_100224d0_v1202 *)ebx)->f_12) - ((double)g_1032a3ac));
                            g_10457214 = (float)((float)d38);
                            d39 = xi_fr(pnx_fcw, ((double)((struct o_100224d0_v1202 *)ebx)->f_12) - ((double)g_1032a3ac));
                            g_10457218 = (float)((float)d39);
                        }
                    E_10022757:;
                        l_24.f_0 = (uintptr_t)(&g_104571e0);
                        t40 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_28.f_0 = t40;
                        *out_eax = t40;
                        *out_edx = g_1045666c;
                        t41 = ((struct o_10003890_t3 *)t40)->f_0;
                        t42 = g_1045666c;
                        t43 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t41)->f_a8, 0x12u, (uintptr_t)0u, (uintptr_t)t41, (uintptr_t)0u, 2u, (uintptr_t)t40, (uintptr_t)(&g_104571e0));
                        t44 = (*out_ecx);
                        t45 = (*out_edx);
                        if (((struct o_100224d0_v1241 *)ebx)->f_10 == 0u)
                        {
                            eax = t43;
                            ecx = t44;
                            edx = t45;
                            goto L_100228e9;
                        }
                        ecx = t44;
                        edx = t45;
                    E_1002277a:;
                        if (g_1045745c == 0)
                        {
                            eax = g_1045745c;
                            goto L_100228e9;
                        }
                        eax = g_1045745c;
                    E_10022787:;
                        if (((struct o_100013c0_t3 *)eax)->f_0 == 0u)
                        {
                            goto L_100228e9;
                        }
                    E_1002278f:;
                        if (l_d != 1u)
                        {
                            goto L_100228e9;
                        }
                    E_1002279a:;
                        d46 = xi_fr(pnx_fcw, ((double)((struct o_100224d0_v1248 *)ebx)->f_26) * ((double)g_10329a08));
                        arg_0x14 = 2u;
                        xi_fpush(pnx_st, pnx_top, d46);
                        t47 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
                        t48 = ((uint32_t)ebp & 0xffffffu) | (t47 << 0x18u);
                        l_24.f_0 = t48;
                        l_28.f_0 = 0x3cu;
                        t49 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_2c.f_0 = t49;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)((struct o_10002040_t3 *)g_1045666c)->f_c)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t49, (uintptr_t)0x3cu, (uintptr_t)t48);
                        l_24.f_0 = 0x12u;
                        l_28.f_0 = 1u;
                        l_2c.f_0 = 1u;
                        t50 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_30.f_0 = t50;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t50)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t50)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t50, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0x12u);
                        l_24.f_0 = 2u;
                        l_28.f_0 = 3u;
                        l_2c.f_0 = 1u;
                        t51 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_30.f_0 = t51;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t51)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t51)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t51, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)2u);
                        l_24.f_0 = 7u;
                        l_28.f_0 = 4u;
                        l_2c.f_0 = 1u;
                        t52 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_30.f_0 = t52;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t52)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t52)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t52, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)7u);
                        l_24.f_0 = 2u;
                        l_28.f_0 = 6u;
                        l_2c.f_0 = 1u;
                        t53 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_30.f_0 = t53;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t53)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t53)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t53, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)2u);
                        l_24.f_0 = (uintptr_t)(&g_10457108);
                        l_28.f_0 = 0x11u;
                        t54 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_2c.f_0 = t54;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t54)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t54)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t54, (uintptr_t)0x11u, (uintptr_t)(&g_10457108));
                        l_24.f_0 = 3u;
                        l_28.f_0 = 0x18u;
                        l_2c.f_0 = 1u;
                        t55 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_30.f_0 = t55;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t55)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t55)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t55, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)3u);
                        l_24.f_0 = 0x10001u;
                        l_28.f_0 = 0xbu;
                        l_2c.f_0 = 1u;
                        t56 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_30.f_0 = t56;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t56)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t56)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t56, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0x10001u);
                        l_24.f_0 = 0u;
                        l_28.f_0 = 1u;
                        t57 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_2c.f_0 = t57;
                        *out_edx = g_1045666c;
                        t58 = ((struct o_10003890_t3 *)t57)->f_0;
                        t59 = g_1045666c;
                        XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t58)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t58, (uintptr_t)0u, 3u, (uintptr_t)t57, (uintptr_t)1u, (uintptr_t)0u);
                        t60 = (*out_ecx);
                        t61 = (*out_edx);
                        t62 = g_1045745c;
                        *((uintptr_t *)&g_10456e44.f_4) = 0u;
                        if (t62 == 0)
                        {
                            eax = t62;
                            ecx = t60;
                            edx = t61;
                            ebp = t48;
                            esi = 0u;
                            goto L_10022b24;
                        }
                        eax = t62;
                        ecx = t60;
                        edx = t61;
                        ebp = t48;
                    E_100228a4:;
                        if (((struct o_10005a40_v6146 *)eax)->f_0 == 0)
                        {
                            eax = ((struct o_10005a40_v6146 *)eax)->f_0;
                            esi = 0u;
                            goto L_10022b24;
                        }
                        eax = ((struct o_10005a40_v6146 *)eax)->f_0;
                    E_100228ae:;
                        if (((struct o_100224d0_v1303 *)eax)->f_30 == 0)
                        {
                            eax = ((struct o_100224d0_v1303 *)eax)->f_30;
                            esi = 0u;
                            goto L_10022b24;
                        }
                        eax = ((struct o_100224d0_v1303 *)eax)->f_30;
                    E_100228b9:;
                        *((uintptr_t *)&g_10456e44.f_4) = (uintptr_t)((struct o_100224d0_v1165 *)eax);
                        if (((struct o_100224d0_v1165 *)eax)->f_40 == 0u)
                        {
                        E_100228c9:;
                            eax = ((struct o_100224d0_v1167 *)eax)->f_44;
                        }
                        else
                        {
                            ecx = ((struct o_100224d0_v1165 *)eax)->f_40;
                        E_100228c5:;
                            eax = ecx;
                        }
                    E_100228cc:;
                        l_24.f_0 = eax;
                        l_28.f_0 = 1u;
                        t63 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
                        l_2c.f_0 = t63;
                        *out_eax = eax;
                        *out_edx = ((struct o_10003890_t3 *)t63)->f_0;
                        t64 = ((struct o_10003890_t3 *)t63)->f_0;
                        t65 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t64)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t63, (uintptr_t)0u, 3u, (uintptr_t)t63, (uintptr_t)1u, (uintptr_t)eax);
                        t66 = (*out_ecx);
                        t67 = (*out_edx);
                        eax = t65;
                        ecx = t66;
                        edx = t67;
                        ebx = (uint32_t)ebx + 0x2eu;
                        esi = 0u;
                    }
                }
            }
        L_10022f83:;
        E_10022f83:;
            if (((struct o_100224d0_v747 *)ebx)->f_0 != 0xffffu)
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_100224d0_v747 *)ebx)->f_0;
                goto L_1002263b;
            }
            loc_14 = l_14.f_0;
            loc_18 = l_18.f_0;
            loc_1c = l_1c.f_0;
            loc_20 = l_20.f_0;
        }
    }
E_10022f90:;
    *out_ebx = loc_14;
    *out_esi = loc_1c;
    *out_edi = loc_20;
    *out_ebp = loc_18;
    return;
L_1002263b:;
E_1002263b:;
    edi = (uintptr_t)l_8;
    goto L_1002263f;
L_100228e9:;
E_100228e9:;
    d68 = (double)((struct o_100224d0_v1333 *)ebx)->f_2a;
    if (d68 == g_1032a108)
    {
        goto L_10022a33;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d68, g_1032a108, (*pnx_top), 0u, (uint32_t)in_fswx));
E_100228fd:;
    if (l_d != 1u)
    {
        goto L_10022a33;
    }
E_10022908:;
    d69 = xi_fr(pnx_fcw, ((double)((struct o_100224d0_v1248 *)ebx)->f_26) * ((double)g_10329a08));
    arg_0x14 = 1u;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d69);
    t70 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t71 = (uint32_t)(*out_edx);
    t72 = ((uint32_t)ebp & 0xffffffu) | (t70 << 0x18u);
    l_24.f_0 = t72;
    l_28.f_0 = 0x3cu;
    t73 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t73;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t73)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t73)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t73, (uintptr_t)0x3cu, (uintptr_t)t72);
    l_24.f_0 = 0x12u;
    l_28.f_0 = 1u;
    l_2c.f_0 = 1u;
    t74 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t74;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t74)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t74)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t74, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)0x12u);
    l_24.f_0 = 2u;
    l_28.f_0 = 3u;
    l_2c.f_0 = 1u;
    t75 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t75;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t75)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t75)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t75, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)2u);
    l_24.f_0 = 7u;
    l_28.f_0 = 4u;
    l_2c.f_0 = 1u;
    t76 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t76;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t76)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t76)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t76, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)7u);
    l_24.f_0 = 2u;
    l_28.f_0 = 6u;
    l_2c.f_0 = 1u;
    t77 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t77;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t77)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t77)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t77, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)2u);
    l_24.f_0 = (uintptr_t)(&g_10457198);
    l_28.f_0 = 0x11u;
    t78 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t78;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t78)->f_0)->f_94, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t78)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t78, (uintptr_t)0x11u, (uintptr_t)(&g_10457198));
    l_24.f_0 = 3u;
    l_28.f_0 = 0x18u;
    l_2c.f_0 = 1u;
    t79 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t79;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t79)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t79)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t79, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)3u);
    l_24.f_0 = 0x30001u;
    l_28.f_0 = 0xbu;
    l_2c.f_0 = 1u;
    t80 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t80;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t80)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t80)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t80, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0x30001u);
    l_24.f_0 = 0u;
    l_28.f_0 = 1u;
    t81 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t81;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t81)->f_0)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t81)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t81, (uintptr_t)1u, (uintptr_t)0u);
    t82 = g_104570f4;
    *((uintptr_t *)&g_10456e44.f_4) = (uintptr_t)t82;
    if (t82->f_40 == 0u)
    {
        eax = (uintptr_t)t82;
        ebp = t72;
    E_10022a13:;
        eax = ((struct o_100224d0_v1167 *)eax)->f_44;
    }
    else
    {
        ecx = t82->f_40;
        ebp = t72;
    E_10022a0f:;
        eax = ecx;
    }
E_10022a16:;
    l_24.f_0 = eax;
    l_28.f_0 = 1u;
    t83 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t83;
    *out_eax = eax;
    *out_edx = t83;
    t84 = ((struct o_10003890_t3 *)t83)->f_0;
    t85 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t84)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)t84, (uintptr_t)0u, 3u, (uintptr_t)t83, (uintptr_t)1u, (uintptr_t)eax);
    t86 = (*out_ecx);
    t87 = (*out_edx);
    eax = t85;
    ecx = t86;
    edx = t87;
    ebx = (uint32_t)ebx + 0x2eu;
    esi = 0u;
    goto L_10022f83;
L_10022a33:;
E_10022a33:;
    l_24.f_0 = 5u;
    l_28.f_0 = 1u;
    l_2c.f_0 = 1u;
    t88 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    t89 = g_1045666c;
    arg_0x14 = 0u;
    l_30.f_0 = t88;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t88)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t88)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t88, (uintptr_t)1u, (uintptr_t)1u, (uintptr_t)5u);
    l_24.f_0 = 3u;
    l_28.f_0 = 3u;
    l_2c.f_0 = 1u;
    t90 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t90;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t90)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t90)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t90, (uintptr_t)1u, (uintptr_t)3u, (uintptr_t)3u);
    l_24.f_0 = 6u;
    l_28.f_0 = 4u;
    l_2c.f_0 = 1u;
    t91 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t91;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t91)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t91)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t91, (uintptr_t)1u, (uintptr_t)4u, (uintptr_t)6u);
    l_24.f_0 = 3u;
    l_28.f_0 = 6u;
    l_2c.f_0 = 1u;
    t92 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t92;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t92)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t92)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t92, (uintptr_t)1u, (uintptr_t)6u, (uintptr_t)3u);
    l_24.f_0 = 0u;
    l_28.f_0 = 0x18u;
    l_2c.f_0 = 1u;
    t93 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t93;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t93)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t93)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t93, (uintptr_t)1u, (uintptr_t)0x18u, (uintptr_t)0u);
    l_24.f_0 = 0u;
    l_28.f_0 = 0xbu;
    l_2c.f_0 = 1u;
    t94 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_30.f_0 = t94;
    XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t94)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t94)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t94, (uintptr_t)1u, (uintptr_t)0xbu, (uintptr_t)0u);
    t95 = ((struct o_100224d0_v1427 *)ebx)->f_2_4;
    t96 = (((((t95 >> 7u) & 0xfffffffeu) * ((uint32_t)g_104574ac.f_0 >> 8u)) & 0xff00u) | ((((((((uint32_t)g_104574ac.f_0 >> 8u) & 0xffff0000u) | ((struct o_100224d0_v1427 *)ebx)->f_4_2) * (*((uint16_t *)((unsigned char *)&g_104574ac.f_0 + 2)))) & 0x7f80u) | 0xffc00000u) << 9u)) | ((uint8_t)((t95 * (uint32_t)g_104574ac.f_0) >> 7u));
    l_24.f_0 = t96;
    l_28.f_0 = 0x3cu;
    t97 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
    l_2c.f_0 = t97;
    *out_eax = t97;
    *out_edx = (((((((uint32_t)g_104574ac.f_0 >> 8u) & 0xffff0000u) | ((struct o_100224d0_v1427 *)ebx)->f_4_2) * (*((uint16_t *)((unsigned char *)&g_104574ac.f_0 + 2)))) & 0x7f80u) | 0xffc00000u) << 9u;
    t98 = ((struct o_10003890_t3 *)t97)->f_0;
    t99 = g_104574ac.f_0;
    t100 = ((struct o_100224d0_v1427 *)ebx)->f_4_2;
    t101 = *((uint16_t *)((unsigned char *)&g_104574ac.f_0 + 2));
    t102 = XI_CALL_AT(-32, (uintptr_t)((struct o_10003b60_v170 *)t98)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)t98, (uintptr_t)0u, 3u, (uintptr_t)t97, (uintptr_t)0x3cu, (uintptr_t)t96);
    t103 = (*out_ecx);
    t104 = (uint32_t)(*out_edx);
    eax = t102;
    ecx = t103;
    edx = t104;
    ebp = t96;
    esi = t101;
L_10022b24:;
E_10022b24:;
    ebx = (uint32_t)ebx + 0x2eu;
    goto L_10022f83;
    return;
}

#undef free_ftol_10311c6c
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c
#undef l_d
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyModelDt_PrepareRenderState(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27, a28) (XI_SP(a15) CYyModelDt_PrepareRenderState(((a0) == 0x10022535u ? 1u : (a0) == 0x1002253eu ? 2u : (a0) == 0x10022559u ? 3u : (a0) == 0x1002255du ? 4u : (a0) == 0x10022639u ? 5u : (a0) == 0x1002263bu ? 6u : (a0) == 0x1002263fu ? 7u : (a0) == 0x10022647u ? 8u : (a0) == 0x10022656u ? 9u : (a0) == 0x1002265du ? 10u : (a0) == 0x10022686u ? 11u : (a0) == 0x1002268bu ? 12u : (a0) == 0x100226e1u ? 13u : (a0) == 0x100226f8u ? 14u : (a0) == 0x1002270au ? 15u : (a0) == 0x10022739u ? 16u : (a0) == 0x10022757u ? 17u : (a0) == 0x1002277au ? 18u : (a0) == 0x10022787u ? 19u : (a0) == 0x1002278fu ? 20u : (a0) == 0x1002279au ? 21u : (a0) == 0x100228a4u ? 22u : (a0) == 0x100228aeu ? 23u : (a0) == 0x100228b9u ? 24u : (a0) == 0x100228c5u ? 25u : (a0) == 0x100228c9u ? 26u : (a0) == 0x100228ccu ? 27u : (a0) == 0x100228e9u ? 28u : (a0) == 0x100228fdu ? 29u : (a0) == 0x10022908u ? 30u : (a0) == 0x10022a0fu ? 31u : (a0) == 0x10022a13u ? 32u : (a0) == 0x10022a16u ? 33u : (a0) == 0x10022a33u ? 34u : (a0) == 0x10022b24u ? 35u : (a0) == 0x10022b2cu ? 36u : (a0) == 0x10022b61u ? 37u : (a0) == 0x10022b76u ? 38u : (a0) == 0x10022b7du ? 39u : (a0) == 0x10022b85u ? 40u : (a0) == 0x10022b91u ? 41u : (a0) == 0x10022b95u ? 42u : (a0) == 0x10022b98u ? 43u : (a0) == 0x10022badu ? 44u : (a0) == 0x10022bb5u ? 45u : (a0) == 0x10022bd1u ? 46u : (a0) == 0x10022bd7u ? 47u : (a0) == 0x10022be0u ? 48u : (a0) == 0x10022be9u ? 49u : (a0) == 0x10022bf5u ? 50u : (a0) == 0x10022c0au ? 51u : (a0) == 0x10022c13u ? 52u : (a0) == 0x10022c33u ? 53u : (a0) == 0x10022c44u ? 54u : (a0) == 0x10022c68u ? 55u : (a0) == 0x10022c74u ? 56u : (a0) == 0x10022c8du ? 57u : (a0) == 0x10022cb9u ? 58u : (a0) == 0x10022ce4u ? 59u : (a0) == 0x10022ceau ? 60u : (a0) == 0x10022cfdu ? 61u : (a0) == 0x10022d5au ? 62u : (a0) == 0x10022d80u ? 63u : (a0) == 0x10022d94u ? 64u : (a0) == 0x10022da9u ? 65u : (a0) == 0x10022dbbu ? 66u : (a0) == 0x10022dcau ? 67u : (a0) == 0x10022dd5u ? 68u : (a0) == 0x10022de1u ? 69u : (a0) == 0x10022e09u ? 70u : (a0) == 0x10022e20u ? 71u : (a0) == 0x10022e44u ? 72u : (a0) == 0x10022e50u ? 73u : (a0) == 0x10022e6fu ? 74u : (a0) == 0x10022e9bu ? 75u : (a0) == 0x10022ecau ? 76u : (a0) == 0x10022ed0u ? 77u : (a0) == 0x10022ee3u ? 78u : (a0) == 0x10022f3cu ? 79u : (a0) == 0x10022f66u ? 80u : (a0) == 0x10022f76u ? 81u : (a0) == 0x10022f83u ? 82u : (a0) == 0x10022f90u ? 83u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t)(uintptr_t)(a16), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (a19), (a20), (a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27), (uintptr_t *)(uintptr_t)(a28)))
