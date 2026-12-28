/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d2f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

uint32_t CXiSkeletonActor_LoadSkeletonSync(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x68u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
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
    uint32_t t119;
    uint32_t t12;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t17;
    uint32_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uint32_t t174;
    uint32_t t175;
    uint32_t t176;
    uint32_t t177;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t182;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
    uint32_t t188;
    uint32_t t189;
    uint32_t t19;
    uint32_t t190;
    uint32_t t191;
    uint32_t t192;
    uint32_t t193;
    uint32_t t194;
    uint32_t t195;
    uint32_t t196;
    uint32_t t197;
    uint32_t t198;
    uint32_t t199;
    uint32_t t2;
    uint32_t t20;
    uint32_t t200;
    uint32_t t201;
    uint32_t t202;
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t210;
    uint32_t t211;
    uint32_t t212;
    uint32_t t213;
    uint32_t t214;
    uint32_t t215;
    uint32_t t216;
    uint32_t t217;
    uint32_t t218;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t222;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t228;
    uint32_t t229;
    uint32_t t23;
    uint32_t t230;
    uint32_t t231;
    uint32_t t232;
    uint32_t t233;
    uint32_t t234;
    uint32_t t235;
    uint32_t t236;
    uint32_t t237;
    uint32_t t238;
    uint32_t t239;
    uint32_t t24;
    uint32_t t240;
    uint32_t t241;
    uint32_t t242;
    uint32_t t243;
    uint32_t t244;
    uint32_t t245;
    uint32_t t246;
    uint32_t t247;
    uint32_t t248;
    uint32_t t249;
    uint32_t t25;
    uint32_t t250;
    uint32_t t251;
    uint32_t t252;
    uint32_t t253;
    uint32_t t254;
    uint32_t t255;
    uint32_t t256;
    uint32_t t257;
    uint32_t t258;
    uint32_t t259;
    uint32_t t26;
    uint32_t t260;
    uint32_t t261;
    uint32_t t262;
    uint32_t t263;
    uint32_t t264;
    uint32_t t265;
    uint32_t t266;
    uint32_t t267;
    uint32_t t268;
    uint32_t t269;
    uint32_t t27;
    uint32_t t270;
    uint32_t t271;
    uint32_t t272;
    uint32_t t273;
    uint32_t t274;
    uint32_t t275;
    uint32_t t276;
    uint32_t t277;
    uint32_t t278;
    uint32_t t279;
    uint32_t t28;
    uint32_t t280;
    uint32_t t281;
    uint32_t t282;
    uint32_t t283;
    uint32_t t284;
    uint32_t t285;
    uint32_t t286;
    uint32_t t287;
    uint32_t t288;
    uint32_t t289;
    uint32_t t29;
    uint32_t t290;
    uint32_t t291;
    uint32_t t292;
    uint32_t t293;
    uint32_t t294;
    uint32_t t295;
    uint32_t t296;
    uint32_t t297;
    uint32_t t298;
    uint32_t t299;
    uint32_t t3;
    uint32_t t30;
    uint32_t t300;
    uint32_t t301;
    uint32_t t302;
    uint32_t t303;
    uint32_t t304;
    uint32_t t305;
    uint32_t t306;
    uint32_t t307;
    uint32_t t308;
    uint32_t t309;
    uint32_t t31;
    uint32_t t310;
    uint32_t t311;
    uint32_t t312;
    uint32_t t313;
    uint32_t t314;
    uint32_t t315;
    uint32_t t316;
    uint32_t t317;
    uint32_t t318;
    uint32_t t319;
    uint32_t t32;
    uint32_t t320;
    uint32_t t321;
    uint32_t t322;
    uint32_t t323;
    uint32_t t324;
    uint32_t t325;
    uint32_t t326;
    uint32_t t327;
    uint32_t t328;
    uint32_t t329;
    uint32_t t33;
    uint32_t t330;
    uint32_t t331;
    uint32_t t332;
    uint32_t t333;
    uint32_t t334;
    uint32_t t335;
    uint32_t t336;
    uint32_t t337;
    uint32_t t338;
    uint32_t t339;
    uint32_t t34;
    uint32_t t340;
    uint32_t t341;
    uint32_t t342;
    uint32_t t343;
    uint32_t t344;
    uint32_t t345;
    uint32_t t346;
    uint32_t t347;
    uint32_t t348;
    uint32_t t349;
    uint32_t t35;
    uint32_t t350;
    uint32_t t351;
    uint32_t t352;
    uint32_t t353;
    uint32_t t354;
    uint32_t t355;
    uint32_t t356;
    uint32_t t357;
    uint32_t t358;
    uint32_t t359;
    uint32_t t36;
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
    uint32_t t375;
    uint32_t t376;
    uint32_t t377;
    uint32_t t378;
    uint32_t t379;
    uint32_t t38;
    uint32_t t380;
    uint32_t t381;
    uint32_t t382;
    uint32_t t383;
    uint32_t t384;
    uint32_t t385;
    uint32_t t386;
    uint32_t t387;
    uint32_t t388;
    uint32_t t389;
    uint32_t t39;
    uint32_t t390;
    uint32_t t391;
    uint32_t t392;
    uint32_t t393;
    uint32_t t394;
    uint32_t t395;
    uint32_t t396;
    uint32_t t397;
    uint32_t t398;
    uint32_t t399;
    uint32_t t4;
    uint32_t t40;
    uint32_t t400;
    uint32_t t401;
    uint32_t t402;
    uint32_t t403;
    uint32_t t404;
    uint32_t t405;
    uint32_t t406;
    uint32_t t407;
    uint32_t t408;
    uint32_t t409;
    uint32_t t41;
    uint32_t t410;
    uint32_t t411;
    uint32_t t412;
    uint32_t t413;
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
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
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
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d2f72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100d2f72;
    case 0x100d2f82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100d2f82;
    case 0x100d2f89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100d2f89;
    case 0x100d2f8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_100d2f8b;
    case 0x100d2f95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d2f95;
    case 0x100d2f9fu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d2f9f;
    case 0x100d2faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d2fae;
    case 0x100d2fb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d2fb7;
    case 0x100d2fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d2fbc;
    case 0x100d2fc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d2fc1;
    case 0x100d2fcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d2fcb;
    case 0x100d2fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d2fd7;
    case 0x100d2ff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d2ff2;
    case 0x100d3001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3001;
    case 0x100d3005u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3005;
    case 0x100d3018u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3018;
    case 0x100d3020u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3020;
    case 0x100d3024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3024;
    case 0x100d302bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d302b;
    case 0x100d3038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3038;
    case 0x100d3042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3042;
    case 0x100d3063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3063;
    case 0x100d306eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d306e;
    case 0x100d3083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3083;
    case 0x100d308bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d308b;
    case 0x100d308fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d308f;
    case 0x100d3097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3097;
    case 0x100d30a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d30a6;
    case 0x100d30b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d30b7;
    case 0x100d30dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d30db;
    case 0x100d3102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d3102;
    case 0x100d3117u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3117;
    case 0x100d3123u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d3123;
    case 0x100d312fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d312f;
    case 0x100d313du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d313d;
    case 0x100d3144u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d3144;
    case 0x100d314eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d314e;
    case 0x100d3158u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d3158;
    case 0x100d3168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d3168;
    case 0x100d3174u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d3174;
    case 0x100d318au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d318a;
    case 0x100d3199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d3199;
    case 0x100d31b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d31b5;
    case 0x100d31c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d31c6;
    case 0x100d31e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d31e2;
    case 0x100d31f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d31f7;
    case 0x100d31fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d31fb;
    case 0x100d320eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d320e;
    case 0x100d321du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d321d;
    case 0x100d3221u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3221;
    case 0x100d3237u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3237;
    case 0x100d3239u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3239;
    case 0x100d3241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3241;
    case 0x100d3248u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3248;
    case 0x100d3251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3251;
    case 0x100d3259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3259;
    case 0x100d3280u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3280;
    case 0x100d3290u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3290;
    case 0x100d32abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d32ab;
    case 0x100d32bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_100d32bd;
    case 0x100d32c9u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d32c9;
    case 0x100d32d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d32d1;
    case 0x100d32d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d32d9;
    case 0x100d32e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100d32e5;
    case 0x100d32f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); goto E_100d32f6;
    case 0x100d32fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d32fd;
    case 0x100d3302u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3302;
    case 0x100d330au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d330a;
    case 0x100d331eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d331e;
    case 0x100d332du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d332d;
    case 0x100d3331u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3331;
    case 0x100d3344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3344;
    case 0x100d3350u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3350;
    case 0x100d3358u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3358;
    case 0x100d335fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d335f;
    case 0x100d336cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d336c;
    case 0x100d3376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3376;
    case 0x100d3397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3397;
    case 0x100d33a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33a2;
    case 0x100d33acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33ac;
    case 0x100d33b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33b6;
    case 0x100d33c0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d33c0;
    case 0x100d33cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33cb;
    case 0x100d33cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33cf;
    case 0x100d33d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33d6;
    case 0x100d33d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33d9;
    case 0x100d33dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33db;
    case 0x100d33e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33e3;
    case 0x100d33f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d33f7;
    case 0x100d3406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3406;
    case 0x100d340eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d340e;
    case 0x100d3416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3416;
    case 0x100d341du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d341d;
    case 0x100d342au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d342a;
    case 0x100d3434u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3434;
    case 0x100d3455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3455;
    case 0x100d3460u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3460;
    case 0x100d346au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d346a;
    case 0x100d3472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3472;
    case 0x100d347cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d347c;
    case 0x100d348au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d348a;
    case 0x100d349au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d349a;
    case 0x100d349fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d349f;
    case 0x100d34a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d34a4;
    case 0x100d34aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d34ae;
    case 0x100d34b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d34b6;
    case 0x100d34d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d34d5;
    case 0x100d34e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d34e4;
    case 0x100d34e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d34e8;
    case 0x100d34fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d34fb;
    case 0x100d3507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3507;
    case 0x100d350fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d350f;
    case 0x100d3516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3516;
    case 0x100d3523u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3523;
    case 0x100d352du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d352d;
    case 0x100d354eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d354e;
    case 0x100d3559u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3559;
    case 0x100d3563u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3563;
    case 0x100d356bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d356b;
    case 0x100d3575u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3575;
    case 0x100d3583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3583;
    case 0x100d3593u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3593;
    case 0x100d3598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3598;
    case 0x100d359du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d359d;
    case 0x100d35a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35a7;
    case 0x100d35aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35aa;
    case 0x100d35b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35b2;
    case 0x100d35c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35c6;
    case 0x100d35d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35d5;
    case 0x100d35ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35dd;
    case 0x100d35e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35e5;
    case 0x100d35ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35ec;
    case 0x100d35f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d35f9;
    case 0x100d3603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3603;
    case 0x100d3624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3624;
    case 0x100d362fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d362f;
    case 0x100d3639u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3639;
    case 0x100d3641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3641;
    case 0x100d3647u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3647;
    case 0x100d364fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d364f;
    case 0x100d3660u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3660;
    case 0x100d3668u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3668;
    case 0x100d366eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d366e;
    case 0x100d3676u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3676;
    case 0x100d3687u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3687;
    case 0x100d368fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d368f;
    case 0x100d3695u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3695;
    case 0x100d369du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d369d;
    case 0x100d36aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d36ae;
    case 0x100d36b0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d36b0;
    case 0x100d36b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d36b8;
    case 0x100d36c2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d36c2;
    case 0x100d36d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d36d0;
    case 0x100d36d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d36d5;
    case 0x100d36d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_100d36d6;
    case 0x100d36e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d36e6;
    case 0x100d36f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d36f5;
    case 0x100d36f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d36f9;
    case 0x100d370cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d370c;
    case 0x100d3718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3718;
    case 0x100d3720u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3720;
    case 0x100d3727u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3727;
    case 0x100d3734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3734;
    case 0x100d373eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d373e;
    case 0x100d375fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d375f;
    case 0x100d376au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d376a;
    case 0x100d3774u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3774;
    case 0x100d3779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3779;
    case 0x100d3782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3782;
    case 0x100d3789u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3789;
    case 0x100d3792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3792;
    case 0x100d37a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37a0;
    case 0x100d37aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37aa;
    case 0x100d37b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37b2;
    case 0x100d37cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37ca;
    case 0x100d37d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100d37d0;
    case 0x100d37d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37d9;
    case 0x100d37ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37dd;
    case 0x100d37f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37f3;
    case 0x100d37f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37f5;
    case 0x100d37fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d37fc;
    case 0x100d3809u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3809;
    case 0x100d3813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3813;
    case 0x100d382au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d382a;
    case 0x100d384du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d384d;
    case 0x100d3854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3854;
    case 0x100d385cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d385c;
    case 0x100d3863u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3863;
    case 0x100d386cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d386c;
    case 0x100d3871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d3871;
    case 0x100d3876u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d3876;
    case 0x100d3880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3880;
    case 0x100d388cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d388c;
    case 0x100d38a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d38a7;
    case 0x100d38b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d38b6;
    case 0x100d38beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d38be;
    case 0x100d38d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d38d1;
    case 0x100d38d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d38d6;
    case 0x100d38ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d38dd;
    case 0x100d38e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d38e6;
    case 0x100d38ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d38eb;
    case 0x100d38f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d38f0;
    case 0x100d38fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d38fa;
    case 0x100d3906u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_100d3906;
    case 0x100d3921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3921;
    case 0x100d3930u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3930;
    case 0x100d3934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3934;
    case 0x100d3947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3947;
    case 0x100d3949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3949;
    case 0x100d3950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3950;
    case 0x100d395du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d395d;
    case 0x100d3967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3967;
    case 0x100d397cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d397c;
    case 0x100d3990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3990;
    case 0x100d3998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3998;
    case 0x100d39a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d39a4;
    case 0x100d39b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d39b3;
    case 0x100d39c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d39c4;
    case 0x100d39e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d39e8;
    case 0x100d3a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a0f;
    case 0x100d3a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3a24;
    case 0x100d3a30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a30;
    case 0x100d3a3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a3c;
    case 0x100d3a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a4a;
    case 0x100d3a51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a51;
    case 0x100d3a5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a5b;
    case 0x100d3a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a65;
    case 0x100d3a75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a75;
    case 0x100d3a81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a81;
    case 0x100d3a97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3a97;
    case 0x100d3aa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3aa6;
    case 0x100d3ac2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3ac2;
    case 0x100d3ad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3ad3;
    case 0x100d3aefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3aef;
    case 0x100d3b04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3b04;
    case 0x100d3b08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3b08;
    case 0x100d3b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b1b;
    case 0x100d3b2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b2a;
    case 0x100d3b2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b2e;
    case 0x100d3b44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b44;
    case 0x100d3b46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b46;
    case 0x100d3b4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b4d;
    case 0x100d3b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b56;
    case 0x100d3b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b5e;
    case 0x100d3b77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3b77;
    case 0x100d3b96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3b96;
    case 0x100d3ba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3ba8;
    case 0x100d3bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3bb4;
    case 0x100d3bbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3bbb;
    case 0x100d3bc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3bc8;
    case 0x100d3bd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3bd2;
    case 0x100d3be7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3be7;
    case 0x100d3bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3bfb;
    case 0x100d3c03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3c03;
    case 0x100d3c0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3c0a;
    case 0x100d3c15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3c15;
    case 0x100d3c21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3c21;
    case 0x100d3c30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100d3c30;
    case 0x100d3c41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_100d3c41;
    case 0x100d3c65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3c65;
    case 0x100d3c8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3c8c;
    case 0x100d3ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3ca1;
    case 0x100d3cafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3caf;
    case 0x100d3cfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3cfa;
    case 0x100d3d0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3d0b;
    case 0x100d3d16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3d16;
    case 0x100d3d21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3d21;
    case 0x100d3d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3d29;
    case 0x100d3d2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3d2b;
    case 0x100d3d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d32;
    case 0x100d3d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d3e;
    case 0x100d3d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d4c;
    case 0x100d3d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d53;
    case 0x100d3d5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d5d;
    case 0x100d3d67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d67;
    case 0x100d3d77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d77;
    case 0x100d3d83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d83;
    case 0x100d3d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3d99;
    case 0x100d3da8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3da8;
    case 0x100d3dc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3dc4;
    case 0x100d3dd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3dd5;
    case 0x100d3df1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3df1;
    case 0x100d3e06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3e06;
    case 0x100d3e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3e0a;
    case 0x100d3e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e1d;
    case 0x100d3e2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e2c;
    case 0x100d3e30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e30;
    case 0x100d3e46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e46;
    case 0x100d3e48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e48;
    case 0x100d3e4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e4f;
    case 0x100d3e58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e58;
    case 0x100d3e60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e60;
    case 0x100d3e79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3e79;
    case 0x100d3e98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3e98;
    case 0x100d3eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3eaa;
    case 0x100d3eb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3eb5;
    case 0x100d3ebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3ebd;
    case 0x100d3ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3ec4;
    case 0x100d3ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d3ed0;
    case 0x100d3ee9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3ee9;
    case 0x100d3ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3ef2;
    case 0x100d3efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3efa;
    case 0x100d3f03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f03;
    case 0x100d3f14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f14;
    case 0x100d3f1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f1e;
    case 0x100d3f26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f26;
    case 0x100d3f3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f3e;
    case 0x100d3f44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100d3f44;
    case 0x100d3f4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f4d;
    case 0x100d3f51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f51;
    case 0x100d3f67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3f67;
    case 0x100d3f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f73;
    case 0x100d3f7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f7a;
    case 0x100d3f87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f87;
    case 0x100d3f91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3f91;
    case 0x100d3fa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3fa8;
    case 0x100d3fc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3fc7;
    case 0x100d3fceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3fce;
    case 0x100d3fd4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3fd4;
    case 0x100d3fdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3fdb;
    case 0x100d3fe0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3fe0;
    case 0x100d3fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3fe5;
    case 0x100d3febu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3feb;
    case 0x100d3ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3ff0;
    case 0x100d3ff7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d3ff7;
    case 0x100d3ffeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d3ffe;
    case 0x100d4001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_100d4001;
    case 0x100d4006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4006;
    case 0x100d401au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d401a;
    case 0x100d4029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4029;
    case 0x100d4031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4031;
    case 0x100d4038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4038;
    case 0x100d4041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4041;
    case 0x100d404bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d404b;
    case 0x100d4060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4060;
    case 0x100d4064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4064;
    case 0x100d406bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_100d406b;
    case 0x100d4074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_100d4074;
    case 0x100d4080u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4080;
    case 0x100d4089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d4089;
    case 0x100d409du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); goto E_100d409d;
    case 0x100d40a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100d40a7;
    case 0x100d40acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100d40ac;
    case 0x100d40b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d40b7;
    case 0x100d40c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_100d40c3;
    case 0x100d40cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_100d40cd;
    default: break;
    }
E_100d2f60:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    if (xi_ld32(self + (112)) == 0u)
    {
        eax = xi_ld32(self + (112));
        ebx = in_ebx & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(self + (112));
E_100d2f72:
        t1 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
        if (t1 >> 7u & 1u)
        {
            eax = t1;
            goto L_100d2f89;
        }
        eax = t1;
E_100d2f82:
        if (!(eax >> 8u & 1u))
        {
            eax = eax >> 8u;
            ebx = in_ebx & 0xffffff00u;
            goto L_100d2f8b;
        }
        eax = eax >> 8u;
L_100d2f89: ;
E_100d2f89:
        ebx = (in_ebx & 0xffffff00u) | 1u;
    }
L_100d2f8b: ;
E_100d2f8b:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t2 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (852))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100d2f95:
    if (eax == 0u) goto L_100d32c9;
E_100d2f9f:
    t5 = xi_ld32(self + (1896));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t5));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t6 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    ebp = t5;
E_100d2fae:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    if ((int32_t)eax < 9)
    {
        loc_44 = eax;
        goto L_100d2fbc;
    }
    loc_44 = eax;
E_100d2fb7:
    if ((int32_t)eax < 29) goto L_100d2fc1;
L_100d2fbc: ;
E_100d2fbc:
    if ((int32_t)eax < 37) goto L_100d2fd7;
L_100d2fc1: ;
E_100d2fc1:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1035fb3cu));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    *out_eax = (ErrorReport_NoOpVarargsB(), 0u);
    t9 = (*out_edx);
    edx = t9;
E_100d2fcb:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x20u));
    eax = 0x20u;
    loc_44 = 0x20u;
L_100d2fd7: ;
E_100d2fd7:
    t10 = xi_ld16(XI_PTR(unsigned char *, 0x1035f410u + eax * 2u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t11 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), t10, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_100d2ff2:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t14 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_100d3001:
    if ((uint8_t)eax == 0u) goto L_100d3020;
E_100d3005:
    t17 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t17));
    t18 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t18));
    *out_eax = eax;
    *out_edx = t18;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t19 = (uint32_t)(uintptr_t)((free_SetupSkeletonCallBack_100d0d40((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t18, t17, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_100d3018:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    esi = 0u;
    loc_40 = 0u;
L_100d308f: ;
E_100d308f:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t33 = (uint32_t)(uintptr_t)(CXiActor_GetModelPartWord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t34 = (*out_edx);
    eax = t33;
    edx = t34;
E_100d3097:
    arg_0x4 = (uint32_t)(eax);
    if ((uint32_t)((int32_t)eax >> 0xcu) == esi)
    {
        ebx = eax;
        ebp = (uint32_t)((int32_t)eax >> 0xcu);
    }
    else
    {
        ebx = eax;
E_100d30a6:
        t35 = (ebx & 0xfffu) | esi << 0xcu;
        arg_0x4 = (uint32_t)(t35);
        ebx = t35;
        ebp = esi;
    }
E_100d30b7:
    t36 = xi_ld32(XI_PTR(unsigned char *, 0x1035f378u + xi_ld32(pnx_sp0 + (-68)) * 4u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t36));
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 0x30u + t36)) != 0u)
    {
        esi = ebp * 0x30u + t36;
        loc_38 = t36;
E_100d30db:
        if ((int32_t)(ebx & 0xfffu) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(XI_PTR(unsigned char *, esi) + (36))))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(XI_PTR(unsigned char *, esi) + (36));
        }
        else
        {
            eax = ebx & 0xfffu;
E_100d3102:
            t37 = xi_ld32(pnx_sp0 + (-68));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t37));
            t38 = xi_ld32(pnx_sp0 + (-64));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t38));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1035fb0cu));
            *out_edx = t38;
            pnx_esp = pnx_sp0_src - 0x68u;
            *out_eax = (ErrorReport_NoOpVarargsB(), 0u);
            t39 = (*out_edx);
            edx = t39;
E_100d3117:
            arg_0x4 = (uint32_t)(ebp << 0xcu);
            ebx = ebp << 0xcu;
            loc_38 = xi_ld32(pnx_sp0 + (-56));
        }
E_100d3123:
        if (loc_38 != 0u)
        {
E_100d312f:
            if ((int32_t)(ebx & 0xfffu) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
            {
                eax = ebx & 0xfffu;
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                goto L_100d3144;
            }
            eax = ebx & 0xfffu;
E_100d313d:
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_100d31fb: ;
E_100d31fb:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(eax + esi));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
            t42 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), eax + esi, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t43 = (*out_edx);
            edx = t43;
            esi = eax + esi;
            eax = t42;
E_100d320e:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_edx = edx;
            t44 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
            t45 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            t46 = (*out_ecx);
            t47 = (*out_edx);
            eax = t45;
            ecx = t46;
            edx = t47;
E_100d321d:
            if ((uint8_t)eax == 0u)
            {
E_100d3239:
                if (xi_ld32(pnx_sp0 + (-52)) != 0u)
                {
                    eax = xi_ld32(pnx_sp0 + (-52));
E_100d3241:
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x20u));
                    *out_eax = eax;
                    pnx_esp = pnx_sp0_src - 0x50u;
                    t51 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t52 = (*out_edx);
                    eax = t51;
                    edx = t52;
E_100d3248:
                    if (eax != 0u)
                    {
                        ebp = eax;
E_100d3251:
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                        *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, ebp + 4u)), 0u);
E_100d3259:
                        t53 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (2540));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(0u));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t53));
                        t54 = xi_ld32(self + (2540));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t54));
                        *out_eax = xi_ld32(self + (0));
                        *out_edx = t54;
                        t55 = xi_ld32(self + (0));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t56 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
                        t57 = (*out_edx);
                        eax = t56;
                        edx = t57;
E_100d3280:
                        t58 = xi_ld32(pnx_sp0 + (-52));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-92), (uint32_t)(t58));
                        *out_eax = eax;
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                        t59 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebp + 4u), t58, edx, (uint32_t *)(uintptr_t)(out_edx));
                        t60 = (*out_edx);
                        eax = t59;
                        edx = t60;
E_100d3290:
                        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
                        xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d0e80u));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(uintptr_t)(self));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(ebx));
                        xi_st32(XI_PTR(unsigned char *, ebp) + (28), (uint32_t)(esi));
                        *out_edx = edx;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                        *out_eax = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                        t61 = (*out_edx);
                        edx = t61;
                    }
                }
            }
            else
            {
E_100d3221:
                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                t48 = xi_ld32(self + (2540));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t48));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
                t49 = xi_ld32(pnx_sp0 + (-72));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t49));
                *out_edx = t49;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                *out_eax = (uint32_t)(uintptr_t)((XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t49, ebx, t48, 1u, ebp, ebx, 0u, (*out_edx), esi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                t50 = (*out_edx);
                edx = t50;
E_100d3237: ;
            }
        }
    }
L_100d32ab: ;
E_100d32ab:
    t62 = xi_ld32(pnx_sp0 + (-64)) + 1u;
    t63 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t62));
    if ((int32_t)(t63 + 1u) < 9)
    {
        eax = t62;
        loc_40 = t62;
        goto L_100d308b;
    }
    eax = t62;
E_100d32bd:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d3020: ;
E_100d3020:
    if (ebp == 0u) goto L_100d3083;
E_100d3024:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t21 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_100d302b:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d3038:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    ebx = esi + 4u;
E_100d3042:
    t24 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t24));
    t25 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t25));
    *out_eax = t24;
    *out_edx = xi_ld32(self + (0));
    t26 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t27 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_100d3063:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t29 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
E_100d306e:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d4100u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(uintptr_t)(self));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t31 = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
L_100d3083: ;
E_100d3083:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    esi = 0u;
    loc_40 = 0u;
    goto L_100d308f;
L_100d308b: ;
E_100d308b:
    esi = loc_40;
    goto L_100d308f;
L_100d3144: ;
E_100d3144:
    if ((int32_t)eax >= (int32_t)(ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (12))))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        goto L_100d3158;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_100d314e:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - ecx;
    goto L_100d31fb;
L_100d3158: ;
E_100d3158:
    t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t40));
    if ((int32_t)eax >= (int32_t)(ecx + edx + xi_ld32(XI_PTR(unsigned char *, esi) + (20))))
    {
        ebx = t40;
        loc_3c = t40;
        goto L_100d3174;
    }
E_100d3168:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) - ecx - edx;
L_100d31f7: ;
E_100d31f7:
    ebx = arg_0x4;
    goto L_100d31fb;
L_100d3174: ;
E_100d3174:
    t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t41));
    if ((int32_t)eax >= (int32_t)(ebx + ecx + edx + t41))
    {
        loc_38 = t41;
        goto L_100d3199;
    }
E_100d318a:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (24)) - ecx - edx - loc_3c;
    edx = loc_3c;
    goto L_100d31f7;
L_100d3199: ;
E_100d3199:
    if ((int32_t)eax >= (int32_t)(ecx + edx + loc_38 + loc_3c + xi_ld32(XI_PTR(unsigned char *, esi) + (36))))
    {
        ebx = loc_3c;
        goto L_100d31c6;
    }
    ebx = loc_3c;
E_100d31b5:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) - ecx - edx - ebx - loc_38;
    edx = loc_38;
    goto L_100d31f7;
L_100d31c6: ;
E_100d31c6:
    if ((int32_t)eax >= (int32_t)(ebx + ecx + edx + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + loc_38 + xi_ld32(XI_PTR(unsigned char *, esi) + (36)))) goto L_100d32ab;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
E_100d31e2:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) - ecx - edx - loc_3c - loc_38 - ebx;
    goto L_100d31f7;
L_100d32c9: ;
E_100d32c9:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t64 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t65 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (844))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_100d32d1:
    if (eax == 0u) goto L_100d33ac;
E_100d32d9:
    if ((uint8_t)ebx != 0u)
    {
        ebp = xi_ld32(self + (1896));
        esi = 0u;
    }
    else
    {
        ebp = xi_ld32(self + (1896));
E_100d32e5:
        t68 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (436));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t68));
        *out_eax = t68;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
        t69 = (NetCellFont_IsId50To99Or88Or89(t68, eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t70 = (*out_ecx);
        t71 = (*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
E_100d32f6:
        if ((uint8_t)eax == 0u)
        {
            esi = 0u;
        }
        else
        {
E_100d32fd:
            esi = 1u;
        }
    }
E_100d3302:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t72 = (XiSkeletonActor_fn_100c51c0(1u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_100d330a:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t74 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
E_100d331e:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t76 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t77 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_100d332d:
    if ((uint8_t)eax == 0u) goto L_100d3350;
E_100d3331:
    t80 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t80));
    t81 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t81));
    *out_eax = t81;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t82 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_SetUp_load_resources((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t81, t80, ebp, ebx, 0u, t80, esi, (pnx_esp - 0xcu), t81, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    eax = t82;
E_100d3344:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d3350: ;
E_100d3350:
    if (ebp == 0u) goto L_100d4074;
E_100d3358:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t83 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_100d335f:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d336c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    ebx = esi + 4u;
E_100d3376:
    t86 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t86));
    t87 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t87));
    *out_eax = xi_ld32(self + (0));
    *out_edx = t87;
    t88 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t89 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t88) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t90 = (*out_edx);
    eax = t89;
    edx = t90;
E_100d3397:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t91 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_100d33a2:
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
L_100d4064: ;
E_100d4064:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d4220u));
    loc_68 = 0x100d4220u;
    loc_5c = 0u;
    loc_60 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_64 = esi;
L_100d406b: ;
E_100d406b:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t282 = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), loc_68, loc_64, loc_60, loc_5c, ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t282;
L_100d4074: ;
E_100d4074:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d33ac: ;
E_100d33ac:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t93 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t94 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t93) + (856))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_100d33b6:
    if (eax == 0u) goto L_100d346a;
E_100d33c0:
    *out_eax = eax;
    *out_edx = edx;
    t96 = xi_ld32(self + (1896));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t97 = (uint32_t)(uintptr_t)((XiActor_CXiActor_GetModelByte1DB((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t98 = (*out_ecx);
    t99 = (*out_edx);
    eax = t97;
    ecx = t98;
    edx = t99;
    ebp = t96;
E_100d33cb:
    if (eax == 0u)
    {
E_100d33d9:
        eax = 0u;
    }
    else
    {
E_100d33cf:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t100 = (uint32_t)(uintptr_t)((XiActor_CXiActor_GetModelByte1DB((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t101 = (*out_ecx);
        t102 = (*out_edx);
        eax = t100;
        ecx = t101;
        edx = t102;
E_100d33d6:
        eax = eax - 1u;
    }
E_100d33db:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t103 = (XiSkeletonActor_fn_100c51c0(4u, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_100d33e3:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t105 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t106 = (*out_edx);
    eax = t105;
    edx = t106;
E_100d33f7:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t107 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t108 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t109 = (*out_ecx);
    t110 = (*out_edx);
    eax = t108;
    ecx = t109;
    edx = t110;
E_100d3406:
    if ((uint8_t)eax != 0u) goto L_100d36f9;
E_100d340e:
    if (ebp == 0u) goto L_100d4074;
E_100d3416:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t111 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t112 = (*out_ecx);
    t113 = (*out_edx);
    eax = t111;
    ecx = t112;
    edx = t113;
E_100d341d:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d342a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    ebx = esi + 4u;
E_100d3434:
    t114 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t114));
    t115 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t115));
    *out_eax = t114;
    *out_edx = xi_ld32(self + (0));
    t116 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t117 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t116) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t118 = (*out_edx);
    eax = t117;
    edx = t118;
E_100d3455:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t119 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_100d3460:
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    goto L_100d4064;
L_100d346a: ;
E_100d346a:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t121 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t122 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t121) + (864))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t123 = (*out_edx);
    eax = t122;
    edx = t123;
E_100d3472:
    if (eax == 0u) goto L_100d3563;
E_100d347c:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t124 = xi_ld32(self + (0));
    t125 = xi_ld32(self + (1896));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t126 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t124) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t127 = (*out_edx);
    eax = t126;
    edx = t127;
    ebp = t125;
E_100d348a:
    *out_eax = eax;
    t128 = xi_ld32(self + (1896));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t129 = XiActor_GetRace(0u, XI_CAST(unsigned char *, t128), in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t130 = (*out_ecx);
    t131 = (*out_edx);
    ecx = t130;
    edx = t131;
    esi = eax - 5u;
    eax = t129;
E_100d349a:
    if ((int32_t)eax >= 9)
    {
E_100d349f:
        if ((int32_t)eax < 29)
        {
E_100d34a4:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1035fad0u));
            pnx_esp = pnx_sp0_src - 0x5cu;
            *out_eax = (ErrorReport_NoOpVarargsB(), 0u);
E_100d34ae:
            eax = 1u;
        }
    }
E_100d34b6:
    t132 = xi_ld16(XI_PTR(unsigned char *, 0x1035f598u + eax * 2u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi + t132));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = esi + t132;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t133 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), esi + t132, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t134 = (*out_edx);
    eax = t133;
    edx = t134;
E_100d34d5:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t135 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t136 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t137 = (*out_ecx);
    t138 = (*out_edx);
    eax = t136;
    ecx = t137;
    edx = t138;
E_100d34e4:
    if ((uint8_t)eax == 0u) goto L_100d3507;
E_100d34e8:
    t139 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t139));
    t140 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t140));
    *out_eax = t139;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t141 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_SetUp_load_resources((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t140, t139, ebp, ebx, 0u, edx, esi, (pnx_esp - 0xcu), t140, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    eax = t141;
E_100d34fb:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d3507: ;
E_100d3507:
    if (ebp == 0u) goto L_100d4074;
E_100d350f:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t142 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t143 = (*out_ecx);
    t144 = (*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
E_100d3516:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d3523:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    ebx = esi + 4u;
E_100d352d:
    t145 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t145));
    t146 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t146));
    *out_eax = t146;
    *out_edx = xi_ld32(self + (0));
    t147 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t148 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t147) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t149 = (*out_edx);
    eax = t148;
    edx = t149;
E_100d354e:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t150 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t151 = (*out_edx);
    eax = t150;
    edx = t151;
E_100d3559:
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    goto L_100d4064;
L_100d3563: ;
E_100d3563:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t152 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t153 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t152) + (876))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t154 = (*out_edx);
    eax = t153;
    edx = t154;
E_100d356b:
    if (eax == 0u) goto L_100d3639;
E_100d3575:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t155 = xi_ld32(self + (0));
    t156 = xi_ld32(self + (1896));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t157 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t155) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t158 = (*out_edx);
    eax = t157;
    edx = t158;
    ebp = t156;
E_100d3583:
    *out_eax = eax;
    t159 = xi_ld32(self + (1896));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t160 = XiActor_GetRace(0u, XI_CAST(unsigned char *, t159), in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t161 = (*out_ecx);
    t162 = (*out_edx);
    ecx = t161;
    edx = t162;
    esi = eax - 0x3du;
    eax = t160;
E_100d3593:
    if ((int32_t)eax >= 9)
    {
E_100d3598:
        if ((int32_t)eax < 29)
        {
E_100d359d:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1035fa94u));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x5cu;
            t163 = (ErrorReport_NoOpVarargsB(), 0u);
            t164 = (*out_ecx);
            t165 = (*out_edx);
            eax = t163;
            ecx = t164;
            edx = t165;
E_100d35a7: ;
        }
    }
E_100d35aa:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t166 = (XiSkeletonActor_fn_100c51c0(3u, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t167 = (*out_edx);
    eax = t166;
    edx = t167;
E_100d35b2:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t168 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t169 = (*out_edx);
    eax = t168;
    edx = t169;
E_100d35c6:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t170 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t171 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t172 = (*out_ecx);
    t173 = (*out_edx);
    eax = t171;
    ecx = t172;
    edx = t173;
E_100d35d5:
    if ((uint8_t)eax != 0u) goto L_100d36f9;
E_100d35dd:
    if (ebp == 0u) goto L_100d4074;
E_100d35e5:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t174 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t175 = (*out_ecx);
    t176 = (*out_edx);
    eax = t174;
    ecx = t175;
    edx = t176;
E_100d35ec:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d35f9:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    ebx = esi + 4u;
E_100d3603:
    t177 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t177));
    t178 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t178));
    *out_eax = t177;
    *out_edx = xi_ld32(self + (0));
    t179 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t180 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t179) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t181 = (*out_edx);
    eax = t180;
    edx = t181;
E_100d3624:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t182 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t183 = (*out_edx);
    eax = t182;
    edx = t183;
E_100d362f:
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    goto L_100d4064;
L_100d3639: ;
E_100d3639:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t184 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t185 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t184) + (932))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t186 = (*out_edx);
    eax = t185;
    edx = t186;
E_100d3641:
    if (eax == 0u) goto L_100d3660;
E_100d3647:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t187 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t188 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t187) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t189 = (*out_edx);
    eax = t188;
    edx = t189;
E_100d364f:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xce07u));
    ebx = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x648u));
    loc_5c = 0xce07u;
L_100d36d6: ;
E_100d36d6:
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t212 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), loc_5c, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t213 = (*out_edx);
    eax = t212;
    edx = t213;
E_100d36e6:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t214 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t215 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t216 = (*out_ecx);
    t217 = (*out_edx);
    eax = t215;
    ecx = t216;
    edx = t217;
E_100d36f5:
    if ((uint8_t)eax == 0u) goto L_100d3718;
L_100d36f9: ;
E_100d36f9:
    t283 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t283));
    t284 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t284));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t285 = (uint32_t)(uintptr_t)((XiSkeletonActor_XiSkeletonActor_SetUp_load_resources((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t284, t283, ebp, ebx, 0u, t284, esi, (pnx_esp - 0xcu), t284, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    eax = t285;
E_100d370c:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d3660: ;
E_100d3660:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t190 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t191 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t190) + (916))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t192 = (*out_edx);
    eax = t191;
    edx = t192;
E_100d3668:
    if (eax == 0u) goto L_100d3687;
E_100d366e:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t193 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t194 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t193) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t195 = (*out_edx);
    eax = t194;
    edx = t195;
E_100d3676:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0xce07u));
    ebx = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x648u));
    loc_5c = 0xce07u;
    goto L_100d36d6;
L_100d3687: ;
E_100d3687:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t196 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t197 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t196) + (900))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t198 = (*out_edx);
    eax = t197;
    edx = t198;
E_100d368f:
    if (eax == 0u) goto L_100d36b0;
E_100d3695:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t199 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t200 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t199) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t201 = (*out_edx);
    eax = t200;
    edx = t201;
E_100d369d:
    *out_eax = eax - 0x35u;
    *out_edx = edx;
    t202 = xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x69cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t203 = XiSkeletonActor_CXiSkeletonActor_GetSkeletonFileNo();
    t204 = (*out_edx);
    eax = t203;
    edx = t204;
    ebx = t202;
E_100d36ae:
L_100d36d5: ;
E_100d36d5:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    loc_5c = eax;
    goto L_100d36d6;
L_100d36b0: ;
E_100d36b0:
    *out_eax = xi_ld32(self + (0));
    *out_edx = edx;
    t205 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t206 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t205) + (888))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t207 = (*out_edx);
    eax = t206;
    edx = t207;
E_100d36b8:
    if (eax == 0u) goto L_100d3774;
E_100d36c2:
    *out_eax = eax;
    *out_edx = xi_ld32(self + (0));
    t208 = xi_ld32(self + (0));
    t209 = xi_ld32(self + (1900));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t210 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t208) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t211 = (*out_edx);
    eax = t210;
    edx = t211;
    ebx = t209;
E_100d36d0:
    eax = eax + 0xcbceu;
    goto L_100d36d5;
L_100d3718: ;
E_100d3718:
    if (ebx == 0u) goto L_100d4074;
E_100d3720:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t218 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t219 = (*out_ecx);
    t220 = (*out_edx);
    eax = t218;
    ecx = t219;
    edx = t220;
E_100d3727:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d3734:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    ebp = esi + 4u;
E_100d373e:
    t221 = xi_ld32(XI_PTR(unsigned char *, ebx) + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t221));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    t222 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t222));
    *out_eax = t221;
    *out_edx = xi_ld32(self + (0));
    t223 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t224 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t223) + (840))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t225 = (*out_edx);
    eax = t224;
    edx = t225;
E_100d375f:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t226 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebp), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t227 = (*out_edx);
    eax = t226;
    edx = t227;
E_100d376a:
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    goto L_100d4064;
L_100d3774: ;
E_100d3774:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t228 = (uint32_t)(uintptr_t)(CXiActor_GetModelByteEE((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t229 = (*out_edx);
    eax = t228;
    edx = t229;
E_100d3779:
    if (eax > 8u) goto L_100d4074;
E_100d3782:
    t230 = xi_ld32(XI_PTR(unsigned char *, 0x100d40dcu + eax * 4u));
    switch (t230 - XI_RD)
    {
    case 0x100d3789u: goto L_100d3789;
    case 0x100d385cu: goto L_100d385c;
    case 0x100d38d6u: goto L_100d38d6;
    case 0x100d3ee9u: goto L_100d3ee9;
    case 0x100d3fc7u: goto L_100d3fc7;
    case 0x100d4074u: goto L_100d4074;
    default: XI_TRAP(0x100d3782u, "switch");
    }
    return 0;
L_100d3789: ;
E_100d3789:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(9u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t336 = (uint32_t)(uintptr_t)(CXiActor_GetModelPartWord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t337 = (*out_ecx);
    t338 = (*out_edx);
    eax = t336;
    ecx = t337;
    edx = t338;
E_100d3792:
    t339 = (eax & 0xffff00ffu) | (uint32_t)(uint8_t)(eax >> 8u | 0x90u) << 8u;
    if ((t339 & 0xfffu) != 0u)
    {
        eax = t339 & 0xfffu;
        ebx = t339;
E_100d37aa:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
        t340 = (XiSkeletonActor_fn_100c51c0(0u, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t341 = (*out_edx);
        eax = t340;
        edx = t341;
E_100d37b2:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-48));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
        t342 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), eax, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t343 = (*out_edx);
        eax = t342;
        edx = t343;
E_100d37ca:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_48 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    else
    {
        eax = t339 & 0xfffu;
        ebx = t339;
E_100d37a0:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        loc_48 = 0u;
    }
E_100d37d0:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t344 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t345 = (*out_ecx);
    t346 = (*out_edx);
    eax = t344;
    ecx = t345;
    edx = t346;
E_100d37d9:
    if ((uint8_t)eax == 0u) goto L_100d37f5;
E_100d37dd:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    t347 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t347));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
    t348 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t348));
    *out_edx = t348;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t349 = (uint32_t)(uintptr_t)((XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t348, ebx, t347, 1u, ebp, ebx, 0u, (*out_edx), esi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t350 = (*out_edx);
    eax = t349;
    edx = t350;
E_100d37f3:
L_100d384d: ;
E_100d384d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t361 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t362 = (*out_edx);
    eax = t361;
    edx = t362;
E_100d3854:
    if (eax == 0u) goto L_100d4074;
L_100d385c: ;
E_100d385c:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t363 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t364 = (*out_ecx);
    t365 = (*out_edx);
    eax = t363;
    ecx = t364;
    edx = t365;
E_100d3863:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    if ((int32_t)eax < 9)
    {
        loc_44 = eax;
        goto L_100d3871;
    }
    loc_44 = eax;
E_100d386c:
    if ((int32_t)eax < 29) goto L_100d3876;
L_100d3871: ;
E_100d3871:
    if ((int32_t)eax < 37) goto L_100d388c;
L_100d3876: ;
E_100d3876:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1035fb3cu));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x5cu;
    *out_eax = (ErrorReport_NoOpVarargsB(), 0u);
    t366 = (*out_edx);
    edx = t366;
E_100d3880:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    eax = 1u;
    loc_44 = 1u;
L_100d388c: ;
E_100d388c:
    t367 = xi_ld16(XI_PTR(unsigned char *, 0x1035f410u + eax * 2u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t367));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t368 = (YmResourceFile_ReferenceLoad(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t367, ebp, ebx, in_edi, edx, esi, in_fswx, ebp, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t369 = (*out_edx);
    eax = t368;
    edx = t369;
E_100d38a7:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t370 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t371 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t372 = (*out_ecx);
    t373 = (*out_edx);
    eax = t371;
    ecx = t372;
    edx = t373;
E_100d38b6:
    if ((uint8_t)eax == 0u) goto L_100d3bb4;
E_100d38be:
    t374 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t374));
    t375 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t375));
    *out_eax = t375;
    *out_edx = t374;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t376 = (uint32_t)(uintptr_t)((free_SetupSkeletonCallBack_100d0d40((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t375, t374, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t377 = (*out_edx);
    eax = t376;
    edx = t377;
E_100d38d1:
L_100d3bfb: ;
E_100d3bfb:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    loc_40 = 0u;
L_100d3c03: ;
E_100d3c03:
    t388 = xi_ld32(pnx_sp0 + (-68));
    if ((int32_t)t388 < 29) goto L_100d3c15;
E_100d3c0a:
    if ((int32_t)loc_40 > 5) goto L_100d3eaa;
L_100d3c15: ;
E_100d3c15:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(loc_40));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t389 = (uint32_t)(uintptr_t)(CXiActor_GetModelPartWord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_40, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    eax = t389;
    esi = loc_40;
E_100d3c21:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    if ((uint32_t)((int32_t)eax >> 0xcu) == esi)
    {
        ebx = eax;
        ebp = (uint32_t)((int32_t)eax >> 0xcu);
        loc_3c = eax;
    }
    else
    {
        ebx = eax;
E_100d3c30:
        t390 = (ebx & 0xfffu) | esi << 0xcu;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t390));
        ebx = t390;
        ebp = esi;
        loc_3c = t390;
    }
E_100d3c41:
    t391 = xi_ld32(XI_PTR(unsigned char *, 0x1035f378u + xi_ld32(pnx_sp0 + (-68)) * 4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t391));
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 0x30u + t391)) == 0u)
    {
        edx = xi_ld32(pnx_sp0 + (-68));
    }
    else
    {
        esi = ebp * 0x30u + t391;
        loc_34 = t391;
E_100d3c65:
        if ((int32_t)(ebx & 0xfffu) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(XI_PTR(unsigned char *, esi) + (36))))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(XI_PTR(unsigned char *, esi) + (36));
        }
        else
        {
            eax = ebx & 0xfffu;
E_100d3c8c:
            t392 = xi_ld32(pnx_sp0 + (-68));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t392));
            t393 = xi_ld32(pnx_sp0 + (-64));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t393));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1035fb0cu));
            *out_edx = t393;
            pnx_esp = pnx_sp0_src - 0x68u;
            *out_eax = (ErrorReport_NoOpVarargsB(), 0u);
            t394 = (*out_edx);
            edx = t394;
E_100d3ca1:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(ebp << 0xcu));
            ebx = ebp << 0xcu;
            loc_3c = ebp << 0xcu;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
E_100d3caf:
        xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-18), (uint16_t)(0x3fu));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(0x75u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(0x8fu));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0x1d7u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0x1ffu));
        xi_st16(pnx_sp0 + (-8), (uint16_t)(0x280u));
        xi_st16(pnx_sp0 + (-6), (uint16_t)(0x2bfu));
        xi_st16(pnx_sp0 + (-4), (uint16_t)(0x49cu));
        xi_st16(pnx_sp0 + (-2), (uint16_t)(0x4abu));
        if (ebp == 7u)
        {
E_100d3cfa:
            xi_st8(self + (2229), (uint8_t)(1u));
            eax = 0u;
            ecx = ebx & 0xfffu;
L_100d3d0b: ;
E_100d3d0b:
            if ((int32_t)ecx < (int32_t)xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(pnx_sp0_src + (uint32_t)(-20)))))
            {
                edx = xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                goto L_100d3d21;
            }
E_100d3d16:
            if ((int32_t)ecx <= (int32_t)xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(pnx_sp0_src + (uint32_t)(-18)))))
            {
                edx = xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(pnx_sp0_src + (uint32_t)(-18))));
                goto L_100d3d2b;
            }
            edx = xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(pnx_sp0_src + (uint32_t)(-18))));
L_100d3d21: ;
E_100d3d21:
            if (eax + 2u < 0xau)
            {
                eax = eax + 2u;
                goto L_100d3d0b;
            }
E_100d3d29:
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
L_100d3d32: ;
E_100d3d32:
        if (loc_34 != 0u)
        {
E_100d3d3e:
            if ((int32_t)(ebx & 0xfffu) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
            {
                eax = ebx & 0xfffu;
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                goto L_100d3d53;
            }
            eax = ebx & 0xfffu;
E_100d3d4c:
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_100d3e0a: ;
E_100d3e0a:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(eax + esi));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
            t397 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), eax + esi, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t398 = (*out_edx);
            edx = t398;
            esi = eax + esi;
            eax = t397;
E_100d3e1d:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_edx = edx;
            t399 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
            t400 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            t401 = (*out_ecx);
            t402 = (*out_edx);
            eax = t400;
            ecx = t401;
            edx = t402;
E_100d3e2c:
            if ((uint8_t)eax == 0u)
            {
E_100d3e48:
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x20u));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x50u;
                t406 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t407 = (*out_edx);
                eax = t406;
                edx = t407;
E_100d3e4f:
                if (eax != 0u)
                {
                    ebp = eax;
E_100d3e58:
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, ebp + 4u)), 0u);
                    t408 = (*out_edx);
                    edx = t408;
E_100d3e60:
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
                    t409 = xi_ld32(self + (2540));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t409));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(0u));
                    *out_eax = t409;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                    t410 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebp + 4u), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
                    t411 = (*out_edx);
                    eax = t410;
                    edx = t411;
E_100d3e79:
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d0e80u));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(ebx));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (28), (uint32_t)(esi));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                    *out_eax = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t412 = (*out_edx);
                    edx = t412;
                }
            }
            else
            {
E_100d3e30:
                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                t403 = xi_ld32(self + (2540));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t403));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
                t404 = xi_ld32(pnx_sp0 + (-72));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t404));
                *out_edx = t404;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                *out_eax = (uint32_t)(uintptr_t)((XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t404, ebx, t403, 1u, ebp, ebx, 0u, (*out_edx), esi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                t405 = (*out_edx);
                edx = t405;
E_100d3e46: ;
            }
        }
    }
L_100d3e98: ;
E_100d3e98:
    t413 = xi_ld32(pnx_sp0 + (-64)) + 1u;
    t414 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t413));
    if ((int32_t)(t414 + 1u) < 9)
    {
        eax = t413;
        loc_40 = t413;
        goto L_100d3c03;
    }
    eax = t413;
L_100d3eaa: ;
E_100d3eaa:
    t415 = xi_ld32(pnx_sp0 + (-68));
    if ((int32_t)t415 >= 9) goto L_100d4074;
E_100d3eb5:
    if ((int32_t)arg_0x4 >= 0)
    {
        eax = arg_0x4;
        goto L_100d3ed0;
    }
    eax = arg_0x4;
E_100d3ebd:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t416 = (uint32_t)(uintptr_t)((CXiSkeletonActor_ChoosePendingPartStep((uint32_t)(uintptr_t)(self), eax, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    eax = t416;
E_100d3ec4:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d37f5: ;
E_100d37f5:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x20u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t351 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t352 = (*out_ecx);
    t353 = (*out_edx);
    eax = t351;
    ecx = t352;
    edx = t353;
E_100d37fc:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d3809:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    t354 = (*out_edx);
    edx = t354;
    ebp = esi + 4u;
E_100d3813:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
    t355 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t355));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    *out_eax = t355;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t356 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebp), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t357 = (*out_edx);
    eax = t356;
    edx = t357;
E_100d382a:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
    t358 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t358));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d0e80u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t359 = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t360 = (*out_edx);
    eax = t359;
    edx = t360;
    goto L_100d384d;
L_100d38d6: ;
E_100d38d6:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t286 = (uint32_t)(uintptr_t)(XiActor_GetRace(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t287 = (*out_ecx);
    t288 = (*out_edx);
    eax = t286;
    ecx = t287;
    edx = t288;
E_100d38dd:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    if ((int32_t)eax < 9)
    {
        loc_44 = eax;
        goto L_100d38eb;
    }
    loc_44 = eax;
E_100d38e6:
    if ((int32_t)eax < 29) goto L_100d38f0;
L_100d38eb: ;
E_100d38eb:
    if ((int32_t)eax < 37) goto L_100d3906;
L_100d38f0: ;
E_100d38f0:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1035fb3cu));
    pnx_esp = pnx_sp0_src - 0x5cu;
    *out_eax = (ErrorReport_NoOpVarargsB(), 0u);
E_100d38fa:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x20u));
    eax = 0x20u;
    loc_44 = 0x20u;
L_100d3906: ;
E_100d3906:
    t289 = xi_ld16(XI_PTR(unsigned char *, 0x1035f410u + eax * 2u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t289));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t290 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), t289, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t291 = (*out_edx);
    eax = t290;
    edx = t291;
E_100d3921:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t292 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t293 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t294 = (*out_ecx);
    t295 = (*out_edx);
    eax = t293;
    ecx = t294;
    edx = t295;
E_100d3930:
    if ((uint8_t)eax == 0u) goto L_100d3949;
E_100d3934:
    t296 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t296));
    t297 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t297));
    *out_eax = t296;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t298 = (uint32_t)(uintptr_t)((free_SetupSkeletonCallBack_100d0d40((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t297, t296, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t299 = (*out_edx);
    eax = t298;
    edx = t299;
E_100d3947:
L_100d3990: ;
E_100d3990:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    loc_40 = 0u;
L_100d3998: ;
E_100d3998:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(loc_40));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t309 = (uint32_t)(uintptr_t)(CXiActor_GetModelPartWord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), loc_40, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t310 = (*out_edx);
    eax = t309;
    edx = t310;
    esi = loc_40;
E_100d39a4:
    arg_0x4 = (uint32_t)(eax);
    if ((uint32_t)((int32_t)eax >> 0xcu) == esi)
    {
        ebx = eax;
        ebp = (uint32_t)((int32_t)eax >> 0xcu);
    }
    else
    {
        ebx = eax;
E_100d39b3:
        t311 = (ebx & 0xfffu) | esi << 0xcu;
        arg_0x4 = (uint32_t)(t311);
        ebx = t311;
        ebp = esi;
    }
E_100d39c4:
    t312 = xi_ld32(XI_PTR(unsigned char *, 0x1035f378u + xi_ld32(pnx_sp0 + (-68)) * 4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t312));
    if (xi_ld32(XI_PTR(unsigned char *, ebp * 0x30u + t312)) != 0u)
    {
        esi = ebp * 0x30u + t312;
        loc_34 = t312;
E_100d39e8:
        if ((int32_t)(ebx & 0xfffu) < (int32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) + xi_ld32(XI_PTR(unsigned char *, esi) + (36)) + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (4))))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, esi) + (20)) + xi_ld32(XI_PTR(unsigned char *, esi) + (28)) + xi_ld32(XI_PTR(unsigned char *, esi) + (36)) + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        }
        else
        {
            eax = ebx & 0xfffu;
E_100d3a0f:
            t313 = xi_ld32(pnx_sp0 + (-68));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t313));
            t314 = xi_ld32(pnx_sp0 + (-64));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(t314));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1035fb0cu));
            *out_edx = t314;
            pnx_esp = pnx_sp0_src - 0x68u;
            *out_eax = (ErrorReport_NoOpVarargsB(), 0u);
            t315 = (*out_edx);
            edx = t315;
E_100d3a24:
            arg_0x4 = (uint32_t)(ebp << 0xcu);
            ebx = ebp << 0xcu;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
E_100d3a30:
        if (loc_34 != 0u)
        {
E_100d3a3c:
            if ((int32_t)(ebx & 0xfffu) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
            {
                eax = ebx & 0xfffu;
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                goto L_100d3a51;
            }
            eax = ebx & 0xfffu;
E_100d3a4a:
            esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
L_100d3b08: ;
E_100d3b08:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(eax + esi));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-40));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
            t318 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), eax + esi, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t319 = (*out_edx);
            edx = t319;
            esi = eax + esi;
            eax = t318;
E_100d3b1b:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            *out_edx = edx;
            t320 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
            t321 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            t322 = (*out_ecx);
            t323 = (*out_edx);
            eax = t321;
            ecx = t322;
            edx = t323;
E_100d3b2a:
            if ((uint8_t)eax == 0u)
            {
E_100d3b46:
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x20u));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x50u;
                t327 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t328 = (*out_edx);
                eax = t327;
                edx = t328;
E_100d3b4d:
                if (eax != 0u)
                {
                    ebp = eax;
E_100d3b56:
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, ebp + 4u)), 0u);
                    t329 = (*out_edx);
                    edx = t329;
E_100d3b5e:
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
                    t330 = xi_ld32(self + (2540));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t330));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(0u));
                    *out_eax = t330;
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                    t331 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebp + 4u), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
                    t332 = (*out_edx);
                    eax = t331;
                    edx = t332;
E_100d3b77:
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d0e80u));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (16), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (24), (uint32_t)(ebx));
                    xi_st32(XI_PTR(unsigned char *, ebp) + (28), (uint32_t)(esi));
                    *out_edx = edx;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                    *out_eax = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t333 = (*out_edx);
                    edx = t333;
                }
            }
            else
            {
E_100d3b2e:
                xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
                t324 = xi_ld32(self + (2540));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t324));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
                t325 = xi_ld32(pnx_sp0 + (-72));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t325));
                *out_edx = t325;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
                *out_eax = (uint32_t)(uintptr_t)((XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t325, ebx, t324, 1u, ebp, ebx, 0u, (*out_edx), esi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
                t326 = (*out_edx);
                edx = t326;
E_100d3b44: ;
            }
        }
    }
L_100d3b96: ;
E_100d3b96:
    t334 = xi_ld32(pnx_sp0 + (-64)) + 1u;
    t335 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t334));
    if ((int32_t)(t335 + 1u) < 9)
    {
        eax = t334;
        loc_40 = t334;
        goto L_100d3998;
    }
    eax = t334;
E_100d3ba8:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d3949: ;
E_100d3949:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t300 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t301 = (*out_ecx);
    t302 = (*out_edx);
    eax = t300;
    ecx = t301;
    edx = t302;
E_100d3950:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d395d:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t303 = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    eax = t303;
    ebp = esi + 4u;
E_100d3967:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
    t304 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t304));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = t304;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t305 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebp), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t306 = (*out_edx);
    eax = t305;
    edx = t306;
E_100d397c:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d4100u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t307 = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t308 = (*out_edx);
    eax = t307;
    edx = t308;
    goto L_100d3990;
L_100d3a51: ;
E_100d3a51:
    if ((int32_t)eax >= (int32_t)(ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (12))))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        goto L_100d3a65;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_100d3a5b:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - ecx;
    goto L_100d3b08;
L_100d3a65: ;
E_100d3a65:
    t316 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t316));
    if ((int32_t)eax >= (int32_t)(ecx + edx + xi_ld32(XI_PTR(unsigned char *, esi) + (20))))
    {
        ebx = t316;
        loc_38 = t316;
        goto L_100d3a81;
    }
E_100d3a75:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) - ecx - edx;
L_100d3b04: ;
E_100d3b04:
    ebx = arg_0x4;
    goto L_100d3b08;
L_100d3a81: ;
E_100d3a81:
    t317 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t317));
    if ((int32_t)eax >= (int32_t)(ebx + ecx + edx + t317))
    {
        loc_3c = t317;
        goto L_100d3aa6;
    }
E_100d3a97:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (24)) - ecx - edx - loc_38;
    edx = loc_38;
    goto L_100d3b04;
L_100d3aa6: ;
E_100d3aa6:
    if ((int32_t)eax >= (int32_t)(ecx + edx + loc_38 + loc_3c + xi_ld32(XI_PTR(unsigned char *, esi) + (36))))
    {
        ebx = loc_38;
        goto L_100d3ad3;
    }
    ebx = loc_38;
E_100d3ac2:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) - ecx - edx - ebx - loc_3c;
    edx = loc_3c;
    goto L_100d3b04;
L_100d3ad3: ;
E_100d3ad3:
    if ((int32_t)eax >= (int32_t)(ebx + ecx + edx + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + loc_3c + xi_ld32(XI_PTR(unsigned char *, esi) + (36)))) goto L_100d3b96;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
E_100d3aef:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) - ecx - edx - loc_38 - loc_3c - ebx;
    goto L_100d3b04;
L_100d3bb4: ;
E_100d3bb4:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t378 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t379 = (*out_ecx);
    t380 = (*out_edx);
    eax = t378;
    ecx = t379;
    edx = t380;
E_100d3bbb:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d3bc8:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t381 = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    t382 = (*out_edx);
    eax = t381;
    edx = t382;
    ebp = esi + 4u;
E_100d3bd2:
    t383 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t383));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t384 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebp), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t385 = (*out_edx);
    eax = t384;
    edx = t385;
E_100d3be7:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d4100u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t386 = (YmResource_fn_100710f0(0u, XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), xi_ld32(pnx_sp0 + (-104)), xi_ld32(pnx_sp0 + (-100)), xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), ebx, in_edi, edx, esi, ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t387 = (*out_edx);
    eax = t386;
    edx = t387;
    goto L_100d3bfb;
L_100d3d2b: ;
E_100d3d2b:
    xi_st8(self + (2229), (uint8_t)(0u));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    goto L_100d3d32;
L_100d3d53: ;
E_100d3d53:
    if ((int32_t)eax >= (int32_t)(ecx + xi_ld32(XI_PTR(unsigned char *, esi) + (12))))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        goto L_100d3d67;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
E_100d3d5d:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8)) - ecx;
    goto L_100d3e0a;
L_100d3d67: ;
E_100d3d67:
    t395 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t395));
    if ((int32_t)eax >= (int32_t)(ecx + edx + xi_ld32(XI_PTR(unsigned char *, esi) + (20))))
    {
        ebx = t395;
        loc_38 = t395;
        goto L_100d3d83;
    }
E_100d3d77:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (16)) - ecx - edx;
L_100d3e06: ;
E_100d3e06:
    ebx = loc_3c;
    goto L_100d3e0a;
L_100d3d83: ;
E_100d3d83:
    t396 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t396));
    if ((int32_t)eax >= (int32_t)(ebx + ecx + edx + t396))
    {
        loc_34 = t396;
        goto L_100d3da8;
    }
E_100d3d99:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (24)) - ecx - edx - loc_38;
    edx = loc_38;
    goto L_100d3e06;
L_100d3da8: ;
E_100d3da8:
    if ((int32_t)eax >= (int32_t)(ecx + edx + loc_34 + loc_38 + xi_ld32(XI_PTR(unsigned char *, esi) + (36))))
    {
        ebx = loc_38;
        goto L_100d3dd5;
    }
    ebx = loc_38;
E_100d3dc4:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) - ecx - edx - ebx - loc_34;
    edx = loc_34;
    goto L_100d3e06;
L_100d3dd5: ;
E_100d3dd5:
    if ((int32_t)eax >= (int32_t)(ebx + ecx + edx + xi_ld32(XI_PTR(unsigned char *, esi) + (44)) + loc_34 + xi_ld32(XI_PTR(unsigned char *, esi) + (36)))) goto L_100d3e98;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
E_100d3df1:
    esi = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) - ecx - edx - loc_38 - loc_34 - ebx;
    goto L_100d3e06;
L_100d3ed0: ;
E_100d3ed0:
    xi_st32(self + (2208), (uint32_t)(eax));
    xi_st8(self + (2212), (uint8_t)(4u));
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d3ee9: ;
E_100d3ee9:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t231 = (uint32_t)(uintptr_t)(CXiActor_GetModelPartWord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t232 = (*out_edx);
    eax = t231;
    edx = t232;
E_100d3ef2:
    if (eax != 0u) goto L_100d3fc7;
E_100d3efa:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(9u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t233 = (uint32_t)(uintptr_t)(CXiActor_GetModelPartWord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 9u, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t234 = (*out_ecx);
    t235 = (*out_edx);
    eax = t233;
    ecx = t234;
    edx = t235;
E_100d3f03:
    if ((eax & 0xfffu) != 0u)
    {
        ebp = eax | 0x9000u;
        eax = eax & 0xfffu;
E_100d3f1e:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
        t236 = (XiSkeletonActor_fn_100c51c0(0u, eax, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t237 = (*out_edx);
        eax = t236;
        edx = t237;
E_100d3f26:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
        t238 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), eax, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t239 = (*out_edx);
        eax = t238;
        edx = t239;
E_100d3f3e:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        loc_48 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    else
    {
        ebp = eax | 0x9000u;
        eax = eax & 0xfffu;
E_100d3f14:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
        loc_48 = 0u;
    }
E_100d3f44:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t240 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t241 = (*out_ecx);
    t242 = (*out_edx);
    eax = t240;
    ecx = t241;
    edx = t242;
E_100d3f4d:
    if ((uint8_t)eax == 0u) goto L_100d3f73;
E_100d3f51:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(1u));
    t243 = xi_ld32(self + (2540));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t243));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
    t244 = xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t244));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t245 = (uint32_t)(uintptr_t)((XiSkeletonActor_CXiSkeletonActor_AddPartAndMarkSlot((struct XiSkeletonActor *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t244, ebp, t243, 1u, ebp, ebx, 0u, (*out_edx), esi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    eax = t245;
E_100d3f67:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return (eax & 0xffffff00u) | 1u;
L_100d3f73: ;
E_100d3f73:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x20u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t246 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t247 = (*out_ecx);
    t248 = (*out_edx);
    eax = t246;
    ecx = t247;
    edx = t248;
E_100d3f7a:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d3f87:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t249 = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    t250 = (*out_edx);
    eax = t249;
    edx = t250;
    ebx = esi + 4u;
E_100d3f91:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
    t251 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t251));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t252 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebx), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    eax = t252;
E_100d3fa8:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(esi));
    t253 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)(t253));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0x100d0e80u));
    edx = t253;
    loc_68 = 0x100d0e80u;
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    goto L_100d406b;
L_100d3fc7: ;
E_100d3fc7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t254 = (uint32_t)(uintptr_t)((XiActor_GetRenderFlags4_Bit21((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t255 = (*out_edx);
    eax = t254;
    edx = t255;
E_100d3fce:
    if (eax == 0u)
    {
E_100d3fe0:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t259 = (uint32_t)(uintptr_t)((XiActor_XiActor_GetRenderFlags0_Bit5((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t260 = (*out_edx);
        eax = t259;
        edx = t260;
E_100d3fe5:
        if ((uint8_t)eax == 0u)
        {
E_100d3ff7:
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t264 = (uint32_t)(uintptr_t)(CXiActor_GetModelPartWord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t265 = (*out_ecx);
            t266 = (*out_edx);
            eax = t264;
            ecx = t265;
            edx = t266;
        }
        else
        {
E_100d3feb:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t261 = (uint32_t)(uintptr_t)((XiActor_XiActor_GetCostumeId((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
            t262 = (*out_ecx);
            t263 = (*out_edx);
            eax = t261;
            ecx = t262;
            edx = t263;
E_100d3ff0:
            eax = (uint16_t)eax;
        }
E_100d3ffe:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
        loc_5c = eax;
        loc_60 = 0u;
    }
    else
    {
E_100d3fd4:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t256 = (uint32_t)(uintptr_t)(CXiActor_GetModelPartWord(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_edi, edx, esi, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t257 = (*out_ecx);
        t258 = (*out_edx);
        eax = t256;
        ecx = t257;
        edx = t258;
E_100d3fdb:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
        loc_5c = eax;
        loc_60 = 2u;
    }
E_100d4001:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t267 = (XiSkeletonActor_fn_100c51c0(loc_60, loc_5c, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t268 = (*out_edx);
    eax = t267;
    edx = t268;
E_100d4006:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t269 = CMoResource_FindOrCreateTask(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), eax, in_edi, esi, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t270 = (*out_edx);
    eax = t269;
    edx = t270;
E_100d401a:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    *out_edx = edx;
    t271 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t272 = YmResource_fn_10071060(XI_CAST(struct YmResource *, (uint32_t)(pnx_sp0_src + (uint32_t)(-72))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t273 = (*out_ecx);
    t274 = (*out_edx);
    eax = t272;
    ecx = t273;
    edx = t274;
E_100d4029:
    if ((uint8_t)eax != 0u) goto L_100d36f9;
E_100d4031:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x18u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x50u;
    t275 = Allocator_Generic(0x18u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t276 = (*out_ecx);
    t277 = (*out_edx);
    eax = t275;
    ecx = t276;
    edx = t277;
E_100d4038:
    if (eax == 0u) goto L_100d4080;
    esi = eax;
E_100d4041:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    *out_eax = (ActorHandle_Constructor(XI_CAST(uint32_t *, esi + 4u)), 0u);
    t278 = (*out_edx);
    edx = t278;
    ebp = esi + 4u;
E_100d404b:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(uintptr_t)(self));
    t279 = xi_ld32(self + (2540));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(t279));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
    *out_eax = t279;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t280 = XiActorHandle_SetActor(XI_CAST(unsigned char *, ebp), xi_ld32(pnx_sp0 + (-92)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t281 = (*out_edx);
    eax = t280;
    edx = t281;
E_100d4060:
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    goto L_100d4064;
L_100d4080: ;
E_100d4080:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t417 = (XiSkeletonActor_fn_100c51c0(0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t418 = (*out_edx);
    eax = t417;
    edx = t418;
E_100d4089:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = eax;
    *out_edx = edx;
    t419 = (XI_GLOBAL(uint32_t, 0x1047d128u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t420 = (YmResourceFile_Load_ileFiP14YmResourceFile(0u, XI_CAST(unsigned char *, t419), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, ebp, ebx, in_edi, edx, esi, in_fswx, ebp, in_edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t421 = (*out_ecx);
    t422 = (*out_edx);
    eax = t420;
    ecx = t421;
    edx = t422;
E_100d409d:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_100d40c3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_100d40a7:
    t423 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    if (t423 == 0u) goto L_100d40c3;
E_100d40ac:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x58u);
    t424 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (656))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax)));
    eax = t424;
E_100d40b7:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return eax & 0xffffff00u;
L_100d40c3: ;
E_100d40c3:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1035fa30u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x5cu;
    t425 = (ErrorReport_NoOpVarargsB(), 0u);
    eax = t425;
E_100d40cd:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return eax & 0xffffff00u;
    return eax;
}
