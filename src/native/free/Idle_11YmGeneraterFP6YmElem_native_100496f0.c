/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100496f0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "Idle_11YmGeneraterFP6YmElem_native_100496f0.h"
#include "BeginEffectOffscreenPass_shared_step_100746a0.h"
#include "CMoD3bElem_wraps_GetGlobalByte_10002d80.h"
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"
#include "CMoSpline_GetData_10063b70.h"
#include "ElemCurve_EvaluateEaseInOut_100547a0.h"
#include "ElemCurve_EvaluateEaseIn_100546f0.h"
#include "ElemCurve_EvaluateWithFlag34_100544d0.h"
#include "ElemCurve_Evaluate_10054500.h"
#include "ElemGenerate_11YmGeneraterFP6YmElem_native_1004e8d0.h"
#include "ElemOffset_GetOffsetVec_10047b80.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "Rand_NextModUnsigned_1006bf60.h"
#include "XiZone_fn_1018b8f0_1018b8f0.h"
#include "YmGenerater_GetPos_1004a870.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_UpdateAttach_10053c80.h"
#include "YmGenerater_YmGenerater_GetLife_100493b0.h"
#include "YmGenerater_fn_10049520_10049520.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "free_CIfmod_103138fa_103138fa.h"

/* not converted yet: YmGenerater_AttachCalc */
#ifdef XI_JUDGE32
#include "YmGenerater_AttachCalc_10053e60.h"
#ifdef XI_STACK
#define YmGenerater_AttachCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YmGenerater_AttachCalc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#else
#define YmGenerater_AttachCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) ((uintptr_t)(uint32_t)(YmGenerater_AttachCalc)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a13), (a14), (a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22)))
#endif
#else
extern uintptr_t YmGenerater_AttachCalc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmGenerater_AttachCalc(sp, ...) (YmGenerater_AttachCalc)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t Idle_11YmGeneraterFP6YmElem_native(uint32_t pnx_entry, struct o_100496f0_1 *self, uint32_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_100496f0_1 *machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_6c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-108)))
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_49 (*(uint8_t *)(uintptr_t)(xi_my + (-73)))
#define l_48 (*(float *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(float *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(float *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-24)))
#define l_c (*(struct o_100c63d0_v5265 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_6c;
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    uint8_t l_49;
    float l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6653 l_40;
    struct o_10005a40_v6653 l_3c;
    struct o_10005a40_v6653 l_38;
    struct o_10005a40_v6653 l_34;
    struct o_10005a40_v6653 l_30;
    struct o_10005a40_v6653 l_2c;
    float l_28;
    float l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6146 l_1c;
    struct o_100c63d0_v5265 l_18;
    struct o_100c63d0_v5265 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    double d100;
    double d101;
    double d102;
    double d104;
    double d105;
    double d106;
    double d119;
    double d122;
    double d126;
    double d129;
    double d135;
    double d138;
    double d142;
    double d145;
    double d151;
    double d154;
    double d158;
    double d16;
    double d161;
    double d167;
    double d170;
    double d174;
    double d177;
    double d183;
    double d186;
    double d190;
    double d193;
    double d197;
    double d2;
    double d20;
    double d200;
    double d204;
    double d207;
    double d211;
    double d214;
    double d218;
    double d221;
    double d225;
    double d226;
    double d229;
    double d233;
    double d236;
    double d240;
    double d243;
    double d247;
    double d248;
    double d25;
    double d251;
    double d255;
    double d258;
    double d262;
    double d265;
    double d271;
    double d274;
    double d278;
    double d281;
    double d285;
    double d288;
    double d292;
    double d295;
    double d30;
    double d302;
    double d306;
    double d31;
    double d310;
    double d311;
    double d315;
    double d318;
    double d32;
    double d323;
    double d327;
    double d331;
    double d332;
    double d336;
    double d339;
    double d34;
    double d347;
    double d348;
    double d349;
    double d35;
    double d352;
    double d355;
    double d357;
    double d36;
    double d375;
    double d376;
    double d377;
    double d383;
    double d384;
    double d385;
    double d390;
    double d391;
    double d392;
    double d393;
    double d398;
    double d399;
    double d400;
    double d401;
    double d409;
    double d410;
    double d412;
    double d413;
    double d430;
    double d431;
    double d432;
    double d433;
    double d435;
    double d436;
    double d437;
    double d51;
    double d55;
    double d60;
    double d65;
    double d66;
    double d67;
    double d69;
    double d70;
    double d71;
    double d86;
    double d90;
    double d95;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t loc_1c;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_28;
    double loc_28_f;
    double loc_2c_f;
    uint32_t loc_34;
    double loc_34_f;
    double loc_38_f;
    double loc_3c_f;
    uint32_t loc_4;
    double loc_40_f;
    uintptr_t loc_44;
    uintptr_t loc_50;
    uintptr_t loc_54;
    uintptr_t loc_58;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t10;
    uint32_t t103;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t115;
    uintptr_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t12;
    uintptr_t t120;
    uintptr_t t121;
    uintptr_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uintptr_t t127;
    uintptr_t t128;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uintptr_t t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t136;
    uintptr_t t137;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
    uintptr_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t152;
    uintptr_t t153;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t159;
    uintptr_t t160;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uintptr_t t180;
    uintptr_t t181;
    uintptr_t t182;
    uintptr_t t184;
    uintptr_t t185;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t194;
    uintptr_t t195;
    uintptr_t t196;
    uintptr_t t198;
    uintptr_t t199;
    uintptr_t t201;
    uintptr_t t202;
    uintptr_t t203;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uint32_t t227;
    uintptr_t t228;
    uintptr_t t23;
    uintptr_t t230;
    uintptr_t t231;
    uintptr_t t232;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t244;
    uintptr_t t245;
    uintptr_t t246;
    uint32_t t249;
    uintptr_t t250;
    uintptr_t t252;
    uintptr_t t253;
    uintptr_t t254;
    uintptr_t t256;
    uintptr_t t257;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t263;
    uintptr_t t264;
    uintptr_t t266;
    uintptr_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uintptr_t t27;
    uintptr_t t270;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t282;
    uintptr_t t283;
    uintptr_t t284;
    uintptr_t t286;
    uintptr_t t287;
    uintptr_t t289;
    uintptr_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uintptr_t t293;
    uintptr_t t294;
    uintptr_t t296;
    uintptr_t t297;
    struct o_1003de80_v35 *t298;
    uintptr_t t299;
    uintptr_t t3;
    uintptr_t t300;
    uintptr_t t301;
    uint32_t t303;
    uintptr_t t304;
    uintptr_t t305;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t312;
    uintptr_t t313;
    uint32_t t314;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t319;
    uintptr_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t324;
    uintptr_t t325;
    uintptr_t t326;
    uintptr_t t328;
    uintptr_t t329;
    uint32_t t33;
    uintptr_t t330;
    uintptr_t t333;
    uintptr_t t334;
    uint32_t t335;
    uintptr_t t337;
    uintptr_t t338;
    uintptr_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uint32_t t344;
    uint32_t t345;
    uint32_t t346;
    uint32_t t350;
    uintptr_t t351;
    uint32_t t353;
    uintptr_t t354;
    uintptr_t t356;
    uintptr_t t358;
    uintptr_t t359;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uintptr_t t363;
    uintptr_t t364;
    uintptr_t t365;
    uintptr_t t366;
    uintptr_t t367;
    uintptr_t t368;
    uintptr_t t369;
    uintptr_t t37;
    uintptr_t t370;
    uint32_t t371;
    uint32_t t372;
    uint32_t t373;
    uintptr_t t374;
    uintptr_t t378;
    uintptr_t t379;
    uintptr_t t38;
    uintptr_t t380;
    uintptr_t t381;
    uintptr_t t382;
    uintptr_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uintptr_t t389;
    uintptr_t t39;
    uint32_t t394;
    uintptr_t t395;
    uintptr_t t396;
    uint32_t t397;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t402;
    uintptr_t t403;
    uintptr_t t404;
    uintptr_t t405;
    uintptr_t t406;
    uintptr_t t407;
    struct o_100496f0_15 *t408;
    uintptr_t t41;
    uintptr_t t411;
    uintptr_t t414;
    uintptr_t t415;
    uintptr_t t416;
    uint32_t t417;
    uintptr_t t418;
    uintptr_t t419;
    uintptr_t t42;
    uintptr_t t420;
    uintptr_t t421;
    uint32_t t422;
    uintptr_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uintptr_t t426;
    uint32_t t427;
    uint32_t t428;
    uint32_t t429;
    uintptr_t t43;
    uintptr_t t434;
    uintptr_t t438;
    uintptr_t t439;
    uintptr_t t44;
    uintptr_t t440;
    uintptr_t t441;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uintptr_t t59;
    uint32_t t6;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uintptr_t t64;
    uint32_t t68;
    uint32_t t7;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    uintptr_t t8;
    uint32_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    double x0;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_10049707;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_10049713;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_1004972e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_10049759;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_10049761;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_5c.f_0;
            in_esi = l_58.f_0;
            in_ebp = l_54.f_0;
            in_ebx = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            *out_ebp = l_54.f_0;
            *out_ebx = l_50.f_0;
            *out_edi = l_5c.f_0;
            *out_esi = l_58.f_0;
            goto E_10049790;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049794;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100497a7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100497ae;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100497ba;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100497c4;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_100497da;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100497e0;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_c = *(uint32_t *)&l_c.f_0;
            loc_8 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
            loc_4 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
            goto E_100497f8;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100497fd;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049833;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34_f = l_34.f_0;
            goto E_10049849;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049856;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_34_f = l_34.f_0;
            goto E_10049861;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_34_f = l_34.f_0;
            goto E_10049866;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_34_f = l_34.f_0;
            goto E_10049874;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_34_f = l_34.f_0;
            goto E_1004987b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_34_f = l_34.f_0;
            goto E_1004988b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_34_f = l_34.f_0;
            goto E_10049892;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_34_f = l_34.f_0;
            goto E_10049894;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_34_f = l_34.f_0;
            goto E_100498a4;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_34_f = l_34.f_0;
            goto E_100498ae;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            goto E_100498b7;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_100498bc;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100498dc;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049917;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004991b;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049920;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049924;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049928;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004992a;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049932;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049944;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049948;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004994c;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004994e;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049956;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049969;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004996d;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049971;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049973;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004997b;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049984;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004998e;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004999c;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100499b6;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100499c0;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100499c7;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100499d8;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100499df;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_100499f9;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049a10;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049a25;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049a30;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049a3d;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20.f_0;
            goto E_10049a45;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049a52;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_20 = l_20.f_0;
            goto E_10049a54;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049a63;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049a65;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_1c = l_1c.f_0;
            goto E_10049a6d;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_1c = l_1c.f_0;
            goto E_10049a71;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            loc_1c = l_1c.f_0;
            goto E_10049a73;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049a80;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049a93;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049aa0;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049aad;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049ab5;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049aba;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ad4;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ae9;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049aef;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049af3;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049b01;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049b03;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049b11;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049b13;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049b17;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049b1b;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049b1d;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049b29;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049b38;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049b45;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049b52;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049b5a;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_10049b5f;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049b74;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049b9a;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049ba9;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049bab;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049bba;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049bc1;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049bc7;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049bcb;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049bd5;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049bdc;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049be6;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049bed;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049bf1;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049bfb;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c02;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049c0c;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c13;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c20;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c27;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c2d;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c31;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049c3b;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c42;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049c4c;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c53;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c57;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049c61;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c68;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049c72;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c79;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c86;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c8d;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c93;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049c97;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049ca1;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ca8;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049cb2;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049cb9;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049cbd;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049cc7;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049cce;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049cd8;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049cdf;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049cec;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049cf3;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049cf9;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049cfd;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d07;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049d0d;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d17;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049d1d;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049d21;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d2b;
        case 145:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049d31;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d3b;
        case 147:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049d41;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049d49;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            goto E_10049d52;
        case 150:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d63;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d78;
        case 152:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d7e;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d8b;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d91;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049d99;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049da5;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049dac;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049db2;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049db6;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049dc0;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049dc6;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049dd0;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049dd6;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049dda;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049de4;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049dea;
        case 167:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049df4;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049dfa;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e02;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            goto E_10049e0b;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e1c;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e31;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e37;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e44;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e4a;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e52;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e5e;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e65;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e6b;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e6f;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e79;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e7b;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e85;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e87;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e8b;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049e95;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049e97;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049ea1;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ea3;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049ea9;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049eab;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049eb2;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049eba;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ec2;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ec9;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ecf;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ed3;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049edd;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049edf;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049ee9;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049eeb;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049eef;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049ef9;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049efb;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f05;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f07;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f0d;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f0f;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f16;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f1e;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f26;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f2d;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f33;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f37;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f41;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f43;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f4d;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f4f;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f53;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f5d;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f5f;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f69;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f6b;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f71;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f7a;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049f82;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f8a;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f91;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f97;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049f9b;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049fa5;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049fa7;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049fb1;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049fb3;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049fb7;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049fc1;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049fc3;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049fcd;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049fcf;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049fd5;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049fde;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_10049fe6;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049fee;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ff5;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049ffb;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_10049fff;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a009;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a00b;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a015;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a017;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a01b;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a025;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a027;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a031;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a033;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a039;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a042;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a04a;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a052;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a059;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a05f;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a063;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a06d;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a06f;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a079;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a07b;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a07f;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a089;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a08b;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a095;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a097;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a09d;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a0a6;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a0ae;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a0b6;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a0bd;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a0c5;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a0cc;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a0e5;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28;
            goto E_1004a10e;
        case 281:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a116;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a11d;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a123;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a127;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a12b;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a12d;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a139;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a13f;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a143;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a147;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a149;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a155;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a15b;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a163;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a172;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40_f = l_40.f_0;
            goto E_1004a18b;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40_f = l_40.f_0;
            goto E_1004a199;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40_f = l_40.f_0;
            goto E_1004a1aa;
        case 299:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_40_f = l_40.f_0;
            goto E_1004a1b8;
        case 300:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a1f6;
        case 301:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a214;
        case 302:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a236;
        case 303:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a23d;
        case 304:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a245;
        case 305:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a24c;
        case 306:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a265;
        case 307:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28;
            goto E_1004a28e;
        case 308:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a296;
        case 309:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a29d;
        case 310:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2a3;
        case 311:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2a7;
        case 312:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2ab;
        case 313:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2ad;
        case 314:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a2b9;
        case 315:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2bf;
        case 316:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2c3;
        case 317:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2c7;
        case 318:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2c9;
        case 319:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a2d5;
        case 320:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2db;
        case 321:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a2e3;
        case 322:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a2f2;
        case 323:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_1004a30b;
        case 324:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_1004a319;
        case 325:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_1004a32a;
        case 326:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_3c_f = l_3c.f_0;
            goto E_1004a338;
        case 327:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a376;
        case 328:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a394;
        case 329:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a3b6;
        case 330:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a3bd;
        case 331:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a3c5;
        case 332:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a3cc;
        case 333:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a3e5;
        case 334:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28;
            goto E_1004a40e;
        case 335:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a416;
        case 336:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a41d;
        case 337:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a423;
        case 338:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a427;
        case 339:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a42b;
        case 340:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a42d;
        case 341:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a439;
        case 342:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a43f;
        case 343:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a443;
        case 344:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a447;
        case 345:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a449;
        case 346:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a455;
        case 347:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a45b;
        case 348:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a463;
        case 349:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a472;
        case 350:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_38_f = l_38.f_0;
            goto E_1004a48b;
        case 351:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_38_f = l_38.f_0;
            goto E_1004a499;
        case 352:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_38_f = l_38.f_0;
            goto E_1004a4aa;
        case 353:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_38_f = l_38.f_0;
            goto E_1004a4b8;
        case 354:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a4f6;
        case 355:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a514;
        case 356:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a533;
        case 357:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a54c;
        case 358:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a555;
        case 359:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28 = *(uint32_t *)&l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a557;
        case 360:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_28 = *(uint32_t *)&l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a55b;
        case 361:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a55d;
        case 362:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a563;
        case 363:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_34 = *(uint32_t *)&l_34.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a578;
        case 364:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a57a;
        case 365:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a57c;
        case 366:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a582;
        case 367:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a595;
        case 368:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a5a8;
        case 369:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a5bb;
        case 370:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            loc_58 = l_58.f_0;
            loc_54 = l_54.f_0;
            loc_50 = l_50.f_0;
            loc_44 = l_44.f_0;
            loc_28 = *(uint32_t *)&l_28;
            loc_24 = *(uint32_t *)&l_24;
            goto E_1004a5f7;
        case 371:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a60a;
        case 372:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a60e;
        case 373:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a61c;
        case 374:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            goto E_1004a628;
        case 375:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a62d;
        case 376:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a64c;
        case 377:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a654;
        case 378:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a659;
        case 379:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            goto E_1004a667;
        case 380:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            goto E_1004a678;
        case 381:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a67c;
        case 382:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            goto E_1004a699;
        case 383:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            goto E_1004a6a7;
        case 384:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a6af;
        case 385:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a6b3;
        case 386:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a6be;
        case 387:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a6d2;
        case 388:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a6da;
        case 389:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a6e7;
        case 390:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a72c;
        case 391:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a73d;
        case 392:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28;
            goto E_1004a74e;
        case 393:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a750;
        case 394:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a752;
        case 395:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a75b;
        case 396:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            goto E_1004a77a;
        case 397:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_2c_f = l_2c.f_0;
            loc_28 = *(uint32_t *)&l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a78e;
        case 398:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a793;
        case 399:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a79b;
        case 400:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            goto E_1004a7a3;
        case 401:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_28_f = l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a7a6;
        case 402:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28;
            goto E_1004a7a8;
        case 403:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a7d2;
        case 404:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28;
            goto E_1004a7e1;
        case 405:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28;
            x0 = xi_st(pnx_st, pnx_top, 0);
            (*pnx_top) = ((*pnx_top) + 1u) & 7u;
            goto E_1004a7e5;
        case 406:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28;
            goto E_1004a7e7;
        case 407:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = machine_edi;
            loc_60 = l_60.f_0;
            loc_2c_f = l_2c.f_0;
            loc_28_f = l_28;
            goto E_1004a7e9;
        default:
            break;
    }
    l_50.f_0 = in_ebx;
    l_54.f_0 = in_ebp;
    l_58.f_0 = in_esi;
    l_5c.f_0 = in_edi;
    l_49 = (uint8_t)0u;
    if (!(self->f_dc_1 & 1u))
    {
        goto L_10049713;
    }
E_10049707:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)in_eax & 0xffffff00u;
L_10049713:;
E_10049713:;
    d1 = (double)self->f_d0;
    *(uint32_t *)&l_48 = 0u;
    if (d1 != ((double)g_103295d8))
    {
        eax = ((uint32_t)in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    E_1004972e:;
        d2 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)self->f_d0) - ((double)self->f_c8)) / ((double)self->f_d0)));
        l_48 = (float)((float)((double)((float)d2)));
        if ((xi_fsw(d2, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
        {
        E_10049759:;
            *(uint32_t *)&l_48 = 0x3f800000u;
        }
    }
E_10049761:;
    t3 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t4 = g_1047cf7c;
    t5 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)t4)->f_a90 = t3;
    l_44.f_0 = t5;
    t6 = *(uint32_t *)&self->f_e0;
    *(uint32_t *)&l_34.f_0 = t6;
    if ((*(uint32_t *)&self->f_e0) == 0u)
    {
        eax = t4;
        edx = in_edx;
        ebp = t5;
        loc_50 = in_ebx;
        loc_54 = in_ebp;
        loc_58 = in_esi;
        loc_5c = in_edi;
        loc_44 = t5;
        goto L_1004a595;
    }
    ebx = t6;
    ebp = t5;
    loc_44 = t5;
    loc_34 = t6;
E_10049790:;
    edx = in_edx;
    edi = *(uint32_t *)&l_48;
    loc_50 = in_ebx;
    loc_54 = in_ebp;
    loc_58 = in_esi;
    loc_5c = in_edi;
L_10049794:;
E_10049794:;
    if ((((uint8_t)(*((uint32_t *)ebx))) - 4u) > 0x13u)
    {
        goto L_1004a55d;
    }
    eax = ((uint8_t)(*((uint32_t *)ebx))) - 4u;
E_100497a7:;
    switch ((uint32_t)eax)
    {
        case 6:
            goto L_100497ae;
        case 17:
            goto L_100498bc;
        case 0:
            goto L_10049a10;
        case 19:
            goto L_10049ad4;
        case 1:
            goto L_10049bba;
        case 2:
            goto L_10049c20;
        case 3:
            goto L_10049c86;
        case 4:
            goto L_10049cec;
        case 5:
            goto L_10049da5;
        case 14:
            goto L_10049e5e;
        case 15:
            goto L_10049ec2;
        case 16:
            goto L_10049f26;
        case 7:
            goto L_10049f8a;
        case 8:
            goto L_10049fee;
        case 9:
            goto L_1004a052;
        case 10:
            goto L_1004a0b6;
        case 11:
            goto L_1004a236;
        case 12:
            goto L_1004a3b6;
        case 13:
            goto L_1004a533;
        case 18:
            goto L_1004a55d;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100497ae:;
E_100497ae:;
    l_60.f_0 = (uintptr_t)(&l_18);
    YmGenerater_fn_10049520((void *)self, (*out_edx), (struct o_1000d950_0 *)(&l_18), out_edx);
E_100497ba:;
    if (self->f_a4 == 0)
    {
    E_100497e0:;
        t371 = *(uint32_t *)&l_18.f_0;
        *(uint32_t *)&l_c.f_0 = t371;
        t372 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_18.p_4)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_4)->f_0 = t372;
        t373 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_18.p_8)->f_0;
        *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_8)->f_0 = t373;
        eax = t373;
        ecx = t371;
        edx = t372;
        loc_c = t371;
        loc_8 = t372;
        loc_4 = t373;
    }
    else
    {
        eax = self->f_a4;
    E_100497c4:;
        l_60.f_0 = (uintptr_t)(&l_18);
        l_64.f_0 = eax;
        l_68.f_0 = (uintptr_t)(&l_c);
        *out_eax = (uintptr_t)(&l_c);
        *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t366 = g_1047cf7c;
        t367 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
        t368 = XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)t367)->a_0[0].f_50_4, 0x12u, (uintptr_t)0u, (uintptr_t)t366, (uintptr_t)0u, 3u, (uintptr_t)(&l_c), (uintptr_t)eax, (uintptr_t)(&l_18));
        t369 = (*out_ecx);
        t370 = (*out_edx);
        eax = t368;
        ecx = t369;
        edx = t370;
    E_100497da:;
        edi = *(uint32_t *)&l_48;
        loc_c = *(uint32_t *)&l_c.f_0;
        loc_8 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_4)->f_0;
        loc_4 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_c.p_8)->f_0;
    }
E_100497f8:;
    *out_eax = eax;
    t374 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    eax = t374;
E_100497fd:;
    d375 = xi_fr(pnx_fcw, ((double)((struct o_100496f0_v2902 *)eax)->f_44) - ((double)l_c.f_0));
    l_18.f_0 = (float)((float)((double)((float)d375)));
    d376 = xi_fr(pnx_fcw, ((double)((struct o_100496f0_v2902 *)eax)->f_48) - ((double)((struct o_10005a40_v6653 *)&l_c.p_4)->f_0));
    ((struct o_10005a40_v6653 *)&l_18.p_4)->f_0 = (float)((float)((double)((float)d376)));
    d377 = xi_fr(pnx_fcw, ((double)((struct o_100496f0_v2902 *)eax)->f_4c) - ((double)((struct o_10005a40_v6653 *)&l_c.p_8)->f_0));
    l_60.f_0 = (uintptr_t)(&l_18);
    l_64.f_0 = (uintptr_t)(&l_18);
    ((struct o_10005a40_v6653 *)&l_18.p_8)->f_0 = (float)((float)((double)((float)d377)));
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t378 = g_1047cf7c;
    t379 = ((struct o_10027de0_v40 *)g_1047cf7c)->f_0;
    t380 = XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)t379)->a_0[0].f_38_4, 0x12u, (uintptr_t)0u, (uintptr_t)t378, (uintptr_t)0u, 2u, (uintptr_t)(&l_18), (uintptr_t)(&l_18));
    t381 = (*out_ecx);
    t382 = (*out_edx);
    d383 = xi_fpop(pnx_st, pnx_top);
    eax = t380;
    ecx = t381;
    edx = t382;
    x0 = d383;
E_10049833:;
    d384 = (double)((float)xi_fr(pnx_fcw, sqrt(x0)));
    l_34.f_0 = (float)((float)d384);
    d385 = (double)((struct o_10020ba0_v534 *)ebx)->f_4;
    if (d385 != ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d385, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_34_f = d384;
        goto L_1004987b;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d385, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_34_f = d384;
E_10049849:;
    l_60.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t386 = g_1065cb04;
    t387 = (XI_AT(-100) XiZone_fn_1018b8f0((struct o_1018b8f0_0 *)t386, (*out_edx), (*out_esi), in_fswx, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
    t388 = (*out_ecx);
    t389 = (*out_edx);
    d390 = xi_fpop(pnx_st, pnx_top);
    eax = t387;
    ecx = t388;
    edx = t389;
    x0 = d390;
E_10049856:;
    d391 = (double)l_34.f_0;
    if (x0 < d391)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d391, (*pnx_top), 0u, (uint32_t)in_fswx));
        loc_34_f = (double)l_34.f_0;
        goto L_1004988b;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, d391, (*pnx_top), 0u, (uint32_t)in_fswx));
    loc_34_f = (double)l_34.f_0;
L_10049861:;
E_10049861:;
    l_49 = (uint8_t)0u;
L_10049866:;
E_10049866:;
    d393 = (double)((struct o_10036c70_v370 *)ebx)->f_8;
    if (!(loc_34_f < d393))
    {
    E_10049892:;
        eax = 0u;
    }
    else
    {
    E_10049874:;
        eax = 1u;
    }
E_10049894:;
    t394 = l_49;
    l_49 = (uint8_t)((uint8_t)(t394 | (uint32_t)eax));
    if (((uint8_t)(t394 | (uint32_t)eax)) == 0u)
    {
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_44 = l_44.f_0;
        goto L_1004a55d;
    }
E_100498a4:;
    if (!(((struct o_100496f0_v2939 *)ebx)->f_c & 1u))
    {
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_44 = l_44.f_0;
    }
    else
    {
    E_100498ae:;
        l_60.f_0 = 0u;
        t395 = (XI_AT(-100) Generator_ClearSubobjectOrSetFlag((struct o_10053890_0 *)self, 0u, eax, edx, &pnx_callee_eax, out_edx));
        t396 = (*out_edx);
        eax = t395;
        edx = t396;
    E_100498b7:;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_44 = l_44.f_0;
    }
L_1004a595:;
E_1004a595:;
    d398 = (double)self->f_d0;
    if (d398 == ((double)g_103295d8))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d398, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1004a5f7;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d398, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
E_1004a5a8:;
    d399 = (double)self->f_d0;
    d400 = (double)self->f_c8;
    if (!(d399 <= d400))
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d399, d400, (*pnx_top), 0u, (uint32_t)in_fswx));
        goto L_1004a5f7;
    }
E_1004a5bb:;
    d401 = xi_fr(pnx_fcw, ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0) + ((double)self->f_c8));
    self->f_c8 = (float)((float)d401);
    t402 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t403 = g_1047cf7c;
    ((struct o_10027de0_v40 *)t403)->f_a90 = t402;
    ((struct o_10027de0_v40 *)t403)->a_a10[(int32_t)((uint32_t)t402)].f_0 = ebp;
    *out_ebx = loc_50;
    *out_esi = loc_58;
    *out_edi = loc_5c;
    *out_ebp = loc_54;
    *out_edx = edx;
    return ((uint32_t)t403 & 0xffffff00u) | 1u;
L_1004987b:;
E_1004987b:;
    d392 = (double)((struct o_10020ba0_v534 *)ebx)->f_4;
    if ((xi_fsw(loc_34_f, d392, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_34_f, d392, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        goto L_10049861;
    }
    eax = xi_fsw(loc_34_f, d392, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
L_1004988b:;
E_1004988b:;
    l_49 = (uint8_t)1u;
    goto L_10049866;
L_100498bc:;
E_100498bc:;
    t341 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 + 1u;
    t342 = g_1047cf7c;
    t343 = ((struct o_10027de0_v40 *)g_1047cf7c)->a_a10[(int32_t)((uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90)].f_0;
    ((struct o_10027de0_v40 *)t342)->f_a90 = t341;
    {
        *out_ecx = ebp;
        BeginEffectOffscreenPass_shared_step((*out_eax), out_ecx, out_edx);
    }
    edi = t343;
E_100498dc:;
    t344 = ((struct o_100496f0_v2975 *)ebx)->f_c;
    ((struct o_100496f0_v2976 *)ebp)->f_0 = t344;
    t345 = ((struct o_100496f0_v2975 *)ebx)->f_10;
    ((struct o_100496f0_v2976 *)ebp)->f_14 = t345;
    t346 = ((struct o_100496f0_v2975 *)ebx)->f_14;
    ((struct o_100496f0_v2976 *)ebp)->f_28 = t346;
    d347 = (double)self->f_e4->f_14;
    d348 = (double)self->f_e4->f_18;
    d349 = (double)self->f_e4->f_1c;
    ((struct o_100496f0_v2976 *)ebp)->f_30 = (float)((float)d347);
    ((struct o_100496f0_v2976 *)ebp)->f_3c = 0x3f800000u;
    ((struct o_100496f0_v2976 *)ebp)->f_34 = (float)((float)d348);
    ((struct o_100496f0_v2976 *)ebp)->f_38 = (float)((float)d349);
    if (self->f_a0 != 0)
    {
        eax = self->f_a0;
        edx = t345;
    E_10049917:;
        if (eax != 0)
        {
        E_1004991b:;
            if (((struct o_100013c0_t3 *)eax)->f_0 != 0u)
            {
            E_10049920:;
                if (eax == 0)
                {
                E_10049928:;
                    eax = 0u;
                }
                else
                {
                E_10049924:;
                    eax = ((struct o_100013c0_t3 *)eax)->f_0;
                }
            E_1004992a:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t350 = (CMoSpline_GetData((uint32_t)eax + 0x30u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t351 = (*out_edx);
                eax = t350;
                edx = t351;
            E_10049932:;
                d352 = xi_fr(pnx_fcw, ((double)((struct o_100496f0_v3002 *)ebp)->f_30) + ((double)((struct o_10005a40_v6653 *)eax)->f_0));
                ((struct o_100496f0_v3002 *)ebp)->f_30 = (float)((float)d352);
                if (self->f_a0 == 0)
                {
                    goto L_1004994c;
                }
                eax = self->f_a0;
            E_10049944:;
                if (eax == 0)
                {
                    goto L_1004994c;
                }
            E_10049948:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            L_1004994e:;
            E_1004994e:;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t353 = (CMoSpline_GetData((uint32_t)eax + 0x30u, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
                }
                t354 = (*out_edx);
                eax = t353;
                edx = t354;
            E_10049956:;
                d355 = xi_fr(pnx_fcw, ((double)((struct o_10020ba0_v534 *)eax)->f_4) + ((double)((struct o_100496f0_v3017 *)ebp)->f_34));
                ((struct o_100496f0_v3017 *)ebp)->f_34 = (float)((float)d355);
                if (self->f_a0 == 0)
                {
                    goto L_10049971;
                }
                eax = self->f_a0;
            E_10049969:;
                if (eax == 0)
                {
                    goto L_10049971;
                }
            E_1004996d:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            L_10049973:;
            E_10049973:;
                *out_eax = eax;
                {
                    pnx_callee_eax = (*out_eax);
                    t356 = (CMoSpline_GetData((uint32_t)eax + 0x30u, &pnx_callee_eax), pnx_callee_eax);
                }
                eax = t356;
            E_1004997b:;
                d357 = xi_fr(pnx_fcw, ((double)((struct o_10036c70_v370 *)eax)->f_8) + ((double)((struct o_10046070_v340 *)ebp)->f_38));
                ((struct o_10046070_v340 *)ebp)->f_38 = (float)((float)d357);
            }
        }
    }
E_10049984:;
    if (self->f_a4 != 0)
    {
        eax = self->f_a4;
    E_1004998e:;
        l_60.f_0 = eax;
        l_64.f_0 = ebp;
        l_68.f_0 = ebp;
        XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)ebp, (uintptr_t)ebp, (uintptr_t)eax);
    }
E_1004999c:;
    t358 = g_1047bfa8 + 0xb50u;
    l_60.f_0 = t358;
    l_64.f_0 = ebp;
    l_68.f_0 = ebp;
    *out_edx = t358;
    XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)ebp, (uintptr_t)ebp, (uintptr_t)t358);
    t359 = (*out_edx);
    edx = t359;
E_100499b6:;
    if (((struct o_100496f0_15 *)arg_0x4) == 0)
    {
        eax = 0u;
    }
    else
    {
        ecx = (uintptr_t)((struct o_100496f0_15 *)arg_0x4);
    E_100499c0:;
        eax = (uint32_t)ecx + 0x17fu;
    }
E_100499c7:;
    l_60.f_0 = eax;
    t360 = ((((struct o_100496f0_v3049 *)ebx)->f_18 >> 1u) & 0xffffff00u) | ((((struct o_100496f0_v3049 *)ebx)->f_18 >> 1u) & 1u);
    l_64.f_0 = t360;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_64.f_0 = t360;
        l_60.f_0 = eax;
        t361 = ElemOffset_GetOffsetVec(0u, (struct o_1001e0a0_13 *)((struct o_100496f0_v3049 *)ebx), (struct o_10001520_v178 *)(*out_eax), (*out_edx), &pnx_callee_eax, out_edx);
    }
    t362 = (*out_ecx);
    t363 = (*out_edx);
    eax = t361;
    ecx = t362;
    edx = t363;
E_100499d8:;
    l_68.f_0 = eax;
    l_6c.f_0 = ebp;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    t364 = (XI_AT(-112) YmGenerater_GetPos(0, eax, (*out_esi), in_fswx, ebp, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx));
    t365 = (*out_edx);
    eax = t364;
    edx = t365;
E_100499df:;
    if (((uint8_t)eax) == 0u)
    {
        eax = g_1047cf7c;
        ecx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90;
        ebp = l_44.f_0;
        goto L_1004a582;
    }
    eax = g_1047cf7c;
    ecx = ((struct o_10027de0_v40 *)g_1047cf7c)->f_a90;
    ebp = l_44.f_0;
E_100499f9:;
    ((struct o_100496f0_v3082 *)eax)->f_a90 = (uint32_t)((uint32_t)ecx - 1u);
    ((struct o_100496f0_v3082 *)eax)->a_a0c[(int32_t)((uint32_t)ecx)] = edi;
    edi = *(uint32_t *)&l_48;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
L_1004a55d:;
E_1004a55d:;
    if (((uint8_t)((struct o_10005a40_v6146 *)ebx)->f_0) == 0u)
    {
        eax = ((struct o_10005a40_v6146 *)ebx)->f_0;
        goto L_1004a595;
    }
    eax = ((struct o_10005a40_v6146 *)ebx)->f_0;
E_1004a563:;
    t397 = (uint32_t)ebx + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u);
    *(uint32_t *)&l_34.f_0 = t397;
    if (((uint32_t)ebx + ((((uint32_t)eax >> 8u) & 0x1fu) * 4u)) != 0u)
    {
        ebx = t397;
        loc_34 = t397;
        goto L_10049794;
    }
    eax = ((uint32_t)eax >> 8u) & 0x1fu;
E_1004a578:;
    goto L_1004a595;
L_1004994c:;
E_1004994c:;
    eax = 0u;
    goto L_1004994e;
L_10049971:;
E_10049971:;
    eax = 0u;
    goto L_10049973;
L_10049a10:;
E_10049a10:;
    d318 = (double)l_48;
    if (d318 == ((double)g_103295d8))
    {
        goto L_1004a55d;
    }
E_10049a25:;
    if (((struct o_1000d400_0 *)ebx)->f_4 == 0u)
    {
        goto L_10049bab;
    }
    eax = ((struct o_1000d400_0 *)ebx)->f_4;
E_10049a30:;
    if ((((struct o_100496f0_v3100 *)ebx)->f_c & 0xfu) == 0u)
    {
        eax = ((struct o_100496f0_v3100 *)ebx)->f_4;
        edx = *(uint32_t *)&((struct o_100496f0_v3100 *)ebx)->f_10;
    E_10049a65:;
        l_1c.f_0 = edx;
        if (eax == 0)
        {
            loc_1c = edx;
        E_10049a71:;
            eax = 0u;
        }
        else
        {
            loc_1c = edx;
        E_10049a6d:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_10049a73:;
        l_60.f_0 = loc_1c;
        l_64.f_0 = edi;
        *out_eax = eax;
        *out_edx = edx;
        t328 = ElemCurve_EvaluateWithFlag34((struct o_100544d0_0 *)eax, edi, loc_1c, in_fswx, pnx_st, pnx_top, pnx_fcw, out_edx);
        t329 = (*out_ecx);
        t330 = (*out_edx);
        d331 = xi_fpop(pnx_st, pnx_top);
        eax = t328;
        ecx = t329;
        edx = t330;
        x0 = d331;
    }
    else
    {
        eax = ((struct o_100496f0_v3100 *)ebx)->f_4;
        edx = *(uint32_t *)&((struct o_100496f0_v3100 *)ebx)->f_10;
    E_10049a3d:;
        l_20.f_0 = edx;
        if (eax == 0)
        {
            loc_20 = edx;
        E_10049a54:;
            l_60.f_0 = loc_20;
            l_64.f_0 = edi;
            *out_eax = 0u;
            *out_edx = edx;
            t324 = ElemCurve_EvaluateEaseIn(0u, 0, loc_20, (*out_eax), 0, (struct o_100546f0_5 *)(*out_esi), in_fswx, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx, &pnx_callee_esi);
            t325 = (*out_ecx);
            t326 = (*out_edx);
            d327 = xi_fpop(pnx_st, pnx_top);
            eax = t324;
            ecx = t325;
            edx = t326;
            x0 = d327;
        E_10049a63:;
        }
        else
        {
        E_10049a45:;
            l_60.f_0 = edx;
            l_64.f_0 = edi;
            *out_eax = ((struct o_10005a40_v6146 *)eax)->f_0;
            *out_edx = edx;
            t319 = ((struct o_10005a40_v6146 *)eax)->f_0;
            t320 = ElemCurve_EvaluateEaseIn(0u, (struct o_100546f0_1 *)t319, edx, (*out_eax), (struct o_100546f0_1 *)t319, (struct o_100546f0_5 *)(*out_esi), in_fswx, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx, &pnx_callee_esi);
            t321 = (*out_ecx);
            t322 = (*out_edx);
            d323 = xi_fpop(pnx_st, pnx_top);
            eax = t320;
            ecx = t321;
            edx = t322;
            x0 = d323;
        E_10049a52:;
        }
    }
E_10049a80:;
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_10049ba9;
    }
    eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
E_10049a93:;
    *out_ecx = ecx;
    *out_edx = edx;
    d332 = xi_fr(pnx_fcw, ((double)g_10329ce8) / x0);
    xi_fpush(pnx_st, pnx_top, d332);
    t333 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t334 = (*out_ecx);
    t335 = (uint32_t)(*out_edx);
    eax = t333;
    ecx = t334;
    edx = t335;
E_10049aa0:;
    d336 = xi_fr(pnx_fcw, x0 * ((double)g_1032b160));
    xi_fpush(pnx_st, pnx_top, d336);
    t337 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    edi = eax;
    eax = t337;
E_10049aad:;
    if ((uint32_t)edi > 0x7fffu)
    {
    E_10049ab5:;
        edi = 0x7fffu;
    }
E_10049aba:;
    t338 = self->f_d8;
    *(uint32_t *)&l_28 = (uint32_t)((uint32_t)((int16_t)edi));
    ecx = t338;
    edx = (uint32_t)t338 ^ (uint32_t)eax;
    eax = (uint32_t)((int16_t)edi);
    x0 = (double)((int32_t)((uint32_t)((int16_t)edi)));
L_10049b74:;
E_10049b74:;
    d339 = (double)self->f_cc;
    self->f_d6_2 = (uint16_t)((uint16_t)edi);
    t340 = ((uint32_t)edx & 0x1ffu) ^ (uint32_t)ecx;
    self->f_d8 = t340;
    if (!(x0 < d339))
    {
        edx = t340;
        goto L_1004a557;
    }
    edx = t340;
E_10049b9a:;
    self->f_cc = (float)((float)x0);
    edi = *(uint32_t *)&l_48;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_10049ad4:;
E_10049ad4:;
    *(uint32_t *)&l_24 = *(uint32_t *)&g_1065cb14;
    if (((struct o_1000d400_0 *)ebx)->f_4 == 0u)
    {
        goto L_10049bab;
    }
    eax = ((struct o_1000d400_0 *)ebx)->f_4;
    loc_24 = *(uint32_t *)&g_1065cb14;
E_10049ae9:;
    if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
    {
    E_10049b13:;
        if (eax == 0)
        {
        E_10049b1b:;
            eax = 0u;
        }
        else
        {
        E_10049b17:;
            eax = ((struct o_100013c0_t3 *)eax)->f_0;
        }
    E_10049b1d:;
        l_60.f_0 = loc_24;
        *out_edx = edx;
        t307 = ElemCurve_Evaluate(0u, (uintptr_t)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_10054500_3 *)((struct o_1003de80_v35 *)eax), in_fswx, loc_24, pnx_st, pnx_top, pnx_fcw, out_edx);
        t308 = (*out_ecx);
        t309 = (*out_edx);
        d310 = xi_fpop(pnx_st, pnx_top);
        eax = t307;
        ecx = t308;
        edx = t309;
        x0 = d310;
    }
    else
    {
    E_10049aef:;
        if (eax == 0)
        {
        E_10049b03:;
            l_60.f_0 = loc_24;
            *out_edx = loc_24;
            t303 = (uint32_t)ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)loc_24), pnx_st, pnx_top, pnx_fcw, out_edx);
            t304 = (*out_ecx);
            t305 = (*out_edx);
            d306 = xi_fpop(pnx_st, pnx_top);
            eax = t303;
            ecx = t304;
            edx = t305;
            x0 = d306;
        E_10049b11:;
        }
        else
        {
        E_10049af3:;
            l_60.f_0 = loc_24;
            *out_edx = loc_24;
            t298 = *((struct o_1003de80_v35 **)eax);
            t299 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t298, (uintptr_t)t298, (struct o_1003c970_v20 *)t298, in_fswx, (uintptr_t)t298, xi_as_f32((uint32_t)loc_24), pnx_st, pnx_top, pnx_fcw, out_edx);
            t300 = (*out_ecx);
            t301 = (*out_edx);
            d302 = xi_fpop(pnx_st, pnx_top);
            eax = t299;
            ecx = t300;
            edx = t301;
            x0 = d302;
        E_10049b01:;
        }
    }
E_10049b29:;
    if ((xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        goto L_10049ba9;
    }
    eax = xi_fsw(x0, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
E_10049b38:;
    *out_ecx = ecx;
    *out_edx = edx;
    d311 = xi_fr(pnx_fcw, ((double)g_10329ce8) / x0);
    xi_fpush(pnx_st, pnx_top, d311);
    t312 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t313 = (*out_ecx);
    t314 = (uint32_t)(*out_edx);
    eax = t312;
    ecx = t313;
    edx = t314;
E_10049b45:;
    d315 = xi_fr(pnx_fcw, x0 * ((double)g_1032b160));
    xi_fpush(pnx_st, pnx_top, d315);
    t316 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    edi = eax;
    eax = t316;
E_10049b52:;
    if ((uint32_t)edi > 0x7fffu)
    {
    E_10049b5a:;
        edi = 0x7fffu;
    }
E_10049b5f:;
    t317 = self->f_d8;
    *(uint32_t *)&l_28 = (uint32_t)((uint32_t)((int16_t)edi));
    ecx = t317;
    edx = (uint32_t)t317 ^ (uint32_t)eax;
    eax = (uint32_t)((int16_t)edi);
    x0 = (double)((int32_t)((uint32_t)((int16_t)edi)));
    goto L_10049b74;
L_10049ba9:;
E_10049ba9:;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
L_10049bab:;
E_10049bab:;
    *(uint32_t *)&self->f_cc = 0x46fffe00u;
    goto L_1004a55d;
L_10049bba:;
E_10049bba:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049c13:;
        l_60.f_0 = 8u;
        loc_60 = 8u;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049bc1:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049bed:;
            if (eax == 0)
            {
            E_10049c02:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t293 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t294 = (*out_edx);
                d295 = xi_fpop(pnx_st, pnx_top);
                eax = t293;
                edx = t294;
                x0 = d295;
            E_10049c0c:;
                l_60.f_0 = 8u;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 8u;
            }
            else
            {
            E_10049bf1:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t289 = *((uintptr_t *)eax);
                t290 = ElemCurve_Evaluate(0u, t289, t289, (struct o_10054500_3 *)t289, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t291 = (*out_edx);
                d292 = xi_fpop(pnx_st, pnx_top);
                eax = t290;
                edx = t291;
                x0 = d292;
            E_10049bfb:;
                l_60.f_0 = 8u;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 8u;
            }
        }
        else
        {
        E_10049bc7:;
            if (eax == 0)
            {
            E_10049bdc:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t286 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t287 = (*out_edx);
                d288 = xi_fpop(pnx_st, pnx_top);
                eax = t286;
                edx = t287;
                x0 = d288;
            E_10049be6:;
                l_60.f_0 = 8u;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 8u;
            }
            else
            {
            E_10049bcb:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t282 = *((uintptr_t *)eax);
                t283 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t282, t282, (struct o_1003c970_v20 *)t282, in_fswx, t282, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t284 = (*out_edx);
                d285 = xi_fpop(pnx_st, pnx_top);
                eax = t283;
                edx = t284;
                x0 = d285;
            E_10049bd5:;
                l_60.f_0 = 8u;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 8u;
            }
        }
    }
L_10049eab:;
E_10049eab:;
    *out_eax = eax;
    *out_edx = edx;
    t296 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, loc_60, (*out_edx), out_edx);
    t297 = (*out_edx);
    eax = t296;
    edx = t297;
E_10049eb2:;
    if (eax == 0)
    {
        goto L_1004a55b;
    }
E_10049eba:;
    ((struct o_10020ba0_v534 *)eax)->f_4 = (float)((float)x0);
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_10049c20:;
E_10049c20:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049c79:;
        l_60.f_0 = 0x1fu;
        loc_60 = 0x1fu;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049c27:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049c53:;
            if (eax == 0)
            {
            E_10049c68:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t279 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t280 = (*out_edx);
                d281 = xi_fpop(pnx_st, pnx_top);
                eax = t279;
                edx = t280;
                x0 = d281;
            E_10049c72:;
                l_60.f_0 = 0x1fu;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 0x1fu;
            }
            else
            {
            E_10049c57:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t275 = *((uintptr_t *)eax);
                t276 = ElemCurve_Evaluate(0u, t275, t275, (struct o_10054500_3 *)t275, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t277 = (*out_edx);
                d278 = xi_fpop(pnx_st, pnx_top);
                eax = t276;
                edx = t277;
                x0 = d278;
            E_10049c61:;
                l_60.f_0 = 0x1fu;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 0x1fu;
            }
        }
        else
        {
        E_10049c2d:;
            if (eax == 0)
            {
            E_10049c42:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t272 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t273 = (*out_edx);
                d274 = xi_fpop(pnx_st, pnx_top);
                eax = t272;
                edx = t273;
                x0 = d274;
            E_10049c4c:;
                l_60.f_0 = 0x1fu;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 0x1fu;
            }
            else
            {
            E_10049c31:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t268 = *((uintptr_t *)eax);
                t269 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t268, t268, (struct o_1003c970_v20 *)t268, in_fswx, t268, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t270 = (*out_edx);
                d271 = xi_fpop(pnx_st, pnx_top);
                eax = t269;
                edx = t270;
                x0 = d271;
            E_10049c3b:;
                l_60.f_0 = 0x1fu;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 0x1fu;
            }
        }
    }
    goto L_10049eab;
L_10049c86:;
E_10049c86:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049cdf:;
        l_60.f_0 = 0x1fu;
        loc_60 = 0x1fu;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049c8d:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049cb9:;
            if (eax == 0)
            {
            E_10049cce:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t263 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t264 = (*out_edx);
                d265 = xi_fpop(pnx_st, pnx_top);
                eax = t263;
                edx = t264;
                x0 = d265;
            E_10049cd8:;
                l_60.f_0 = 0x1fu;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 0x1fu;
            }
            else
            {
            E_10049cbd:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t259 = *((uintptr_t *)eax);
                t260 = ElemCurve_Evaluate(0u, t259, t259, (struct o_10054500_3 *)t259, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t261 = (*out_edx);
                d262 = xi_fpop(pnx_st, pnx_top);
                eax = t260;
                edx = t261;
                x0 = d262;
            E_10049cc7:;
                l_60.f_0 = 0x1fu;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 0x1fu;
            }
        }
        else
        {
        E_10049c93:;
            if (eax == 0)
            {
            E_10049ca8:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t256 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t257 = (*out_edx);
                d258 = xi_fpop(pnx_st, pnx_top);
                eax = t256;
                edx = t257;
                x0 = d258;
            E_10049cb2:;
                l_60.f_0 = 0x1fu;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 0x1fu;
            }
            else
            {
            E_10049c97:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t252 = *((uintptr_t *)eax);
                t253 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t252, t252, (struct o_1003c970_v20 *)t252, in_fswx, t252, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t254 = (*out_edx);
                d255 = xi_fpop(pnx_st, pnx_top);
                eax = t253;
                edx = t254;
                x0 = d255;
            E_10049ca1:;
                l_60.f_0 = 0x1fu;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
                loc_60 = 0x1fu;
            }
        }
    }
L_10049f0f:;
E_10049f0f:;
    *out_eax = eax;
    *out_edx = edx;
    t266 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, loc_60, (*out_edx), out_edx);
    t267 = (*out_edx);
    eax = t266;
    edx = t267;
E_10049f16:;
    if (eax == 0)
    {
        goto L_1004a55b;
    }
E_10049f1e:;
    ((struct o_10036c70_v370 *)eax)->f_8 = (float)((float)x0);
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_10049cec:;
E_10049cec:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049d41:;
        *(uint32_t *)&l_30.f_0 = 0u;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049cf3:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049d1d:;
            if (eax == 0)
            {
            E_10049d31:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t241 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t242 = (*out_edx);
                d243 = xi_fpop(pnx_st, pnx_top);
                eax = t241;
                edx = t242;
                x0 = d243;
            E_10049d3b:;
                l_30.f_0 = (float)((float)((double)((float)x0)));
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049d21:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t237 = *((uintptr_t *)eax);
                t238 = ElemCurve_Evaluate(0u, t237, t237, (struct o_10054500_3 *)t237, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t239 = (*out_edx);
                d240 = xi_fpop(pnx_st, pnx_top);
                eax = t238;
                edx = t239;
                x0 = d240;
            E_10049d2b:;
                l_30.f_0 = (float)((float)((double)((float)x0)));
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
        else
        {
        E_10049cf9:;
            if (eax == 0)
            {
            E_10049d0d:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t234 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t235 = (*out_edx);
                d236 = xi_fpop(pnx_st, pnx_top);
                eax = t234;
                edx = t235;
                x0 = d236;
            E_10049d17:;
                l_30.f_0 = (float)((float)((double)((float)x0)));
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049cfd:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t230 = *((uintptr_t *)eax);
                t231 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t230, t230, (struct o_1003c970_v20 *)t230, in_fswx, t230, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t232 = (*out_edx);
                d233 = xi_fpop(pnx_st, pnx_top);
                eax = t231;
                edx = t232;
                x0 = d233;
            E_10049d07:;
                l_30.f_0 = (float)((float)((double)((float)x0)));
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
    }
E_10049d49:;
    l_60.f_0 = 0x1fu;
    *out_eax = eax;
    *out_edx = edx;
    t244 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 0x1fu, (*out_edx), out_edx);
    t245 = (*out_ecx);
    t246 = (*out_edx);
    eax = t244;
    ecx = t245;
    edx = t246;
E_10049d52:;
    *out_ebx = ebx;
    *out_edx = edx;
    d247 = g_1032abc8;
    d248 = (double)l_30.f_0;
    xi_fpush(pnx_st, pnx_top, d247);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t249 = (uint32_t)(XI_AT(-96) free_CIfmod_103138fa((*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t250 = (*out_edx);
    edx = t250;
    edi = eax;
    eax = t249;
    x0 = d248;
E_10049d63:;
    d251 = xi_fr(pnx_fcw, x0 * ((double)g_10329d30));
    if ((xi_fsw(d251, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d251, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d251;
    }
    else
    {
        eax = xi_fsw(d251, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d251;
    E_10049d78:;
        x0 = xi_fr(pnx_fcw, x0 - ((double)g_10329d2c));
    }
E_10049d7e:;
    if (x0 < ((double)g_10329d28))
    {
    E_10049d8b:;
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10329d2c));
    }
E_10049d91:;
    if (edi == 0)
    {
        goto L_1004a57a;
    }
E_10049d99:;
    ((struct o_100496f0_v3486 *)edi)->f_18 = (float)((float)x0);
    edi = *(uint32_t *)&l_48;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_10049da5:;
E_10049da5:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049dfa:;
        *(uint32_t *)&l_2c.f_0 = 0u;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049dac:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049dd6:;
            if (eax == 0)
            {
            E_10049dea:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t219 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t220 = (*out_edx);
                d221 = xi_fpop(pnx_st, pnx_top);
                eax = t219;
                edx = t220;
                x0 = d221;
            E_10049df4:;
                l_2c.f_0 = (float)((float)((double)((float)x0)));
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049dda:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t215 = *((uintptr_t *)eax);
                t216 = ElemCurve_Evaluate(0u, t215, t215, (struct o_10054500_3 *)t215, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t217 = (*out_edx);
                d218 = xi_fpop(pnx_st, pnx_top);
                eax = t216;
                edx = t217;
                x0 = d218;
            E_10049de4:;
                l_2c.f_0 = (float)((float)((double)((float)x0)));
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
        else
        {
        E_10049db2:;
            if (eax == 0)
            {
            E_10049dc6:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t212 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t213 = (*out_edx);
                d214 = xi_fpop(pnx_st, pnx_top);
                eax = t212;
                edx = t213;
                x0 = d214;
            E_10049dd0:;
                l_2c.f_0 = (float)((float)((double)((float)x0)));
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049db6:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t208 = *((uintptr_t *)eax);
                t209 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t208, t208, (struct o_1003c970_v20 *)t208, in_fswx, t208, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t210 = (*out_edx);
                d211 = xi_fpop(pnx_st, pnx_top);
                eax = t209;
                edx = t210;
                x0 = d211;
            E_10049dc0:;
                l_2c.f_0 = (float)((float)((double)((float)x0)));
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
    }
E_10049e02:;
    l_60.f_0 = 0x1fu;
    *out_eax = eax;
    *out_edx = edx;
    t222 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 0x1fu, (*out_edx), out_edx);
    t223 = (*out_ecx);
    t224 = (*out_edx);
    eax = t222;
    ecx = t223;
    edx = t224;
E_10049e0b:;
    *out_ebx = ebx;
    *out_edx = edx;
    d225 = g_1032abc8;
    d226 = (double)l_2c.f_0;
    xi_fpush(pnx_st, pnx_top, d225);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t227 = (uint32_t)(XI_AT(-96) free_CIfmod_103138fa((*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    t228 = (*out_edx);
    edx = t228;
    edi = eax;
    eax = t227;
    x0 = d226;
E_10049e1c:;
    d229 = xi_fr(pnx_fcw, x0 * ((double)g_10329d30));
    if ((xi_fsw(d229, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d229, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d229;
    }
    else
    {
        eax = xi_fsw(d229, (double)g_10329d30, (*pnx_top), 1u, (uint32_t)in_fswx) & 0x4100u;
        x0 = d229;
    E_10049e31:;
        x0 = xi_fr(pnx_fcw, x0 - ((double)g_10329d2c));
    }
E_10049e37:;
    if (x0 < ((double)g_10329d28))
    {
    E_10049e44:;
        x0 = xi_fr(pnx_fcw, x0 + ((double)g_10329d2c));
    }
E_10049e4a:;
    if (edi == 0)
    {
        goto L_1004a57a;
    }
E_10049e52:;
    ((struct o_100496f0_v3561 *)edi)->f_1c = (float)((float)x0);
    edi = *(uint32_t *)&l_48;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_10049e5e:;
E_10049e5e:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049ea3:;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049e65:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049e87:;
            if (eax == 0)
            {
            E_10049e97:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t205 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t206 = (*out_edx);
                d207 = xi_fpop(pnx_st, pnx_top);
                eax = t205;
                edx = t206;
                x0 = d207;
            E_10049ea1:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049e8b:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t201 = *((uintptr_t *)eax);
                t202 = ElemCurve_Evaluate(0u, t201, t201, (struct o_10054500_3 *)t201, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t203 = (*out_edx);
                d204 = xi_fpop(pnx_st, pnx_top);
                eax = t202;
                edx = t203;
                x0 = d204;
            E_10049e95:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
        else
        {
        E_10049e6b:;
            if (eax == 0)
            {
            E_10049e7b:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t198 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t199 = (*out_edx);
                d200 = xi_fpop(pnx_st, pnx_top);
                eax = t198;
                edx = t199;
                x0 = d200;
            E_10049e85:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049e6f:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t194 = *((uintptr_t *)eax);
                t195 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t194, t194, (struct o_1003c970_v20 *)t194, in_fswx, t194, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t196 = (*out_edx);
                d197 = xi_fpop(pnx_st, pnx_top);
                eax = t195;
                edx = t196;
                x0 = d197;
            E_10049e79:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
    }
E_10049ea9:;
    l_60.f_0 = 2u;
    loc_60 = 2u;
    goto L_10049eab;
L_10049ec2:;
E_10049ec2:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049f07:;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049ec9:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049eeb:;
            if (eax == 0)
            {
            E_10049efb:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t191 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t192 = (*out_edx);
                d193 = xi_fpop(pnx_st, pnx_top);
                eax = t191;
                edx = t192;
                x0 = d193;
            E_10049f05:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049eef:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t187 = *((uintptr_t *)eax);
                t188 = ElemCurve_Evaluate(0u, t187, t187, (struct o_10054500_3 *)t187, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t189 = (*out_edx);
                d190 = xi_fpop(pnx_st, pnx_top);
                eax = t188;
                edx = t189;
                x0 = d190;
            E_10049ef9:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
        else
        {
        E_10049ecf:;
            if (eax == 0)
            {
            E_10049edf:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t184 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t185 = (*out_edx);
                d186 = xi_fpop(pnx_st, pnx_top);
                eax = t184;
                edx = t185;
                x0 = d186;
            E_10049ee9:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049ed3:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t180 = *((uintptr_t *)eax);
                t181 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t180, t180, (struct o_1003c970_v20 *)t180, in_fswx, t180, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t182 = (*out_edx);
                d183 = xi_fpop(pnx_st, pnx_top);
                eax = t181;
                edx = t182;
                x0 = d183;
            E_10049edd:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
    }
E_10049f0d:;
    l_60.f_0 = 2u;
    loc_60 = 2u;
    goto L_10049f0f;
L_10049f26:;
E_10049f26:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049f6b:;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049f2d:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049f4f:;
            if (eax == 0)
            {
            E_10049f5f:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t175 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t176 = (*out_edx);
                d177 = xi_fpop(pnx_st, pnx_top);
                eax = t175;
                edx = t176;
                x0 = d177;
            E_10049f69:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049f53:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t171 = *((uintptr_t *)eax);
                t172 = ElemCurve_Evaluate(0u, t171, t171, (struct o_10054500_3 *)t171, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t173 = (*out_edx);
                d174 = xi_fpop(pnx_st, pnx_top);
                eax = t172;
                edx = t173;
                x0 = d174;
            E_10049f5d:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
        else
        {
        E_10049f33:;
            if (eax == 0)
            {
            E_10049f43:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t168 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t169 = (*out_edx);
                d170 = xi_fpop(pnx_st, pnx_top);
                eax = t168;
                edx = t169;
                x0 = d170;
            E_10049f4d:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049f37:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t164 = *((uintptr_t *)eax);
                t165 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t164, t164, (struct o_1003c970_v20 *)t164, in_fswx, t164, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t166 = (*out_edx);
                d167 = xi_fpop(pnx_st, pnx_top);
                eax = t165;
                edx = t166;
                x0 = d167;
            E_10049f41:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
    }
E_10049f71:;
    l_60.f_0 = 2u;
    *out_eax = eax;
    *out_edx = edx;
    t178 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 2u, (*out_edx), out_edx);
    t179 = (*out_edx);
    eax = t178;
    edx = t179;
E_10049f7a:;
    if (eax == 0)
    {
        goto L_1004a55b;
    }
E_10049f82:;
    ((struct o_1002b6e0_3 *)eax)->f_c = (float)((float)x0);
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_10049f8a:;
E_10049f8a:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049fcf:;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049f91:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_10049fb3:;
            if (eax == 0)
            {
            E_10049fc3:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t159 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t160 = (*out_edx);
                d161 = xi_fpop(pnx_st, pnx_top);
                eax = t159;
                edx = t160;
                x0 = d161;
            E_10049fcd:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049fb7:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t155 = *((uintptr_t *)eax);
                t156 = ElemCurve_Evaluate(0u, t155, t155, (struct o_10054500_3 *)t155, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t157 = (*out_edx);
                d158 = xi_fpop(pnx_st, pnx_top);
                eax = t156;
                edx = t157;
                x0 = d158;
            E_10049fc1:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
        else
        {
        E_10049f97:;
            if (eax == 0)
            {
            E_10049fa7:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t152 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t153 = (*out_edx);
                d154 = xi_fpop(pnx_st, pnx_top);
                eax = t152;
                edx = t153;
                x0 = d154;
            E_10049fb1:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049f9b:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t148 = *((uintptr_t *)eax);
                t149 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t148, t148, (struct o_1003c970_v20 *)t148, in_fswx, t148, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t150 = (*out_edx);
                d151 = xi_fpop(pnx_st, pnx_top);
                eax = t149;
                edx = t150;
                x0 = d151;
            E_10049fa5:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
    }
E_10049fd5:;
    l_60.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t162 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 1u, (*out_edx), out_edx);
    t163 = (*out_edx);
    eax = t162;
    edx = t163;
E_10049fde:;
    if (eax == 0)
    {
        goto L_1004a55b;
    }
E_10049fe6:;
    ((struct o_100496f0_v3767 *)eax)->f_14 = (float)((float)x0);
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_10049fee:;
E_10049fee:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_1004a033:;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_10049ff5:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_1004a017:;
            if (eax == 0)
            {
            E_1004a027:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t143 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t144 = (*out_edx);
                d145 = xi_fpop(pnx_st, pnx_top);
                eax = t143;
                edx = t144;
                x0 = d145;
            E_1004a031:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_1004a01b:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t139 = *((uintptr_t *)eax);
                t140 = ElemCurve_Evaluate(0u, t139, t139, (struct o_10054500_3 *)t139, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t141 = (*out_edx);
                d142 = xi_fpop(pnx_st, pnx_top);
                eax = t140;
                edx = t141;
                x0 = d142;
            E_1004a025:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
        else
        {
        E_10049ffb:;
            if (eax == 0)
            {
            E_1004a00b:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t136 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t137 = (*out_edx);
                d138 = xi_fpop(pnx_st, pnx_top);
                eax = t136;
                edx = t137;
                x0 = d138;
            E_1004a015:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_10049fff:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t132 = *((uintptr_t *)eax);
                t133 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t132, t132, (struct o_1003c970_v20 *)t132, in_fswx, t132, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t134 = (*out_edx);
                d135 = xi_fpop(pnx_st, pnx_top);
                eax = t133;
                edx = t134;
                x0 = d135;
            E_1004a009:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
    }
E_1004a039:;
    l_60.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t146 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 1u, (*out_edx), out_edx);
    t147 = (*out_edx);
    eax = t146;
    edx = t147;
E_1004a042:;
    if (eax == 0)
    {
        goto L_1004a55b;
    }
E_1004a04a:;
    ((struct o_100496f0_v3486 *)eax)->f_18 = (float)((float)x0);
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_1004a052:;
E_1004a052:;
    if (((struct o_10005a40_v7208 *)ebx)->f_4 == 0)
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_1004a097:;
        x0 = (double)g_103295d8;
    }
    else
    {
        eax = ((struct o_10005a40_v7208 *)ebx)->f_4;
    E_1004a059:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_1004a07b:;
            if (eax == 0)
            {
            E_1004a08b:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t127 = ElemCurve_Evaluate(0u, 0u, 0u, 0, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t128 = (*out_edx);
                d129 = xi_fpop(pnx_st, pnx_top);
                eax = t127;
                edx = t128;
                x0 = d129;
            E_1004a095:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_1004a07f:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t123 = *((uintptr_t *)eax);
                t124 = ElemCurve_Evaluate(0u, t123, t123, (struct o_10054500_3 *)t123, in_fswx, edi, pnx_st, pnx_top, pnx_fcw, out_edx);
                t125 = (*out_edx);
                d126 = xi_fpop(pnx_st, pnx_top);
                eax = t124;
                edx = t125;
                x0 = d126;
            E_1004a089:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
        else
        {
        E_1004a05f:;
            if (eax == 0)
            {
            E_1004a06f:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t120 = ElemCurve_EvaluateEaseInOut(0u, 0, 0u, 0, in_fswx, 0u, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t121 = (*out_edx);
                d122 = xi_fpop(pnx_st, pnx_top);
                eax = t120;
                edx = t121;
                x0 = d122;
            E_1004a079:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
            else
            {
            E_1004a063:;
                l_60.f_0 = edi;
                *out_edx = edx;
                t116 = *((uintptr_t *)eax);
                t117 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)t116, t116, (struct o_1003c970_v20 *)t116, in_fswx, t116, xi_as_f32((uint32_t)edi), pnx_st, pnx_top, pnx_fcw, out_edx);
                t118 = (*out_edx);
                d119 = xi_fpop(pnx_st, pnx_top);
                eax = t117;
                edx = t118;
                x0 = d119;
            E_1004a06d:;
                loc_50 = l_50.f_0;
                loc_54 = l_54.f_0;
                loc_58 = l_58.f_0;
                loc_5c = l_5c.f_0;
                loc_44 = l_44.f_0;
            }
        }
    }
E_1004a09d:;
    l_60.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    t130 = (uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)self, 1u, (*out_edx), out_edx);
    t131 = (*out_edx);
    eax = t130;
    edx = t131;
E_1004a0a6:;
    if (eax == 0)
    {
        goto L_1004a55b;
    }
E_1004a0ae:;
    ((struct o_100496f0_v3561 *)eax)->f_1c = (float)((float)x0);
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_1004a0b6:;
E_1004a0b6:;
    t81 = YmGenerater_AttachCalc(-96, 0x0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
E_1004a0bd:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1004a57c;
    }
E_1004a0c5:;
    *out_eax = eax;
    *out_edx = edx;
    t83 = YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)self);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_1004a0cc:;
    *(uint32_t *)&l_28 = (uint32_t)eax;
    *out_eax = eax;
    *out_edx = edx;
    d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)eax)) + ((double)self->f_d0)) - ((double)self->f_c8));
    t87 = YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)ecx);
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
    x0 = d86;
E_1004a0e5:;
    *(uint32_t *)&l_28 = (uint32_t)eax;
    d90 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, ((double)((int32_t)eax)) + ((double)self->f_d0))));
    l_28 = (float)((float)((double)((float)d90)));
    if ((xi_fsw(d90, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
    E_1004a10e:;
        *(uint32_t *)&l_28 = 0x3f800000u;
    }
E_1004a116:;
    if (((struct o_1000d400_0 *)ebx)->f_4 == 0u)
    {
        eax = ((struct o_1000d400_0 *)ebx)->f_4;
    E_1004a15b:;
        *(uint32_t *)&l_40.f_0 = 0u;
    }
    else
    {
        eax = ((struct o_1000d400_0 *)ebx)->f_4;
    E_1004a11d:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_1004a13f:;
            if (eax == 0)
            {
            E_1004a147:;
                eax = 0u;
            }
            else
            {
            E_1004a143:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004a149:;
            t96 = *(uint32_t *)&l_28;
            l_60.f_0 = t96;
            *out_edx = t96;
            t97 = ElemCurve_Evaluate(0u, (uintptr_t)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_10054500_3 *)((struct o_1003de80_v35 *)eax), in_fswx, t96, pnx_st, pnx_top, pnx_fcw, out_edx);
            t98 = (*out_ecx);
            t99 = (*out_edx);
            d100 = xi_fpop(pnx_st, pnx_top);
            eax = t97;
            ecx = t98;
            edx = t99;
            x0 = d100;
        E_1004a155:;
            l_40.f_0 = (float)((float)((double)((float)x0)));
        }
        else
        {
        E_1004a123:;
            if (eax == 0)
            {
            E_1004a12b:;
                eax = 0u;
            }
            else
            {
            E_1004a127:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004a12d:;
            t91 = *(uint32_t *)&l_28;
            l_60.f_0 = t91;
            *out_edx = edx;
            t92 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_1003c970_v20 *)((struct o_1003de80_v35 *)eax), in_fswx, (uintptr_t)((struct o_1003de80_v35 *)eax), xi_as_f32((uint32_t)t91), pnx_st, pnx_top, pnx_fcw, out_edx);
            t93 = (*out_ecx);
            t94 = (*out_edx);
            d95 = xi_fpop(pnx_st, pnx_top);
            eax = t92;
            ecx = t93;
            edx = t94;
            x0 = d95;
        E_1004a139:;
            l_40.f_0 = (float)((float)((double)((float)x0)));
        }
    }
E_1004a163:;
    *out_ebx = ebx;
    d101 = g_1032abc8;
    d102 = (double)l_40.f_0;
    xi_fpush(pnx_st, pnx_top, d101);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t103 = (uint32_t)(XI_AT(-96) free_CIfmod_103138fa((*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t103;
    x0 = d102;
E_1004a172:;
    d104 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3b8));
    l_40.f_0 = (float)((float)((double)((float)d104)));
    if ((xi_fsw(d104, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d104, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_40_f = (double)((float)d104);
    }
    else
    {
        eax = xi_fsw(d104, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_40_f = (double)((float)d104);
    E_1004a18b:;
        d105 = xi_fr(pnx_fcw, loc_40_f - ((double)g_10329d2c));
        l_40.f_0 = (float)((float)((double)((float)d105)));
        loc_40_f = (double)((float)d105);
    }
E_1004a199:;
    if (loc_40_f < ((double)g_10329d28))
    {
    E_1004a1aa:;
        d106 = xi_fr(pnx_fcw, loc_40_f + ((double)g_10329d2c));
        l_40.f_0 = (float)((float)((double)((float)d106)));
        loc_40_f = (double)((float)d106);
    }
E_1004a1b8:;
    t107 = ((struct o_100496f0_v3980 *)self->f_a4)->f_34;
    t108 = ((struct o_100496f0_v3980 *)self->f_a4)->f_38;
    t109 = ((struct o_100496f0_v3980 *)self->f_a4)->f_30;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_38 = 0u;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_34 = 0u;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_30 = 0u;
    l_60.f_0 = (uint32_t)cow_f2bits(loc_40_f);
    t110 = l_44.f_0;
    l_64.f_0 = t110;
    XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_60_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)t110, (uintptr_t)cow_f2bits(loc_40_f));
    ebx = t107;
    ebp = t108;
    edi = t109;
E_1004a1f6:;
    t111 = l_44.f_0;
    l_60.f_0 = t111;
    t112 = self->f_a4;
    l_64.f_0 = t112;
    l_68.f_0 = t112;
    XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t112, (uintptr_t)t112, (uintptr_t)t111);
E_1004a214:;
    t113 = self->f_a4;
    ((struct o_100496f0_v3980 *)t113)->f_30 = edi;
    t114 = *(uint32_t *)&l_48;
    ((struct o_100496f0_v3980 *)t113)->f_34 = ebx;
    t115 = *(uint32_t *)&l_34.f_0;
    ((struct o_100496f0_v3980 *)t113)->f_38 = ebp;
    edx = t113 + 0x30u;
    ebx = t115;
    ebp = l_44.f_0;
    edi = t114;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_1004a236:;
E_1004a236:;
    t46 = YmGenerater_AttachCalc(-96, 0x0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_1004a23d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1004a57c;
    }
E_1004a245:;
    *out_eax = eax;
    *out_edx = edx;
    t48 = YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)self);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_1004a24c:;
    *(uint32_t *)&l_28 = (uint32_t)eax;
    *out_eax = eax;
    *out_edx = edx;
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)eax)) + ((double)self->f_d0)) - ((double)self->f_c8));
    t52 = YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)ecx);
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
    x0 = d51;
E_1004a265:;
    *(uint32_t *)&l_28 = (uint32_t)eax;
    d55 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, ((double)((int32_t)eax)) + ((double)self->f_d0))));
    l_28 = (float)((float)((double)((float)d55)));
    if ((xi_fsw(d55, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
    E_1004a28e:;
        *(uint32_t *)&l_28 = 0x3f800000u;
    }
E_1004a296:;
    if (((struct o_1000d400_0 *)ebx)->f_4 == 0u)
    {
        eax = ((struct o_1000d400_0 *)ebx)->f_4;
    E_1004a2db:;
        *(uint32_t *)&l_3c.f_0 = 0u;
    }
    else
    {
        eax = ((struct o_1000d400_0 *)ebx)->f_4;
    E_1004a29d:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_1004a2bf:;
            if (eax == 0)
            {
            E_1004a2c7:;
                eax = 0u;
            }
            else
            {
            E_1004a2c3:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004a2c9:;
            t61 = *(uint32_t *)&l_28;
            l_60.f_0 = t61;
            *out_edx = t61;
            t62 = ElemCurve_Evaluate(0u, (uintptr_t)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_10054500_3 *)((struct o_1003de80_v35 *)eax), in_fswx, t61, pnx_st, pnx_top, pnx_fcw, out_edx);
            t63 = (*out_ecx);
            t64 = (*out_edx);
            d65 = xi_fpop(pnx_st, pnx_top);
            eax = t62;
            ecx = t63;
            edx = t64;
            x0 = d65;
        E_1004a2d5:;
            l_3c.f_0 = (float)((float)((double)((float)x0)));
        }
        else
        {
        E_1004a2a3:;
            if (eax == 0)
            {
            E_1004a2ab:;
                eax = 0u;
            }
            else
            {
            E_1004a2a7:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004a2ad:;
            t56 = *(uint32_t *)&l_28;
            l_60.f_0 = t56;
            *out_edx = edx;
            t57 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_1003c970_v20 *)((struct o_1003de80_v35 *)eax), in_fswx, (uintptr_t)((struct o_1003de80_v35 *)eax), xi_as_f32((uint32_t)t56), pnx_st, pnx_top, pnx_fcw, out_edx);
            t58 = (*out_ecx);
            t59 = (*out_edx);
            d60 = xi_fpop(pnx_st, pnx_top);
            eax = t57;
            ecx = t58;
            edx = t59;
            x0 = d60;
        E_1004a2b9:;
            l_3c.f_0 = (float)((float)((double)((float)x0)));
        }
    }
E_1004a2e3:;
    *out_ebx = ebx;
    d66 = g_1032abc8;
    d67 = (double)l_3c.f_0;
    xi_fpush(pnx_st, pnx_top, d66);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t68 = (uint32_t)(XI_AT(-96) free_CIfmod_103138fa((*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t68;
    x0 = d67;
E_1004a2f2:;
    d69 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3b8));
    l_3c.f_0 = (float)((float)((double)((float)d69)));
    if ((xi_fsw(d69, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d69, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_3c_f = (double)((float)d69);
    }
    else
    {
        eax = xi_fsw(d69, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_3c_f = (double)((float)d69);
    E_1004a30b:;
        d70 = xi_fr(pnx_fcw, loc_3c_f - ((double)g_10329d2c));
        l_3c.f_0 = (float)((float)((double)((float)d70)));
        loc_3c_f = (double)((float)d70);
    }
E_1004a319:;
    if (loc_3c_f < ((double)g_10329d28))
    {
    E_1004a32a:;
        d71 = xi_fr(pnx_fcw, loc_3c_f + ((double)g_10329d2c));
        l_3c.f_0 = (float)((float)((double)((float)d71)));
        loc_3c_f = (double)((float)d71);
    }
E_1004a338:;
    t72 = ((struct o_100496f0_v3980 *)self->f_a4)->f_34;
    t73 = ((struct o_100496f0_v3980 *)self->f_a4)->f_38;
    t74 = ((struct o_100496f0_v3980 *)self->f_a4)->f_30;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_38 = 0u;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_34 = 0u;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_30 = 0u;
    l_60.f_0 = (uint32_t)cow_f2bits(loc_3c_f);
    t75 = l_44.f_0;
    l_64.f_0 = t75;
    XI_CALL_AT(-92, (uintptr_t)(*(uintptr_t *)((unsigned char *)(((struct o_10027de0_v40 *)g_1047cf7c)->f_0) + XI_BY(0x64, 0xc8))), 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)t75, (uintptr_t)cow_f2bits(loc_3c_f));
    ebx = t72;
    ebp = t73;
    edi = t74;
E_1004a376:;
    t76 = l_44.f_0;
    l_60.f_0 = t76;
    t77 = self->f_a4;
    l_64.f_0 = t77;
    l_68.f_0 = t77;
    XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t77, (uintptr_t)t77, (uintptr_t)t76);
E_1004a394:;
    t78 = self->f_a4;
    ((struct o_100496f0_v3980 *)t78)->f_30 = edi;
    t79 = *(uint32_t *)&l_48;
    ((struct o_100496f0_v3980 *)t78)->f_34 = ebx;
    t80 = *(uint32_t *)&l_34.f_0;
    ((struct o_100496f0_v3980 *)t78)->f_38 = ebp;
    edx = t78 + 0x30u;
    ebx = t80;
    ebp = l_44.f_0;
    edi = t79;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_1004a3b6:;
E_1004a3b6:;
    t11 = YmGenerater_AttachCalc(-96, 0x0u, (uintptr_t)self, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), in_fswx, (*out_ebp), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1004a3bd:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_1004a57c;
    }
E_1004a3c5:;
    *out_eax = eax;
    *out_edx = edx;
    t13 = YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)self);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1004a3cc:;
    *(uint32_t *)&l_28 = (uint32_t)eax;
    *out_eax = eax;
    *out_edx = edx;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)eax)) + ((double)self->f_d0)) - ((double)self->f_c8));
    t17 = YmGenerater_YmGenerater_GetLife((struct o_100493b0_0 *)ecx);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    x0 = d16;
E_1004a3e5:;
    *(uint32_t *)&l_28 = (uint32_t)eax;
    d20 = xi_fr(pnx_fcw, ((double)g_1032961c) - xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, ((double)((int32_t)eax)) + ((double)self->f_d0))));
    l_28 = (float)((float)((double)((float)d20)));
    if ((xi_fsw(d20, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) == 0u)
    {
    E_1004a40e:;
        *(uint32_t *)&l_28 = 0x3f800000u;
    }
E_1004a416:;
    if (((struct o_1000d400_0 *)ebx)->f_4 == 0u)
    {
        eax = ((struct o_1000d400_0 *)ebx)->f_4;
    E_1004a45b:;
        *(uint32_t *)&l_38.f_0 = 0u;
    }
    else
    {
        eax = ((struct o_1000d400_0 *)ebx)->f_4;
    E_1004a41d:;
        if ((((struct o_100496f0_v2939 *)ebx)->f_c & 0xfu) == 0u)
        {
        E_1004a43f:;
            if (eax == 0)
            {
            E_1004a447:;
                eax = 0u;
            }
            else
            {
            E_1004a443:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004a449:;
            t26 = *(uint32_t *)&l_28;
            l_60.f_0 = t26;
            *out_edx = t26;
            t27 = ElemCurve_Evaluate(0u, (uintptr_t)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_10054500_3 *)((struct o_1003de80_v35 *)eax), in_fswx, t26, pnx_st, pnx_top, pnx_fcw, out_edx);
            t28 = (*out_ecx);
            t29 = (*out_edx);
            d30 = xi_fpop(pnx_st, pnx_top);
            eax = t27;
            ecx = t28;
            edx = t29;
            x0 = d30;
        E_1004a455:;
            l_38.f_0 = (float)((float)((double)((float)x0)));
        }
        else
        {
        E_1004a423:;
            if (eax == 0)
            {
            E_1004a42b:;
                eax = 0u;
            }
            else
            {
            E_1004a427:;
                eax = ((struct o_100013c0_t3 *)eax)->f_0;
            }
        E_1004a42d:;
            t21 = *(uint32_t *)&l_28;
            l_60.f_0 = t21;
            *out_edx = edx;
            t22 = ElemCurve_EvaluateEaseInOut(0u, (struct o_100547a0_1 *)((struct o_1003de80_v35 *)eax), (uintptr_t)((struct o_1003de80_v35 *)eax), (struct o_1003c970_v20 *)((struct o_1003de80_v35 *)eax), in_fswx, (uintptr_t)((struct o_1003de80_v35 *)eax), xi_as_f32((uint32_t)t21), pnx_st, pnx_top, pnx_fcw, out_edx);
            t23 = (*out_ecx);
            t24 = (*out_edx);
            d25 = xi_fpop(pnx_st, pnx_top);
            eax = t22;
            ecx = t23;
            edx = t24;
            x0 = d25;
        E_1004a439:;
            l_38.f_0 = (float)((float)((double)((float)x0)));
        }
    }
E_1004a463:;
    *out_ebx = ebx;
    d31 = g_1032abc8;
    d32 = (double)l_38.f_0;
    xi_fpush(pnx_st, pnx_top, d31);
    {
        pnx_callee_eax = eax;
        *out_ecx = ecx;
        t33 = (uint32_t)(XI_AT(-96) free_CIfmod_103138fa((*out_ebp), (*out_ebx), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    }
    eax = t33;
    x0 = d32;
E_1004a472:;
    d34 = xi_fr(pnx_fcw, x0 * ((double)g_1032a3b8));
    l_38.f_0 = (float)((float)((double)((float)d34)));
    if ((xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_38_f = (double)((float)d34);
    }
    else
    {
        eax = xi_fsw(d34, (double)g_10329d30, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
        loc_38_f = (double)((float)d34);
    E_1004a48b:;
        d35 = xi_fr(pnx_fcw, loc_38_f - ((double)g_10329d2c));
        l_38.f_0 = (float)((float)((double)((float)d35)));
        loc_38_f = (double)((float)d35);
    }
E_1004a499:;
    if (loc_38_f < ((double)g_10329d28))
    {
    E_1004a4aa:;
        d36 = xi_fr(pnx_fcw, loc_38_f + ((double)g_10329d2c));
        l_38.f_0 = (float)((float)((double)((float)d36)));
        loc_38_f = (double)((float)d36);
    }
E_1004a4b8:;
    t37 = ((struct o_100496f0_v3980 *)self->f_a4)->f_38;
    t38 = ((struct o_100496f0_v3980 *)self->f_a4)->f_34;
    t39 = ((struct o_100496f0_v3980 *)self->f_a4)->f_30;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_38 = 0u;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_34 = 0u;
    ((struct o_100496f0_v3980 *)self->f_a4)->f_30 = 0u;
    l_60.f_0 = (uint32_t)cow_f2bits(loc_38_f);
    t40 = l_44.f_0;
    l_64.f_0 = t40;
    XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_68_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 2u, (uintptr_t)t40, (uintptr_t)cow_f2bits(loc_38_f));
    ebx = t37;
    ebp = t38;
    edi = t39;
E_1004a4f6:;
    t41 = l_44.f_0;
    l_60.f_0 = t41;
    t42 = self->f_a4;
    l_64.f_0 = t42;
    l_68.f_0 = t42;
    XI_CALL_AT(-92, (uintptr_t)((struct o_100364e0_v203 *)((struct o_10027de0_v40 *)g_1047cf7c)->f_0)->a_0[0].f_24_4, 0x12u, (uintptr_t)0u, (uintptr_t)g_1047cf7c, (uintptr_t)0u, 3u, (uintptr_t)t42, (uintptr_t)t42, (uintptr_t)t41);
E_1004a514:;
    t43 = self->f_a4;
    ((struct o_100496f0_v3980 *)t43)->f_30 = edi;
    t44 = *(uint32_t *)&l_48;
    ((struct o_100496f0_v3980 *)t43)->f_34 = ebp;
    t45 = l_44.f_0;
    ((struct o_100496f0_v3980 *)t43)->f_38 = ebx;
    edx = t43 + 0x30u;
    ebx = *(uint32_t *)&l_34.f_0;
    ebp = t45;
    edi = t44;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_1004a533:;
E_1004a533:;
    t8 = ((uint32_t)self->f_d8 & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)self->f_d8 >> 8u) | 2u))) << 8u);
    t9 = self->f_a4;
    self->f_d8 = t8;
    if (t9 == 0)
    {
        edx = t8;
    }
    else
    {
        eax = t9;
        edx = t8;
    E_1004a54c:;
        l_60.f_0 = eax;
        l_64.f_0 = (uintptr_t)((struct o_100492b0_v9 *)ebx);
        *out_edx = edx;
        ((XI_AT(-104) YmGenerater_UpdateAttach(0u, (uintptr_t)self, eax, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (*out_ebx), (*out_edi), (*out_esi), (uintptr_t)((struct o_100492b0_v9 *)ebx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        t10 = (*out_edx);
        edx = t10;
    E_1004a555:;
        loc_50 = l_50.f_0;
        loc_54 = l_54.f_0;
        loc_58 = l_58.f_0;
        loc_5c = l_5c.f_0;
        loc_44 = l_44.f_0;
    }
    goto L_1004a55d;
L_1004a557:;
E_1004a557:;
    edi = *(uint32_t *)&l_48;
L_1004a55b:;
E_1004a55b:;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_1004a57a:;
E_1004a57a:;
L_1004a57c:;
E_1004a57c:;
    edi = *(uint32_t *)&l_48;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a55d;
L_1004a582:;
E_1004a582:;
    l_49 = (uint8_t)1u;
    ((struct o_100496f0_v3082 *)eax)->f_a90 = (uint32_t)((uint32_t)ecx - 1u);
    ((struct o_100496f0_v3082 *)eax)->a_a0c[(int32_t)((uint32_t)ecx)] = edi;
    loc_50 = l_50.f_0;
    loc_54 = l_54.f_0;
    loc_58 = l_58.f_0;
    loc_5c = l_5c.f_0;
    loc_44 = l_44.f_0;
    goto L_1004a595;
L_1004a5f7:;
E_1004a5f7:;
    *out_eax = eax;
    *out_edx = edx;
    t404 = self->f_d8;
    t405 = YmGenerater_IsNever((struct o_10044ae0_v155 *)self, (*out_edx), out_edx);
    t406 = (*out_ecx);
    t407 = (*out_edx);
    eax = t405;
    ecx = t406;
    edx = t407;
    ebp = ((uint32_t)t404 >> 0xbu) & 1u;
E_1004a60a:;
    if (((uint8_t)eax) == 0u)
    {
    E_1004a62d:;
        d409 = (double)((float)((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0));
        l_24 = (float)((float)d409);
        d410 = (double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0;
        if ((xi_fsw(d410, (double)g_10329cec, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d410, (double)g_10329cec, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            edx = g_1047bfa8;
        }
        else
        {
            eax = xi_fsw(d410, (double)g_10329cec, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
            edx = g_1047bfa8;
        E_1004a64c:;
            *(uint32_t *)&l_24 = 0x41200000u;
        }
    E_1004a654:;
        t411 = CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        d412 = xi_fpop(pnx_st, pnx_top);
        eax = t411;
        x0 = d412;
    E_1004a659:;
        l_2c.f_0 = (float)((float)((double)((float)x0)));
        if ((self->f_de_1 & 2u) == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_de_1;
            loc_2c_f = (double)((float)x0);
        E_1004a678:;
            x0 = (double)l_24;
        }
        else
        {
            loc_2c_f = (double)((float)x0);
        E_1004a667:;
            eax = g_1047bfa8;
            x0 = xi_fr(pnx_fcw, ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0) * loc_2c_f);
        }
    E_1004a67c:;
        d413 = xi_fr(pnx_fcw, ((double)self->f_cc) - x0);
        self->f_cc = (float)((float)d413);
        if (d413 < ((double)g_103295d8))
        {
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d413, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
        E_1004a699:;
            t414 = *(uint32_t *)&self->f_d0;
            *(uint32_t *)&l_28 = (uint32_t)t414;
            ecx = t414;
            ebx = (uintptr_t)((struct o_100496f0_15 *)arg_0x4);
        L_1004a6a7:;
        E_1004a6a7:;
            if (l_49 != 0u)
            {
                eax = ((uint32_t)eax & 0xffffff00u) | l_49;
                loc_28 = *(uint32_t *)&l_28;
            }
            else
            {
                eax = ((uint32_t)eax & 0xffffff00u) | l_49;
                loc_28 = *(uint32_t *)&l_28;
            E_1004a6af:;
                if (ebp == 0)
                {
                    goto L_1004a6be;
                }
            E_1004a6b3:;
                if ((((uint32_t)self->f_d8 >> 8u) & 8u) == 0u)
                {
                    eax = self->f_d8;
                    goto L_1004a6da;
                }
                eax = self->f_d8;
            L_1004a6be:;
            E_1004a6be:;
                if (((uint32_t)self->f_d8 & 0x20000000u) != 0x20000000u)
                {
                    edx = (uint32_t)self->f_d8 & 0x20000000u;
                E_1004a750:;
                    edi = 0u;
                L_1004a752:;
                E_1004a752:;
                    if (!(self->f_de_1 & 1u))
                    {
                    E_1004a77a:;
                        t418 = (uint32_t)self->f_d8 & 0x1ffu;
                        arg_0x4 = t418;
                        ecx = t418;
                        x0 = (double)((int32_t)arg_0x4);
                    }
                    else
                    {
                    E_1004a75b:;
                        t417 = (uint32_t)self->f_d8 & 0x1ffu;
                        arg_0x4 = t417;
                        eax = t417;
                        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * loc_2c_f) * ((double)g_1032b15c));
                    }
                E_1004a78e:;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x0);
                    t419 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
                    t420 = (*out_ecx);
                    t421 = (*out_edx);
                    eax = t419;
                    ecx = t420;
                    edx = t421;
                E_1004a793:;
                    if (((int32_t)edi) > ((int32_t)eax))
                    {
                        loc_2c_f = (double)l_2c.f_0;
                        loc_28 = *(uint32_t *)&l_28;
                        goto L_1004a6da;
                    }
                E_1004a79b:;
                    l_60.f_0 = (uintptr_t)((struct o_100496f0_15 *)ebx);
                    *out_eax = eax;
                    *out_edx = edx;
                    t422 = (uint32_t)(XI_AT(-100) ElemGenerate_11YmGeneraterFP6YmElem_native(0u, (struct o_1004e8d0_1 *)self, (uintptr_t)((struct o_100496f0_15 *)ebx), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t423 = (*out_ecx);
                    t424 = (*out_edx);
                    eax = t422;
                    ecx = t423;
                    edx = t424;
                E_1004a7a3:;
                    edi = (uint32_t)edi + 1u;
                    loc_2c_f = (double)l_2c.f_0;
                    loc_28 = *(uint32_t *)&l_28;
                    goto L_1004a752;
                }
                else
                {
                    edx = (uint32_t)self->f_d8 & 0x20000000u;
                E_1004a6d2:;
                    l_60.f_0 = (uintptr_t)((struct o_100496f0_15 *)ebx);
                    *out_eax = eax;
                    t415 = (XI_AT(-100) ElemGenerate_11YmGeneraterFP6YmElem_native(0u, (struct o_1004e8d0_1 *)self, (uintptr_t)((struct o_100496f0_15 *)ebx), in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    t416 = (*out_ecx);
                    eax = t415;
                    ecx = t416;
                    loc_2c_f = (double)l_2c.f_0;
                    loc_28 = *(uint32_t *)&l_28;
                }
            }
        L_1004a6da:;
        E_1004a6da:;
            t425 = (uint32_t)((int16_t)self->f_d4_2);
            l_60.f_0 = t425;
            *out_eax = eax;
            {
                l_5c.f_0 = l_5c.f_0;
                l_58.f_0 = l_58.f_0;
                t426 = Rand_NextModUnsigned_1006bf60((*out_eax), (*out_esi), t425, out_ecx, out_edx, &pnx_callee_esi);
            }
            eax = t426;
        E_1004a6e7:;
            t427 = ((uint32_t)eax + ((uint32_t)((int16_t)self->f_d6_2))) + 1u;
            t428 = self->f_d6_2;
            arg_0x4 = t427;
            t429 = (uint32_t)arg_0x4;
            arg_0x4 = xi_as_u32((float)((float)((double)((int32_t)t429))));
            d430 = xi_fr(pnx_fcw, ((double)((int32_t)t429)) + ((double)self->f_cc));
            self->f_cc = (float)((float)d430);
            d431 = xi_fr(pnx_fcw, ((double)l_28) - ((double)xi_as_f32((uint32_t)arg_0x4)));
            l_28 = (float)((float)((double)((float)d431)));
            d432 = (double)self->f_d0;
            if (d432 == ((double)g_103295d8))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d432, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
                ecx = (uint32_t)((int16_t)t428);
                loc_28_f = (double)((float)d431);
                x0 = d430;
                goto L_1004a73d;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d432, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            ecx = (uint32_t)((int16_t)t428);
            loc_28_f = (double)((float)d431);
            x0 = d430;
        E_1004a72c:;
            d433 = (double)self->f_c8;
            if (loc_28_f <= d433)
            {
                goto L_1004a7a6;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(loc_28_f, d433, (*pnx_top), 1u, (uint32_t)in_fswx));
        L_1004a73d:;
        E_1004a73d:;
            if (x0 < ((double)g_103295d8))
            {
                eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(x0, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx));
                loc_2c_f = (double)l_2c.f_0;
                goto L_1004a6a7;
            }
        E_1004a74e:;
        }
    }
    else
    {
    E_1004a60e:;
        if (self->f_9c == 0)
        {
            eax = self->f_9c;
        E_1004a61c:;
            t408 = ((struct o_100496f0_15 *)arg_0x4);
            l_60.f_0 = (uintptr_t)t408;
            (XI_AT(-100) ElemGenerate_11YmGeneraterFP6YmElem_native(0u, (struct o_1004e8d0_1 *)self, (uintptr_t)t408, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_fswx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        E_1004a628:;
        }
    }
L_1004a7a8:;
E_1004a7a8:;
    t434 = g_1047bfa8;
    d435 = xi_fr(pnx_fcw, ((double)((struct o_1003d220_v238 *)g_1047bfa8)->f_eb0) + ((double)self->f_c8));
    self->f_c8 = (float)((float)d435);
    d436 = (double)self->f_d0;
    if (d436 == ((double)g_103295d8))
    {
        eax = ((uint32_t)t434 & 0xffff0000u) | ((uint16_t)xi_fsw(d436, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
        x0 = d435;
        goto L_1004a7e5;
    }
    eax = ((uint32_t)t434 & 0xffff0000u) | ((uint16_t)xi_fsw(d436, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
    x0 = d435;
E_1004a7d2:;
    d437 = (double)self->f_d0;
    if ((xi_fsw(x0, d437, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(x0, d437, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
        goto L_1004a7e7;
    }
    eax = xi_fsw(x0, d437, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x100u;
E_1004a7e1:;
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_1004a7e9:;
E_1004a7e9:;
    t438 = (uint32_t)((struct o_10027de0_v40 *)g_1047cf7c)->f_a90 - 1u;
    t439 = g_1047cf7c;
    t440 = l_44.f_0;
    t441 = l_5c.f_0;
    ((struct o_10027de0_v40 *)t439)->f_a90 = t438;
    ((struct o_10027de0_v40 *)t439)->a_a10[(int32_t)((uint32_t)t438)].f_0 = t440;
    *out_ebx = l_50.f_0;
    *out_esi = l_58.f_0;
    *out_edi = t441;
    *out_ebp = l_54.f_0;
    *out_edx = t438;
    return eax;
L_1004a7a6:;
E_1004a7a6:;
    goto L_1004a7a8;
L_1004a7e5:;
E_1004a7e5:;
L_1004a7e7:;
E_1004a7e7:;
    eax = (uint32_t)eax & 0xffffff00u;
    goto L_1004a7e9;
    return 0u;
}

#undef YmGenerater_AttachCalc
#undef free_ftol_10311c6c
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
#undef l_40
#undef l_44
#undef l_48
#undef l_49
#undef l_50
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_64
#undef l_68
#undef l_6c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Idle_11YmGeneraterFP6YmElem_native(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25) ((uint32_t)(uintptr_t)(XI_SP(a14) Idle_11YmGeneraterFP6YmElem_native(((a0) == 0x10049707u ? 1u : (a0) == 0x10049713u ? 2u : (a0) == 0x1004972eu ? 3u : (a0) == 0x10049759u ? 4u : (a0) == 0x10049761u ? 5u : (a0) == 0x10049790u ? 6u : (a0) == 0x10049794u ? 7u : (a0) == 0x100497a7u ? 8u : (a0) == 0x100497aeu ? 9u : (a0) == 0x100497bau ? 10u : (a0) == 0x100497c4u ? 11u : (a0) == 0x100497dau ? 12u : (a0) == 0x100497e0u ? 13u : (a0) == 0x100497f8u ? 14u : (a0) == 0x100497fdu ? 15u : (a0) == 0x10049833u ? 16u : (a0) == 0x10049849u ? 17u : (a0) == 0x10049856u ? 18u : (a0) == 0x10049861u ? 19u : (a0) == 0x10049866u ? 20u : (a0) == 0x10049874u ? 21u : (a0) == 0x1004987bu ? 22u : (a0) == 0x1004988bu ? 23u : (a0) == 0x10049892u ? 24u : (a0) == 0x10049894u ? 25u : (a0) == 0x100498a4u ? 26u : (a0) == 0x100498aeu ? 27u : (a0) == 0x100498b7u ? 28u : (a0) == 0x100498bcu ? 29u : (a0) == 0x100498dcu ? 30u : (a0) == 0x10049917u ? 31u : (a0) == 0x1004991bu ? 32u : (a0) == 0x10049920u ? 33u : (a0) == 0x10049924u ? 34u : (a0) == 0x10049928u ? 35u : (a0) == 0x1004992au ? 36u : (a0) == 0x10049932u ? 37u : (a0) == 0x10049944u ? 38u : (a0) == 0x10049948u ? 39u : (a0) == 0x1004994cu ? 40u : (a0) == 0x1004994eu ? 41u : (a0) == 0x10049956u ? 42u : (a0) == 0x10049969u ? 43u : (a0) == 0x1004996du ? 44u : (a0) == 0x10049971u ? 45u : (a0) == 0x10049973u ? 46u : (a0) == 0x1004997bu ? 47u : (a0) == 0x10049984u ? 48u : (a0) == 0x1004998eu ? 49u : (a0) == 0x1004999cu ? 50u : (a0) == 0x100499b6u ? 51u : (a0) == 0x100499c0u ? 52u : (a0) == 0x100499c7u ? 53u : (a0) == 0x100499d8u ? 54u : (a0) == 0x100499dfu ? 55u : (a0) == 0x100499f9u ? 56u : (a0) == 0x10049a10u ? 57u : (a0) == 0x10049a25u ? 58u : (a0) == 0x10049a30u ? 59u : (a0) == 0x10049a3du ? 60u : (a0) == 0x10049a45u ? 61u : (a0) == 0x10049a52u ? 62u : (a0) == 0x10049a54u ? 63u : (a0) == 0x10049a63u ? 64u : (a0) == 0x10049a65u ? 65u : (a0) == 0x10049a6du ? 66u : (a0) == 0x10049a71u ? 67u : (a0) == 0x10049a73u ? 68u : (a0) == 0x10049a80u ? 69u : (a0) == 0x10049a93u ? 70u : (a0) == 0x10049aa0u ? 71u : (a0) == 0x10049aadu ? 72u : (a0) == 0x10049ab5u ? 73u : (a0) == 0x10049abau ? 74u : (a0) == 0x10049ad4u ? 75u : (a0) == 0x10049ae9u ? 76u : (a0) == 0x10049aefu ? 77u : (a0) == 0x10049af3u ? 78u : (a0) == 0x10049b01u ? 79u : (a0) == 0x10049b03u ? 80u : (a0) == 0x10049b11u ? 81u : (a0) == 0x10049b13u ? 82u : (a0) == 0x10049b17u ? 83u : (a0) == 0x10049b1bu ? 84u : (a0) == 0x10049b1du ? 85u : (a0) == 0x10049b29u ? 86u : (a0) == 0x10049b38u ? 87u : (a0) == 0x10049b45u ? 88u : (a0) == 0x10049b52u ? 89u : (a0) == 0x10049b5au ? 90u : (a0) == 0x10049b5fu ? 91u : (a0) == 0x10049b74u ? 92u : (a0) == 0x10049b9au ? 93u : (a0) == 0x10049ba9u ? 94u : (a0) == 0x10049babu ? 95u : (a0) == 0x10049bbau ? 96u : (a0) == 0x10049bc1u ? 97u : (a0) == 0x10049bc7u ? 98u : (a0) == 0x10049bcbu ? 99u : (a0) == 0x10049bd5u ? 100u : (a0) == 0x10049bdcu ? 101u : (a0) == 0x10049be6u ? 102u : (a0) == 0x10049bedu ? 103u : (a0) == 0x10049bf1u ? 104u : (a0) == 0x10049bfbu ? 105u : (a0) == 0x10049c02u ? 106u : (a0) == 0x10049c0cu ? 107u : (a0) == 0x10049c13u ? 108u : (a0) == 0x10049c20u ? 109u : (a0) == 0x10049c27u ? 110u : (a0) == 0x10049c2du ? 111u : (a0) == 0x10049c31u ? 112u : (a0) == 0x10049c3bu ? 113u : (a0) == 0x10049c42u ? 114u : (a0) == 0x10049c4cu ? 115u : (a0) == 0x10049c53u ? 116u : (a0) == 0x10049c57u ? 117u : (a0) == 0x10049c61u ? 118u : (a0) == 0x10049c68u ? 119u : (a0) == 0x10049c72u ? 120u : (a0) == 0x10049c79u ? 121u : (a0) == 0x10049c86u ? 122u : (a0) == 0x10049c8du ? 123u : (a0) == 0x10049c93u ? 124u : (a0) == 0x10049c97u ? 125u : (a0) == 0x10049ca1u ? 126u : (a0) == 0x10049ca8u ? 127u : (a0) == 0x10049cb2u ? 128u : (a0) == 0x10049cb9u ? 129u : (a0) == 0x10049cbdu ? 130u : (a0) == 0x10049cc7u ? 131u : (a0) == 0x10049cceu ? 132u : (a0) == 0x10049cd8u ? 133u : (a0) == 0x10049cdfu ? 134u : (a0) == 0x10049cecu ? 135u : (a0) == 0x10049cf3u ? 136u : (a0) == 0x10049cf9u ? 137u : (a0) == 0x10049cfdu ? 138u : (a0) == 0x10049d07u ? 139u : (a0) == 0x10049d0du ? 140u : (a0) == 0x10049d17u ? 141u : (a0) == 0x10049d1du ? 142u : (a0) == 0x10049d21u ? 143u : (a0) == 0x10049d2bu ? 144u : (a0) == 0x10049d31u ? 145u : (a0) == 0x10049d3bu ? 146u : (a0) == 0x10049d41u ? 147u : (a0) == 0x10049d49u ? 148u : (a0) == 0x10049d52u ? 149u : (a0) == 0x10049d63u ? 150u : (a0) == 0x10049d78u ? 151u : (a0) == 0x10049d7eu ? 152u : (a0) == 0x10049d8bu ? 153u : (a0) == 0x10049d91u ? 154u : (a0) == 0x10049d99u ? 155u : (a0) == 0x10049da5u ? 156u : (a0) == 0x10049dacu ? 157u : (a0) == 0x10049db2u ? 158u : (a0) == 0x10049db6u ? 159u : (a0) == 0x10049dc0u ? 160u : (a0) == 0x10049dc6u ? 161u : (a0) == 0x10049dd0u ? 162u : (a0) == 0x10049dd6u ? 163u : (a0) == 0x10049ddau ? 164u : (a0) == 0x10049de4u ? 165u : (a0) == 0x10049deau ? 166u : (a0) == 0x10049df4u ? 167u : (a0) == 0x10049dfau ? 168u : (a0) == 0x10049e02u ? 169u : (a0) == 0x10049e0bu ? 170u : (a0) == 0x10049e1cu ? 171u : (a0) == 0x10049e31u ? 172u : (a0) == 0x10049e37u ? 173u : (a0) == 0x10049e44u ? 174u : (a0) == 0x10049e4au ? 175u : (a0) == 0x10049e52u ? 176u : (a0) == 0x10049e5eu ? 177u : (a0) == 0x10049e65u ? 178u : (a0) == 0x10049e6bu ? 179u : (a0) == 0x10049e6fu ? 180u : (a0) == 0x10049e79u ? 181u : (a0) == 0x10049e7bu ? 182u : (a0) == 0x10049e85u ? 183u : (a0) == 0x10049e87u ? 184u : (a0) == 0x10049e8bu ? 185u : (a0) == 0x10049e95u ? 186u : (a0) == 0x10049e97u ? 187u : (a0) == 0x10049ea1u ? 188u : (a0) == 0x10049ea3u ? 189u : (a0) == 0x10049ea9u ? 190u : (a0) == 0x10049eabu ? 191u : (a0) == 0x10049eb2u ? 192u : (a0) == 0x10049ebau ? 193u : (a0) == 0x10049ec2u ? 194u : (a0) == 0x10049ec9u ? 195u : (a0) == 0x10049ecfu ? 196u : (a0) == 0x10049ed3u ? 197u : (a0) == 0x10049eddu ? 198u : (a0) == 0x10049edfu ? 199u : (a0) == 0x10049ee9u ? 200u : (a0) == 0x10049eebu ? 201u : (a0) == 0x10049eefu ? 202u : (a0) == 0x10049ef9u ? 203u : (a0) == 0x10049efbu ? 204u : (a0) == 0x10049f05u ? 205u : (a0) == 0x10049f07u ? 206u : (a0) == 0x10049f0du ? 207u : (a0) == 0x10049f0fu ? 208u : (a0) == 0x10049f16u ? 209u : (a0) == 0x10049f1eu ? 210u : (a0) == 0x10049f26u ? 211u : (a0) == 0x10049f2du ? 212u : (a0) == 0x10049f33u ? 213u : (a0) == 0x10049f37u ? 214u : (a0) == 0x10049f41u ? 215u : (a0) == 0x10049f43u ? 216u : (a0) == 0x10049f4du ? 217u : (a0) == 0x10049f4fu ? 218u : (a0) == 0x10049f53u ? 219u : (a0) == 0x10049f5du ? 220u : (a0) == 0x10049f5fu ? 221u : (a0) == 0x10049f69u ? 222u : (a0) == 0x10049f6bu ? 223u : (a0) == 0x10049f71u ? 224u : (a0) == 0x10049f7au ? 225u : (a0) == 0x10049f82u ? 226u : (a0) == 0x10049f8au ? 227u : (a0) == 0x10049f91u ? 228u : (a0) == 0x10049f97u ? 229u : (a0) == 0x10049f9bu ? 230u : (a0) == 0x10049fa5u ? 231u : (a0) == 0x10049fa7u ? 232u : (a0) == 0x10049fb1u ? 233u : (a0) == 0x10049fb3u ? 234u : (a0) == 0x10049fb7u ? 235u : (a0) == 0x10049fc1u ? 236u : (a0) == 0x10049fc3u ? 237u : (a0) == 0x10049fcdu ? 238u : (a0) == 0x10049fcfu ? 239u : (a0) == 0x10049fd5u ? 240u : (a0) == 0x10049fdeu ? 241u : (a0) == 0x10049fe6u ? 242u : (a0) == 0x10049feeu ? 243u : (a0) == 0x10049ff5u ? 244u : (a0) == 0x10049ffbu ? 245u : (a0) == 0x10049fffu ? 246u : (a0) == 0x1004a009u ? 247u : (a0) == 0x1004a00bu ? 248u : (a0) == 0x1004a015u ? 249u : (a0) == 0x1004a017u ? 250u : (a0) == 0x1004a01bu ? 251u : (a0) == 0x1004a025u ? 252u : (a0) == 0x1004a027u ? 253u : (a0) == 0x1004a031u ? 254u : (a0) == 0x1004a033u ? 255u : (a0) == 0x1004a039u ? 256u : (a0) == 0x1004a042u ? 257u : (a0) == 0x1004a04au ? 258u : (a0) == 0x1004a052u ? 259u : (a0) == 0x1004a059u ? 260u : (a0) == 0x1004a05fu ? 261u : (a0) == 0x1004a063u ? 262u : (a0) == 0x1004a06du ? 263u : (a0) == 0x1004a06fu ? 264u : (a0) == 0x1004a079u ? 265u : (a0) == 0x1004a07bu ? 266u : (a0) == 0x1004a07fu ? 267u : (a0) == 0x1004a089u ? 268u : (a0) == 0x1004a08bu ? 269u : (a0) == 0x1004a095u ? 270u : (a0) == 0x1004a097u ? 271u : (a0) == 0x1004a09du ? 272u : (a0) == 0x1004a0a6u ? 273u : (a0) == 0x1004a0aeu ? 274u : (a0) == 0x1004a0b6u ? 275u : (a0) == 0x1004a0bdu ? 276u : (a0) == 0x1004a0c5u ? 277u : (a0) == 0x1004a0ccu ? 278u : (a0) == 0x1004a0e5u ? 279u : (a0) == 0x1004a10eu ? 280u : (a0) == 0x1004a116u ? 281u : (a0) == 0x1004a11du ? 282u : (a0) == 0x1004a123u ? 283u : (a0) == 0x1004a127u ? 284u : (a0) == 0x1004a12bu ? 285u : (a0) == 0x1004a12du ? 286u : (a0) == 0x1004a139u ? 287u : (a0) == 0x1004a13fu ? 288u : (a0) == 0x1004a143u ? 289u : (a0) == 0x1004a147u ? 290u : (a0) == 0x1004a149u ? 291u : (a0) == 0x1004a155u ? 292u : (a0) == 0x1004a15bu ? 293u : (a0) == 0x1004a163u ? 294u : (a0) == 0x1004a172u ? 295u : (a0) == 0x1004a18bu ? 296u : (a0) == 0x1004a199u ? 297u : (a0) == 0x1004a1aau ? 298u : (a0) == 0x1004a1b8u ? 299u : (a0) == 0x1004a1f6u ? 300u : (a0) == 0x1004a214u ? 301u : (a0) == 0x1004a236u ? 302u : (a0) == 0x1004a23du ? 303u : (a0) == 0x1004a245u ? 304u : (a0) == 0x1004a24cu ? 305u : (a0) == 0x1004a265u ? 306u : (a0) == 0x1004a28eu ? 307u : (a0) == 0x1004a296u ? 308u : (a0) == 0x1004a29du ? 309u : (a0) == 0x1004a2a3u ? 310u : (a0) == 0x1004a2a7u ? 311u : (a0) == 0x1004a2abu ? 312u : (a0) == 0x1004a2adu ? 313u : (a0) == 0x1004a2b9u ? 314u : (a0) == 0x1004a2bfu ? 315u : (a0) == 0x1004a2c3u ? 316u : (a0) == 0x1004a2c7u ? 317u : (a0) == 0x1004a2c9u ? 318u : (a0) == 0x1004a2d5u ? 319u : (a0) == 0x1004a2dbu ? 320u : (a0) == 0x1004a2e3u ? 321u : (a0) == 0x1004a2f2u ? 322u : (a0) == 0x1004a30bu ? 323u : (a0) == 0x1004a319u ? 324u : (a0) == 0x1004a32au ? 325u : (a0) == 0x1004a338u ? 326u : (a0) == 0x1004a376u ? 327u : (a0) == 0x1004a394u ? 328u : (a0) == 0x1004a3b6u ? 329u : (a0) == 0x1004a3bdu ? 330u : (a0) == 0x1004a3c5u ? 331u : (a0) == 0x1004a3ccu ? 332u : (a0) == 0x1004a3e5u ? 333u : (a0) == 0x1004a40eu ? 334u : (a0) == 0x1004a416u ? 335u : (a0) == 0x1004a41du ? 336u : (a0) == 0x1004a423u ? 337u : (a0) == 0x1004a427u ? 338u : (a0) == 0x1004a42bu ? 339u : (a0) == 0x1004a42du ? 340u : (a0) == 0x1004a439u ? 341u : (a0) == 0x1004a43fu ? 342u : (a0) == 0x1004a443u ? 343u : (a0) == 0x1004a447u ? 344u : (a0) == 0x1004a449u ? 345u : (a0) == 0x1004a455u ? 346u : (a0) == 0x1004a45bu ? 347u : (a0) == 0x1004a463u ? 348u : (a0) == 0x1004a472u ? 349u : (a0) == 0x1004a48bu ? 350u : (a0) == 0x1004a499u ? 351u : (a0) == 0x1004a4aau ? 352u : (a0) == 0x1004a4b8u ? 353u : (a0) == 0x1004a4f6u ? 354u : (a0) == 0x1004a514u ? 355u : (a0) == 0x1004a533u ? 356u : (a0) == 0x1004a54cu ? 357u : (a0) == 0x1004a555u ? 358u : (a0) == 0x1004a557u ? 359u : (a0) == 0x1004a55bu ? 360u : (a0) == 0x1004a55du ? 361u : (a0) == 0x1004a563u ? 362u : (a0) == 0x1004a578u ? 363u : (a0) == 0x1004a57au ? 364u : (a0) == 0x1004a57cu ? 365u : (a0) == 0x1004a582u ? 366u : (a0) == 0x1004a595u ? 367u : (a0) == 0x1004a5a8u ? 368u : (a0) == 0x1004a5bbu ? 369u : (a0) == 0x1004a5f7u ? 370u : (a0) == 0x1004a60au ? 371u : (a0) == 0x1004a60eu ? 372u : (a0) == 0x1004a61cu ? 373u : (a0) == 0x1004a628u ? 374u : (a0) == 0x1004a62du ? 375u : (a0) == 0x1004a64cu ? 376u : (a0) == 0x1004a654u ? 377u : (a0) == 0x1004a659u ? 378u : (a0) == 0x1004a667u ? 379u : (a0) == 0x1004a678u ? 380u : (a0) == 0x1004a67cu ? 381u : (a0) == 0x1004a699u ? 382u : (a0) == 0x1004a6a7u ? 383u : (a0) == 0x1004a6afu ? 384u : (a0) == 0x1004a6b3u ? 385u : (a0) == 0x1004a6beu ? 386u : (a0) == 0x1004a6d2u ? 387u : (a0) == 0x1004a6dau ? 388u : (a0) == 0x1004a6e7u ? 389u : (a0) == 0x1004a72cu ? 390u : (a0) == 0x1004a73du ? 391u : (a0) == 0x1004a74eu ? 392u : (a0) == 0x1004a750u ? 393u : (a0) == 0x1004a752u ? 394u : (a0) == 0x1004a75bu ? 395u : (a0) == 0x1004a77au ? 396u : (a0) == 0x1004a78eu ? 397u : (a0) == 0x1004a793u ? 398u : (a0) == 0x1004a79bu ? 399u : (a0) == 0x1004a7a3u ? 400u : (a0) == 0x1004a7a6u ? 401u : (a0) == 0x1004a7a8u ? 402u : (a0) == 0x1004a7d2u ? 403u : (a0) == 0x1004a7e1u ? 404u : (a0) == 0x1004a7e5u ? 405u : (a0) == 0x1004a7e7u ? 406u : (a0) == 0x1004a7e9u ? 407u : 0u), (struct o_100496f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (struct o_100496f0_1 *)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a15), (a16), (a17), (a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25))))
