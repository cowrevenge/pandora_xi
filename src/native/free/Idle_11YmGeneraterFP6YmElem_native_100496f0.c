/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100496f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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
#include "XiZone_fn_1018b8f0_1018b8f0.h"
#include "YmGenerater_AttachCalc_10053e60.h"
#include "YmGenerater_IsNever_100539e0.h"
#include "YmGenerater_UpdateAttach_10053c80.h"
#include "YmGenerater_YmGenerater_GetLife_100493b0.h"
#include "YmGenerater_fn_10049520_10049520.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "free_CIfmod_103138fa_103138fa.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t Idle_11YmGeneraterFP6YmElem_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x6cu;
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
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    double loc_28_f;
    double loc_2c_f;
    uint32_t loc_34;
    double loc_34_f;
    double loc_38_f;
    double loc_3c_f;
    uint32_t loc_4;
    double loc_40_f;
    uint32_t loc_44;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t10;
    uint32_t t103;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t127;
    uint32_t t128;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t136;
    uint32_t t137;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t143;
    uint32_t t144;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t152;
    uint32_t t153;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t159;
    uint32_t t160;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t175;
    uint32_t t176;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t184;
    uint32_t t185;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t191;
    uint32_t t192;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t198;
    uint32_t t199;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t205;
    uint32_t t206;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uint32_t t212;
    uint32_t t213;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t227;
    uint32_t t228;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t234;
    uint32_t t235;
    uint32_t t237;
    uint32_t t238;
    uint32_t t239;
    uint32_t t24;
    uint32_t t241;
    uint32_t t242;
    uint32_t t244;
    uint32_t t245;
    uint32_t t246;
    uint32_t t249;
    uint32_t t250;
    uint32_t t252;
    uint32_t t253;
    uint32_t t254;
    uint32_t t256;
    uint32_t t257;
    uint32_t t259;
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t263;
    uint32_t t264;
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
    uint32_t t269;
    uint32_t t27;
    uint32_t t270;
    uint32_t t272;
    uint32_t t273;
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t279;
    uint32_t t28;
    uint32_t t280;
    uint32_t t282;
    uint32_t t283;
    uint32_t t284;
    uint32_t t286;
    uint32_t t287;
    uint32_t t289;
    uint32_t t29;
    uint32_t t290;
    uint32_t t291;
    uint32_t t293;
    uint32_t t294;
    uint32_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t299;
    uint32_t t3;
    uint32_t t300;
    uint32_t t301;
    uint32_t t303;
    uint32_t t304;
    uint32_t t305;
    uint32_t t307;
    uint32_t t308;
    uint32_t t309;
    uint32_t t312;
    uint32_t t313;
    uint32_t t314;
    uint32_t t316;
    uint32_t t317;
    uint32_t t319;
    uint32_t t320;
    uint32_t t321;
    uint32_t t322;
    uint32_t t324;
    uint32_t t325;
    uint32_t t326;
    uint32_t t328;
    uint32_t t329;
    uint32_t t33;
    uint32_t t330;
    uint32_t t333;
    uint32_t t334;
    uint32_t t335;
    uint32_t t337;
    uint32_t t338;
    uint32_t t340;
    uint32_t t341;
    uint32_t t342;
    uint32_t t343;
    uint32_t t344;
    uint32_t t345;
    uint32_t t346;
    uint32_t t350;
    uint32_t t351;
    uint32_t t353;
    uint32_t t354;
    uint32_t t356;
    uint32_t t358;
    uint32_t t359;
    uint32_t t360;
    uint32_t t361;
    uint32_t t362;
    uint32_t t363;
    uint32_t t364;
    uint32_t t365;
    uint32_t t366;
    uint32_t t367;
    uint32_t t368;
    uint32_t t369;
    uint32_t t37;
    uint32_t t370;
    uint32_t t371;
    uint32_t t372;
    uint32_t t373;
    uint32_t t374;
    uint32_t t378;
    uint32_t t379;
    uint32_t t38;
    uint32_t t380;
    uint32_t t381;
    uint32_t t382;
    uint32_t t386;
    uint32_t t387;
    uint32_t t388;
    uint32_t t389;
    uint32_t t39;
    uint32_t t394;
    uint32_t t395;
    uint32_t t396;
    uint32_t t397;
    uint32_t t4;
    uint32_t t40;
    uint32_t t402;
    uint32_t t403;
    uint32_t t404;
    uint32_t t405;
    uint32_t t406;
    uint32_t t407;
    uint32_t t408;
    uint32_t t41;
    uint32_t t411;
    uint32_t t414;
    uint32_t t415;
    uint32_t t416;
    uint32_t t417;
    uint32_t t418;
    uint32_t t419;
    uint32_t t42;
    uint32_t t420;
    uint32_t t421;
    uint32_t t422;
    uint32_t t423;
    uint32_t t424;
    uint32_t t425;
    uint32_t t426;
    uint32_t t427;
    uint32_t t428;
    uint32_t t429;
    uint32_t t43;
    uint32_t t434;
    uint32_t t438;
    uint32_t t439;
    uint32_t t44;
    uint32_t t440;
    uint32_t t441;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t68;
    uint32_t t7;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10049707u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10049707;
    case 0x10049713u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10049713;
    case 0x1004972eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_1004972e;
    case 0x10049759u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10049759;
    case 0x10049761u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10049761;
    case 0x10049790u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-92)); in_esi = xi_ld32(pnx_sp0 + (-88)); in_ebp = xi_ld32(pnx_sp0 + (-84)); in_ebx = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-80)); *out_edi = xi_ld32(pnx_sp0 + (-92)); *out_esi = xi_ld32(pnx_sp0 + (-88)); goto E_10049790;
    case 0x10049794u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049794;
    case 0x100497a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100497a7;
    case 0x100497aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100497ae;
    case 0x100497bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100497ba;
    case 0x100497c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100497c4;
    case 0x100497dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_100497da;
    case 0x100497e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100497e0;
    case 0x100497f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100497f8;
    case 0x100497fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100497fd;
    case 0x10049833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049833;
    case 0x10049849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_10049849;
    case 0x10049856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049856;
    case 0x10049861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_10049861;
    case 0x10049866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_10049866;
    case 0x10049874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_10049874;
    case 0x1004987bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1004987b;
    case 0x1004988bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_1004988b;
    case 0x10049892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_10049892;
    case 0x10049894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_10049894;
    case 0x100498a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_100498a4;
    case 0x100498aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); goto E_100498ae;
    case 0x100498b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_100498b7;
    case 0x100498bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100498bc;
    case 0x100498dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100498dc;
    case 0x10049917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049917;
    case 0x1004991bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004991b;
    case 0x10049920u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049920;
    case 0x10049924u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049924;
    case 0x10049928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049928;
    case 0x1004992au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004992a;
    case 0x10049932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049932;
    case 0x10049944u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049944;
    case 0x10049948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049948;
    case 0x1004994cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004994c;
    case 0x1004994eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004994e;
    case 0x10049956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049956;
    case 0x10049969u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049969;
    case 0x1004996du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004996d;
    case 0x10049971u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049971;
    case 0x10049973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049973;
    case 0x1004997bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004997b;
    case 0x10049984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049984;
    case 0x1004998eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004998e;
    case 0x1004999cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004999c;
    case 0x100499b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100499b6;
    case 0x100499c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100499c0;
    case 0x100499c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100499c7;
    case 0x100499d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100499d8;
    case 0x100499dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100499df;
    case 0x100499f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_100499f9;
    case 0x10049a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049a10;
    case 0x10049a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049a25;
    case 0x10049a30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049a30;
    case 0x10049a3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049a3d;
    case 0x10049a45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10049a45;
    case 0x10049a52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049a52;
    case 0x10049a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10049a54;
    case 0x10049a63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049a63;
    case 0x10049a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049a65;
    case 0x10049a6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10049a6d;
    case 0x10049a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10049a71;
    case 0x10049a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_10049a73;
    case 0x10049a80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049a80;
    case 0x10049a93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049a93;
    case 0x10049aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049aa0;
    case 0x10049aadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049aad;
    case 0x10049ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049ab5;
    case 0x10049abau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049aba;
    case 0x10049ad4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ad4;
    case 0x10049ae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ae9;
    case 0x10049aefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049aef;
    case 0x10049af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049af3;
    case 0x10049b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049b01;
    case 0x10049b03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049b03;
    case 0x10049b11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049b11;
    case 0x10049b13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049b13;
    case 0x10049b17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049b17;
    case 0x10049b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049b1b;
    case 0x10049b1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049b1d;
    case 0x10049b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049b29;
    case 0x10049b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049b38;
    case 0x10049b45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049b45;
    case 0x10049b52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049b52;
    case 0x10049b5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049b5a;
    case 0x10049b5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10049b5f;
    case 0x10049b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049b74;
    case 0x10049b9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049b9a;
    case 0x10049ba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049ba9;
    case 0x10049babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049bab;
    case 0x10049bbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049bba;
    case 0x10049bc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049bc1;
    case 0x10049bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049bc7;
    case 0x10049bcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049bcb;
    case 0x10049bd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049bd5;
    case 0x10049bdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049bdc;
    case 0x10049be6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049be6;
    case 0x10049bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049bed;
    case 0x10049bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049bf1;
    case 0x10049bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049bfb;
    case 0x10049c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c02;
    case 0x10049c0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049c0c;
    case 0x10049c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c13;
    case 0x10049c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c20;
    case 0x10049c27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c27;
    case 0x10049c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c2d;
    case 0x10049c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c31;
    case 0x10049c3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049c3b;
    case 0x10049c42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c42;
    case 0x10049c4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049c4c;
    case 0x10049c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c53;
    case 0x10049c57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c57;
    case 0x10049c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049c61;
    case 0x10049c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c68;
    case 0x10049c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049c72;
    case 0x10049c79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c79;
    case 0x10049c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c86;
    case 0x10049c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c8d;
    case 0x10049c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c93;
    case 0x10049c97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049c97;
    case 0x10049ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049ca1;
    case 0x10049ca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ca8;
    case 0x10049cb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049cb2;
    case 0x10049cb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049cb9;
    case 0x10049cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049cbd;
    case 0x10049cc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049cc7;
    case 0x10049cceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049cce;
    case 0x10049cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049cd8;
    case 0x10049cdfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049cdf;
    case 0x10049cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049cec;
    case 0x10049cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049cf3;
    case 0x10049cf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049cf9;
    case 0x10049cfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049cfd;
    case 0x10049d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d07;
    case 0x10049d0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049d0d;
    case 0x10049d17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d17;
    case 0x10049d1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049d1d;
    case 0x10049d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049d21;
    case 0x10049d2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d2b;
    case 0x10049d31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049d31;
    case 0x10049d3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d3b;
    case 0x10049d41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049d41;
    case 0x10049d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049d49;
    case 0x10049d52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_10049d52;
    case 0x10049d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d63;
    case 0x10049d78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d78;
    case 0x10049d7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d7e;
    case 0x10049d8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d8b;
    case 0x10049d91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d91;
    case 0x10049d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049d99;
    case 0x10049da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049da5;
    case 0x10049dacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049dac;
    case 0x10049db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049db2;
    case 0x10049db6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049db6;
    case 0x10049dc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049dc0;
    case 0x10049dc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049dc6;
    case 0x10049dd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049dd0;
    case 0x10049dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049dd6;
    case 0x10049ddau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049dda;
    case 0x10049de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049de4;
    case 0x10049deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049dea;
    case 0x10049df4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049df4;
    case 0x10049dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049dfa;
    case 0x10049e02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e02;
    case 0x10049e0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_10049e0b;
    case 0x10049e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e1c;
    case 0x10049e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e31;
    case 0x10049e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e37;
    case 0x10049e44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e44;
    case 0x10049e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e4a;
    case 0x10049e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e52;
    case 0x10049e5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e5e;
    case 0x10049e65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e65;
    case 0x10049e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e6b;
    case 0x10049e6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e6f;
    case 0x10049e79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e79;
    case 0x10049e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e7b;
    case 0x10049e85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e85;
    case 0x10049e87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e87;
    case 0x10049e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e8b;
    case 0x10049e95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049e95;
    case 0x10049e97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049e97;
    case 0x10049ea1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049ea1;
    case 0x10049ea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ea3;
    case 0x10049ea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049ea9;
    case 0x10049eabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049eab;
    case 0x10049eb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049eb2;
    case 0x10049ebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049eba;
    case 0x10049ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ec2;
    case 0x10049ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ec9;
    case 0x10049ecfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ecf;
    case 0x10049ed3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ed3;
    case 0x10049eddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049edd;
    case 0x10049edfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049edf;
    case 0x10049ee9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049ee9;
    case 0x10049eebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049eeb;
    case 0x10049eefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049eef;
    case 0x10049ef9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049ef9;
    case 0x10049efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049efb;
    case 0x10049f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f05;
    case 0x10049f07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f07;
    case 0x10049f0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f0d;
    case 0x10049f0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f0f;
    case 0x10049f16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f16;
    case 0x10049f1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f1e;
    case 0x10049f26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f26;
    case 0x10049f2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f2d;
    case 0x10049f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f33;
    case 0x10049f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f37;
    case 0x10049f41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f41;
    case 0x10049f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f43;
    case 0x10049f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f4d;
    case 0x10049f4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f4f;
    case 0x10049f53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f53;
    case 0x10049f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f5d;
    case 0x10049f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f5f;
    case 0x10049f69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f69;
    case 0x10049f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f6b;
    case 0x10049f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f71;
    case 0x10049f7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f7a;
    case 0x10049f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049f82;
    case 0x10049f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f8a;
    case 0x10049f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f91;
    case 0x10049f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f97;
    case 0x10049f9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049f9b;
    case 0x10049fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049fa5;
    case 0x10049fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049fa7;
    case 0x10049fb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049fb1;
    case 0x10049fb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049fb3;
    case 0x10049fb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049fb7;
    case 0x10049fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049fc1;
    case 0x10049fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049fc3;
    case 0x10049fcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049fcd;
    case 0x10049fcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049fcf;
    case 0x10049fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049fd5;
    case 0x10049fdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049fde;
    case 0x10049fe6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10049fe6;
    case 0x10049feeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049fee;
    case 0x10049ff5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ff5;
    case 0x10049ffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049ffb;
    case 0x10049fffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_10049fff;
    case 0x1004a009u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a009;
    case 0x1004a00bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a00b;
    case 0x1004a015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a015;
    case 0x1004a017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a017;
    case 0x1004a01bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a01b;
    case 0x1004a025u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a025;
    case 0x1004a027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a027;
    case 0x1004a031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a031;
    case 0x1004a033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a033;
    case 0x1004a039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a039;
    case 0x1004a042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a042;
    case 0x1004a04au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a04a;
    case 0x1004a052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a052;
    case 0x1004a059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a059;
    case 0x1004a05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a05f;
    case 0x1004a063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a063;
    case 0x1004a06du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a06d;
    case 0x1004a06fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a06f;
    case 0x1004a079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a079;
    case 0x1004a07bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a07b;
    case 0x1004a07fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a07f;
    case 0x1004a089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a089;
    case 0x1004a08bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a08b;
    case 0x1004a095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a095;
    case 0x1004a097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a097;
    case 0x1004a09du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a09d;
    case 0x1004a0a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a0a6;
    case 0x1004a0aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a0ae;
    case 0x1004a0b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a0b6;
    case 0x1004a0bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a0bd;
    case 0x1004a0c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a0c5;
    case 0x1004a0ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a0cc;
    case 0x1004a0e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a0e5;
    case 0x1004a10eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1004a10e;
    case 0x1004a116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a116;
    case 0x1004a11du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a11d;
    case 0x1004a123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a123;
    case 0x1004a127u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a127;
    case 0x1004a12bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a12b;
    case 0x1004a12du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a12d;
    case 0x1004a139u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a139;
    case 0x1004a13fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a13f;
    case 0x1004a143u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a143;
    case 0x1004a147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a147;
    case 0x1004a149u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a149;
    case 0x1004a155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a155;
    case 0x1004a15bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a15b;
    case 0x1004a163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a163;
    case 0x1004a172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a172;
    case 0x1004a18bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40_f = xi_ldf32(pnx_sp0 + (-64)); goto E_1004a18b;
    case 0x1004a199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40_f = xi_ldf32(pnx_sp0 + (-64)); goto E_1004a199;
    case 0x1004a1aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40_f = xi_ldf32(pnx_sp0 + (-64)); goto E_1004a1aa;
    case 0x1004a1b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40_f = xi_ldf32(pnx_sp0 + (-64)); goto E_1004a1b8;
    case 0x1004a1f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a1f6;
    case 0x1004a214u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a214;
    case 0x1004a236u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a236;
    case 0x1004a23du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a23d;
    case 0x1004a245u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a245;
    case 0x1004a24cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a24c;
    case 0x1004a265u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a265;
    case 0x1004a28eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1004a28e;
    case 0x1004a296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a296;
    case 0x1004a29du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a29d;
    case 0x1004a2a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2a3;
    case 0x1004a2a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2a7;
    case 0x1004a2abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2ab;
    case 0x1004a2adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2ad;
    case 0x1004a2b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a2b9;
    case 0x1004a2bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2bf;
    case 0x1004a2c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2c3;
    case 0x1004a2c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2c7;
    case 0x1004a2c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2c9;
    case 0x1004a2d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a2d5;
    case 0x1004a2dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2db;
    case 0x1004a2e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a2e3;
    case 0x1004a2f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a2f2;
    case 0x1004a30bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_1004a30b;
    case 0x1004a319u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_1004a319;
    case 0x1004a32au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_1004a32a;
    case 0x1004a338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); goto E_1004a338;
    case 0x1004a376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a376;
    case 0x1004a394u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a394;
    case 0x1004a3b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a3b6;
    case 0x1004a3bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a3bd;
    case 0x1004a3c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a3c5;
    case 0x1004a3ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a3cc;
    case 0x1004a3e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a3e5;
    case 0x1004a40eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1004a40e;
    case 0x1004a416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a416;
    case 0x1004a41du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a41d;
    case 0x1004a423u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a423;
    case 0x1004a427u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a427;
    case 0x1004a42bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a42b;
    case 0x1004a42du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a42d;
    case 0x1004a439u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a439;
    case 0x1004a43fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a43f;
    case 0x1004a443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a443;
    case 0x1004a447u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a447;
    case 0x1004a449u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a449;
    case 0x1004a455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a455;
    case 0x1004a45bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a45b;
    case 0x1004a463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a463;
    case 0x1004a472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a472;
    case 0x1004a48bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38_f = xi_ldf32(pnx_sp0 + (-56)); goto E_1004a48b;
    case 0x1004a499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38_f = xi_ldf32(pnx_sp0 + (-56)); goto E_1004a499;
    case 0x1004a4aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38_f = xi_ldf32(pnx_sp0 + (-56)); goto E_1004a4aa;
    case 0x1004a4b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_38_f = xi_ldf32(pnx_sp0 + (-56)); goto E_1004a4b8;
    case 0x1004a4f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a4f6;
    case 0x1004a514u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a514;
    case 0x1004a533u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a533;
    case 0x1004a54cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a54c;
    case 0x1004a555u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a555;
    case 0x1004a557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a557;
    case 0x1004a55bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_28 = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a55b;
    case 0x1004a55du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a55d;
    case 0x1004a563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a563;
    case 0x1004a578u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a578;
    case 0x1004a57au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a57a;
    case 0x1004a57cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a57c;
    case 0x1004a582u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a582;
    case 0x1004a595u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a595;
    case 0x1004a5a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a5a8;
    case 0x1004a5bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a5bb;
    case 0x1004a5f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_1004a5f7;
    case 0x1004a60au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a60a;
    case 0x1004a60eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a60e;
    case 0x1004a61cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a61c;
    case 0x1004a628u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_1004a628;
    case 0x1004a62du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a62d;
    case 0x1004a64cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a64c;
    case 0x1004a654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a654;
    case 0x1004a659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a659;
    case 0x1004a667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); goto E_1004a667;
    case 0x1004a678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); goto E_1004a678;
    case 0x1004a67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a67c;
    case 0x1004a699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); goto E_1004a699;
    case 0x1004a6a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); goto E_1004a6a7;
    case 0x1004a6afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a6af;
    case 0x1004a6b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a6b3;
    case 0x1004a6beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a6be;
    case 0x1004a6d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a6d2;
    case 0x1004a6dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a6da;
    case 0x1004a6e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a6e7;
    case 0x1004a72cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a72c;
    case 0x1004a73du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a73d;
    case 0x1004a74eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1004a74e;
    case 0x1004a750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a750;
    case 0x1004a752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a752;
    case 0x1004a75bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a75b;
    case 0x1004a77au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_1004a77a;
    case 0x1004a78eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a78e;
    case 0x1004a793u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a793;
    case 0x1004a79bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a79b;
    case 0x1004a7a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1004a7a3;
    case 0x1004a7a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_28_f = xi_ldf32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a7a6;
    case 0x1004a7a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1004a7a8;
    case 0x1004a7d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a7d2;
    case 0x1004a7e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1004a7e1;
    case 0x1004a7e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1004a7e5;
    case 0x1004a7e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1004a7e7;
    case 0x1004a7e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); goto E_1004a7e9;
    default: break;
    }
E_100496f0:
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_edi));
    xi_st8(pnx_sp0 + (-73), (uint8_t)(0u));
    if (!(xi_ld8(self + (220)) & 1u)) goto L_10049713;
E_10049707:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return in_eax & 0xffffff00u;
L_10049713: ;
E_10049713:
    d1 = (double)xi_ldf32(self + (208));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    if (d1 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1004972e:
        d2 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (208)) - (double)xi_ldf32(self + (200))) / (double)xi_ldf32(self + (208))));
        xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d2));
        if ((xi_fsw(d2, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
        {
E_10049759:
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0x3f800000u));
        }
    }
E_10049761:
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t4 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t4) + (2704), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t5));
    t6 = xi_ld32(self + (224));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t6));
    if (xi_ld32(self + (224)) == 0u)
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
E_10049790:
    edx = in_edx;
    edi = xi_ld32(pnx_sp0 + (-72));
    loc_50 = in_ebx;
    loc_54 = in_ebp;
    loc_58 = in_esi;
    loc_5c = in_edi;
L_10049794: ;
E_10049794:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) - 4u > 0x13u) goto L_1004a55d;
    eax = (uint8_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) - 4u;
E_100497a7:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x1004a814u + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x100497aeu: goto L_100497ae;
    case 0x100498bcu: goto L_100498bc;
    case 0x10049a10u: goto L_10049a10;
    case 0x10049ad4u: goto L_10049ad4;
    case 0x10049bbau: goto L_10049bba;
    case 0x10049c20u: goto L_10049c20;
    case 0x10049c86u: goto L_10049c86;
    case 0x10049cecu: goto L_10049cec;
    case 0x10049da5u: goto L_10049da5;
    case 0x10049e5eu: goto L_10049e5e;
    case 0x10049ec2u: goto L_10049ec2;
    case 0x10049f26u: goto L_10049f26;
    case 0x10049f8au: goto L_10049f8a;
    case 0x10049feeu: goto L_10049fee;
    case 0x1004a052u: goto L_1004a052;
    case 0x1004a0b6u: goto L_1004a0b6;
    case 0x1004a236u: goto L_1004a236;
    case 0x1004a3b6u: goto L_1004a3b6;
    case 0x1004a533u: goto L_1004a533;
    case 0x1004a55du: goto L_1004a55d;
    default: XI_TRAP(0x100497a7u, "switch");
    }
    return 0;
L_100497ae: ;
E_100497ae:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    YmGenerater_fn_10049520((struct YmGenerater *)(uintptr_t)(uintptr_t)(self), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t *)(uintptr_t)(out_edx));
E_100497ba:
    if (xi_ld32(self + (164)) == 0u)
    {
E_100497e0:
        t371 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t371));
        t372 = xi_ld32(pnx_sp0 + (-20));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t372));
        t373 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t373));
        eax = t373;
        ecx = t371;
        edx = t372;
        loc_c = t371;
        loc_8 = t372;
        loc_4 = t373;
    }
    else
    {
        eax = xi_ld32(self + (164));
E_100497c4:
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
        t366 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        t367 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t368 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t367) + (80))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t366), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        t369 = (*out_ecx);
        t370 = (*out_edx);
        eax = t368;
        ecx = t369;
        edx = t370;
E_100497da:
        edi = xi_ld32(pnx_sp0 + (-72));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_100497f8:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t374 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t374;
E_100497fd:
    d375 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (68)) - (double)xi_ldf32(pnx_sp0 + (-12)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d375));
    d376 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (72)) - (double)xi_ldf32(pnx_sp0 + (-8)));
    xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d376));
    d377 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (76)) - (double)xi_ldf32(pnx_sp0 + (-4)));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)d377));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
    t378 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t379 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t380 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t379) + (56))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t378), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    t381 = (*out_ecx);
    t382 = (*out_edx);
    d383 = xi_fpop(pnx_st, pnx_top);
    eax = t380;
    ecx = t381;
    edx = t382;
    x0 = d383;
E_10049833:
    d384 = (double)(float)xi_fr(pnx_fcw, sqrt(x0));
    xi_stf32(pnx_sp0 + (-52), (float)((float)d384));
    d385 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4));
    if (d385 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d385, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        loc_34_f = d384;
        goto L_1004987b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d385, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    loc_34_f = d384;
E_10049849:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    t386 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t387 = XiZone_fn_1018b8f0(XI_CAST(struct XiZone *, t386), 0u, 0u, 0u, (pnx_esp - 0x8u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t388 = (*out_ecx);
    t389 = (*out_edx);
    d390 = xi_fpop(pnx_st, pnx_top);
    eax = t387;
    ecx = t388;
    edx = t389;
    x0 = d390;
E_10049856:
    d391 = (double)xi_ldf32(pnx_sp0 + (-52));
    if (x0 < d391)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d391, (*pnx_top), 0u, in_fswx);
        loc_34_f = (double)xi_ldf32(pnx_sp0 + (-52));
        goto L_1004988b;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d391, (*pnx_top), 0u, in_fswx);
    loc_34_f = (double)xi_ldf32(pnx_sp0 + (-52));
L_10049861: ;
E_10049861:
    xi_st8(pnx_sp0 + (-73), (uint8_t)(0u));
L_10049866: ;
E_10049866:
    d393 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (8));
    if (!(loc_34_f < d393))
    {
E_10049892:
        eax = 0u;
    }
    else
    {
E_10049874:
        eax = 1u;
    }
E_10049894:
    t394 = xi_ld8(pnx_sp0 + (-73));
    xi_st8(pnx_sp0 + (-73), (uint8_t)((uint8_t)(t394 | eax)));
    if ((uint8_t)(t394 | eax) == 0u)
    {
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1004a55d;
    }
E_100498a4:
    if (!(xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 1u))
    {
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
    else
    {
E_100498ae:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t395 = (uint32_t)(uintptr_t)((Generator_ClearSubobjectOrSetFlag((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t396 = (*out_edx);
        eax = t395;
        edx = t396;
E_100498b7:
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
L_1004a595: ;
E_1004a595:
    d398 = (double)xi_ldf32(self + (208));
    if (d398 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d398, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_1004a5f7;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d398, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1004a5a8:
    d399 = (double)xi_ldf32(self + (208));
    d400 = (double)xi_ldf32(self + (200));
    if (!(d399 <= d400))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d399, d400, (*pnx_top), 0u, in_fswx);
        goto L_1004a5f7;
    }
E_1004a5bb:
    d401 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)) + (double)xi_ldf32(self + (200)));
    xi_stf32(self + (200), (float)((float)d401));
    t402 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t403 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    xi_st32(XI_PTR(unsigned char *, t403) + (2704), (uint32_t)(t402));
    xi_st32(XI_PTR(unsigned char *, t402 * 4u + t403 + 0xa10u), (uint32_t)(ebp));
    *out_ebx = loc_50;
    *out_esi = loc_58;
    *out_edi = loc_5c;
    *out_ebp = loc_54;
    *out_edx = edx;
    return (t403 & 0xffffff00u) | 1u;
L_1004987b: ;
E_1004987b:
    d392 = (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4));
    if ((xi_fsw(loc_34_f, d392, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_34_f, d392, (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10049861;
    }
    eax = xi_fsw(loc_34_f, d392, (*pnx_top), 0u, in_fswx) & 0x4100u;
L_1004988b: ;
E_1004988b:
    xi_st8(pnx_sp0 + (-73), (uint8_t)(1u));
    goto L_10049866;
L_100498bc: ;
E_100498bc:
    t341 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) + 1u;
    t342 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t343 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu)) + xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) * 4u + 0xa10u));
    xi_st32(XI_PTR(unsigned char *, t342) + (2704), (uint32_t)(t341));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    (BeginEffectOffscreenPass_shared_step(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    edi = t343;
E_100498dc:
    t344 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t344));
    t345 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(t345));
    t346 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(XI_PTR(unsigned char *, ebp) + (40), (uint32_t)(t346));
    d347 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (228))) + (20));
    d348 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (228))) + (24));
    d349 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(self + (228))) + (28));
    xi_stf32(XI_PTR(unsigned char *, ebp) + (48), (float)((float)d347));
    xi_st32(XI_PTR(unsigned char *, ebp) + (60), (uint32_t)(0x3f800000u));
    xi_stf32(XI_PTR(unsigned char *, ebp) + (52), (float)((float)d348));
    xi_stf32(XI_PTR(unsigned char *, ebp) + (56), (float)((float)d349));
    if (xi_ld32(self + (160)) != 0u)
    {
        eax = xi_ld32(self + (160));
        edx = t345;
E_10049917:
        if (eax != 0u)
        {
E_1004991b:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
E_10049920:
                if (eax == 0u)
                {
E_10049928:
                    eax = 0u;
                }
                else
                {
E_10049924:
                    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                }
E_1004992a:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t350 = (CMoSpline_GetData(eax + 0x30u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t351 = (*out_edx);
                eax = t350;
                edx = t351;
E_10049932:
                d352 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (48)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
                xi_stf32(XI_PTR(unsigned char *, ebp) + (48), (float)((float)d352));
                if (xi_ld32(self + (160)) == 0u) goto L_1004994c;
                eax = xi_ld32(self + (160));
E_10049944:
                if (eax == 0u) goto L_1004994c;
E_10049948:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_1004994e: ;
E_1004994e:
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t353 = (CMoSpline_GetData(eax + 0x30u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t354 = (*out_edx);
                eax = t353;
                edx = t354;
E_10049956:
                d355 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (52)));
                xi_stf32(XI_PTR(unsigned char *, ebp) + (52), (float)((float)d355));
                if (xi_ld32(self + (160)) == 0u) goto L_10049971;
                eax = xi_ld32(self + (160));
E_10049969:
                if (eax == 0u) goto L_10049971;
E_1004996d:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_10049973: ;
E_10049973:
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t356 = (CMoSpline_GetData(eax + 0x30u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                eax = t356;
E_1004997b:
                d357 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (8)) + (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (56)));
                xi_stf32(XI_PTR(unsigned char *, ebp) + (56), (float)((float)d357));
            }
        }
    }
E_10049984:
    if (xi_ld32(self + (164)) != 0u)
    {
        eax = xi_ld32(self + (164));
E_1004998e:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(eax));
    }
E_1004999c:
    t358 = (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xb50u;
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t358));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebp));
    *out_edx = t358;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(t358));
    t359 = (*out_edx);
    edx = t359;
E_100499b6:
    if (arg_0x4 == 0u)
    {
        eax = 0u;
    }
    else
    {
        ecx = arg_0x4;
E_100499c0:
        eax = ecx + 0x17fu;
    }
E_100499c7:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
    t360 = (xi_ld32(XI_PTR(unsigned char *, ebx) + (24)) >> 1u & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, ebx) + (24)) >> 1u & 1u);
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t360));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t361 = ElemOffset_GetOffsetVec(0u, XI_CAST(unsigned char *, ebx), eax, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t362 = (*out_ecx);
    t363 = (*out_edx);
    eax = t361;
    ecx = t362;
    edx = t363;
E_100499d8:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(ebp));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x64u;
    t364 = pnx_gcall_at(pnx_esp, 0x1004a870u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(eax));
    t365 = (*out_edx);
    eax = t364;
    edx = t365;
E_100499df:
    if ((uint8_t)eax == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704));
        ebp = xi_ld32(pnx_sp0 + (-68));
        goto L_1004a582;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704));
    ebp = xi_ld32(pnx_sp0 + (-68));
E_100499f9:
    xi_st32(XI_PTR(unsigned char *, eax) + (2704), (uint32_t)(ecx - 1u));
    xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u + 0xa0cu), (uint32_t)(edi));
    edi = xi_ld32(pnx_sp0 + (-72));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_1004a55d: ;
E_1004a55d:
    if ((uint8_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_1004a595;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_1004a563:
    t397 = ebx + (eax >> 8u & 0x1fu) * 4u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t397));
    if (ebx + (eax >> 8u & 0x1fu) * 4u != 0u)
    {
        ebx = t397;
        loc_34 = t397;
        goto L_10049794;
    }
    eax = eax >> 8u & 0x1fu;
E_1004a578:
    goto L_1004a595;
L_1004994c: ;
E_1004994c:
    eax = 0u;
    goto L_1004994e;
L_10049971: ;
E_10049971:
    eax = 0u;
    goto L_10049973;
L_10049a10: ;
E_10049a10:
    d318 = (double)xi_ldf32(pnx_sp0 + (-72));
    if (d318 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1004a55d;
E_10049a25:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u) goto L_10049bab;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049a30:
    if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
E_10049a65:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
        if (eax == 0u)
        {
            loc_1c = edx;
E_10049a71:
            eax = 0u;
        }
        else
        {
            loc_1c = edx;
E_10049a6d:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_10049a73:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_1c));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t328 = (ElemCurve_EvaluateWithFlag34(XI_CAST(unsigned char *, eax), edi, loc_1c, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
E_10049a3d:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
        if (eax == 0u)
        {
            loc_20 = edx;
E_10049a54:
            xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_20));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
            *out_eax = 0u;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t324 = ElemCurve_EvaluateEaseIn(0u, XI_CAST(unsigned char *, 0u), edi, loc_20, 0u, in_esi, in_fswx, (pnx_esp - 0xcu), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t325 = (*out_ecx);
            t326 = (*out_edx);
            d327 = xi_fpop(pnx_st, pnx_top);
            eax = t324;
            ecx = t325;
            edx = t326;
            x0 = d327;
E_10049a63: ;
        }
        else
        {
E_10049a45:
            xi_st32(pnx_sp0 + (-96), (uint32_t)(edx));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_edx = edx;
            t319 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t320 = ElemCurve_EvaluateEaseIn(0u, XI_CAST(unsigned char *, t319), edi, edx, t319, in_esi, in_fswx, (pnx_esp - 0xcu), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t321 = (*out_ecx);
            t322 = (*out_edx);
            d323 = xi_fpop(pnx_st, pnx_top);
            eax = t320;
            ecx = t321;
            edx = t322;
            x0 = d323;
E_10049a52: ;
        }
    }
E_10049a80:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_10049ba9;
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10049a93:
    *out_ecx = ecx;
    *out_edx = edx;
    d332 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329ce8u)) / x0);
    xi_fpush(pnx_st, pnx_top, d332);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t333 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t334 = (*out_ecx);
    t335 = (*out_edx);
    eax = t333;
    ecx = t334;
    edx = t335;
E_10049aa0:
    d336 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032b160u)));
    xi_fpush(pnx_st, pnx_top, d336);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t337 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    edi = eax;
    eax = t337;
E_10049aad:
    if (edi > 0x7fffu)
    {
E_10049ab5:
        edi = 0x7fffu;
    }
E_10049aba:
    t338 = xi_ld32(self + (216));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(int16_t)edi));
    ecx = t338;
    edx = t338 ^ eax;
    eax = (uint32_t)(int16_t)edi;
    x0 = (double)(int32_t)(uint32_t)(int16_t)edi;
L_10049b74: ;
E_10049b74:
    d339 = (double)xi_ldf32(self + (204));
    xi_st16(self + (214), (uint16_t)((uint16_t)edi));
    t340 = (edx & 0x1ffu) ^ ecx;
    xi_st32(self + (216), (uint32_t)(t340));
    if (!(x0 < d339))
    {
        edx = t340;
        goto L_1004a557;
    }
    edx = t340;
E_10049b9a:
    xi_stf32(self + (204), (float)((float)x0));
    edi = xi_ld32(pnx_sp0 + (-72));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_10049ad4: ;
E_10049ad4:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065cb14u))));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u) goto L_10049bab;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    loc_24 = (XI_GLOBAL(uint32_t, 0x1065cb14u));
E_10049ae9:
    if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
    {
E_10049b13:
        if (eax == 0u)
        {
E_10049b1b:
            eax = 0u;
        }
        else
        {
E_10049b17:
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
E_10049b1d:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_24));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t307 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), loc_24, eax, in_fswx, (pnx_esp - 0x8u), loc_24, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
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
E_10049aef:
        if (eax == 0u)
        {
E_10049b03:
            xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_24));
            *out_edx = loc_24;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t303 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), loc_24, 0u, in_fswx, 0u, (pnx_esp - 0x8u), loc_24, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
            t304 = (*out_ecx);
            t305 = (*out_edx);
            d306 = xi_fpop(pnx_st, pnx_top);
            eax = t303;
            ecx = t304;
            edx = t305;
            x0 = d306;
E_10049b11: ;
        }
        else
        {
E_10049af3:
            xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_24));
            *out_edx = loc_24;
            t298 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t299 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t298), loc_24, t298, in_fswx, t298, (pnx_esp - 0x8u), loc_24, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
            t300 = (*out_ecx);
            t301 = (*out_edx);
            d302 = xi_fpop(pnx_st, pnx_top);
            eax = t299;
            ecx = t300;
            edx = t301;
            x0 = d302;
E_10049b01: ;
        }
    }
E_10049b29:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u) goto L_10049ba9;
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
E_10049b38:
    *out_ecx = ecx;
    *out_edx = edx;
    d311 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329ce8u)) / x0);
    xi_fpush(pnx_st, pnx_top, d311);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t312 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t313 = (*out_ecx);
    t314 = (*out_edx);
    eax = t312;
    ecx = t313;
    edx = t314;
E_10049b45:
    d315 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032b160u)));
    xi_fpush(pnx_st, pnx_top, d315);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t316 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    edi = eax;
    eax = t316;
E_10049b52:
    if (edi > 0x7fffu)
    {
E_10049b5a:
        edi = 0x7fffu;
    }
E_10049b5f:
    t317 = xi_ld32(self + (216));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(int16_t)edi));
    ecx = t317;
    edx = t317 ^ eax;
    eax = (uint32_t)(int16_t)edi;
    x0 = (double)(int32_t)(uint32_t)(int16_t)edi;
    goto L_10049b74;
L_10049ba9: ;
E_10049ba9:
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_10049bab: ;
E_10049bab:
    xi_st32(self + (204), (uint32_t)(0x46fffe00u));
    goto L_1004a55d;
L_10049bba: ;
E_10049bba:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049c13:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(8u));
        loc_60 = 8u;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049bc1:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049bed:
            if (eax == 0u)
            {
E_10049c02:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t293 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t294 = (*out_edx);
                d295 = xi_fpop(pnx_st, pnx_top);
                eax = t293;
                edx = t294;
                x0 = d295;
E_10049c0c:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(8u));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 8u;
            }
            else
            {
E_10049bf1:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t289 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t290 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t289), edi, t289, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t291 = (*out_edx);
                d292 = xi_fpop(pnx_st, pnx_top);
                eax = t290;
                edx = t291;
                x0 = d292;
E_10049bfb:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(8u));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 8u;
            }
        }
        else
        {
E_10049bc7:
            if (eax == 0u)
            {
E_10049bdc:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t286 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t287 = (*out_edx);
                d288 = xi_fpop(pnx_st, pnx_top);
                eax = t286;
                edx = t287;
                x0 = d288;
E_10049be6:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(8u));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 8u;
            }
            else
            {
E_10049bcb:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t282 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t283 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t282), edi, t282, in_fswx, t282, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t284 = (*out_edx);
                d285 = xi_fpop(pnx_st, pnx_top);
                eax = t283;
                edx = t284;
                x0 = d285;
E_10049bd5:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(8u));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 8u;
            }
        }
    }
L_10049eab: ;
E_10049eab:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t296 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_60, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t297 = (*out_edx);
    eax = t296;
    edx = t297;
E_10049eb2:
    if (eax == 0u) goto L_1004a55b;
E_10049eba:
    xi_stf32(XI_PTR(unsigned char *, eax) + (4), (float)((float)x0));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_10049c20: ;
E_10049c20:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049c79:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
        loc_60 = 0x1fu;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049c27:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049c53:
            if (eax == 0u)
            {
E_10049c68:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t279 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t280 = (*out_edx);
                d281 = xi_fpop(pnx_st, pnx_top);
                eax = t279;
                edx = t280;
                x0 = d281;
E_10049c72:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 0x1fu;
            }
            else
            {
E_10049c57:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t275 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t276 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t275), edi, t275, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t277 = (*out_edx);
                d278 = xi_fpop(pnx_st, pnx_top);
                eax = t276;
                edx = t277;
                x0 = d278;
E_10049c61:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 0x1fu;
            }
        }
        else
        {
E_10049c2d:
            if (eax == 0u)
            {
E_10049c42:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t272 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t273 = (*out_edx);
                d274 = xi_fpop(pnx_st, pnx_top);
                eax = t272;
                edx = t273;
                x0 = d274;
E_10049c4c:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 0x1fu;
            }
            else
            {
E_10049c31:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t268 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t269 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t268), edi, t268, in_fswx, t268, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t270 = (*out_edx);
                d271 = xi_fpop(pnx_st, pnx_top);
                eax = t269;
                edx = t270;
                x0 = d271;
E_10049c3b:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 0x1fu;
            }
        }
    }
    goto L_10049eab;
L_10049c86: ;
E_10049c86:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049cdf:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
        loc_60 = 0x1fu;
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049c8d:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049cb9:
            if (eax == 0u)
            {
E_10049cce:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t263 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t264 = (*out_edx);
                d265 = xi_fpop(pnx_st, pnx_top);
                eax = t263;
                edx = t264;
                x0 = d265;
E_10049cd8:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 0x1fu;
            }
            else
            {
E_10049cbd:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t259 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t260 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t259), edi, t259, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t261 = (*out_edx);
                d262 = xi_fpop(pnx_st, pnx_top);
                eax = t260;
                edx = t261;
                x0 = d262;
E_10049cc7:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 0x1fu;
            }
        }
        else
        {
E_10049c93:
            if (eax == 0u)
            {
E_10049ca8:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t256 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t257 = (*out_edx);
                d258 = xi_fpop(pnx_st, pnx_top);
                eax = t256;
                edx = t257;
                x0 = d258;
E_10049cb2:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 0x1fu;
            }
            else
            {
E_10049c97:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t252 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t253 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t252), edi, t252, in_fswx, t252, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t254 = (*out_edx);
                d255 = xi_fpop(pnx_st, pnx_top);
                eax = t253;
                edx = t254;
                x0 = d255;
E_10049ca1:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_60 = 0x1fu;
            }
        }
    }
L_10049f0f: ;
E_10049f0f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t266 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_60, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t267 = (*out_edx);
    eax = t266;
    edx = t267;
E_10049f16:
    if (eax == 0u) goto L_1004a55b;
E_10049f1e:
    xi_stf32(XI_PTR(unsigned char *, eax) + (8), (float)((float)x0));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_10049cec: ;
E_10049cec:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049d41:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049cf3:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049d1d:
            if (eax == 0u)
            {
E_10049d31:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t241 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t242 = (*out_edx);
                d243 = xi_fpop(pnx_st, pnx_top);
                eax = t241;
                edx = t242;
                x0 = d243;
E_10049d3b:
                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049d21:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t237 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t238 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t237), edi, t237, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t239 = (*out_edx);
                d240 = xi_fpop(pnx_st, pnx_top);
                eax = t238;
                edx = t239;
                x0 = d240;
E_10049d2b:
                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
        else
        {
E_10049cf9:
            if (eax == 0u)
            {
E_10049d0d:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t234 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t235 = (*out_edx);
                d236 = xi_fpop(pnx_st, pnx_top);
                eax = t234;
                edx = t235;
                x0 = d236;
E_10049d17:
                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049cfd:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t230 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t231 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t230), edi, t230, in_fswx, t230, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t232 = (*out_edx);
                d233 = xi_fpop(pnx_st, pnx_top);
                eax = t231;
                edx = t232;
                x0 = d233;
E_10049d07:
                xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)x0));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
    }
E_10049d49:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t244 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1fu, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t245 = (*out_ecx);
    t246 = (*out_edx);
    eax = t244;
    ecx = t245;
    edx = t246;
E_10049d52:
    *out_ebx = ebx;
    *out_edx = edx;
    d247 = (XI_GLOBAL(double, 0x1032abc8u));
    d248 = (double)xi_ldf32(pnx_sp0 + (-48));
    xi_fpush(pnx_st, pnx_top, d247);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t249 = free_CIfmod_103138fa(ebp, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t250 = (*out_edx);
    edx = t250;
    edi = eax;
    eax = t249;
    x0 = d248;
E_10049d63:
    d251 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329d30u)));
    if ((xi_fsw(d251, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d251, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d251;
    }
    else
    {
        eax = xi_fsw(d251, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d251;
E_10049d78:
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
    }
E_10049d7e:
    if (x0 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_10049d8b:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
    }
E_10049d91:
    if (edi == 0u) goto L_1004a57a;
E_10049d99:
    xi_stf32(XI_PTR(unsigned char *, edi) + (24), (float)((float)x0));
    edi = xi_ld32(pnx_sp0 + (-72));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_10049da5: ;
E_10049da5:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049dfa:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049dac:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049dd6:
            if (eax == 0u)
            {
E_10049dea:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t219 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t220 = (*out_edx);
                d221 = xi_fpop(pnx_st, pnx_top);
                eax = t219;
                edx = t220;
                x0 = d221;
E_10049df4:
                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)x0));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049dda:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t215 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t216 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t215), edi, t215, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t217 = (*out_edx);
                d218 = xi_fpop(pnx_st, pnx_top);
                eax = t216;
                edx = t217;
                x0 = d218;
E_10049de4:
                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)x0));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
        else
        {
E_10049db2:
            if (eax == 0u)
            {
E_10049dc6:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t212 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t213 = (*out_edx);
                d214 = xi_fpop(pnx_st, pnx_top);
                eax = t212;
                edx = t213;
                x0 = d214;
E_10049dd0:
                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)x0));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049db6:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t208 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t209 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t208), edi, t208, in_fswx, t208, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t210 = (*out_edx);
                d211 = xi_fpop(pnx_st, pnx_top);
                eax = t209;
                edx = t210;
                x0 = d211;
E_10049dc0:
                xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)x0));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
    }
E_10049e02:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1fu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t222 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1fu, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t223 = (*out_ecx);
    t224 = (*out_edx);
    eax = t222;
    ecx = t223;
    edx = t224;
E_10049e0b:
    *out_ebx = ebx;
    *out_edx = edx;
    d225 = (XI_GLOBAL(double, 0x1032abc8u));
    d226 = (double)xi_ldf32(pnx_sp0 + (-44));
    xi_fpush(pnx_st, pnx_top, d225);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t227 = free_CIfmod_103138fa(ebp, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t228 = (*out_edx);
    edx = t228;
    edi = eax;
    eax = t227;
    x0 = d226;
E_10049e1c:
    d229 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329d30u)));
    if ((xi_fsw(d229, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d229, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d229;
    }
    else
    {
        eax = xi_fsw(d229, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        x0 = d229;
E_10049e31:
        x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x10329d2cu)));
    }
E_10049e37:
    if (x0 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_10049e44:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
    }
E_10049e4a:
    if (edi == 0u) goto L_1004a57a;
E_10049e52:
    xi_stf32(XI_PTR(unsigned char *, edi) + (28), (float)((float)x0));
    edi = xi_ld32(pnx_sp0 + (-72));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_10049e5e: ;
E_10049e5e:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049ea3:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049e65:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049e87:
            if (eax == 0u)
            {
E_10049e97:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t205 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t206 = (*out_edx);
                d207 = xi_fpop(pnx_st, pnx_top);
                eax = t205;
                edx = t206;
                x0 = d207;
E_10049ea1:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049e8b:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t201 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t202 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t201), edi, t201, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t203 = (*out_edx);
                d204 = xi_fpop(pnx_st, pnx_top);
                eax = t202;
                edx = t203;
                x0 = d204;
E_10049e95:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
        else
        {
E_10049e6b:
            if (eax == 0u)
            {
E_10049e7b:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t198 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t199 = (*out_edx);
                d200 = xi_fpop(pnx_st, pnx_top);
                eax = t198;
                edx = t199;
                x0 = d200;
E_10049e85:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049e6f:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t194 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t195 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t194), edi, t194, in_fswx, t194, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t196 = (*out_edx);
                d197 = xi_fpop(pnx_st, pnx_top);
                eax = t195;
                edx = t196;
                x0 = d197;
E_10049e79:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
    }
E_10049ea9:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
    loc_60 = 2u;
    goto L_10049eab;
L_10049ec2: ;
E_10049ec2:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049f07:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049ec9:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049eeb:
            if (eax == 0u)
            {
E_10049efb:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t191 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t192 = (*out_edx);
                d193 = xi_fpop(pnx_st, pnx_top);
                eax = t191;
                edx = t192;
                x0 = d193;
E_10049f05:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049eef:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t187 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t188 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t187), edi, t187, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t189 = (*out_edx);
                d190 = xi_fpop(pnx_st, pnx_top);
                eax = t188;
                edx = t189;
                x0 = d190;
E_10049ef9:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
        else
        {
E_10049ecf:
            if (eax == 0u)
            {
E_10049edf:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t184 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t185 = (*out_edx);
                d186 = xi_fpop(pnx_st, pnx_top);
                eax = t184;
                edx = t185;
                x0 = d186;
E_10049ee9:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049ed3:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t180 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t181 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t180), edi, t180, in_fswx, t180, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t182 = (*out_edx);
                d183 = xi_fpop(pnx_st, pnx_top);
                eax = t181;
                edx = t182;
                x0 = d183;
E_10049edd:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
    }
E_10049f0d:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
    loc_60 = 2u;
    goto L_10049f0f;
L_10049f26: ;
E_10049f26:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049f6b:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049f2d:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049f4f:
            if (eax == 0u)
            {
E_10049f5f:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t175 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t176 = (*out_edx);
                d177 = xi_fpop(pnx_st, pnx_top);
                eax = t175;
                edx = t176;
                x0 = d177;
E_10049f69:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049f53:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t171 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t172 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t171), edi, t171, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t173 = (*out_edx);
                d174 = xi_fpop(pnx_st, pnx_top);
                eax = t172;
                edx = t173;
                x0 = d174;
E_10049f5d:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
        else
        {
E_10049f33:
            if (eax == 0u)
            {
E_10049f43:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t168 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t169 = (*out_edx);
                d170 = xi_fpop(pnx_st, pnx_top);
                eax = t168;
                edx = t169;
                x0 = d170;
E_10049f4d:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049f37:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t164 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t165 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t164), edi, t164, in_fswx, t164, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t166 = (*out_edx);
                d167 = xi_fpop(pnx_st, pnx_top);
                eax = t165;
                edx = t166;
                x0 = d167;
E_10049f41:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
    }
E_10049f71:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t178 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t179 = (*out_edx);
    eax = t178;
    edx = t179;
E_10049f7a:
    if (eax == 0u) goto L_1004a55b;
E_10049f82:
    xi_stf32(XI_PTR(unsigned char *, eax) + (12), (float)((float)x0));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_10049f8a: ;
E_10049f8a:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049fcf:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049f91:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_10049fb3:
            if (eax == 0u)
            {
E_10049fc3:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t159 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t160 = (*out_edx);
                d161 = xi_fpop(pnx_st, pnx_top);
                eax = t159;
                edx = t160;
                x0 = d161;
E_10049fcd:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049fb7:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t155 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t156 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t155), edi, t155, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t157 = (*out_edx);
                d158 = xi_fpop(pnx_st, pnx_top);
                eax = t156;
                edx = t157;
                x0 = d158;
E_10049fc1:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
        else
        {
E_10049f97:
            if (eax == 0u)
            {
E_10049fa7:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t152 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t153 = (*out_edx);
                d154 = xi_fpop(pnx_st, pnx_top);
                eax = t152;
                edx = t153;
                x0 = d154;
E_10049fb1:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049f9b:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t148 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t149 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t148), edi, t148, in_fswx, t148, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t150 = (*out_edx);
                d151 = xi_fpop(pnx_st, pnx_top);
                eax = t149;
                edx = t150;
                x0 = d151;
E_10049fa5:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
    }
E_10049fd5:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t162 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t163 = (*out_edx);
    eax = t162;
    edx = t163;
E_10049fde:
    if (eax == 0u) goto L_1004a55b;
E_10049fe6:
    xi_stf32(XI_PTR(unsigned char *, eax) + (20), (float)((float)x0));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_10049fee: ;
E_10049fee:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a033:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_10049ff5:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_1004a017:
            if (eax == 0u)
            {
E_1004a027:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t143 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t144 = (*out_edx);
                d145 = xi_fpop(pnx_st, pnx_top);
                eax = t143;
                edx = t144;
                x0 = d145;
E_1004a031:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_1004a01b:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t139 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t140 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t139), edi, t139, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t141 = (*out_edx);
                d142 = xi_fpop(pnx_st, pnx_top);
                eax = t140;
                edx = t141;
                x0 = d142;
E_1004a025:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
        else
        {
E_10049ffb:
            if (eax == 0u)
            {
E_1004a00b:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t136 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t137 = (*out_edx);
                d138 = xi_fpop(pnx_st, pnx_top);
                eax = t136;
                edx = t137;
                x0 = d138;
E_1004a015:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_10049fff:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t132 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t133 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t132), edi, t132, in_fswx, t132, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t134 = (*out_edx);
                d135 = xi_fpop(pnx_st, pnx_top);
                eax = t133;
                edx = t134;
                x0 = d135;
E_1004a009:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
    }
E_1004a039:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t146 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t147 = (*out_edx);
    eax = t146;
    edx = t147;
E_1004a042:
    if (eax == 0u) goto L_1004a55b;
E_1004a04a:
    xi_stf32(XI_PTR(unsigned char *, eax) + (24), (float)((float)x0));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_1004a052: ;
E_1004a052:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a097:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a059:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_1004a07b:
            if (eax == 0u)
            {
E_1004a08b:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t127 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t128 = (*out_edx);
                d129 = xi_fpop(pnx_st, pnx_top);
                eax = t127;
                edx = t128;
                x0 = d129;
E_1004a095:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_1004a07f:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t123 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t124 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, t123), edi, t123, in_fswx, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t125 = (*out_edx);
                d126 = xi_fpop(pnx_st, pnx_top);
                eax = t124;
                edx = t125;
                x0 = d126;
E_1004a089:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
        else
        {
E_1004a05f:
            if (eax == 0u)
            {
E_1004a06f:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t120 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, 0u), edi, 0u, in_fswx, 0u, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t121 = (*out_edx);
                d122 = xi_fpop(pnx_st, pnx_top);
                eax = t120;
                edx = t121;
                x0 = d122;
E_1004a079:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
            else
            {
E_1004a063:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
                *out_edx = edx;
                t116 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                t117 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, t116), edi, t116, in_fswx, t116, (pnx_esp - 0x8u), edi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
                t118 = (*out_edx);
                d119 = xi_fpop(pnx_st, pnx_top);
                eax = t117;
                edx = t118;
                x0 = d119;
E_1004a06d:
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_58 = xi_ld32(pnx_sp0 + (-88));
                loc_5c = xi_ld32(pnx_sp0 + (-92));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
            }
        }
    }
E_1004a09d:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t130 = (uint32_t)(uintptr_t)(CMoGeneratorClone_FindCmdByType((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, (uint32_t *)(uintptr_t)(out_edx)));
    t131 = (*out_edx);
    eax = t130;
    edx = t131;
E_1004a0a6:
    if (eax == 0u) goto L_1004a55b;
E_1004a0ae:
    xi_stf32(XI_PTR(unsigned char *, eax) + (28), (float)((float)x0));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_1004a0b6: ;
E_1004a0b6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t81 = (uint32_t)(uintptr_t)(YmGenerater_AttachCalc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, ebp, ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t82 = (*out_edx);
    eax = t81;
    edx = t82;
E_1004a0bd:
    if ((uint8_t)eax == 0u) goto L_1004a57c;
E_1004a0c5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t83 = (uint32_t)(uintptr_t)(YmGenerater_YmGenerater_GetLife((struct YmGenerater *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_1004a0cc:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)eax + (double)xi_ldf32(self + (208))) - (double)xi_ldf32(self + (200)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t87 = YmGenerater_YmGenerater_GetLife(XI_CAST(struct YmGenerater *, ecx));
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
    x0 = d86;
E_1004a0e5:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    d90 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, (double)(int32_t)eax + (double)xi_ldf32(self + (208)))));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d90));
    if ((xi_fsw(d90, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
E_1004a10e:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    }
E_1004a116:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a15b:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a11d:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_1004a13f:
            if (eax == 0u)
            {
E_1004a147:
                eax = 0u;
            }
            else
            {
E_1004a143:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004a149:
            t96 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t96));
            *out_edx = t96;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t97 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), t96, eax, in_fswx, (pnx_esp - 0x8u), t96, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
            t98 = (*out_ecx);
            t99 = (*out_edx);
            d100 = xi_fpop(pnx_st, pnx_top);
            eax = t97;
            ecx = t98;
            edx = t99;
            x0 = d100;
E_1004a155:
            xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)x0));
        }
        else
        {
E_1004a123:
            if (eax == 0u)
            {
E_1004a12b:
                eax = 0u;
            }
            else
            {
E_1004a127:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004a12d:
            t91 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t91));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t92 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), t91, eax, in_fswx, eax, (pnx_esp - 0x8u), t91, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
            t93 = (*out_ecx);
            t94 = (*out_edx);
            d95 = xi_fpop(pnx_st, pnx_top);
            eax = t92;
            ecx = t93;
            edx = t94;
            x0 = d95;
E_1004a139:
            xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)x0));
        }
    }
E_1004a163:
    *out_ebx = ebx;
    d101 = (XI_GLOBAL(double, 0x1032abc8u));
    d102 = (double)xi_ldf32(pnx_sp0 + (-64));
    xi_fpush(pnx_st, pnx_top, d101);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t103 = free_CIfmod_103138fa(ebp, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t103;
    x0 = d102;
E_1004a172:
    d104 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d104));
    if ((xi_fsw(d104, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d104, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_40_f = (double)(float)d104;
    }
    else
    {
        eax = xi_fsw(d104, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_40_f = (double)(float)d104;
E_1004a18b:
        d105 = xi_fr(pnx_fcw, loc_40_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d105));
        loc_40_f = (double)(float)d105;
    }
E_1004a199:
    if (loc_40_f < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_1004a1aa:
        d106 = xi_fr(pnx_fcw, loc_40_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d106));
        loc_40_f = (double)(float)d106;
    }
E_1004a1b8:
    t107 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (52));
    t108 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (56));
    t109 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (48));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits(loc_40_f)));
    t110 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t110));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t110), (uint32_t)(uintptr_t)(cow_f2bits(loc_40_f)));
    ebx = t107;
    ebp = t108;
    edi = t109;
E_1004a1f6:
    t111 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t111));
    t112 = xi_ld32(self + (164));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t112));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t112));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t112), (uint32_t)(uintptr_t)(t112), (uint32_t)(uintptr_t)(t111));
E_1004a214:
    t113 = xi_ld32(self + (164));
    xi_st32(XI_PTR(unsigned char *, t113) + (48), (uint32_t)(edi));
    t114 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(XI_PTR(unsigned char *, t113) + (52), (uint32_t)(ebx));
    t115 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, t113) + (56), (uint32_t)(ebp));
    edx = t113 + 0x30u;
    ebx = t115;
    ebp = xi_ld32(pnx_sp0 + (-68));
    edi = t114;
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_1004a236: ;
E_1004a236:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t46 = (uint32_t)(uintptr_t)(YmGenerater_AttachCalc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, ebp, ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_1004a23d:
    if ((uint8_t)eax == 0u) goto L_1004a57c;
E_1004a245:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t48 = (uint32_t)(uintptr_t)(YmGenerater_YmGenerater_GetLife((struct YmGenerater *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_1004a24c:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    d51 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)eax + (double)xi_ldf32(self + (208))) - (double)xi_ldf32(self + (200)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t52 = YmGenerater_YmGenerater_GetLife(XI_CAST(struct YmGenerater *, ecx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
    x0 = d51;
E_1004a265:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    d55 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, (double)(int32_t)eax + (double)xi_ldf32(self + (208)))));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d55));
    if ((xi_fsw(d55, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
E_1004a28e:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    }
E_1004a296:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a2db:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a29d:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_1004a2bf:
            if (eax == 0u)
            {
E_1004a2c7:
                eax = 0u;
            }
            else
            {
E_1004a2c3:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004a2c9:
            t61 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t61));
            *out_edx = t61;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t62 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), t61, eax, in_fswx, (pnx_esp - 0x8u), t61, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
            t63 = (*out_ecx);
            t64 = (*out_edx);
            d65 = xi_fpop(pnx_st, pnx_top);
            eax = t62;
            ecx = t63;
            edx = t64;
            x0 = d65;
E_1004a2d5:
            xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)x0));
        }
        else
        {
E_1004a2a3:
            if (eax == 0u)
            {
E_1004a2ab:
                eax = 0u;
            }
            else
            {
E_1004a2a7:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004a2ad:
            t56 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t56));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t57 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), t56, eax, in_fswx, eax, (pnx_esp - 0x8u), t56, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
            t58 = (*out_ecx);
            t59 = (*out_edx);
            d60 = xi_fpop(pnx_st, pnx_top);
            eax = t57;
            ecx = t58;
            edx = t59;
            x0 = d60;
E_1004a2b9:
            xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)x0));
        }
    }
E_1004a2e3:
    *out_ebx = ebx;
    d66 = (XI_GLOBAL(double, 0x1032abc8u));
    d67 = (double)xi_ldf32(pnx_sp0 + (-60));
    xi_fpush(pnx_st, pnx_top, d66);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t68 = free_CIfmod_103138fa(ebp, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t68;
    x0 = d67;
E_1004a2f2:
    d69 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d69));
    if ((xi_fsw(d69, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d69, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_3c_f = (double)(float)d69;
    }
    else
    {
        eax = xi_fsw(d69, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_3c_f = (double)(float)d69;
E_1004a30b:
        d70 = xi_fr(pnx_fcw, loc_3c_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d70));
        loc_3c_f = (double)(float)d70;
    }
E_1004a319:
    if (loc_3c_f < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_1004a32a:
        d71 = xi_fr(pnx_fcw, loc_3c_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d71));
        loc_3c_f = (double)(float)d71;
    }
E_1004a338:
    t72 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (52));
    t73 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (56));
    t74 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (48));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits(loc_3c_f)));
    t75 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t75));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (100))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(cow_f2bits(loc_3c_f)));
    ebx = t72;
    ebp = t73;
    edi = t74;
E_1004a376:
    t76 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t76));
    t77 = xi_ld32(self + (164));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t77));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t77));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t77), (uint32_t)(uintptr_t)(t77), (uint32_t)(uintptr_t)(t76));
E_1004a394:
    t78 = xi_ld32(self + (164));
    xi_st32(XI_PTR(unsigned char *, t78) + (48), (uint32_t)(edi));
    t79 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(XI_PTR(unsigned char *, t78) + (52), (uint32_t)(ebx));
    t80 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, t78) + (56), (uint32_t)(ebp));
    edx = t78 + 0x30u;
    ebx = t80;
    ebp = xi_ld32(pnx_sp0 + (-68));
    edi = t79;
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_1004a3b6: ;
E_1004a3b6:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t11 = (uint32_t)(uintptr_t)(YmGenerater_AttachCalc(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_df, ebp, ebx, edi, edx, in_esi, in_fswx, ebp, edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1004a3bd:
    if ((uint8_t)eax == 0u) goto L_1004a57c;
E_1004a3c5:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t13 = (uint32_t)(uintptr_t)(YmGenerater_YmGenerater_GetLife((struct YmGenerater *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    eax = t13;
    ecx = t14;
    edx = t15;
E_1004a3cc:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)eax + (double)xi_ldf32(self + (208))) - (double)xi_ldf32(self + (200)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t17 = YmGenerater_YmGenerater_GetLife(XI_CAST(struct YmGenerater *, ecx));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    x0 = d16;
E_1004a3e5:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    d20 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / xi_fr(pnx_fcw, (double)(int32_t)eax + (double)xi_ldf32(self + (208)))));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d20));
    if ((xi_fsw(d20, (double)(XI_GLOBAL(float, 0x1032961cu)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
E_1004a40e:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x3f800000u));
    }
E_1004a416:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a45b:
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
E_1004a41d:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (12)) & 0xfu) == 0u)
        {
E_1004a43f:
            if (eax == 0u)
            {
E_1004a447:
                eax = 0u;
            }
            else
            {
E_1004a443:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004a449:
            t26 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t26));
            *out_edx = t26;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t27 = ElemCurve_Evaluate(0u, XI_CAST(unsigned char *, eax), t26, eax, in_fswx, (pnx_esp - 0x8u), t26, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
            t28 = (*out_ecx);
            t29 = (*out_edx);
            d30 = xi_fpop(pnx_st, pnx_top);
            eax = t27;
            ecx = t28;
            edx = t29;
            x0 = d30;
E_1004a455:
            xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)x0));
        }
        else
        {
E_1004a423:
            if (eax == 0u)
            {
E_1004a42b:
                eax = 0u;
            }
            else
            {
E_1004a427:
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
E_1004a42d:
            t21 = xi_ld32(pnx_sp0 + (-40));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t21));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            t22 = ElemCurve_EvaluateEaseInOut(0u, XI_CAST(unsigned char *, eax), t21, eax, in_fswx, eax, (pnx_esp - 0x8u), t21, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_edx));
            t23 = (*out_ecx);
            t24 = (*out_edx);
            d25 = xi_fpop(pnx_st, pnx_top);
            eax = t22;
            ecx = t23;
            edx = t24;
            x0 = d25;
E_1004a439:
            xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)x0));
        }
    }
E_1004a463:
    *out_ebx = ebx;
    d31 = (XI_GLOBAL(double, 0x1032abc8u));
    d32 = (double)xi_ldf32(pnx_sp0 + (-56));
    xi_fpush(pnx_st, pnx_top, d31);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t33 = free_CIfmod_103138fa(ebp, ebx, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t33;
    x0 = d32;
E_1004a472:
    d34 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a3b8u)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d34));
    if ((xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_38_f = (double)(float)d34;
    }
    else
    {
        eax = xi_fsw(d34, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        loc_38_f = (double)(float)d34;
E_1004a48b:
        d35 = xi_fr(pnx_fcw, loc_38_f - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d35));
        loc_38_f = (double)(float)d35;
    }
E_1004a499:
    if (loc_38_f < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
E_1004a4aa:
        d36 = xi_fr(pnx_fcw, loc_38_f + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d36));
        loc_38_f = (double)(float)d36;
    }
E_1004a4b8:
    t37 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (56));
    t38 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (52));
    t39 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (48));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (56), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (52), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(self + (164))) + (48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits(loc_38_f)));
    t40 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t40));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (104))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t40), (uint32_t)(uintptr_t)(cow_f2bits(loc_38_f)));
    ebx = t37;
    ebp = t38;
    edi = t39;
E_1004a4f6:
    t41 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t41));
    t42 = xi_ld32(self + (164));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t42));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t42));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1047cf7cu)) + (0))) + (36))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1047cf7cu))), (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(t41));
E_1004a514:
    t43 = xi_ld32(self + (164));
    xi_st32(XI_PTR(unsigned char *, t43) + (48), (uint32_t)(edi));
    t44 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(XI_PTR(unsigned char *, t43) + (52), (uint32_t)(ebp));
    t45 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(XI_PTR(unsigned char *, t43) + (56), (uint32_t)(ebx));
    edx = t43 + 0x30u;
    ebx = xi_ld32(pnx_sp0 + (-52));
    ebp = t45;
    edi = t44;
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_1004a533: ;
E_1004a533:
    t8 = (xi_ld32(self + (216)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(self + (216)) >> 8u | 2u) << 8u;
    t9 = xi_ld32(self + (164));
    xi_st32(self + (216), (uint32_t)(t8));
    if (t9 == 0u)
    {
        edx = t8;
    }
    else
    {
        eax = t9;
        edx = t8;
E_1004a54c:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        (YmGenerater_UpdateAttach(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), ebx, eax, ebp, ebx, edi, edx, in_esi, in_fswx, ebx, edi, in_esi, (pnx_esp - 0xcu), ebx, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t10 = (*out_edx);
        edx = t10;
E_1004a555:
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
    goto L_1004a55d;
L_1004a557: ;
E_1004a557:
    edi = xi_ld32(pnx_sp0 + (-72));
L_1004a55b: ;
E_1004a55b:
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_1004a57a: ;
E_1004a57a:
L_1004a57c: ;
E_1004a57c:
    edi = xi_ld32(pnx_sp0 + (-72));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a55d;
L_1004a582: ;
E_1004a582:
    xi_st8(pnx_sp0 + (-73), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, eax) + (2704), (uint32_t)(ecx - 1u));
    xi_st32(XI_PTR(unsigned char *, eax + ecx * 4u + 0xa0cu), (uint32_t)(edi));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1004a595;
L_1004a5f7: ;
E_1004a5f7:
    *out_eax = eax;
    *out_edx = edx;
    t404 = xi_ld32(self + (216));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t405 = (uint32_t)(uintptr_t)(YmGenerater_IsNever((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (uint32_t *)(uintptr_t)(out_edx)));
    t406 = (*out_ecx);
    t407 = (*out_edx);
    eax = t405;
    ecx = t406;
    edx = t407;
    ebp = t404 >> 0xbu & 1u;
E_1004a60a:
    if ((uint8_t)eax == 0u)
    {
E_1004a62d:
        d409 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760));
        xi_stf32(pnx_sp0 + (-36), (float)((float)d409));
        d410 = (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760));
        if ((xi_fsw(d410, (double)(XI_GLOBAL(float, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d410, (double)(XI_GLOBAL(float, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
        }
        else
        {
            eax = xi_fsw(d410, (double)(XI_GLOBAL(float, 0x10329cecu)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            edx = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
E_1004a64c:
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x41200000u));
        }
E_1004a654:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
        t411 = CMoD3bElem_wraps_GetGlobalByte(eax, (*out_edx), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        d412 = xi_fpop(pnx_st, pnx_top);
        eax = t411;
        x0 = d412;
E_1004a659:
        xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)x0));
        if ((xi_ld8(self + (222)) & 2u) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (222));
            loc_2c_f = (double)(float)x0;
E_1004a678:
            x0 = (double)xi_ldf32(pnx_sp0 + (-36));
        }
        else
        {
            loc_2c_f = (double)(float)x0;
E_1004a667:
            eax = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
            x0 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)) * loc_2c_f);
        }
E_1004a67c:
        d413 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (204)) - x0);
        xi_stf32(self + (204), (float)((float)d413));
        if (d413 < (double)(XI_GLOBAL(float, 0x103295d8u)))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d413, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_1004a699:
            t414 = xi_ld32(self + (208));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(t414));
            ecx = t414;
            ebx = arg_0x4;
L_1004a6a7: ;
E_1004a6a7:
            if (xi_ld8(pnx_sp0 + (-73)) != 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-73));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-73));
                loc_28 = xi_ld32(pnx_sp0 + (-40));
E_1004a6af:
                if (ebp == 0u) goto L_1004a6be;
E_1004a6b3:
                if ((xi_ld32(self + (216)) >> 8u & 8u) == 0u)
                {
                    eax = xi_ld32(self + (216));
                    goto L_1004a6da;
                }
                eax = xi_ld32(self + (216));
L_1004a6be: ;
E_1004a6be:
                if ((xi_ld32(self + (216)) & 0x20000000u) != 0x20000000u)
                {
                    edx = xi_ld32(self + (216)) & 0x20000000u;
E_1004a750:
                    edi = 0u;
L_1004a752: ;
E_1004a752:
                    if (!(xi_ld8(self + (222)) & 1u))
                    {
E_1004a77a:
                        t418 = xi_ld32(self + (216)) & 0x1ffu;
                        arg_0x4 = (uint32_t)(t418);
                        ecx = t418;
                        x0 = (double)(int32_t)arg_0x4;
                    }
                    else
                    {
E_1004a75b:
                        t417 = xi_ld32(self + (216)) & 0x1ffu;
                        arg_0x4 = (uint32_t)(t417);
                        eax = t417;
                        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * loc_2c_f) * (double)(XI_GLOBAL(float, 0x1032b15cu)));
                    }
E_1004a78e:
                    *out_ecx = ecx;
                    *out_edx = edx;
                    xi_fpush(pnx_st, pnx_top, x0);
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
                    t419 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                    t420 = (*out_ecx);
                    t421 = (*out_edx);
                    eax = t419;
                    ecx = t420;
                    edx = t421;
E_1004a793:
                    if ((int32_t)edi > (int32_t)eax)
                    {
                        loc_2c_f = (double)xi_ldf32(pnx_sp0 + (-44));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        goto L_1004a6da;
                    }
E_1004a79b:
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
                    *out_eax = eax;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t422 = (uint32_t)(uintptr_t)(ElemGenerate_11YmGeneraterFP6YmElem_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, in_df, ebp, ebx, edi, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                    t423 = (*out_ecx);
                    t424 = (*out_edx);
                    eax = t422;
                    ecx = t423;
                    edx = t424;
E_1004a7a3:
                    edi = edi + 1u;
                    loc_2c_f = (double)xi_ldf32(pnx_sp0 + (-44));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    goto L_1004a752;
                }
                else
                {
                    edx = xi_ld32(self + (216)) & 0x20000000u;
E_1004a6d2:
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
    t415 = (uint32_t)(uintptr_t)(ElemGenerate_11YmGeneraterFP6YmElem_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, in_df, ebp, ebx, edi, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                    t416 = (*out_ecx);
                    eax = t415;
                    ecx = t416;
                    loc_2c_f = (double)xi_ldf32(pnx_sp0 + (-44));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                }
            }
L_1004a6da: ;
E_1004a6da:
            t425 = (uint32_t)(int16_t)xi_ld16(self + (212));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t425));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x54u;
            t426 = pnx_gcall_at(pnx_esp, 0x1006bf60u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t425), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-92))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))));
            eax = t426;
E_1004a6e7:
            t427 = eax + (uint32_t)(int16_t)xi_ld16(self + (214)) + 1u;
            t428 = xi_ld16(self + (214));
            arg_0x4 = (uint32_t)(t427);
            t429 = arg_0x4;
            arg_0x4 = xi_as_u32((float)((float)(double)(int32_t)t429));
            d430 = xi_fr(pnx_fcw, (double)(int32_t)t429 + (double)xi_ldf32(self + (204)));
            xi_stf32(self + (204), (float)((float)d430));
            d431 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-40)) - (double)xi_as_f32(arg_0x4));
            xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d431));
            d432 = (double)xi_ldf32(self + (208));
            if (d432 == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d432, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                ecx = (uint32_t)(int16_t)t428;
                loc_28_f = (double)(float)d431;
                x0 = d430;
                goto L_1004a73d;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d432, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            ecx = (uint32_t)(int16_t)t428;
            loc_28_f = (double)(float)d431;
            x0 = d430;
E_1004a72c:
            d433 = (double)xi_ldf32(self + (200));
            if (loc_28_f <= d433) goto L_1004a7a6;
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_28_f, d433, (*pnx_top), 1u, in_fswx);
L_1004a73d: ;
E_1004a73d:
            if (x0 < (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                loc_2c_f = (double)xi_ldf32(pnx_sp0 + (-44));
                goto L_1004a6a7;
            }
E_1004a74e: ;
        }
    }
    else
    {
E_1004a60e:
        if (xi_ld32(self + (156)) == 0u)
        {
            eax = xi_ld32(self + (156));
E_1004a61c:
            t408 = arg_0x4;
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t408));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x5cu);
            ElemGenerate_11YmGeneraterFP6YmElem_native(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t408, in_df, ebp, ebx, edi, in_esi, in_fswx, ebp, ebx, edi, in_esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_1004a628: ;
        }
    }
L_1004a7a8: ;
E_1004a7a8:
    t434 = (XI_GLOBAL(uint32_t, 0x1047bfa8u));
    d435 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u))) + (3760)) + (double)xi_ldf32(self + (200)));
    xi_stf32(self + (200), (float)((float)d435));
    d436 = (double)xi_ldf32(self + (208));
    if (d436 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (t434 & 0xffff0000u) | (uint16_t)xi_fsw(d436, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = d435;
        goto L_1004a7e5;
    }
    eax = (t434 & 0xffff0000u) | (uint16_t)xi_fsw(d436, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
    x0 = d435;
E_1004a7d2:
    d437 = (double)xi_ldf32(self + (208));
    if ((xi_fsw(x0, d437, (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw(x0, d437, (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_1004a7e7;
    }
    eax = xi_fsw(x0, d437, (*pnx_top), 0u, in_fswx) & 0x100u;
E_1004a7e1:
    eax = (eax & 0xffffff00u) | 1u;
L_1004a7e9: ;
E_1004a7e9:
    t438 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047cf7cu))) + (2704)) - 1u;
    t439 = (XI_GLOBAL(uint32_t, 0x1047cf7cu));
    t440 = xi_ld32(pnx_sp0 + (-68));
    t441 = xi_ld32(pnx_sp0 + (-92));
    xi_st32(XI_PTR(unsigned char *, t439) + (2704), (uint32_t)(t438));
    xi_st32(XI_PTR(unsigned char *, t438 * 4u + t439 + 0xa10u), (uint32_t)(t440));
    *out_ebx = xi_ld32(pnx_sp0 + (-80));
    *out_esi = xi_ld32(pnx_sp0 + (-88));
    *out_edi = t441;
    *out_ebp = xi_ld32(pnx_sp0 + (-84));
    *out_edx = t438;
    return eax;
L_1004a7a6: ;
E_1004a7a6:
    goto L_1004a7a8;
L_1004a7e5: ;
E_1004a7e5:
L_1004a7e7: ;
E_1004a7e7:
    eax = eax & 0xffffff00u;
    goto L_1004a7e9;
    return eax;
}
