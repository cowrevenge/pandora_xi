/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2f60 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CXiSkeletonActor_LoadSkeletonSync_100d2f60.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_GetModelPartWord_10084480.h"
#include "CXiSkeletonActor_ChoosePendingPartStep_100d1190.h"
#include "ErrorReport_NoOpVarargsB_10017d30.h"
#include "NetCellFont_IsId50To99Or88Or89_100fd3a0.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiActor_CXiActor_GetModelByte1DB_10084720.h"
#include "XiActor_GetRace_10084420.h"
#include "XiActor_GetRenderFlags4_Bit21_10083340.h"
#include "XiActor_XiActor_GetCostumeId_10084690.h"
#include "XiActor_XiActor_GetRenderFlags0_Bit5_10084670.h"
#include "XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot_100d0b50.h"
#include "XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo_100d43e0.h"
#include "XiSkeletonActor_XiSkeletonActor_SetUp_load_resources_100d0d70.h"
#include "XiSkeletonActor_fn_100c51c0_100c51c0.h"
#include "YmResourceFile_Load_ileFiP14YmResourceFile_10072fd0.h"
#include "YmResourceFile_ReferenceLoad_100731b0.h"
#include "YmResource_fn_10071060_10071060.h"
#include "YmResource_fn_100710f0_100710f0.h"
#include "free_SetupSkeletonCallBack_100d0d40_100d0d40.h"

uint32_t CXiSkeletonActor_LoadSkeletonSync(uint32_t pnx_entry, uintptr_t self, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_68 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-104)))
#define l_64 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-100)))
#define l_60 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_n22949 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(uintptr_t *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (-24)))
#define l_14 ((uint16_t *)(uintptr_t)(xi_my + (-20)))
#define l_12 ((uint16_t *)(uintptr_t)(xi_my + (-18)))
#define l_10 (*(uint16_t *)(uintptr_t)(xi_my + (-16)))
#define l_e (*(uint16_t *)(uintptr_t)(xi_my + (-14)))
#define l_c (*(uint16_t *)(uintptr_t)(xi_my + (-12)))
#define l_a (*(uint16_t *)(uintptr_t)(xi_my + (-10)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#define arg_at_4 (*(struct o_1002a3b0_v477 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_68;
    struct o_10005a40_v6732 l_64;
    struct o_10005a40_v6146 l_60;
    struct o_10005a40_v6146 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6146 l_4c;
    struct o_n22949 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    uintptr_t l_34;
    struct o_1002a3b0_v477 l_30;
    struct o_1002a3b0_v477 l_2c;
    struct o_1002a3b0_v477 l_28;
    struct o_1002a3b0_v477 l_24;
    struct o_1002a3b0_v477 l_20;
    struct o_1002a3b0_v477 l_1c;
    struct o_1002a3b0_v477 l_18;
    uint16_t l_14[1];
    uint16_t l_12[1];
    uint16_t l_10;
    uint16_t l_e;
    uint16_t l_c;
    uint16_t l_a;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
    struct o_1002a3b0_v477 arg_at_4;
    arg_at_4.f_0 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t loc_48;
    uintptr_t loc_5c;
    uintptr_t loc_60;
    uintptr_t loc_64;
    uintptr_t loc_68;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uint32_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    uintptr_t t11;
    uintptr_t t110;
    uint32_t t111;
    uintptr_t t112;
    uint32_t t113;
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
    uint32_t t132;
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
    uint32_t t142;
    uintptr_t t143;
    uint32_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uintptr_t t148;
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
    uint32_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uint32_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uintptr_t t172;
    uintptr_t t173;
    uint32_t t174;
    uintptr_t t175;
    uint32_t t176;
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
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uintptr_t t19;
    uintptr_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uintptr_t t193;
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
    uint32_t t202;
    uint32_t t203;
    uintptr_t t204;
    uintptr_t t205;
    uintptr_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uint32_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uint32_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uint32_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uintptr_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uintptr_t t232;
    uintptr_t t233;
    uintptr_t t234;
    uintptr_t t235;
    uintptr_t t236;
    uintptr_t t237;
    uintptr_t t238;
    uintptr_t t239;
    uintptr_t t24;
    uintptr_t t240;
    uintptr_t t241;
    uintptr_t t242;
    uintptr_t t243;
    uintptr_t t244;
    uintptr_t t245;
    uint32_t t246;
    uintptr_t t247;
    uintptr_t t248;
    uintptr_t t249;
    uintptr_t t25;
    uintptr_t t250;
    uintptr_t t251;
    uintptr_t t252;
    uintptr_t t253;
    uint32_t t254;
    uintptr_t t255;
    uint32_t t256;
    uintptr_t t257;
    uintptr_t t258;
    uintptr_t t259;
    uintptr_t t26;
    uintptr_t t260;
    uintptr_t t261;
    uintptr_t t262;
    uintptr_t t263;
    uint32_t t264;
    uintptr_t t265;
    uintptr_t t266;
    uint32_t t267;
    uintptr_t t268;
    uintptr_t t269;
    uintptr_t t27;
    uintptr_t t270;
    uintptr_t t271;
    uintptr_t t272;
    uintptr_t t273;
    uintptr_t t274;
    uint32_t t275;
    uintptr_t t276;
    uintptr_t t277;
    uintptr_t t278;
    uintptr_t t279;
    uintptr_t t28;
    uintptr_t t280;
    uintptr_t t281;
    uintptr_t t282;
    uintptr_t t283;
    uintptr_t t284;
    uintptr_t t285;
    uintptr_t t286;
    uintptr_t t287;
    uintptr_t t288;
    uintptr_t t289;
    uintptr_t t29;
    uintptr_t t290;
    uintptr_t t291;
    uintptr_t t292;
    uintptr_t t293;
    uintptr_t t294;
    uintptr_t t295;
    uintptr_t t296;
    uintptr_t t297;
    uintptr_t t298;
    uintptr_t t299;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t300;
    uintptr_t t301;
    uint32_t t302;
    uintptr_t t303;
    uintptr_t t304;
    uintptr_t t305;
    uintptr_t t306;
    uintptr_t t307;
    uintptr_t t308;
    uintptr_t t309;
    uintptr_t t31;
    uintptr_t t310;
    uintptr_t t311;
    struct o_100d2f60_v2499 *t312;
    uintptr_t t313;
    uintptr_t t314;
    uintptr_t t315;
    uintptr_t t316;
    uintptr_t t317;
    uintptr_t t318;
    uintptr_t t319;
    uintptr_t t32;
    uintptr_t t320;
    uintptr_t t321;
    uintptr_t t322;
    uintptr_t t323;
    uintptr_t t324;
    uintptr_t t325;
    uintptr_t t326;
    uint32_t t327;
    uintptr_t t328;
    uintptr_t t329;
    uintptr_t t33;
    uintptr_t t330;
    uintptr_t t331;
    uintptr_t t332;
    uintptr_t t333;
    uintptr_t t334;
    uintptr_t t335;
    uintptr_t t336;
    uintptr_t t337;
    uintptr_t t338;
    uintptr_t t339;
    uintptr_t t34;
    uint32_t t340;
    uintptr_t t341;
    uintptr_t t342;
    uintptr_t t343;
    uintptr_t t344;
    uintptr_t t345;
    uintptr_t t346;
    uintptr_t t347;
    uintptr_t t348;
    uintptr_t t349;
    uintptr_t t35;
    uintptr_t t350;
    uint32_t t351;
    uintptr_t t352;
    uintptr_t t353;
    uintptr_t t354;
    uintptr_t t355;
    uintptr_t t356;
    uintptr_t t357;
    uintptr_t t358;
    uintptr_t t359;
    struct o_100d2f60_v2499 *t36;
    uintptr_t t360;
    uintptr_t t361;
    uintptr_t t362;
    uintptr_t t363;
    uintptr_t t364;
    uintptr_t t365;
    uintptr_t t366;
    struct x_XiDateTime *t367;
    uintptr_t t368;
    uintptr_t t369;
    uintptr_t t37;
    uintptr_t t370;
    uintptr_t t371;
    uintptr_t t372;
    uintptr_t t373;
    uintptr_t t374;
    uintptr_t t375;
    uintptr_t t376;
    uintptr_t t377;
    uint32_t t378;
    uintptr_t t379;
    uintptr_t t38;
    uintptr_t t380;
    uintptr_t t381;
    uintptr_t t382;
    uintptr_t t383;
    uintptr_t t384;
    uintptr_t t385;
    uintptr_t t386;
    uintptr_t t387;
    uintptr_t t388;
    uintptr_t t389;
    uintptr_t t39;
    uintptr_t t390;
    struct o_100d2f60_v2499 *t391;
    uintptr_t t392;
    uintptr_t t393;
    uintptr_t t394;
    uintptr_t t395;
    uintptr_t t396;
    uintptr_t t397;
    uintptr_t t398;
    uintptr_t t399;
    uintptr_t t4;
    uintptr_t t40;
    uintptr_t t400;
    uintptr_t t401;
    uintptr_t t402;
    uintptr_t t403;
    uintptr_t t404;
    uintptr_t t405;
    uint32_t t406;
    uintptr_t t407;
    uintptr_t t408;
    uintptr_t t409;
    uintptr_t t41;
    uintptr_t t410;
    uintptr_t t411;
    uintptr_t t412;
    uintptr_t t413;
    uintptr_t t414;
    uintptr_t t415;
    uintptr_t t416;
    uint32_t t417;
    uint32_t t418;
    uintptr_t t419;
    uintptr_t t42;
    uintptr_t t420;
    uintptr_t t421;
    uintptr_t t422;
    uint32_t t423;
    uintptr_t t424;
    uintptr_t t425;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uint32_t t51;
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
    uintptr_t t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uint32_t t83;
    uintptr_t t84;
    uint32_t t85;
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
    uint32_t t97;
    uintptr_t t98;
    uintptr_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100d2f72;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100d2f82;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100d2f89;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            in_edi = l_58.f_0;
            in_esi = l_54.f_0;
            in_ebp = l_50.f_0;
            in_ebx = l_4c.f_0;
            *out_ebp = l_50.f_0;
            *out_ebx = l_4c.f_0;
            *out_edi = l_58.f_0;
            *out_esi = l_54.f_0;
            goto E_100d2f8b;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d2f95;
        case 6:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d2f9f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d2fae;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d2fb7;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d2fbc;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d2fc1;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d2fcb;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d2fd7;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d2ff2;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3001;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3005;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3018;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3020;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3024;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d302b;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3038;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3042;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3063;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d306e;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3083;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d308b;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d308f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3097;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d30a6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d30b7;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100d30db;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100d3102;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3117;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100d3123;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100d312f;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100d313d;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100d3144;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100d314e;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            goto E_100d3158;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d3168;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d3174;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d318a;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d3199;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d31b5;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d31c6;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d31e2;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d31f7;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d31fb;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d320e;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d321d;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3221;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3237;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3239;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3241;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3248;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3251;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3259;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3280;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3290;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d32ab;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_100d32bd;
        case 61:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d32c9;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d32d1;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d32d9;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100d32e5;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_edi;
            goto E_100d32f6;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d32fd;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3302;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d330a;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d331e;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d332d;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3331;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3344;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3350;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3358;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d335f;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d336c;
        case 77:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3376;
        case 78:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3397;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33a2;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33ac;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33b6;
        case 82:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d33c0;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33cb;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33cf;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33d6;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33d9;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33db;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33e3;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d33f7;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3406;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d340e;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3416;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d341d;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d342a;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3434;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3455;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3460;
        case 98:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d346a;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3472;
        case 100:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d347c;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d348a;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d349a;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d349f;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d34a4;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d34ae;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d34b6;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d34d5;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d34e4;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d34e8;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d34fb;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3507;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d350f;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3516;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3523;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d352d;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d354e;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3559;
        case 118:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3563;
        case 119:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d356b;
        case 120:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3575;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3583;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3593;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3598;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d359d;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35a7;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35aa;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35b2;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35c6;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35d5;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35dd;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35e5;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35ec;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d35f9;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3603;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3624;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d362f;
        case 137:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3639;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3641;
        case 139:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3647;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d364f;
        case 141:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3660;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3668;
        case 143:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d366e;
        case 144:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3676;
        case 145:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3687;
        case 146:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d368f;
        case 147:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3695;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d369d;
        case 149:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d36ae;
        case 150:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d36b0;
        case 151:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d36b8;
        case 152:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d36c2;
        case 153:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d36d0;
        case 154:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d36d5;
        case 155:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_5c = l_5c.f_0;
            goto E_100d36d6;
        case 156:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d36e6;
        case 157:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d36f5;
        case 158:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d36f9;
        case 159:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d370c;
        case 160:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3718;
        case 161:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3720;
        case 162:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3727;
        case 163:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3734;
        case 164:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d373e;
        case 165:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d375f;
        case 166:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d376a;
        case 167:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3774;
        case 168:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3779;
        case 169:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3782;
        case 170:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3789;
        case 171:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3792;
        case 172:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37a0;
        case 173:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37aa;
        case 174:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37b2;
        case 175:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37ca;
        case 176:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            goto E_100d37d0;
        case 177:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37d9;
        case 178:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37dd;
        case 179:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37f3;
        case 180:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37f5;
        case 181:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d37fc;
        case 182:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3809;
        case 183:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3813;
        case 184:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d382a;
        case 185:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d384d;
        case 186:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3854;
        case 187:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d385c;
        case 188:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3863;
        case 189:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d386c;
        case 190:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d3871;
        case 191:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d3876;
        case 192:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3880;
        case 193:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d388c;
        case 194:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d38a7;
        case 195:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d38b6;
        case 196:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d38be;
        case 197:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d38d1;
        case 198:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d38d6;
        case 199:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d38dd;
        case 200:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d38e6;
        case 201:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d38eb;
        case 202:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d38f0;
        case 203:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d38fa;
        case 204:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_44 = l_44.f_0;
            goto E_100d3906;
        case 205:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3921;
        case 206:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3930;
        case 207:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3934;
        case 208:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3947;
        case 209:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3949;
        case 210:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3950;
        case 211:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d395d;
        case 212:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3967;
        case 213:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d397c;
        case 214:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3990;
        case 215:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3998;
        case 216:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d39a4;
        case 217:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d39b3;
        case 218:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d39c4;
        case 219:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_34 = l_34;
            goto E_100d39e8;
        case 220:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_34 = l_34;
            goto E_100d3a0f;
        case 221:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3a24;
        case 222:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_34 = l_34;
            goto E_100d3a30;
        case 223:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_34 = l_34;
            goto E_100d3a3c;
        case 224:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_34 = l_34;
            goto E_100d3a4a;
        case 225:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_34 = l_34;
            goto E_100d3a51;
        case 226:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_34 = l_34;
            goto E_100d3a5b;
        case 227:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_34 = l_34;
            goto E_100d3a65;
        case 228:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3a75;
        case 229:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3a81;
        case 230:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3a97;
        case 231:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3aa6;
        case 232:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3ac2;
        case 233:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3ad3;
        case 234:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3aef;
        case 235:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3b04;
        case 236:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3b08;
        case 237:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b1b;
        case 238:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b2a;
        case 239:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b2e;
        case 240:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b44;
        case 241:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b46;
        case 242:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b4d;
        case 243:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b56;
        case 244:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b5e;
        case 245:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3b77;
        case 246:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3b96;
        case 247:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3ba8;
        case 248:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3bb4;
        case 249:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3bbb;
        case 250:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3bc8;
        case 251:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3bd2;
        case 252:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3be7;
        case 253:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3bfb;
        case 254:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3c03;
        case 255:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3c0a;
        case 256:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3c15;
        case 257:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3c21;
        case 258:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            goto E_100d3c30;
        case 259:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            goto E_100d3c41;
        case 260:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3c65;
        case 261:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3c8c;
        case 262:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3ca1;
        case 263:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3caf;
        case 264:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3cfa;
        case 265:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3d0b;
        case 266:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3d16;
        case 267:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3d21;
        case 268:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3d29;
        case 269:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3d2b;
        case 270:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3d32;
        case 271:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3d3e;
        case 272:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3d4c;
        case 273:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3d53;
        case 274:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3d5d;
        case 275:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
            goto E_100d3d67;
        case 276:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3d77;
        case 277:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3d83;
        case 278:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3d99;
        case 279:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3da8;
        case 280:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3dc4;
        case 281:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3dd5;
        case 282:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3df1;
        case 283:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3e06;
        case 284:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3e0a;
        case 285:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e1d;
        case 286:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e2c;
        case 287:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e30;
        case 288:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e46;
        case 289:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e48;
        case 290:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e4f;
        case 291:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e58;
        case 292:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e60;
        case 293:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3e79;
        case 294:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3e98;
        case 295:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3eaa;
        case 296:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3eb5;
        case 297:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3ebd;
        case 298:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3ec4;
        case 299:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d3ed0;
        case 300:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3ee9;
        case 301:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3ef2;
        case 302:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3efa;
        case 303:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f03;
        case 304:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f14;
        case 305:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f1e;
        case 306:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f26;
        case 307:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f3e;
        case 308:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            goto E_100d3f44;
        case 309:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f4d;
        case 310:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f51;
        case 311:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3f67;
        case 312:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f73;
        case 313:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f7a;
        case 314:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f87;
        case 315:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3f91;
        case 316:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3fa8;
        case 317:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3fc7;
        case 318:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3fce;
        case 319:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3fd4;
        case 320:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3fdb;
        case 321:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3fe0;
        case 322:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3fe5;
        case 323:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3feb;
        case 324:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3ff0;
        case 325:
            eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d3ff7;
        case 326:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d3ffe;
        case 327:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            goto E_100d4001;
        case 328:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4006;
        case 329:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d401a;
        case 330:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4029;
        case 331:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4031;
        case 332:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4038;
        case 333:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4041;
        case 334:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d404b;
        case 335:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4060;
        case 336:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4064;
        case 337:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_68 = l_68.f_0;
            loc_64 = l_64.f_0;
            loc_60 = l_60.f_0;
            loc_5c = l_5c.f_0;
            goto E_100d406b;
        case 338:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34;
            goto E_100d4074;
        case 339:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4080;
        case 340:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d4089;
        case 341:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            goto E_100d409d;
        case 342:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            goto E_100d40a7;
        case 343:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            self = machine_edi;
            loc_48 = l_48.f_0;
            goto E_100d40ac;
        case 344:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d40b7;
        case 345:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            loc_48 = l_48.f_0;
            goto E_100d40c3;
        case 346:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            goto E_100d40cd;
        default:
            break;
    }
    l_4c.f_0 = in_ebx;
    l_50.f_0 = in_ebp;
    l_54.f_0 = in_esi;
    l_58.f_0 = in_edi;
    if (((struct o_100d2f60_1 *)self)->f_70 == 0)
    {
        eax = (uintptr_t)((struct o_100d2f60_1 *)self)->f_70;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = (uintptr_t)((struct o_100d2f60_1 *)self)->f_70;
    E_100d2f72:;
        t1 = ((struct o_1002c990_v208 *)eax)->f_120;
        if (((uint32_t)t1 >> 7u) & 1u)
        {
            eax = t1;
            goto L_100d2f89;
        }
        eax = t1;
    E_100d2f82:;
        if (!(((uint32_t)eax >> 8u) & 1u))
        {
            eax = (uint32_t)eax >> 8u;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            goto L_100d2f8b;
        }
        eax = (uint32_t)eax >> 8u;
    L_100d2f89:;
    E_100d2f89:;
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
L_100d2f8b:;
E_100d2f8b:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t2 = ((struct o_100d2f60_1 *)self)->f_0;
    t3 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t2)->f_354, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100d2f95:;
    if (eax == 0)
    {
        goto L_100d32c9;
    }
E_100d2f9f:;
    t5 = ((struct o_100d2f60_1 *)self)->f_768;
    l_34 = t5;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-92) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    ebp = t5;
E_100d2fae:;
    l_44.f_0 = eax;
    if (((int32_t)eax) < 9)
    {
        loc_44 = eax;
        goto L_100d2fbc;
    }
    loc_44 = eax;
E_100d2fb7:;
    if (((int32_t)eax) < 29)
    {
        goto L_100d2fc1;
    }
L_100d2fbc:;
E_100d2fbc:;
    if (((int32_t)eax) < 37)
    {
        goto L_100d2fd7;
    }
L_100d2fc1:;
E_100d2fc1:;
    l_5c.f_0 = (uintptr_t)(&g_1035fb3c);
    *out_edx = edx;
    ErrorReport_NoOpVarargsB();
    t9 = (*out_edx);
    edx = t9;
E_100d2fcb:;
    l_44.f_0 = 0x20u;
    eax = 0x20u;
    loc_44 = 0x20u;
L_100d2fd7:;
E_100d2fd7:;
    t10 = g_1035f410[(int32_t)((uint32_t)eax)];
    l_5c.f_0 = t10;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t11 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), t10, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100d2ff2:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t13 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t14 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_100d3001:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d3020;
    }
E_100d3005:;
    t17 = ((struct o_100d2f60_1 *)self)->f_9ec;
    l_5c.f_0 = t17;
    t18 = l_48.f_0;
    l_60.f_0 = t18;
    *out_eax = eax;
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-100) free_SetupSkeletonCallBack_100d0d40((struct o_100d0d40_0 *)self, (struct x_XiDateTime *)t18, t17, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100d3018:;
    l_40.f_0 = 0u;
    esi = 0u;
    loc_40 = 0u;
L_100d308f:;
E_100d308f:;
    l_5c.f_0 = esi;
    *out_eax = eax;
    t33 = (XI_AT(-96) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, esi, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_100d3097:;
    arg_0x4 = eax;
    if ((uint32_t)(((int32_t)eax) >> 0xcu) == esi)
    {
        ebx = eax;
        ebp = (uint32_t)(((int32_t)eax) >> 0xcu);
    }
    else
    {
        ebx = eax;
    E_100d30a6:;
        t35 = ((uint32_t)ebx & 0xfffu) | ((uint32_t)esi << 0xcu);
        arg_0x4 = t35;
        ebx = t35;
        ebp = esi;
    }
E_100d30b7:;
    t36 = g_1035f378[(int32_t)((uint32_t)l_44.f_0)];
    l_38.f_0 = (uintptr_t)t36;
    if (t36->a_0[(int32_t)((uint32_t)ebp)].f_0 != 0u)
    {
        esi = (uintptr_t)(&t36->a_0[(int32_t)((uint32_t)ebp)]);
        loc_38 = (uintptr_t)t36;
    E_100d30db:;
        if (((int32_t)((uint32_t)ebx & 0xfffu)) < ((int32_t)(((((((struct o_100d2f60_v2506 *)esi)->f_c + ((struct o_100d2f60_v2506 *)esi)->f_14) + ((struct o_100d2f60_v2506 *)esi)->f_1c) + ((struct o_100d2f60_v2506 *)esi)->f_2c) + ((struct o_100d2f60_v2506 *)esi)->f_4) + ((struct o_100d2f60_v2506 *)esi)->f_24)))
        {
            edx = ((((((struct o_100d2f60_v2506 *)esi)->f_c + ((struct o_100d2f60_v2506 *)esi)->f_14) + ((struct o_100d2f60_v2506 *)esi)->f_1c) + ((struct o_100d2f60_v2506 *)esi)->f_2c) + ((struct o_100d2f60_v2506 *)esi)->f_4) + ((struct o_100d2f60_v2506 *)esi)->f_24;
        }
        else
        {
            eax = (uint32_t)ebx & 0xfffu;
        E_100d3102:;
            t37 = l_44.f_0;
            l_5c.f_0 = t37;
            t38 = l_40.f_0;
            l_60.f_0 = t38;
            l_64.f_0 = ebx;
            l_68.f_0 = (uintptr_t)(&g_1035fb0c);
            *out_edx = t38;
            ErrorReport_NoOpVarargsB();
            t39 = (*out_edx);
            edx = t39;
        E_100d3117:;
            arg_0x4 = (uint32_t)ebp << 0xcu;
            ebx = (uint32_t)ebp << 0xcu;
            loc_38 = l_38.f_0;
        }
    E_100d3123:;
        if (loc_38 != 0)
        {
        E_100d312f:;
            if (((int32_t)((uint32_t)ebx & 0xfffu)) >= ((int32_t)((struct o_10005a40_v7208 *)esi)->f_4))
            {
                eax = (uint32_t)ebx & 0xfffu;
                ecx = ((struct o_10005a40_v7208 *)esi)->f_4;
                goto L_100d3144;
            }
            eax = (uint32_t)ebx & 0xfffu;
        E_100d313d:;
            esi = ((struct o_100013c0_t3 *)esi)->f_0;
        L_100d31fb:;
        E_100d31fb:;
            l_5c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)esi);
            l_60.f_0 = (uintptr_t)(&l_30);
            *out_eax = (uintptr_t)(&l_30);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t42 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_30), (uint32_t)eax + (uint32_t)esi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t43 = (*out_edx);
            edx = t43;
            esi = (uint32_t)eax + (uint32_t)esi;
            eax = t42;
        E_100d320e:;
            l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
            *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
            *out_edx = edx;
            t44 = ((struct o_10005a40_v6732 *)eax)->f_0;
            t45 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
            t46 = (*out_ecx);
            t47 = (*out_edx);
            eax = t45;
            ecx = t46;
            edx = t47;
        E_100d321d:;
            if (((uint8_t)eax) == 0u)
            {
            E_100d3239:;
                if (l_34 != 0)
                {
                    eax = l_34;
                E_100d3241:;
                    l_5c.f_0 = 0x20u;
                    *out_eax = eax;
                    {
                        l_58.f_0 = l_58.f_0;
                        l_54.f_0 = l_54.f_0;
                        pnx_callee_eax = (*out_eax);
                        *out_edx = edx;
                        t51 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
                    }
                    t52 = (*out_edx);
                    eax = t51;
                    edx = t52;
                E_100d3248:;
                    if (eax != 0)
                    {
                        ebp = eax;
                    E_100d3251:;
                        ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)ebp)->p_4));
                    E_100d3259:;
                        t53 = ((struct o_100d2f60_v2662 *)l_34)->f_9ec;
                        ((struct o_100d2f60_v2575 *)ebp)->f_14 = 0u;
                        ((struct o_100d2f60_v2575 *)ebp)->f_0 = t53;
                        t54 = ((struct o_100d2f60_1 *)self)->f_9ec;
                        ((struct o_100d2f60_v2575 *)ebp)->f_0 = t54;
                        *out_eax = ((struct o_100d2f60_1 *)self)->f_0;
                        *out_edx = t54;
                        t55 = ((struct o_100d2f60_1 *)self)->f_0;
                        t56 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t55)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
                        t57 = (*out_edx);
                        eax = t56;
                        edx = t57;
                    E_100d3280:;
                        t58 = l_34;
                        ((struct o_100d2f60_v2585 *)ebp)->f_14 = eax;
                        l_5c.f_0 = t58;
                        *out_eax = eax;
                        *out_edx = edx;
                        t59 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100d2f60_v2585 *)ebp)->a_4[0]), (struct o_100814f0_1 *)t58, (*out_edx), out_edx);
                        t60 = (*out_edx);
                        eax = t59;
                        edx = t60;
                    E_100d3290:;
                        l_5c.f_0 = 0u;
                        l_60.f_0 = self;
                        l_64.f_0 = (uintptr_t)((struct o_100d2f60_v2597 *)ebp);
                        l_68.f_0 = (uintptr_t)c_100d0e80;
                        ((struct o_100d2f60_v2597 *)ebp)->f_10 = self;
                        ((struct o_100d2f60_v2597 *)ebp)->f_18 = ebx;
                        ((struct o_100d2f60_v2597 *)ebp)->f_1c = esi;
                        *out_edx = edx;
                        {
                            pnx_callee_eax = (*out_eax);
                            (XI_AT(-108) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_48), l_5c.f_0, l_68.f_0, l_64.f_0, l_60.f_0, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        }
                        t61 = (*out_edx);
                        edx = t61;
                    }
                }
            }
            else
            {
            E_100d3221:;
                l_5c.f_0 = 1u;
                t48 = ((struct o_100d2f60_1 *)self)->f_9ec;
                l_60.f_0 = t48;
                l_64.f_0 = ebx;
                t49 = l_48.f_0;
                l_68.f_0 = t49;
                *out_edx = t49;
                ((XI_AT(-108) XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct o_100d0b50_0 *)self, 1u, (struct o_n22072 **)t49, ebx, t48, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t50 = (*out_edx);
                edx = t50;
            E_100d3237:;
            }
        }
    }
L_100d32ab:;
E_100d32ab:;
    t62 = (uint32_t)l_40.f_0 + 1u;
    t63 = l_40.f_0;
    l_40.f_0 = t62;
    if (((int32_t)((uint32_t)t63 + 1u)) < 9)
    {
        eax = t62;
        loc_40 = t62;
        goto L_100d308b;
    }
    eax = t62;
E_100d32bd:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d3020:;
E_100d3020:;
    if (ebp == 0)
    {
        goto L_100d3083;
    }
E_100d3024:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t21 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t22 = (*out_ecx);
    t23 = (uint32_t)(*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_100d302b:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d3038:;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    ebx = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d3042:;
    t24 = ((struct o_100d2f60_v2662 *)ebp)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t24;
    t25 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t25;
    *out_eax = t24;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t26 = ((struct o_100d2f60_1 *)self)->f_0;
    t27 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t26)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_100d3063:;
    l_5c.f_0 = ebp;
    *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)esi) + 20) = eax;
    *out_eax = eax;
    *out_edx = edx;
    t29 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_100d306e:;
    l_5c.f_0 = 0u;
    l_60.f_0 = self;
    l_64.f_0 = (uintptr_t)((struct o_10055250_v5 *)esi);
    l_68.f_0 = (uintptr_t)c_100d4100;
    ((struct o_10055250_v5 *)esi)->f_10 = self;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t31 = (XI_AT(-108) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_48), l_5c.f_0, l_68.f_0, l_64.f_0, l_60.f_0, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
L_100d3083:;
E_100d3083:;
    l_40.f_0 = 0u;
    esi = 0u;
    loc_40 = 0u;
    goto L_100d308f;
L_100d308b:;
E_100d308b:;
    esi = loc_40;
    goto L_100d308f;
L_100d3144:;
E_100d3144:;
    if (((int32_t)eax) >= ((int32_t)((uint32_t)ecx + (uint32_t)((struct o_1002a3b0_v650 *)esi)->f_c)))
    {
        edx = ((struct o_1002a3b0_v650 *)esi)->f_c;
        goto L_100d3158;
    }
    edx = ((struct o_1002a3b0_v650 *)esi)->f_c;
E_100d314e:;
    esi = ((struct o_10004a80_1 *)esi)->f_8 - (uint32_t)ecx;
    goto L_100d31fb;
L_100d3158:;
E_100d3158:;
    t40 = ((struct o_100446a0_v234 *)esi)->f_14;
    l_3c.f_0 = t40;
    if (((int32_t)eax) >= ((int32_t)(((uint32_t)ecx + (uint32_t)edx) + (uint32_t)((struct o_100446a0_v234 *)esi)->f_14)))
    {
        ebx = t40;
        loc_3c = t40;
        goto L_100d3174;
    }
E_100d3168:;
    esi = (((struct o_10064230_v99 *)esi)->f_10 - (uint32_t)ecx) - (uint32_t)edx;
L_100d31f7:;
E_100d31f7:;
    ebx = arg_0x4;
    goto L_100d31fb;
L_100d3174:;
E_100d3174:;
    t41 = ((struct o_10062900_v357 *)esi)->f_1c;
    l_38.f_0 = t41;
    if (((int32_t)eax) >= ((int32_t)((((uint32_t)ebx + (uint32_t)ecx) + (uint32_t)edx) + (uint32_t)t41)))
    {
        loc_38 = t41;
        goto L_100d3199;
    }
E_100d318a:;
    esi = ((((struct o_1000d660_0 *)esi)->f_18 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)loc_3c;
    edx = loc_3c;
    goto L_100d31f7;
L_100d3199:;
E_100d3199:;
    if (((int32_t)eax) >= ((int32_t)(((((uint32_t)ecx + (uint32_t)edx) + (uint32_t)loc_38) + (uint32_t)loc_3c) + ((struct o_10005a40_v6049 *)esi)->f_24)))
    {
        ebx = loc_3c;
        goto L_100d31c6;
    }
    ebx = loc_3c;
E_100d31b5:;
    esi = (((((struct o_10057fb0_v31065 *)esi)->f_20 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)ebx) - (uint32_t)loc_38;
    edx = loc_38;
    goto L_100d31f7;
L_100d31c6:;
E_100d31c6:;
    if (((int32_t)eax) >= ((int32_t)((((((uint32_t)ebx + (uint32_t)ecx) + (uint32_t)edx) + ((struct o_100d2f60_v2755 *)esi)->f_2c) + (uint32_t)loc_38) + (uint32_t)((struct o_100d2f60_v2755 *)esi)->f_24)))
    {
        goto L_100d32ab;
    }
    ebx = ((struct o_100d2f60_v2755 *)esi)->f_24;
E_100d31e2:;
    esi = ((((((struct o_1009b550_v2061 *)esi)->f_28 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)loc_3c) - (uint32_t)loc_38) - (uint32_t)ebx;
    goto L_100d31f7;
L_100d32c9:;
E_100d32c9:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t64 = ((struct o_100d2f60_1 *)self)->f_0;
    t65 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t64)->f_34c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_100d32d1:;
    if (eax == 0)
    {
        goto L_100d33ac;
    }
E_100d32d9:;
    if (((uint8_t)ebx) != 0u)
    {
        ebp = ((struct o_100d2f60_1 *)self)->f_768;
        esi = 0u;
    }
    else
    {
        ebp = ((struct o_100d2f60_1 *)self)->f_768;
    E_100d32e5:;
        t68 = ((struct o_1003d9a0_v19 *)g_1065cb04)->f_1b4;
        l_5c.f_0 = t68;
        *out_eax = t68;
        *out_ecx = ecx;
        *out_edx = edx;
        t69 = (NetCellFont_IsId50To99Or88Or89(t68, (*out_eax), &pnx_callee_eax), pnx_callee_eax);
        t70 = (*out_ecx);
        t71 = (*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
    E_100d32f6:;
        if (((uint8_t)eax) == 0u)
        {
            esi = 0u;
        }
        else
        {
        E_100d32fd:;
            esi = 1u;
        }
    }
E_100d3302:;
    l_5c.f_0 = esi;
    l_60.f_0 = 1u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t72 = (XiSkeletonActor_fn_100c51c0(1u, esi, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_100d330a:;
    l_5c.f_0 = eax;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t74 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), eax, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_100d331e:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t76 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t77 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_100d332d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d3350;
    }
E_100d3331:;
    t80 = ((struct o_100d2f60_1 *)self)->f_9ec;
    l_5c.f_0 = t80;
    t81 = l_48.f_0;
    l_60.f_0 = t81;
    *out_eax = t81;
    t82 = ((XI_AT(-100) XiSkeletonActor_XiSkeletonActor_SetUp_load_resources((struct o_100d0d70_0 *)self, (struct o_n22072 **)t80, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), t80, (*out_esi), t81, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t82;
E_100d3344:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d3350:;
E_100d3350:;
    if (ebp == 0)
    {
        goto L_100d4074;
    }
E_100d3358:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t83 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t84 = (*out_ecx);
    t85 = (uint32_t)(*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_100d335f:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d336c:;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    ebx = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d3376:;
    t86 = ((struct o_100d2f60_v2662 *)ebp)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t86;
    t87 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t87;
    *out_eax = ((struct o_100d2f60_1 *)self)->f_0;
    *out_edx = t87;
    t88 = ((struct o_100d2f60_1 *)self)->f_0;
    t89 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t88)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_100d3397:;
    l_5c.f_0 = ebp;
    *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)esi) + 20) = eax;
    *out_eax = eax;
    *out_edx = edx;
    t91 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_100d33a2:;
    ((struct o_10055250_v5 *)esi)->f_10 = self;
    l_5c.f_0 = 0u;
L_100d4064:;
E_100d4064:;
    l_60.f_0 = self;
    l_64.f_0 = esi;
    l_68.f_0 = (uintptr_t)c_100d4220;
    loc_68 = (uintptr_t)c_100d4220;
    loc_5c = 0u;
    loc_60 = self;
    loc_64 = esi;
L_100d406b:;
E_100d406b:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t282 = (XI_AT(-108) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_48), loc_5c, loc_68, loc_64, loc_60, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t282;
L_100d4074:;
E_100d4074:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d33ac:;
E_100d33ac:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t93 = ((struct o_100d2f60_1 *)self)->f_0;
    t94 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t93)->f_358, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_100d33b6:;
    if (eax == 0)
    {
        goto L_100d346a;
    }
E_100d33c0:;
    *out_eax = eax;
    *out_edx = edx;
    t96 = ((struct o_100d2f60_1 *)self)->f_768;
    {
        pnx_callee_eax = (*out_eax);
        t97 = (XiActor_CXiActor_GetModelByte1DB((struct o_10084720_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t98 = (*out_ecx);
    t99 = (*out_edx);
    eax = t97;
    ecx = t98;
    edx = t99;
    ebp = t96;
E_100d33cb:;
    if (eax == 0)
    {
    E_100d33d9:;
        eax = 0u;
    }
    else
    {
    E_100d33cf:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t100 = (XiActor_CXiActor_GetModelByte1DB((struct o_10084720_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t101 = (*out_ecx);
        t102 = (*out_edx);
        eax = t100;
        ecx = t101;
        edx = t102;
    E_100d33d6:;
        eax = (uint32_t)eax - 1u;
    }
E_100d33db:;
    l_5c.f_0 = eax;
    l_60.f_0 = 4u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t103 = (XiSkeletonActor_fn_100c51c0(4u, eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_100d33e3:;
    l_5c.f_0 = eax;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t105 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), eax, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t106 = (*out_edx);
    eax = t105;
    edx = t106;
E_100d33f7:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t107 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t108 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t109 = (*out_ecx);
    t110 = (*out_edx);
    eax = t108;
    ecx = t109;
    edx = t110;
E_100d3406:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100d36f9;
    }
E_100d340e:;
    if (ebp == 0)
    {
        goto L_100d4074;
    }
E_100d3416:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t111 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t112 = (*out_ecx);
    t113 = (uint32_t)(*out_edx);
    eax = t111;
    ecx = t112;
    edx = t113;
E_100d341d:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d342a:;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    ebx = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d3434:;
    t114 = ((struct o_100d2f60_v2662 *)ebp)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t114;
    t115 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t115;
    *out_eax = t114;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t116 = ((struct o_100d2f60_1 *)self)->f_0;
    t117 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t116)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
E_100d3455:;
    l_5c.f_0 = ebp;
    *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)esi) + 20) = eax;
    *out_eax = eax;
    *out_edx = edx;
    t119 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_100d3460:;
    ((struct o_10055250_v5 *)esi)->f_10 = self;
    l_5c.f_0 = 0u;
    goto L_100d4064;
L_100d346a:;
E_100d346a:;
    *out_eax = ((struct o_100d2f60_1 *)self)->f_0;
    *out_edx = edx;
    t121 = ((struct o_100d2f60_1 *)self)->f_0;
    t122 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t121)->f_360, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
E_100d3472:;
    if (eax == 0)
    {
        goto L_100d3563;
    }
E_100d347c:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t124 = ((struct o_100d2f60_1 *)self)->f_0;
    t125 = ((struct o_100d2f60_1 *)self)->f_768;
    t126 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t124)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
    ebp = t125;
E_100d348a:;
    *out_eax = eax;
    t128 = ((struct o_100d2f60_1 *)self)->f_768;
    {
        pnx_callee_eax = (*out_eax);
        t129 = (XI_AT(-92) XiActor_GetRace(0u, (struct o_10084420_1 *)t128, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t130 = (*out_ecx);
    t131 = (*out_edx);
    ecx = t130;
    edx = t131;
    esi = (uint32_t)eax - 5u;
    eax = t129;
E_100d349a:;
    if (((int32_t)eax) >= 9)
    {
    E_100d349f:;
        if (((int32_t)eax) < 29)
        {
        E_100d34a4:;
            l_5c.f_0 = (uintptr_t)(&g_1035fad0);
            ErrorReport_NoOpVarargsB();
        E_100d34ae:;
            eax = 1u;
        }
    }
E_100d34b6:;
    t132 = g_1035f598[(int32_t)((uint32_t)eax)];
    l_5c.f_0 = (uint32_t)((uint32_t)esi + t132);
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uint32_t)esi + t132;
    *out_edx = (uintptr_t)(&arg_at_4);
    {
        pnx_callee_eax = (*out_eax);
        t133 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), (uint32_t)esi + t132, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t134 = (*out_edx);
    eax = t133;
    edx = t134;
E_100d34d5:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t135 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t136 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t137 = (*out_ecx);
    t138 = (*out_edx);
    eax = t136;
    ecx = t137;
    edx = t138;
E_100d34e4:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d3507;
    }
E_100d34e8:;
    t139 = ((struct o_100d2f60_1 *)self)->f_9ec;
    l_5c.f_0 = t139;
    t140 = l_48.f_0;
    l_60.f_0 = t140;
    *out_eax = t139;
    t141 = ((XI_AT(-100) XiSkeletonActor_XiSkeletonActor_SetUp_load_resources((struct o_100d0d70_0 *)self, (struct o_n22072 **)t139, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), t140, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t141;
E_100d34fb:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d3507:;
E_100d3507:;
    if (ebp == 0)
    {
        goto L_100d4074;
    }
E_100d350f:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t142 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t143 = (*out_ecx);
    t144 = (uint32_t)(*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
E_100d3516:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d3523:;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    ebx = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d352d:;
    t145 = ((struct o_100d2f60_v2662 *)ebp)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t145;
    t146 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t146;
    *out_eax = t146;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t147 = ((struct o_100d2f60_1 *)self)->f_0;
    t148 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t147)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t149 = (*out_edx);
    eax = t148;
    edx = t149;
E_100d354e:;
    l_5c.f_0 = ebp;
    *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)esi) + 20) = eax;
    *out_eax = eax;
    *out_edx = edx;
    t150 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t151 = (*out_edx);
    eax = t150;
    edx = t151;
E_100d3559:;
    ((struct o_10055250_v5 *)esi)->f_10 = self;
    l_5c.f_0 = 0u;
    goto L_100d4064;
L_100d3563:;
E_100d3563:;
    *out_eax = ((struct o_100d2f60_1 *)self)->f_0;
    *out_edx = edx;
    t152 = ((struct o_100d2f60_1 *)self)->f_0;
    t153 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t152)->f_36c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t154 = (*out_edx);
    eax = t153;
    edx = t154;
E_100d356b:;
    if (eax == 0)
    {
        goto L_100d3639;
    }
E_100d3575:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t155 = ((struct o_100d2f60_1 *)self)->f_0;
    t156 = ((struct o_100d2f60_1 *)self)->f_768;
    t157 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t155)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t158 = (*out_edx);
    eax = t157;
    edx = t158;
    ebp = t156;
E_100d3583:;
    *out_eax = eax;
    t159 = ((struct o_100d2f60_1 *)self)->f_768;
    {
        pnx_callee_eax = (*out_eax);
        t160 = (XI_AT(-92) XiActor_GetRace(0u, (struct o_10084420_1 *)t159, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t161 = (*out_ecx);
    t162 = (*out_edx);
    ecx = t161;
    edx = t162;
    esi = (uint32_t)eax - 0x3du;
    eax = t160;
E_100d3593:;
    if (((int32_t)eax) >= 9)
    {
    E_100d3598:;
        if (((int32_t)eax) < 29)
        {
        E_100d359d:;
            l_5c.f_0 = (uintptr_t)(&g_1035fa94);
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            ErrorReport_NoOpVarargsB();
            t163 = 0u;
            t164 = (*out_ecx);
            t165 = (*out_edx);
            eax = t163;
            ecx = t164;
            edx = t165;
        E_100d35a7:;
        }
    }
E_100d35aa:;
    l_5c.f_0 = esi;
    l_60.f_0 = 3u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t166 = (XiSkeletonActor_fn_100c51c0(3u, esi, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t167 = (*out_edx);
    eax = t166;
    edx = t167;
E_100d35b2:;
    l_5c.f_0 = eax;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t168 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), eax, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t169 = (*out_edx);
    eax = t168;
    edx = t169;
E_100d35c6:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t170 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t171 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t172 = (*out_ecx);
    t173 = (*out_edx);
    eax = t171;
    ecx = t172;
    edx = t173;
E_100d35d5:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100d36f9;
    }
E_100d35dd:;
    if (ebp == 0)
    {
        goto L_100d4074;
    }
E_100d35e5:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t174 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t175 = (*out_ecx);
    t176 = (uint32_t)(*out_edx);
    eax = t174;
    ecx = t175;
    edx = t176;
E_100d35ec:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d35f9:;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    ebx = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d3603:;
    t177 = ((struct o_100d2f60_v2662 *)ebp)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t177;
    t178 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t178;
    *out_eax = t177;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t179 = ((struct o_100d2f60_1 *)self)->f_0;
    t180 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t179)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t181 = (*out_edx);
    eax = t180;
    edx = t181;
E_100d3624:;
    l_5c.f_0 = ebp;
    *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)esi) + 20) = eax;
    *out_eax = eax;
    *out_edx = edx;
    t182 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t183 = (*out_edx);
    eax = t182;
    edx = t183;
E_100d362f:;
    ((struct o_10055250_v5 *)esi)->f_10 = self;
    l_5c.f_0 = 0u;
    goto L_100d4064;
L_100d3639:;
E_100d3639:;
    *out_eax = ((struct o_100d2f60_1 *)self)->f_0;
    *out_edx = edx;
    t184 = ((struct o_100d2f60_1 *)self)->f_0;
    t185 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t184)->f_3a4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t186 = (*out_edx);
    eax = t185;
    edx = t186;
E_100d3641:;
    if (eax == 0)
    {
        goto L_100d3660;
    }
E_100d3647:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t187 = ((struct o_100d2f60_1 *)self)->f_0;
    t188 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t187)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t189 = (*out_edx);
    eax = t188;
    edx = t189;
E_100d364f:;
    l_5c.f_0 = 0xce07u;
    ebx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x648, 0xc90) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
    loc_5c = 0xce07u;
L_100d36d6:;
E_100d36d6:;
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)(&arg_at_4);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t212 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&arg_at_4), loc_5c, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t213 = (*out_edx);
    eax = t212;
    edx = t213;
E_100d36e6:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t214 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t215 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t216 = (*out_ecx);
    t217 = (*out_edx);
    eax = t215;
    ecx = t216;
    edx = t217;
E_100d36f5:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d3718;
    }
L_100d36f9:;
E_100d36f9:;
    t283 = ((struct o_100d2f60_1 *)self)->f_9ec;
    l_5c.f_0 = t283;
    t284 = l_48.f_0;
    l_60.f_0 = t284;
    *out_eax = eax;
    t285 = ((XI_AT(-100) XiSkeletonActor_XiSkeletonActor_SetUp_load_resources((struct o_100d0d70_0 *)self, (struct o_n22072 **)t283, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), t284, (*out_esi), t284, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t285;
E_100d370c:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d3660:;
E_100d3660:;
    *out_eax = ((struct o_100d2f60_1 *)self)->f_0;
    *out_edx = edx;
    t190 = ((struct o_100d2f60_1 *)self)->f_0;
    t191 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t190)->f_394, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t192 = (*out_edx);
    eax = t191;
    edx = t192;
E_100d3668:;
    if (eax == 0)
    {
        goto L_100d3687;
    }
E_100d366e:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t193 = ((struct o_100d2f60_1 *)self)->f_0;
    t194 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t193)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t195 = (*out_edx);
    eax = t194;
    edx = t195;
E_100d3676:;
    l_5c.f_0 = 0xce07u;
    ebx = *(uintptr_t *)((unsigned char *)self + XI_BY(0x648, 0xc90) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8));
    loc_5c = 0xce07u;
    goto L_100d36d6;
L_100d3687:;
E_100d3687:;
    *out_eax = ((struct o_100d2f60_1 *)self)->f_0;
    *out_edx = edx;
    t196 = ((struct o_100d2f60_1 *)self)->f_0;
    t197 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t196)->f_384, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t198 = (*out_edx);
    eax = t197;
    edx = t198;
E_100d368f:;
    if (eax == 0)
    {
        goto L_100d36b0;
    }
E_100d3695:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t199 = ((struct o_100d2f60_1 *)self)->f_0;
    t200 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t199)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t201 = (*out_edx);
    eax = t200;
    edx = t201;
E_100d369d:;
    *out_eax = (uint32_t)eax - 0x35u;
    *out_edx = edx;
    t202 = (uint32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x69c, 0xd38) + ((int32_t)((uint32_t)eax)) * XI_BY(4, 8)));
    t203 = XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo();
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
    ebx = t202;
E_100d36ae:;
L_100d36d5:;
E_100d36d5:;
    l_5c.f_0 = eax;
    loc_5c = eax;
    goto L_100d36d6;
L_100d36b0:;
E_100d36b0:;
    *out_eax = ((struct o_100d2f60_1 *)self)->f_0;
    *out_edx = edx;
    t205 = ((struct o_100d2f60_1 *)self)->f_0;
    t206 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t205)->f_378, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t207 = (*out_edx);
    eax = t206;
    edx = t207;
E_100d36b8:;
    if (eax == 0)
    {
        goto L_100d3774;
    }
E_100d36c2:;
    *out_eax = eax;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t208 = ((struct o_100d2f60_1 *)self)->f_0;
    t209 = ((struct o_100d2f60_1 *)self)->f_76c;
    t210 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t208)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t211 = (*out_edx);
    eax = t210;
    edx = t211;
    ebx = t209;
E_100d36d0:;
    eax = (uint32_t)eax + 0xcbceu;
    goto L_100d36d5;
L_100d3718:;
E_100d3718:;
    if (ebx == 0)
    {
        goto L_100d4074;
    }
E_100d3720:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t218 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t219 = (*out_ecx);
    t220 = (uint32_t)(*out_edx);
    eax = t218;
    ecx = t219;
    edx = t220;
E_100d3727:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d3734:;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    ebp = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d373e:;
    t221 = ((struct o_100d2f60_v2662 *)ebx)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t221;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    t222 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t222;
    *out_eax = t221;
    *out_edx = ((struct o_100d2f60_1 *)self)->f_0;
    t223 = ((struct o_100d2f60_1 *)self)->f_0;
    t224 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)t223)->f_348, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 0u);
    t225 = (*out_edx);
    eax = t224;
    edx = t225;
E_100d375f:;
    l_5c.f_0 = ebx;
    *(uintptr_t *)((unsigned char *)((struct o_10028930_v116 *)esi) + 20) = eax;
    *out_eax = eax;
    *out_edx = edx;
    t226 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebp), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t227 = (*out_edx);
    eax = t226;
    edx = t227;
E_100d376a:;
    ((struct o_10055250_v5 *)esi)->f_10 = self;
    l_5c.f_0 = 0u;
    goto L_100d4064;
L_100d3774:;
E_100d3774:;
    *out_eax = eax;
    *out_edx = edx;
    t228 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t229 = (*out_edx);
    eax = t228;
    edx = t229;
E_100d3779:;
    if ((uint32_t)eax > 8u)
    {
        goto L_100d4074;
    }
E_100d3782:;
    switch ((uint32_t)eax)
    {
        case 6:
            goto L_100d3789;
        case 0:
            ;
        case 1:
            goto L_100d385c;
        case 8:
            goto L_100d38d6;
        case 7:
            goto L_100d3ee9;
        case 2:
            goto L_100d3fc7;
        case 3:
            ;
        case 4:
            ;
        case 5:
            goto L_100d4074;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_100d3789:;
E_100d3789:;
    l_5c.f_0 = 9u;
    *out_eax = eax;
    t336 = (XI_AT(-96) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, 9u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t337 = (*out_ecx);
    t338 = (*out_edx);
    eax = t336;
    ecx = t337;
    edx = t338;
E_100d3792:;
    t339 = ((uint32_t)eax & 0xffff00ffu) | (((uint32_t)((uint8_t)(((uint32_t)eax >> 8u) | 0x90u))) << 8u);
    if (((uint32_t)t339 & 0xfffu) != 0u)
    {
        eax = (uint32_t)t339 & 0xfffu;
        ebx = t339;
    E_100d37aa:;
        l_5c.f_0 = eax;
        l_60.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t340 = (XiSkeletonActor_fn_100c51c0(0u, eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
        t341 = (*out_edx);
        eax = t340;
        edx = t341;
    E_100d37b2:;
        l_34 = eax;
        l_5c.f_0 = eax;
        l_60.f_0 = (uintptr_t)(&l_30);
        *out_eax = (uintptr_t)(&l_30);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t342 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_30), eax, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t343 = (*out_edx);
        eax = t342;
        edx = t343;
    E_100d37ca:;
        l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
        loc_48 = ((struct o_10005a40_v6732 *)eax)->f_0;
        eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    }
    else
    {
        eax = (uint32_t)t339 & 0xfffu;
        ebx = t339;
    E_100d37a0:;
        l_48.f_0 = 0u;
        loc_48 = 0u;
    }
E_100d37d0:;
    *out_eax = eax;
    *out_edx = edx;
    t344 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t345 = (*out_ecx);
    t346 = (*out_edx);
    eax = t344;
    ecx = t345;
    edx = t346;
E_100d37d9:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d37f5;
    }
E_100d37dd:;
    l_5c.f_0 = 1u;
    t347 = ((struct o_100d2f60_1 *)self)->f_9ec;
    l_60.f_0 = t347;
    l_64.f_0 = ebx;
    t348 = l_48.f_0;
    l_68.f_0 = t348;
    *out_edx = t348;
    t349 = ((XI_AT(-108) XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct o_100d0b50_0 *)self, 1u, (struct o_n22072 **)t348, ebx, t347, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t350 = (*out_edx);
    eax = t349;
    edx = t350;
E_100d37f3:;
L_100d384d:;
E_100d384d:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t361 = (XI_AT(-92) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t362 = (*out_edx);
    eax = t361;
    edx = t362;
E_100d3854:;
    if (eax == 0)
    {
        goto L_100d4074;
    }
L_100d385c:;
E_100d385c:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t363 = (XI_AT(-92) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t364 = (*out_ecx);
    t365 = (*out_edx);
    eax = t363;
    ecx = t364;
    edx = t365;
E_100d3863:;
    l_44.f_0 = eax;
    if (((int32_t)eax) < 9)
    {
        loc_44 = eax;
        goto L_100d3871;
    }
    loc_44 = eax;
E_100d386c:;
    if (((int32_t)eax) < 29)
    {
        goto L_100d3876;
    }
L_100d3871:;
E_100d3871:;
    if (((int32_t)eax) < 37)
    {
        goto L_100d388c;
    }
L_100d3876:;
E_100d3876:;
    l_5c.f_0 = (uintptr_t)(&g_1035fb3c);
    *out_edx = edx;
    ErrorReport_NoOpVarargsB();
    t366 = (*out_edx);
    edx = t366;
E_100d3880:;
    l_44.f_0 = 1u;
    eax = 1u;
    loc_44 = 1u;
L_100d388c:;
E_100d388c:;
    t367 = (struct x_XiDateTime *)((struct x_XiDateTime *)(g_1035f410[(int32_t)((uint32_t)eax)]));
    l_5c.f_0 = (uintptr_t)t367;
    l_60.f_0 = (uintptr_t)(&l_24);
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t368 = (XI_AT(-100) YmResourceFile_ReferenceLoad(0u, (struct o_10072fd0_1 *)g_1047d128, (struct o_10010d20_v859 *)(&l_24), (uintptr_t)t367, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_100d38a7:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t370 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t371 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t372 = (*out_ecx);
    t373 = (*out_edx);
    eax = t371;
    ecx = t372;
    edx = t373;
E_100d38b6:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d3bb4;
    }
E_100d38be:;
    t374 = ((struct o_100d2f60_1 *)self)->f_9ec;
    l_5c.f_0 = t374;
    t375 = l_48.f_0;
    l_60.f_0 = t375;
    *out_eax = t375;
    *out_edx = t374;
    {
        pnx_callee_eax = (*out_eax);
        t376 = ((XI_AT(-100) free_SetupSkeletonCallBack_100d0d40((struct o_100d0d40_0 *)self, (struct x_XiDateTime *)t375, t374, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
E_100d38d1:;
L_100d3bfb:;
E_100d3bfb:;
    l_40.f_0 = 0u;
    loc_40 = 0u;
L_100d3c03:;
E_100d3c03:;
    t388 = l_44.f_0;
    if (((int32_t)t388) < 29)
    {
        goto L_100d3c15;
    }
E_100d3c0a:;
    if (((int32_t)loc_40) > 5)
    {
        goto L_100d3eaa;
    }
L_100d3c15:;
E_100d3c15:;
    l_5c.f_0 = loc_40;
    *out_eax = eax;
    t389 = (XI_AT(-96) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, loc_40, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    eax = t389;
    esi = loc_40;
E_100d3c21:;
    l_3c.f_0 = eax;
    if ((uint32_t)(((int32_t)eax) >> 0xcu) == esi)
    {
        ebx = eax;
        ebp = (uint32_t)(((int32_t)eax) >> 0xcu);
        loc_3c = eax;
    }
    else
    {
        ebx = eax;
    E_100d3c30:;
        t390 = ((uint32_t)ebx & 0xfffu) | ((uint32_t)esi << 0xcu);
        l_3c.f_0 = t390;
        ebx = t390;
        ebp = esi;
        loc_3c = t390;
    }
E_100d3c41:;
    t391 = g_1035f378[(int32_t)((uint32_t)l_44.f_0)];
    l_34 = (uintptr_t)t391;
    if (t391->a_0[(int32_t)((uint32_t)ebp)].f_0 == 0u)
    {
        edx = l_44.f_0;
    }
    else
    {
        esi = (uintptr_t)(&t391->a_0[(int32_t)((uint32_t)ebp)]);
        loc_34 = (uintptr_t)t391;
    E_100d3c65:;
        if (((int32_t)((uint32_t)ebx & 0xfffu)) < ((int32_t)(((((((struct o_100d2f60_v2506 *)esi)->f_c + ((struct o_100d2f60_v2506 *)esi)->f_14) + ((struct o_100d2f60_v2506 *)esi)->f_1c) + ((struct o_100d2f60_v2506 *)esi)->f_2c) + ((struct o_100d2f60_v2506 *)esi)->f_4) + ((struct o_100d2f60_v2506 *)esi)->f_24)))
        {
            edx = ((((((struct o_100d2f60_v2506 *)esi)->f_c + ((struct o_100d2f60_v2506 *)esi)->f_14) + ((struct o_100d2f60_v2506 *)esi)->f_1c) + ((struct o_100d2f60_v2506 *)esi)->f_2c) + ((struct o_100d2f60_v2506 *)esi)->f_4) + ((struct o_100d2f60_v2506 *)esi)->f_24;
        }
        else
        {
            eax = (uint32_t)ebx & 0xfffu;
        E_100d3c8c:;
            t392 = l_44.f_0;
            l_5c.f_0 = t392;
            t393 = l_40.f_0;
            l_60.f_0 = t393;
            l_64.f_0 = ebx;
            l_68.f_0 = (uintptr_t)(&g_1035fb0c);
            *out_edx = t393;
            ErrorReport_NoOpVarargsB();
            t394 = (*out_edx);
            edx = t394;
        E_100d3ca1:;
            l_3c.f_0 = (uint32_t)((uint32_t)ebp << 0xcu);
            ebx = (uint32_t)ebp << 0xcu;
            loc_3c = (uint32_t)ebp << 0xcu;
            loc_34 = l_34;
        }
    E_100d3caf:;
        l_14[0] = (uint16_t)0u;
        l_12[0] = (uint16_t)0x3fu;
        l_10 = (uint16_t)0x75u;
        l_e = (uint16_t)0x8fu;
        l_c = (uint16_t)0x1d7u;
        l_a = (uint16_t)0x1ffu;
        l_8 = (uint16_t)0x280u;
        l_6 = (uint16_t)0x2bfu;
        l_4 = (uint16_t)0x49cu;
        l_2 = (uint16_t)0x4abu;
        if (ebp == 7u)
        {
        E_100d3cfa:;
            ((struct o_100d2f60_1 *)self)->f_8b5_1 = (uint8_t)1u;
            eax = 0u;
            ecx = (uint32_t)ebx & 0xfffu;
        L_100d3d0b:;
        E_100d3d0b:;
            if (((int32_t)ecx) < ((int32_t)l_14[(int32_t)((uint32_t)eax)]))
            {
                edx = l_14[(int32_t)((uint32_t)eax)];
                goto L_100d3d21;
            }
        E_100d3d16:;
            if (((int32_t)ecx) <= ((int32_t)l_12[(int32_t)((uint32_t)eax)]))
            {
                edx = l_12[(int32_t)((uint32_t)eax)];
                goto L_100d3d2b;
            }
            edx = l_12[(int32_t)((uint32_t)eax)];
        L_100d3d21:;
        E_100d3d21:;
            if (((uint32_t)eax + 2u) < 0xau)
            {
                eax = (uint32_t)eax + 2u;
                goto L_100d3d0b;
            }
        E_100d3d29:;
            loc_3c = l_3c.f_0;
            loc_34 = l_34;
        }
    L_100d3d32:;
    E_100d3d32:;
        if (loc_34 != 0)
        {
        E_100d3d3e:;
            if (((int32_t)((uint32_t)ebx & 0xfffu)) >= ((int32_t)((struct o_10005a40_v7208 *)esi)->f_4))
            {
                eax = (uint32_t)ebx & 0xfffu;
                ecx = ((struct o_10005a40_v7208 *)esi)->f_4;
                goto L_100d3d53;
            }
            eax = (uint32_t)ebx & 0xfffu;
        E_100d3d4c:;
            esi = ((struct o_100013c0_t3 *)esi)->f_0;
        L_100d3e0a:;
        E_100d3e0a:;
            l_5c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)esi);
            l_60.f_0 = (uintptr_t)(&l_20);
            *out_eax = (uintptr_t)(&l_20);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t397 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_20), (uint32_t)eax + (uint32_t)esi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t398 = (*out_edx);
            edx = t398;
            esi = (uint32_t)eax + (uint32_t)esi;
            eax = t397;
        E_100d3e1d:;
            l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
            *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
            *out_edx = edx;
            t399 = ((struct o_10005a40_v6732 *)eax)->f_0;
            t400 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
            t401 = (*out_ecx);
            t402 = (*out_edx);
            eax = t400;
            ecx = t401;
            edx = t402;
        E_100d3e2c:;
            if (((uint8_t)eax) == 0u)
            {
            E_100d3e48:;
                l_5c.f_0 = 0x20u;
                *out_eax = eax;
                {
                    l_58.f_0 = l_58.f_0;
                    l_54.f_0 = l_54.f_0;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t406 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
                }
                t407 = (*out_edx);
                eax = t406;
                edx = t407;
            E_100d3e4f:;
                if (eax != 0)
                {
                    ebp = eax;
                E_100d3e58:;
                    *out_edx = edx;
                    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)ebp)->p_4));
                    t408 = (*out_edx);
                    edx = t408;
                E_100d3e60:;
                    l_5c.f_0 = self;
                    t409 = ((struct o_100d2f60_1 *)self)->f_9ec;
                    ((struct o_100d2f60_v3688 *)ebp)->f_0 = t409;
                    ((struct o_100d2f60_v3688 *)ebp)->f_14 = 0u;
                    *out_eax = t409;
                    *out_edx = edx;
                    t410 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100d2f60_v3688 *)ebp)->a_4[0]), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
                    t411 = (*out_edx);
                    eax = t410;
                    edx = t411;
                E_100d3e79:;
                    l_5c.f_0 = 0u;
                    l_60.f_0 = self;
                    l_64.f_0 = (uintptr_t)((struct o_100d2f60_v3699 *)ebp);
                    l_68.f_0 = (uintptr_t)c_100d0e80;
                    ((struct o_100d2f60_v3699 *)ebp)->f_10 = 0u;
                    ((struct o_100d2f60_v3699 *)ebp)->f_18 = ebx;
                    ((struct o_100d2f60_v3699 *)ebp)->f_1c = esi;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-108) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_48), l_5c.f_0, l_68.f_0, l_64.f_0, l_60.f_0, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t412 = (*out_edx);
                    edx = t412;
                }
            }
            else
            {
            E_100d3e30:;
                l_5c.f_0 = 1u;
                t403 = ((struct o_100d2f60_1 *)self)->f_9ec;
                l_60.f_0 = t403;
                l_64.f_0 = ebx;
                t404 = l_48.f_0;
                l_68.f_0 = t404;
                *out_edx = t404;
                ((XI_AT(-108) XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct o_100d0b50_0 *)self, 1u, (struct o_n22072 **)t404, ebx, t403, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t405 = (*out_edx);
                edx = t405;
            E_100d3e46:;
            }
        }
    }
L_100d3e98:;
E_100d3e98:;
    t413 = (uint32_t)l_40.f_0 + 1u;
    t414 = l_40.f_0;
    l_40.f_0 = t413;
    if (((int32_t)((uint32_t)t414 + 1u)) < 9)
    {
        eax = t413;
        loc_40 = t413;
        goto L_100d3c03;
    }
    eax = t413;
L_100d3eaa:;
E_100d3eaa:;
    t415 = l_44.f_0;
    if (((int32_t)t415) >= 9)
    {
        goto L_100d4074;
    }
E_100d3eb5:;
    if (((int32_t)arg_0x4) >= 0)
    {
        eax = arg_0x4;
        goto L_100d3ed0;
    }
    eax = arg_0x4;
E_100d3ebd:;
    *out_eax = eax;
    t416 = CXiSkeletonActor_ChoosePendingPartStep((struct o_100d1190_0 *)self, (*out_eax), (*out_esi), out_ecx, out_edx, &pnx_callee_esi);
    eax = t416;
E_100d3ec4:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d37f5:;
E_100d37f5:;
    l_5c.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t351 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t352 = (*out_ecx);
    t353 = (*out_edx);
    eax = t351;
    ecx = t352;
    edx = t353;
E_100d37fc:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d3809:;
    *out_edx = edx;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    t354 = (*out_edx);
    edx = t354;
    ebp = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d3813:;
    l_5c.f_0 = self;
    t355 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t355;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    *out_eax = t355;
    *out_edx = edx;
    t356 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebp), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t357 = (*out_edx);
    eax = t356;
    edx = t357;
E_100d382a:;
    l_5c.f_0 = 0u;
    l_60.f_0 = self;
    t358 = l_34;
    ((struct o_100d2f60_v3699 *)esi)->f_1c = t358;
    l_64.f_0 = (uintptr_t)((struct o_100d2f60_v3699 *)esi);
    l_68.f_0 = (uintptr_t)c_100d0e80;
    ((struct o_100d2f60_v3699 *)esi)->f_10 = 0u;
    ((struct o_100d2f60_v3699 *)esi)->f_18 = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t359 = (XI_AT(-108) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_48), l_5c.f_0, l_68.f_0, l_64.f_0, l_60.f_0, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t360 = (*out_edx);
    eax = t359;
    edx = t360;
    goto L_100d384d;
L_100d38d6:;
E_100d38d6:;
    *out_eax = eax;
    {
        pnx_callee_eax = (*out_eax);
        t286 = (XI_AT(-92) XiActor_GetRace(0u, (struct o_10084420_1 *)self, (*out_edi), edx, (*out_esi), (struct o_10044ae0_v115 *)(*out_edi), (struct o_10084420_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t287 = (*out_ecx);
    t288 = (*out_edx);
    eax = t286;
    ecx = t287;
    edx = t288;
E_100d38dd:;
    l_44.f_0 = eax;
    if (((int32_t)eax) < 9)
    {
        loc_44 = eax;
        goto L_100d38eb;
    }
    loc_44 = eax;
E_100d38e6:;
    if (((int32_t)eax) < 29)
    {
        goto L_100d38f0;
    }
L_100d38eb:;
E_100d38eb:;
    if (((int32_t)eax) < 37)
    {
        goto L_100d3906;
    }
L_100d38f0:;
E_100d38f0:;
    l_5c.f_0 = (uintptr_t)(&g_1035fb3c);
    ErrorReport_NoOpVarargsB();
E_100d38fa:;
    l_44.f_0 = 0x20u;
    eax = 0x20u;
    loc_44 = 0x20u;
L_100d3906:;
E_100d3906:;
    t289 = g_1035f410[(int32_t)((uint32_t)eax)];
    l_5c.f_0 = t289;
    l_60.f_0 = (uintptr_t)(&l_2c);
    *out_eax = eax;
    *out_edx = (uintptr_t)(&l_2c);
    {
        pnx_callee_eax = (*out_eax);
        t290 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_2c), t289, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t291 = (*out_edx);
    eax = t290;
    edx = t291;
E_100d3921:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t292 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t293 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t294 = (*out_ecx);
    t295 = (*out_edx);
    eax = t293;
    ecx = t294;
    edx = t295;
E_100d3930:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d3949;
    }
E_100d3934:;
    t296 = ((struct o_100d2f60_1 *)self)->f_9ec;
    l_5c.f_0 = t296;
    t297 = l_48.f_0;
    l_60.f_0 = t297;
    *out_eax = t296;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t298 = ((XI_AT(-100) free_SetupSkeletonCallBack_100d0d40((struct o_100d0d40_0 *)self, (struct x_XiDateTime *)t297, t296, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t299 = (*out_edx);
    eax = t298;
    edx = t299;
E_100d3947:;
L_100d3990:;
E_100d3990:;
    l_40.f_0 = 0u;
    loc_40 = 0u;
L_100d3998:;
E_100d3998:;
    l_5c.f_0 = loc_40;
    *out_eax = eax;
    t309 = (XI_AT(-96) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, loc_40, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t310 = (*out_edx);
    eax = t309;
    edx = t310;
    esi = loc_40;
E_100d39a4:;
    arg_0x4 = eax;
    if ((uint32_t)(((int32_t)eax) >> 0xcu) == esi)
    {
        ebx = eax;
        ebp = (uint32_t)(((int32_t)eax) >> 0xcu);
    }
    else
    {
        ebx = eax;
    E_100d39b3:;
        t311 = ((uint32_t)ebx & 0xfffu) | ((uint32_t)esi << 0xcu);
        arg_0x4 = t311;
        ebx = t311;
        ebp = esi;
    }
E_100d39c4:;
    t312 = g_1035f378[(int32_t)((uint32_t)l_44.f_0)];
    l_34 = (uintptr_t)t312;
    if (t312->a_0[(int32_t)((uint32_t)ebp)].f_0 != 0u)
    {
        esi = (uintptr_t)(&t312->a_0[(int32_t)((uint32_t)ebp)]);
        loc_34 = (uintptr_t)t312;
    E_100d39e8:;
        if (((int32_t)((uint32_t)ebx & 0xfffu)) < ((int32_t)(((((((struct o_100d2f60_v2506 *)esi)->f_14 + ((struct o_100d2f60_v2506 *)esi)->f_1c) + ((struct o_100d2f60_v2506 *)esi)->f_24) + ((struct o_100d2f60_v2506 *)esi)->f_2c) + ((struct o_100d2f60_v2506 *)esi)->f_c) + ((struct o_100d2f60_v2506 *)esi)->f_4)))
        {
            edx = ((((((struct o_100d2f60_v2506 *)esi)->f_14 + ((struct o_100d2f60_v2506 *)esi)->f_1c) + ((struct o_100d2f60_v2506 *)esi)->f_24) + ((struct o_100d2f60_v2506 *)esi)->f_2c) + ((struct o_100d2f60_v2506 *)esi)->f_c) + ((struct o_100d2f60_v2506 *)esi)->f_4;
        }
        else
        {
            eax = (uint32_t)ebx & 0xfffu;
        E_100d3a0f:;
            t313 = l_44.f_0;
            l_5c.f_0 = t313;
            t314 = l_40.f_0;
            l_60.f_0 = t314;
            l_64.f_0 = ebx;
            l_68.f_0 = (uintptr_t)(&g_1035fb0c);
            *out_edx = t314;
            ErrorReport_NoOpVarargsB();
            t315 = (*out_edx);
            edx = t315;
        E_100d3a24:;
            arg_0x4 = (uint32_t)ebp << 0xcu;
            ebx = (uint32_t)ebp << 0xcu;
            loc_34 = l_34;
        }
    E_100d3a30:;
        if (loc_34 != 0)
        {
        E_100d3a3c:;
            if (((int32_t)((uint32_t)ebx & 0xfffu)) >= ((int32_t)((struct o_10005a40_v7208 *)esi)->f_4))
            {
                eax = (uint32_t)ebx & 0xfffu;
                ecx = ((struct o_10005a40_v7208 *)esi)->f_4;
                goto L_100d3a51;
            }
            eax = (uint32_t)ebx & 0xfffu;
        E_100d3a4a:;
            esi = ((struct o_100013c0_t3 *)esi)->f_0;
        L_100d3b08:;
        E_100d3b08:;
            l_5c.f_0 = (uint32_t)((uint32_t)eax + (uint32_t)esi);
            l_60.f_0 = (uintptr_t)(&l_28);
            *out_eax = (uintptr_t)(&l_28);
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t318 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_28), (uint32_t)eax + (uint32_t)esi, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t319 = (*out_edx);
            edx = t319;
            esi = (uint32_t)eax + (uint32_t)esi;
            eax = t318;
        E_100d3b1b:;
            l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
            *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
            *out_edx = edx;
            t320 = ((struct o_10005a40_v6732 *)eax)->f_0;
            t321 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
            t322 = (*out_ecx);
            t323 = (*out_edx);
            eax = t321;
            ecx = t322;
            edx = t323;
        E_100d3b2a:;
            if (((uint8_t)eax) == 0u)
            {
            E_100d3b46:;
                l_5c.f_0 = 0x20u;
                *out_eax = eax;
                {
                    l_58.f_0 = l_58.f_0;
                    l_54.f_0 = l_54.f_0;
                    pnx_callee_eax = (*out_eax);
                    *out_edx = edx;
                    t327 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
                }
                t328 = (*out_edx);
                eax = t327;
                edx = t328;
            E_100d3b4d:;
                if (eax != 0)
                {
                    ebp = eax;
                E_100d3b56:;
                    *out_edx = edx;
                    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)ebp)->p_4));
                    t329 = (*out_edx);
                    edx = t329;
                E_100d3b5e:;
                    l_5c.f_0 = self;
                    t330 = ((struct o_100d2f60_1 *)self)->f_9ec;
                    ((struct o_100d2f60_v3688 *)ebp)->f_0 = t330;
                    ((struct o_100d2f60_v3688 *)ebp)->f_14 = 0u;
                    *out_eax = t330;
                    *out_edx = edx;
                    t331 = XiActorHandle_SetActor((struct o_100814f0_0 *)(&((struct o_100d2f60_v3688 *)ebp)->a_4[0]), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
                    t332 = (*out_edx);
                    eax = t331;
                    edx = t332;
                E_100d3b77:;
                    l_5c.f_0 = 0u;
                    l_60.f_0 = self;
                    l_64.f_0 = (uintptr_t)((struct o_100d2f60_v3699 *)ebp);
                    l_68.f_0 = (uintptr_t)c_100d0e80;
                    ((struct o_100d2f60_v3699 *)ebp)->f_10 = 0u;
                    ((struct o_100d2f60_v3699 *)ebp)->f_18 = ebx;
                    ((struct o_100d2f60_v3699 *)ebp)->f_1c = esi;
                    *out_edx = edx;
                    {
                        pnx_callee_eax = (*out_eax);
                        (XI_AT(-108) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_48), l_5c.f_0, l_68.f_0, l_64.f_0, l_60.f_0, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                    }
                    t333 = (*out_edx);
                    edx = t333;
                }
            }
            else
            {
            E_100d3b2e:;
                l_5c.f_0 = 1u;
                t324 = ((struct o_100d2f60_1 *)self)->f_9ec;
                l_60.f_0 = t324;
                l_64.f_0 = ebx;
                t325 = l_48.f_0;
                l_68.f_0 = t325;
                *out_edx = t325;
                ((XI_AT(-108) XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct o_100d0b50_0 *)self, 1u, (struct o_n22072 **)t325, ebx, t324, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                t326 = (*out_edx);
                edx = t326;
            E_100d3b44:;
            }
        }
    }
L_100d3b96:;
E_100d3b96:;
    t334 = (uint32_t)l_40.f_0 + 1u;
    t335 = l_40.f_0;
    l_40.f_0 = t334;
    if (((int32_t)((uint32_t)t335 + 1u)) < 9)
    {
        eax = t334;
        loc_40 = t334;
        goto L_100d3998;
    }
    eax = t334;
E_100d3ba8:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d3949:;
E_100d3949:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t300 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t301 = (*out_ecx);
    t302 = (uint32_t)(*out_edx);
    eax = t300;
    ecx = t301;
    edx = t302;
E_100d3950:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d395d:;
    *out_eax = eax;
    t303 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    eax = t303;
    ebp = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d3967:;
    l_5c.f_0 = self;
    t304 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t304;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    *out_eax = eax;
    *out_edx = t304;
    t305 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebp), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t306 = (*out_edx);
    eax = t305;
    edx = t306;
E_100d397c:;
    l_5c.f_0 = 0u;
    l_60.f_0 = self;
    l_64.f_0 = (uintptr_t)((struct o_100083d0_v160 *)esi);
    l_68.f_0 = (uintptr_t)c_100d4100;
    ((struct o_100083d0_v160 *)esi)->f_10 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t307 = (XI_AT(-108) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_48), l_5c.f_0, l_68.f_0, l_64.f_0, l_60.f_0, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t308 = (*out_edx);
    eax = t307;
    edx = t308;
    goto L_100d3990;
L_100d3a51:;
E_100d3a51:;
    if (((int32_t)eax) >= ((int32_t)((uint32_t)ecx + (uint32_t)((struct o_1002a3b0_v650 *)esi)->f_c)))
    {
        edx = ((struct o_1002a3b0_v650 *)esi)->f_c;
        goto L_100d3a65;
    }
    edx = ((struct o_1002a3b0_v650 *)esi)->f_c;
E_100d3a5b:;
    esi = ((struct o_10004a80_1 *)esi)->f_8 - (uint32_t)ecx;
    goto L_100d3b08;
L_100d3a65:;
E_100d3a65:;
    t316 = ((struct o_100446a0_v234 *)esi)->f_14;
    l_38.f_0 = t316;
    if (((int32_t)eax) >= ((int32_t)(((uint32_t)ecx + (uint32_t)edx) + (uint32_t)((struct o_100446a0_v234 *)esi)->f_14)))
    {
        ebx = t316;
        loc_38 = t316;
        goto L_100d3a81;
    }
E_100d3a75:;
    esi = (((struct o_10064230_v99 *)esi)->f_10 - (uint32_t)ecx) - (uint32_t)edx;
L_100d3b04:;
E_100d3b04:;
    ebx = arg_0x4;
    goto L_100d3b08;
L_100d3a81:;
E_100d3a81:;
    t317 = ((struct o_10062900_v357 *)esi)->f_1c;
    l_3c.f_0 = t317;
    if (((int32_t)eax) >= ((int32_t)((((uint32_t)ebx + (uint32_t)ecx) + (uint32_t)edx) + (uint32_t)t317)))
    {
        loc_3c = t317;
        goto L_100d3aa6;
    }
E_100d3a97:;
    esi = ((((struct o_1000d660_0 *)esi)->f_18 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)loc_38;
    edx = loc_38;
    goto L_100d3b04;
L_100d3aa6:;
E_100d3aa6:;
    if (((int32_t)eax) >= ((int32_t)(((((uint32_t)ecx + (uint32_t)edx) + (uint32_t)loc_38) + (uint32_t)loc_3c) + ((struct o_10005a40_v6049 *)esi)->f_24)))
    {
        ebx = loc_38;
        goto L_100d3ad3;
    }
    ebx = loc_38;
E_100d3ac2:;
    esi = (((((struct o_10057fb0_v31065 *)esi)->f_20 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)ebx) - (uint32_t)loc_3c;
    edx = loc_3c;
    goto L_100d3b04;
L_100d3ad3:;
E_100d3ad3:;
    if (((int32_t)eax) >= ((int32_t)((((((uint32_t)ebx + (uint32_t)ecx) + (uint32_t)edx) + ((struct o_100d2f60_v2755 *)esi)->f_2c) + (uint32_t)loc_3c) + (uint32_t)((struct o_100d2f60_v2755 *)esi)->f_24)))
    {
        goto L_100d3b96;
    }
    ebx = ((struct o_100d2f60_v2755 *)esi)->f_24;
E_100d3aef:;
    esi = ((((((struct o_1009b550_v2061 *)esi)->f_28 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)loc_38) - (uint32_t)loc_3c) - (uint32_t)ebx;
    goto L_100d3b04;
L_100d3bb4:;
E_100d3bb4:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t378 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t379 = (*out_ecx);
    t380 = (*out_edx);
    eax = t378;
    ecx = t379;
    edx = t380;
E_100d3bbb:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d3bc8:;
    *out_eax = eax;
    *out_edx = edx;
    t381 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    t382 = (*out_edx);
    eax = t381;
    edx = t382;
    ebp = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d3bd2:;
    t383 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t383;
    l_5c.f_0 = self;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    t384 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebp), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t385 = (*out_edx);
    eax = t384;
    edx = t385;
E_100d3be7:;
    l_5c.f_0 = 0u;
    l_60.f_0 = self;
    l_64.f_0 = (uintptr_t)((struct o_100083d0_v160 *)esi);
    l_68.f_0 = (uintptr_t)c_100d4100;
    ((struct o_100083d0_v160 *)esi)->f_10 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t386 = (XI_AT(-108) YmResource_fn_100710f0(0u, (struct o_10010d20_v859 *)(&l_48), l_5c.f_0, l_68.f_0, l_64.f_0, l_60.f_0, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (struct o_10010d20_v859 *)(*out_ebx), (*out_edi), (struct o_10070f80_0 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t387 = (*out_edx);
    eax = t386;
    edx = t387;
    goto L_100d3bfb;
L_100d3d2b:;
E_100d3d2b:;
    ((struct o_100d2f60_1 *)self)->f_8b5_1 = (uint8_t)0u;
    loc_3c = l_3c.f_0;
    loc_34 = l_34;
    goto L_100d3d32;
L_100d3d53:;
E_100d3d53:;
    if (((int32_t)eax) >= ((int32_t)((uint32_t)ecx + (uint32_t)((struct o_1002a3b0_v650 *)esi)->f_c)))
    {
        edx = ((struct o_1002a3b0_v650 *)esi)->f_c;
        goto L_100d3d67;
    }
    edx = ((struct o_1002a3b0_v650 *)esi)->f_c;
E_100d3d5d:;
    esi = ((struct o_10004a80_1 *)esi)->f_8 - (uint32_t)ecx;
    goto L_100d3e0a;
L_100d3d67:;
E_100d3d67:;
    t395 = ((struct o_100446a0_v234 *)esi)->f_14;
    l_38.f_0 = t395;
    if (((int32_t)eax) >= ((int32_t)(((uint32_t)ecx + (uint32_t)edx) + (uint32_t)((struct o_100446a0_v234 *)esi)->f_14)))
    {
        ebx = t395;
        loc_38 = t395;
        goto L_100d3d83;
    }
E_100d3d77:;
    esi = (((struct o_10064230_v99 *)esi)->f_10 - (uint32_t)ecx) - (uint32_t)edx;
L_100d3e06:;
E_100d3e06:;
    ebx = loc_3c;
    goto L_100d3e0a;
L_100d3d83:;
E_100d3d83:;
    t396 = ((struct o_10062900_v357 *)esi)->f_1c;
    l_34 = t396;
    if (((int32_t)eax) >= ((int32_t)((((uint32_t)ebx + (uint32_t)ecx) + (uint32_t)edx) + (uint32_t)t396)))
    {
        loc_34 = t396;
        goto L_100d3da8;
    }
E_100d3d99:;
    esi = ((((struct o_1000d660_0 *)esi)->f_18 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)loc_38;
    edx = loc_38;
    goto L_100d3e06;
L_100d3da8:;
E_100d3da8:;
    if (((int32_t)eax) >= ((int32_t)(((((uint32_t)ecx + (uint32_t)edx) + (uint32_t)loc_34) + (uint32_t)loc_38) + ((struct o_10005a40_v6049 *)esi)->f_24)))
    {
        ebx = loc_38;
        goto L_100d3dd5;
    }
    ebx = loc_38;
E_100d3dc4:;
    esi = (((((struct o_10057fb0_v31065 *)esi)->f_20 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)ebx) - (uint32_t)loc_34;
    edx = loc_34;
    goto L_100d3e06;
L_100d3dd5:;
E_100d3dd5:;
    if (((int32_t)eax) >= ((int32_t)((((((uint32_t)ebx + (uint32_t)ecx) + (uint32_t)edx) + ((struct o_100d2f60_v2755 *)esi)->f_2c) + (uint32_t)loc_34) + (uint32_t)((struct o_100d2f60_v2755 *)esi)->f_24)))
    {
        goto L_100d3e98;
    }
    ebx = ((struct o_100d2f60_v2755 *)esi)->f_24;
E_100d3df1:;
    esi = ((((((struct o_1009b550_v2061 *)esi)->f_28 - (uint32_t)ecx) - (uint32_t)edx) - (uint32_t)loc_38) - (uint32_t)loc_34) - (uint32_t)ebx;
    goto L_100d3e06;
L_100d3ed0:;
E_100d3ed0:;
    ((struct o_100d2f60_1 *)self)->f_8a0 = eax;
    ((struct o_100d2f60_1 *)self)->f_8a4_1 = (uint8_t)4u;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d3ee9:;
E_100d3ee9:;
    l_5c.f_0 = 0u;
    *out_eax = eax;
    t231 = (uint32_t)(XI_AT(-96) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, 0u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t232 = (*out_edx);
    eax = t231;
    edx = t232;
E_100d3ef2:;
    if (eax != 0)
    {
        goto L_100d3fc7;
    }
E_100d3efa:;
    l_5c.f_0 = 9u;
    *out_eax = eax;
    t233 = (XI_AT(-96) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, 9u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t234 = (*out_ecx);
    t235 = (*out_edx);
    eax = t233;
    ecx = t234;
    edx = t235;
E_100d3f03:;
    if (((uint32_t)eax & 0xfffu) != 0u)
    {
        ebp = (uint32_t)eax | 0x9000u;
        eax = (uint32_t)eax & 0xfffu;
    E_100d3f1e:;
        l_5c.f_0 = eax;
        l_60.f_0 = 0u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t236 = (XiSkeletonActor_fn_100c51c0(0u, eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
        }
        t237 = (*out_edx);
        eax = t236;
        edx = t237;
    E_100d3f26:;
        l_34 = eax;
        l_5c.f_0 = eax;
        l_60.f_0 = (uintptr_t)(&l_1c);
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t238 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_1c), eax, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t239 = (*out_edx);
        eax = t238;
        edx = t239;
    E_100d3f3e:;
        l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
        loc_48 = ((struct o_10005a40_v6732 *)eax)->f_0;
        eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    }
    else
    {
        ebp = (uint32_t)eax | 0x9000u;
        eax = (uint32_t)eax & 0xfffu;
    E_100d3f14:;
        l_48.f_0 = 0u;
        loc_48 = 0u;
    }
E_100d3f44:;
    *out_eax = eax;
    *out_edx = edx;
    t240 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t241 = (*out_ecx);
    t242 = (*out_edx);
    eax = t240;
    ecx = t241;
    edx = t242;
E_100d3f4d:;
    if (((uint8_t)eax) == 0u)
    {
        goto L_100d3f73;
    }
E_100d3f51:;
    l_5c.f_0 = 1u;
    t243 = ((struct o_100d2f60_1 *)self)->f_9ec;
    l_60.f_0 = t243;
    l_64.f_0 = ebp;
    t244 = l_48.f_0;
    l_68.f_0 = t244;
    t245 = ((XI_AT(-108) XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct o_100d0b50_0 *)self, 1u, (struct o_n22072 **)t244, ebp, t243, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    eax = t245;
E_100d3f67:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d3f73:;
E_100d3f73:;
    l_5c.f_0 = 0x20u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t246 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x20u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t247 = (*out_ecx);
    t248 = (*out_edx);
    eax = t246;
    ecx = t247;
    edx = t248;
E_100d3f7a:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d3f87:;
    *out_eax = eax;
    *out_edx = edx;
    t249 = ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    t250 = (*out_edx);
    eax = t249;
    edx = t250;
    ebx = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d3f91:;
    l_5c.f_0 = self;
    t251 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t251;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    *out_eax = eax;
    t252 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebx), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    eax = t252;
E_100d3fa8:;
    l_5c.f_0 = 0u;
    l_60.f_0 = self;
    l_64.f_0 = (uintptr_t)((struct o_100d2f60_v3699 *)esi);
    t253 = l_34;
    ((struct o_100d2f60_v3699 *)esi)->f_10 = 0u;
    ((struct o_100d2f60_v3699 *)esi)->f_18 = ebp;
    ((struct o_100d2f60_v3699 *)esi)->f_1c = t253;
    l_68.f_0 = (uintptr_t)c_100d0e80;
    edx = t253;
    loc_68 = (uintptr_t)c_100d0e80;
    loc_5c = l_5c.f_0;
    loc_60 = l_60.f_0;
    loc_64 = l_64.f_0;
    goto L_100d406b;
L_100d3fc7:;
E_100d3fc7:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t254 = (XiActor_GetRenderFlags4_Bit21((struct o_10083340_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t255 = (*out_edx);
    eax = t254;
    edx = t255;
E_100d3fce:;
    if (eax == 0)
    {
    E_100d3fe0:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t259 = (XiActor_XiActor_GetRenderFlags0_Bit5((struct o_10084670_0 *)self, &pnx_callee_eax), pnx_callee_eax);
        }
        t260 = (*out_edx);
        eax = t259;
        edx = t260;
    E_100d3fe5:;
        if (((uint8_t)eax) == 0u)
        {
        E_100d3ff7:;
            l_5c.f_0 = 0u;
            *out_eax = eax;
            t264 = (uint32_t)(XI_AT(-96) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, 0u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            t265 = (*out_ecx);
            t266 = (*out_edx);
            eax = t264;
            ecx = t265;
            edx = t266;
        }
        else
        {
        E_100d3feb:;
            *out_eax = eax;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t261 = (XiActor_XiActor_GetCostumeId((struct o_10084690_0 *)self, &pnx_callee_eax), pnx_callee_eax);
            }
            t262 = (*out_ecx);
            t263 = (*out_edx);
            eax = t261;
            ecx = t262;
            edx = t263;
        E_100d3ff0:;
            eax = (uint16_t)eax;
        }
    E_100d3ffe:;
        l_5c.f_0 = eax;
        l_60.f_0 = 0u;
        loc_5c = eax;
        loc_60 = 0u;
    }
    else
    {
    E_100d3fd4:;
        l_5c.f_0 = 0u;
        *out_eax = eax;
        t256 = (uint32_t)(XI_AT(-96) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, 0u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t257 = (*out_ecx);
        t258 = (*out_edx);
        eax = t256;
        ecx = t257;
        edx = t258;
    E_100d3fdb:;
        l_5c.f_0 = eax;
        l_60.f_0 = 2u;
        loc_5c = eax;
        loc_60 = 2u;
    }
E_100d4001:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t267 = (XiSkeletonActor_fn_100c51c0(loc_60, loc_5c, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t268 = (*out_edx);
    eax = t267;
    edx = t268;
E_100d4006:;
    l_5c.f_0 = eax;
    l_60.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t269 = (XI_AT(-100) CMoResource_FindOrCreateTask(0u, (struct o_10010d20_v859 *)(&l_18), eax, (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t270 = (*out_edx);
    eax = t269;
    edx = t270;
E_100d401a:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_eax = ((struct o_10005a40_v6732 *)eax)->f_0;
    *out_edx = edx;
    t271 = ((struct o_10005a40_v6732 *)eax)->f_0;
    t272 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_48), (*out_edx), out_edx);
    t273 = (*out_ecx);
    t274 = (*out_edx);
    eax = t272;
    ecx = t273;
    edx = t274;
E_100d4029:;
    if (((uint8_t)eax) != 0u)
    {
        goto L_100d36f9;
    }
E_100d4031:;
    l_5c.f_0 = 0x18u;
    *out_eax = eax;
    {
        l_58.f_0 = l_58.f_0;
        l_54.f_0 = l_54.f_0;
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t275 = (uint32_t)(XI_AT(-96) Allocator_Generic(XI_ROOM(0x18u), &pnx_callee_eax, out_ecx, out_edx));
    }
    t276 = (*out_ecx);
    t277 = (*out_edx);
    eax = t275;
    ecx = t276;
    edx = t277;
E_100d4038:;
    if (eax == 0)
    {
        goto L_100d4080;
    }
    esi = eax;
E_100d4041:;
    *out_edx = edx;
    ActorHandle_Constructor((struct o_100814a0_0 *)(&((struct o_10043f00_0 *)esi)->p_4));
    t278 = (*out_edx);
    edx = t278;
    ebp = (uintptr_t)(&((struct o_10043f00_0 *)esi)->p_4);
E_100d404b:;
    l_5c.f_0 = self;
    t279 = ((struct o_100d2f60_1 *)self)->f_9ec;
    ((struct o_100d2f60_v2575 *)esi)->f_0 = t279;
    ((struct o_100d2f60_v2575 *)esi)->f_14 = 0u;
    *out_eax = t279;
    *out_edx = edx;
    t280 = XiActorHandle_SetActor((struct o_100814f0_0 *)((struct o_100d14c0_v96 *)ebp), (struct o_100814f0_1 *)l_5c.f_0, (*out_edx), out_edx);
    t281 = (*out_edx);
    eax = t280;
    edx = t281;
E_100d4060:;
    ((struct o_100083d0_v160 *)esi)->f_10 = 0u;
    l_5c.f_0 = 0u;
    goto L_100d4064;
L_100d4080:;
E_100d4080:;
    l_5c.f_0 = 0u;
    l_60.f_0 = 0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t417 = (XiSkeletonActor_fn_100c51c0(0u, 0u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t418 = (uint32_t)(*out_edx);
    eax = t417;
    edx = t418;
E_100d4089:;
    l_5c.f_0 = (uintptr_t)((struct x_XiDateTime *)eax);
    l_60.f_0 = (uintptr_t)(&arg_at_4);
    *out_eax = (uintptr_t)((struct x_XiDateTime *)eax);
    *out_edx = edx;
    t419 = g_1047d128;
    {
        pnx_callee_eax = (*out_eax);
        t420 = (XI_AT(-100) YmResourceFile_Load_ileFiP14YmResourceFile(0u, (struct o_10072fd0_1 *)t419, (struct o_10010d20_v859 *)(&arg_at_4), (struct o_10004ed0_0 *)((struct x_XiDateTime *)eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), in_fswx, (struct o_10072fd0_1 *)(*out_ebp), (*out_edi), (struct o_10072fd0_12 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t421 = (*out_ecx);
    t422 = (*out_edx);
    eax = t420;
    ecx = t421;
    edx = t422;
E_100d409d:;
    l_48.f_0 = ((struct o_10005a40_v6732 *)eax)->f_0;
    if (((struct o_10005a40_v6732 *)eax)->f_0 == 0)
    {
        eax = ((struct o_10005a40_v6732 *)eax)->f_0;
        goto L_100d40c3;
    }
    eax = ((struct o_10005a40_v6732 *)eax)->f_0;
E_100d40a7:;
    t423 = ((struct o_100013c0_t3 *)eax)->f_0;
    if (t423 == 0u)
    {
        goto L_100d40c3;
    }
E_100d40ac:;
    l_5c.f_0 = eax;
    *out_eax = eax;
    t424 = XI_CALL_AT(-88, (uintptr_t)((struct o_100d2f60_v2397 *)((struct o_100d2f60_1 *)self)->f_0)->f_290, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)eax);
    eax = t424;
E_100d40b7:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return (uint32_t)eax & 0xffffff00u;
L_100d40c3:;
E_100d40c3:;
    l_5c.f_0 = (uintptr_t)(&g_1035fa30);
    *out_eax = eax;
    ErrorReport_NoOpVarargsB();
    t425 = 0u;
    eax = t425;
E_100d40cd:;
    *out_ebx = l_4c.f_0;
    *out_esi = l_54.f_0;
    *out_edi = l_58.f_0;
    *out_ebp = l_50.f_0;
    return (uint32_t)eax & 0xffffff00u;
}

#undef arg_at_4
#undef l_10
#undef l_12
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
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
#undef l_6
#undef l_60
#undef l_64
#undef l_68
#undef l_8
#undef l_a
#undef l_c
#undef l_e

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_LoadSkeletonSync(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) CXiSkeletonActor_LoadSkeletonSync(((a0) == 0x100d2f72u ? 1u : (a0) == 0x100d2f82u ? 2u : (a0) == 0x100d2f89u ? 3u : (a0) == 0x100d2f8bu ? 4u : (a0) == 0x100d2f95u ? 5u : (a0) == 0x100d2f9fu ? 6u : (a0) == 0x100d2faeu ? 7u : (a0) == 0x100d2fb7u ? 8u : (a0) == 0x100d2fbcu ? 9u : (a0) == 0x100d2fc1u ? 10u : (a0) == 0x100d2fcbu ? 11u : (a0) == 0x100d2fd7u ? 12u : (a0) == 0x100d2ff2u ? 13u : (a0) == 0x100d3001u ? 14u : (a0) == 0x100d3005u ? 15u : (a0) == 0x100d3018u ? 16u : (a0) == 0x100d3020u ? 17u : (a0) == 0x100d3024u ? 18u : (a0) == 0x100d302bu ? 19u : (a0) == 0x100d3038u ? 20u : (a0) == 0x100d3042u ? 21u : (a0) == 0x100d3063u ? 22u : (a0) == 0x100d306eu ? 23u : (a0) == 0x100d3083u ? 24u : (a0) == 0x100d308bu ? 25u : (a0) == 0x100d308fu ? 26u : (a0) == 0x100d3097u ? 27u : (a0) == 0x100d30a6u ? 28u : (a0) == 0x100d30b7u ? 29u : (a0) == 0x100d30dbu ? 30u : (a0) == 0x100d3102u ? 31u : (a0) == 0x100d3117u ? 32u : (a0) == 0x100d3123u ? 33u : (a0) == 0x100d312fu ? 34u : (a0) == 0x100d313du ? 35u : (a0) == 0x100d3144u ? 36u : (a0) == 0x100d314eu ? 37u : (a0) == 0x100d3158u ? 38u : (a0) == 0x100d3168u ? 39u : (a0) == 0x100d3174u ? 40u : (a0) == 0x100d318au ? 41u : (a0) == 0x100d3199u ? 42u : (a0) == 0x100d31b5u ? 43u : (a0) == 0x100d31c6u ? 44u : (a0) == 0x100d31e2u ? 45u : (a0) == 0x100d31f7u ? 46u : (a0) == 0x100d31fbu ? 47u : (a0) == 0x100d320eu ? 48u : (a0) == 0x100d321du ? 49u : (a0) == 0x100d3221u ? 50u : (a0) == 0x100d3237u ? 51u : (a0) == 0x100d3239u ? 52u : (a0) == 0x100d3241u ? 53u : (a0) == 0x100d3248u ? 54u : (a0) == 0x100d3251u ? 55u : (a0) == 0x100d3259u ? 56u : (a0) == 0x100d3280u ? 57u : (a0) == 0x100d3290u ? 58u : (a0) == 0x100d32abu ? 59u : (a0) == 0x100d32bdu ? 60u : (a0) == 0x100d32c9u ? 61u : (a0) == 0x100d32d1u ? 62u : (a0) == 0x100d32d9u ? 63u : (a0) == 0x100d32e5u ? 64u : (a0) == 0x100d32f6u ? 65u : (a0) == 0x100d32fdu ? 66u : (a0) == 0x100d3302u ? 67u : (a0) == 0x100d330au ? 68u : (a0) == 0x100d331eu ? 69u : (a0) == 0x100d332du ? 70u : (a0) == 0x100d3331u ? 71u : (a0) == 0x100d3344u ? 72u : (a0) == 0x100d3350u ? 73u : (a0) == 0x100d3358u ? 74u : (a0) == 0x100d335fu ? 75u : (a0) == 0x100d336cu ? 76u : (a0) == 0x100d3376u ? 77u : (a0) == 0x100d3397u ? 78u : (a0) == 0x100d33a2u ? 79u : (a0) == 0x100d33acu ? 80u : (a0) == 0x100d33b6u ? 81u : (a0) == 0x100d33c0u ? 82u : (a0) == 0x100d33cbu ? 83u : (a0) == 0x100d33cfu ? 84u : (a0) == 0x100d33d6u ? 85u : (a0) == 0x100d33d9u ? 86u : (a0) == 0x100d33dbu ? 87u : (a0) == 0x100d33e3u ? 88u : (a0) == 0x100d33f7u ? 89u : (a0) == 0x100d3406u ? 90u : (a0) == 0x100d340eu ? 91u : (a0) == 0x100d3416u ? 92u : (a0) == 0x100d341du ? 93u : (a0) == 0x100d342au ? 94u : (a0) == 0x100d3434u ? 95u : (a0) == 0x100d3455u ? 96u : (a0) == 0x100d3460u ? 97u : (a0) == 0x100d346au ? 98u : (a0) == 0x100d3472u ? 99u : (a0) == 0x100d347cu ? 100u : (a0) == 0x100d348au ? 101u : (a0) == 0x100d349au ? 102u : (a0) == 0x100d349fu ? 103u : (a0) == 0x100d34a4u ? 104u : (a0) == 0x100d34aeu ? 105u : (a0) == 0x100d34b6u ? 106u : (a0) == 0x100d34d5u ? 107u : (a0) == 0x100d34e4u ? 108u : (a0) == 0x100d34e8u ? 109u : (a0) == 0x100d34fbu ? 110u : (a0) == 0x100d3507u ? 111u : (a0) == 0x100d350fu ? 112u : (a0) == 0x100d3516u ? 113u : (a0) == 0x100d3523u ? 114u : (a0) == 0x100d352du ? 115u : (a0) == 0x100d354eu ? 116u : (a0) == 0x100d3559u ? 117u : (a0) == 0x100d3563u ? 118u : (a0) == 0x100d356bu ? 119u : (a0) == 0x100d3575u ? 120u : (a0) == 0x100d3583u ? 121u : (a0) == 0x100d3593u ? 122u : (a0) == 0x100d3598u ? 123u : (a0) == 0x100d359du ? 124u : (a0) == 0x100d35a7u ? 125u : (a0) == 0x100d35aau ? 126u : (a0) == 0x100d35b2u ? 127u : (a0) == 0x100d35c6u ? 128u : (a0) == 0x100d35d5u ? 129u : (a0) == 0x100d35ddu ? 130u : (a0) == 0x100d35e5u ? 131u : (a0) == 0x100d35ecu ? 132u : (a0) == 0x100d35f9u ? 133u : (a0) == 0x100d3603u ? 134u : (a0) == 0x100d3624u ? 135u : (a0) == 0x100d362fu ? 136u : (a0) == 0x100d3639u ? 137u : (a0) == 0x100d3641u ? 138u : (a0) == 0x100d3647u ? 139u : (a0) == 0x100d364fu ? 140u : (a0) == 0x100d3660u ? 141u : (a0) == 0x100d3668u ? 142u : (a0) == 0x100d366eu ? 143u : (a0) == 0x100d3676u ? 144u : (a0) == 0x100d3687u ? 145u : (a0) == 0x100d368fu ? 146u : (a0) == 0x100d3695u ? 147u : (a0) == 0x100d369du ? 148u : (a0) == 0x100d36aeu ? 149u : (a0) == 0x100d36b0u ? 150u : (a0) == 0x100d36b8u ? 151u : (a0) == 0x100d36c2u ? 152u : (a0) == 0x100d36d0u ? 153u : (a0) == 0x100d36d5u ? 154u : (a0) == 0x100d36d6u ? 155u : (a0) == 0x100d36e6u ? 156u : (a0) == 0x100d36f5u ? 157u : (a0) == 0x100d36f9u ? 158u : (a0) == 0x100d370cu ? 159u : (a0) == 0x100d3718u ? 160u : (a0) == 0x100d3720u ? 161u : (a0) == 0x100d3727u ? 162u : (a0) == 0x100d3734u ? 163u : (a0) == 0x100d373eu ? 164u : (a0) == 0x100d375fu ? 165u : (a0) == 0x100d376au ? 166u : (a0) == 0x100d3774u ? 167u : (a0) == 0x100d3779u ? 168u : (a0) == 0x100d3782u ? 169u : (a0) == 0x100d3789u ? 170u : (a0) == 0x100d3792u ? 171u : (a0) == 0x100d37a0u ? 172u : (a0) == 0x100d37aau ? 173u : (a0) == 0x100d37b2u ? 174u : (a0) == 0x100d37cau ? 175u : (a0) == 0x100d37d0u ? 176u : (a0) == 0x100d37d9u ? 177u : (a0) == 0x100d37ddu ? 178u : (a0) == 0x100d37f3u ? 179u : (a0) == 0x100d37f5u ? 180u : (a0) == 0x100d37fcu ? 181u : (a0) == 0x100d3809u ? 182u : (a0) == 0x100d3813u ? 183u : (a0) == 0x100d382au ? 184u : (a0) == 0x100d384du ? 185u : (a0) == 0x100d3854u ? 186u : (a0) == 0x100d385cu ? 187u : (a0) == 0x100d3863u ? 188u : (a0) == 0x100d386cu ? 189u : (a0) == 0x100d3871u ? 190u : (a0) == 0x100d3876u ? 191u : (a0) == 0x100d3880u ? 192u : (a0) == 0x100d388cu ? 193u : (a0) == 0x100d38a7u ? 194u : (a0) == 0x100d38b6u ? 195u : (a0) == 0x100d38beu ? 196u : (a0) == 0x100d38d1u ? 197u : (a0) == 0x100d38d6u ? 198u : (a0) == 0x100d38ddu ? 199u : (a0) == 0x100d38e6u ? 200u : (a0) == 0x100d38ebu ? 201u : (a0) == 0x100d38f0u ? 202u : (a0) == 0x100d38fau ? 203u : (a0) == 0x100d3906u ? 204u : (a0) == 0x100d3921u ? 205u : (a0) == 0x100d3930u ? 206u : (a0) == 0x100d3934u ? 207u : (a0) == 0x100d3947u ? 208u : (a0) == 0x100d3949u ? 209u : (a0) == 0x100d3950u ? 210u : (a0) == 0x100d395du ? 211u : (a0) == 0x100d3967u ? 212u : (a0) == 0x100d397cu ? 213u : (a0) == 0x100d3990u ? 214u : (a0) == 0x100d3998u ? 215u : (a0) == 0x100d39a4u ? 216u : (a0) == 0x100d39b3u ? 217u : (a0) == 0x100d39c4u ? 218u : (a0) == 0x100d39e8u ? 219u : (a0) == 0x100d3a0fu ? 220u : (a0) == 0x100d3a24u ? 221u : (a0) == 0x100d3a30u ? 222u : (a0) == 0x100d3a3cu ? 223u : (a0) == 0x100d3a4au ? 224u : (a0) == 0x100d3a51u ? 225u : (a0) == 0x100d3a5bu ? 226u : (a0) == 0x100d3a65u ? 227u : (a0) == 0x100d3a75u ? 228u : (a0) == 0x100d3a81u ? 229u : (a0) == 0x100d3a97u ? 230u : (a0) == 0x100d3aa6u ? 231u : (a0) == 0x100d3ac2u ? 232u : (a0) == 0x100d3ad3u ? 233u : (a0) == 0x100d3aefu ? 234u : (a0) == 0x100d3b04u ? 235u : (a0) == 0x100d3b08u ? 236u : (a0) == 0x100d3b1bu ? 237u : (a0) == 0x100d3b2au ? 238u : (a0) == 0x100d3b2eu ? 239u : (a0) == 0x100d3b44u ? 240u : (a0) == 0x100d3b46u ? 241u : (a0) == 0x100d3b4du ? 242u : (a0) == 0x100d3b56u ? 243u : (a0) == 0x100d3b5eu ? 244u : (a0) == 0x100d3b77u ? 245u : (a0) == 0x100d3b96u ? 246u : (a0) == 0x100d3ba8u ? 247u : (a0) == 0x100d3bb4u ? 248u : (a0) == 0x100d3bbbu ? 249u : (a0) == 0x100d3bc8u ? 250u : (a0) == 0x100d3bd2u ? 251u : (a0) == 0x100d3be7u ? 252u : (a0) == 0x100d3bfbu ? 253u : (a0) == 0x100d3c03u ? 254u : (a0) == 0x100d3c0au ? 255u : (a0) == 0x100d3c15u ? 256u : (a0) == 0x100d3c21u ? 257u : (a0) == 0x100d3c30u ? 258u : (a0) == 0x100d3c41u ? 259u : (a0) == 0x100d3c65u ? 260u : (a0) == 0x100d3c8cu ? 261u : (a0) == 0x100d3ca1u ? 262u : (a0) == 0x100d3cafu ? 263u : (a0) == 0x100d3cfau ? 264u : (a0) == 0x100d3d0bu ? 265u : (a0) == 0x100d3d16u ? 266u : (a0) == 0x100d3d21u ? 267u : (a0) == 0x100d3d29u ? 268u : (a0) == 0x100d3d2bu ? 269u : (a0) == 0x100d3d32u ? 270u : (a0) == 0x100d3d3eu ? 271u : (a0) == 0x100d3d4cu ? 272u : (a0) == 0x100d3d53u ? 273u : (a0) == 0x100d3d5du ? 274u : (a0) == 0x100d3d67u ? 275u : (a0) == 0x100d3d77u ? 276u : (a0) == 0x100d3d83u ? 277u : (a0) == 0x100d3d99u ? 278u : (a0) == 0x100d3da8u ? 279u : (a0) == 0x100d3dc4u ? 280u : (a0) == 0x100d3dd5u ? 281u : (a0) == 0x100d3df1u ? 282u : (a0) == 0x100d3e06u ? 283u : (a0) == 0x100d3e0au ? 284u : (a0) == 0x100d3e1du ? 285u : (a0) == 0x100d3e2cu ? 286u : (a0) == 0x100d3e30u ? 287u : (a0) == 0x100d3e46u ? 288u : (a0) == 0x100d3e48u ? 289u : (a0) == 0x100d3e4fu ? 290u : (a0) == 0x100d3e58u ? 291u : (a0) == 0x100d3e60u ? 292u : (a0) == 0x100d3e79u ? 293u : (a0) == 0x100d3e98u ? 294u : (a0) == 0x100d3eaau ? 295u : (a0) == 0x100d3eb5u ? 296u : (a0) == 0x100d3ebdu ? 297u : (a0) == 0x100d3ec4u ? 298u : (a0) == 0x100d3ed0u ? 299u : (a0) == 0x100d3ee9u ? 300u : (a0) == 0x100d3ef2u ? 301u : (a0) == 0x100d3efau ? 302u : (a0) == 0x100d3f03u ? 303u : (a0) == 0x100d3f14u ? 304u : (a0) == 0x100d3f1eu ? 305u : (a0) == 0x100d3f26u ? 306u : (a0) == 0x100d3f3eu ? 307u : (a0) == 0x100d3f44u ? 308u : (a0) == 0x100d3f4du ? 309u : (a0) == 0x100d3f51u ? 310u : (a0) == 0x100d3f67u ? 311u : (a0) == 0x100d3f73u ? 312u : (a0) == 0x100d3f7au ? 313u : (a0) == 0x100d3f87u ? 314u : (a0) == 0x100d3f91u ? 315u : (a0) == 0x100d3fa8u ? 316u : (a0) == 0x100d3fc7u ? 317u : (a0) == 0x100d3fceu ? 318u : (a0) == 0x100d3fd4u ? 319u : (a0) == 0x100d3fdbu ? 320u : (a0) == 0x100d3fe0u ? 321u : (a0) == 0x100d3fe5u ? 322u : (a0) == 0x100d3febu ? 323u : (a0) == 0x100d3ff0u ? 324u : (a0) == 0x100d3ff7u ? 325u : (a0) == 0x100d3ffeu ? 326u : (a0) == 0x100d4001u ? 327u : (a0) == 0x100d4006u ? 328u : (a0) == 0x100d401au ? 329u : (a0) == 0x100d4029u ? 330u : (a0) == 0x100d4031u ? 331u : (a0) == 0x100d4038u ? 332u : (a0) == 0x100d4041u ? 333u : (a0) == 0x100d404bu ? 334u : (a0) == 0x100d4060u ? 335u : (a0) == 0x100d4064u ? 336u : (a0) == 0x100d406bu ? 337u : (a0) == 0x100d4074u ? 338u : (a0) == 0x100d4080u ? 339u : (a0) == 0x100d4089u ? 340u : (a0) == 0x100d409du ? 341u : (a0) == 0x100d40a7u ? 342u : (a0) == 0x100d40acu ? 343u : (a0) == 0x100d40b7u ? 344u : (a0) == 0x100d40c3u ? 345u : (a0) == 0x100d40cdu ? 346u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
