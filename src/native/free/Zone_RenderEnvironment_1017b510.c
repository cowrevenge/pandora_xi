/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1017b510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void Zone_RenderEnvironment(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x138u;
double d130;
    double d131;
    double d149;
    double d150;
    double d152;
    double d155;
    double d156;
    double d159;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_100;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_124;
    uint32_t loc_128;
    uint32_t loc_f8;
    uint32_t loc_fc;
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
    uint32_t t15;
    uint32_t t151;
    uint32_t t153;
    uint32_t t154;
    uint32_t t157;
    uint32_t t158;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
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
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x1017b531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); in_edi = xi_ld32(pnx_sp0 + (-288)); in_esi = xi_ld32(pnx_sp0 + (-284)); in_ebp = xi_ld32(pnx_sp0 + (-280)); in_ebx = xi_ld32(pnx_sp0 + (-276)); *out_ebp = xi_ld32(pnx_sp0 + (-280)); *out_ebx = xi_ld32(pnx_sp0 + (-276)); *out_edi = xi_ld32(pnx_sp0 + (-288)); *out_esi = xi_ld32(pnx_sp0 + (-284)); goto E_1017b531;
    case 0x1017b54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b54a;
    case 0x1017b55fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b55f;
    case 0x1017b574u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b574;
    case 0x1017b589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b589;
    case 0x1017b59eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b59e;
    case 0x1017b5b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b5b3;
    case 0x1017b5c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b5c8;
    case 0x1017b5f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b5f0;
    case 0x1017b604u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1017b604;
    case 0x1017b609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1017b609;
    case 0x1017b61bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1017b61b;
    case 0x1017b620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b620;
    case 0x1017b625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b625;
    case 0x1017b630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b630;
    case 0x1017b64bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b64b;
    case 0x1017b660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b660;
    case 0x1017b677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b677;
    case 0x1017b68du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b68d;
    case 0x1017b6a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b6a4;
    case 0x1017b6bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b6bb;
    case 0x1017b6d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b6d3;
    case 0x1017b6e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b6e9;
    case 0x1017b6ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b6ff;
    case 0x1017b717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b717;
    case 0x1017b72fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b72f;
    case 0x1017b747u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b747;
    case 0x1017b75fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b75f;
    case 0x1017b777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b777;
    case 0x1017b78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b78f;
    case 0x1017b7a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b7a4;
    case 0x1017b7b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b7b9;
    case 0x1017b7cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b7cf;
    case 0x1017b7e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b7e5;
    case 0x1017b7fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b7fb;
    case 0x1017b811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b811;
    case 0x1017b829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b829;
    case 0x1017b83fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b83f;
    case 0x1017b854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b854;
    case 0x1017b86cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b86c;
    case 0x1017b882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b882;
    case 0x1017b898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b898;
    case 0x1017b8aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b8ae;
    case 0x1017b8c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b8c4;
    case 0x1017b8dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b8db;
    case 0x1017b8f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b8f2;
    case 0x1017b908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b908;
    case 0x1017b91fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b91f;
    case 0x1017b935u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b935;
    case 0x1017b94cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b94c;
    case 0x1017b963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017b963;
    case 0x1017b979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b979;
    case 0x1017b98fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b98f;
    case 0x1017b9a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1017b9a4;
    case 0x1017b9bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1017b9ba;
    case 0x1017b9d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b9d1;
    case 0x1017b9d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b9d8;
    case 0x1017b9e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b9e7;
    case 0x1017b9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017b9f4;
    case 0x1017b9f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017b9f6;
    case 0x1017ba03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba03;
    case 0x1017ba12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba12;
    case 0x1017ba25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ba25;
    case 0x1017ba2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ba2e;
    case 0x1017ba3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba3a;
    case 0x1017ba4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba4c;
    case 0x1017ba58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba58;
    case 0x1017ba5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba5a;
    case 0x1017ba62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba62;
    case 0x1017ba74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba74;
    case 0x1017ba89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ba89;
    case 0x1017ba92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017ba92;
    case 0x1017ba9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017ba9e;
    case 0x1017bab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bab2;
    case 0x1017babeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017babe;
    case 0x1017bad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bad5;
    case 0x1017baddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017badd;
    case 0x1017bae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bae1;
    case 0x1017bae9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bae9;
    case 0x1017bafcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bafc;
    case 0x1017bb09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bb09;
    case 0x1017bb14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bb14;
    case 0x1017bb2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bb2a;
    case 0x1017bb32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bb32;
    case 0x1017bb33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bb33;
    case 0x1017bb49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bb49;
    case 0x1017bb65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bb65;
    case 0x1017bb6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bb6a;
    case 0x1017bb70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bb70;
    case 0x1017bb7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017bb7d;
    case 0x1017bb97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017bb97;
    case 0x1017bbb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017bbb0;
    case 0x1017bbc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017bbc9;
    case 0x1017bbe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017bbe2;
    case 0x1017bbfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017bbfb;
    case 0x1017bc0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017bc0f;
    case 0x1017bc19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017bc19;
    case 0x1017bc1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bc1c;
    case 0x1017bc23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017bc23;
    case 0x1017bc38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bc38;
    case 0x1017bc4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bc4d;
    case 0x1017bc80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bc80;
    case 0x1017bcb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1017bcb8;
    case 0x1017bccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1017bccb;
    case 0x1017bcdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bcdb;
    case 0x1017bce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1017bce9;
    case 0x1017bcf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bcf1;
    case 0x1017bcfcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1017bcfc;
    case 0x1017bd10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1017bd10;
    case 0x1017bd2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bd2a;
    case 0x1017bd4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1017bd4c;
    case 0x1017bd59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1017bd59;
    case 0x1017bdcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017bdca;
    case 0x1017be09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017be09;
    case 0x1017be90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017be90;
    case 0x1017bea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017bea8;
    case 0x1017bec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bec2;
    case 0x1017bedcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bedc;
    case 0x1017bef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bef6;
    case 0x1017bf0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bf0a;
    case 0x1017bf0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017bf0f;
    case 0x1017bf2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bf2e;
    case 0x1017bf3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017bf3a;
    case 0x1017bf58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1017bf58;
    case 0x1017bfb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017bfb9;
    case 0x1017bfcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017bfcb;
    case 0x1017bff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017bff7;
    case 0x1017c0a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c0a6;
    case 0x1017c0d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c0d0;
    case 0x1017c0d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c0d5;
    case 0x1017c0e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c0e5;
    case 0x1017c134u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); goto E_1017c134;
    case 0x1017c14cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); goto E_1017c14c;
    case 0x1017c196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017c196;
    case 0x1017c1afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017c1af;
    case 0x1017c1c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017c1c8;
    case 0x1017c1e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1017c1e1;
    case 0x1017c1f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c1f6;
    case 0x1017c21au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c21a;
    case 0x1017c23cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c23c;
    case 0x1017c244u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c244;
    case 0x1017c264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c264;
    case 0x1017c28cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c28c;
    case 0x1017c2a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c2a8;
    case 0x1017c2b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c2b4;
    case 0x1017c2bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c2bd;
    case 0x1017c2ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c2dd;
    case 0x1017c2e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c2e7;
    case 0x1017c2ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c2eb;
    case 0x1017c2f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c2f0;
    case 0x1017c2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c2fe;
    case 0x1017c33du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c33d;
    case 0x1017c34cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c34c;
    case 0x1017c356u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c356;
    case 0x1017c358u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c358;
    case 0x1017c362u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c362;
    case 0x1017c37cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c37c;
    case 0x1017c385u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c385;
    case 0x1017c389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c389;
    case 0x1017c3a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3a4;
    case 0x1017c3aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3aa;
    case 0x1017c3b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3b8;
    case 0x1017c3c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3c6;
    case 0x1017c3cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3cb;
    case 0x1017c3e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3e1;
    case 0x1017c3e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3e7;
    case 0x1017c3ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3ec;
    case 0x1017c3f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c3f9;
    case 0x1017c438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c438;
    case 0x1017c445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c445;
    case 0x1017c451u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c451;
    case 0x1017c453u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c453;
    case 0x1017c45fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1017c45f;
    case 0x1017c47du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c47d;
    case 0x1017c496u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c496;
    case 0x1017c49au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c49a;
    case 0x1017c4acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c4ac;
    case 0x1017c4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c4ba;
    case 0x1017c4bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c4bc;
    case 0x1017c4c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c4c0;
    case 0x1017c4d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c4d2;
    case 0x1017c4e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c4e0;
    case 0x1017c4e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c4e9;
    case 0x1017c4fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c4fc;
    case 0x1017c504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c504;
    case 0x1017c519u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c519;
    case 0x1017c52fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c52f;
    case 0x1017c54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c54a;
    case 0x1017c553u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); goto E_1017c553;
    case 0x1017c560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); goto E_1017c560;
    case 0x1017c57au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_fc = xi_ld32(pnx_sp0 + (-252)); loc_f8 = xi_ld32(pnx_sp0 + (-248)); goto E_1017c57a;
    case 0x1017c590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c590;
    case 0x1017c5a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c5a6;
    case 0x1017c5bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c5bc;
    case 0x1017c5d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c5d2;
    case 0x1017c5e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1017c5e6;
    case 0x1017c5fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c5fb;
    case 0x1017c610u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c610;
    case 0x1017c625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c625;
    case 0x1017c63au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c63a;
    case 0x1017c64fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c64f;
    case 0x1017c664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c664;
    case 0x1017c679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c679;
    case 0x1017c68eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c68e;
    case 0x1017c6a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c6a4;
    case 0x1017c6bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c6ba;
    case 0x1017c6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c6d0;
    case 0x1017c6e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c6e9;
    case 0x1017c6feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c6fe;
    case 0x1017c713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c713;
    case 0x1017c72bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); goto E_1017c72b;
    case 0x1017c741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c741;
    case 0x1017c74au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c74a;
    case 0x1017c75du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c75d;
    case 0x1017c774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c774;
    case 0x1017c78cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c78c;
    case 0x1017c7a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c7a4;
    case 0x1017c7bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c7bc;
    case 0x1017c7d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c7d4;
    case 0x1017c7ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c7ec;
    case 0x1017c804u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_128 = xi_ld32(pnx_sp0 + (-296)); loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_1017c804;
    default: break;
    }
E_1017b510:
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t1));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t1), 0u, 0u);
E_1017b531:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 1u, 0u);
E_1017b54a:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(2u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 2u, 0u);
E_1017b55f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(3u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (0))), (uint32_t)(uintptr_t)(t4), 3u, 0u);
E_1017b574:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t5));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), (uint32_t)(uintptr_t)(t5), 4u, 0u);
E_1017b589:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(5u));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t6));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (0))), (uint32_t)(uintptr_t)(t6), 5u, 0u);
E_1017b59e:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(6u));
    t7 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t7));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t7) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (0))), (uint32_t)(uintptr_t)(t7), 6u, 0u);
E_1017b5b3:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(7u));
    t8 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t8));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
    t10 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (244))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), 7u, 0u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    ecx = t11;
    edx = t12;
E_1017b5c8:
    xi_st32(self + (232772), (uint32_t)(0u));
    xi_st32(self + (232776), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x1065c4c8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631f14u) = (uint32_t)(0u);
;
    t13 = xi_ld32(self + (232852));
    xi_st8(pnx_sp0 + (-269), (uint8_t)(0u));
    if (t13 != 0u) goto L_1017b620;
E_1017b5f0:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38d94u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    t14 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t14));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (228))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14), 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38d94u)));
E_1017b604:
    if (xi_ld32(self + (232852)) == 0xffffffffu) goto L_1017b630;
E_1017b609:
    t15 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t15));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t16 = xi_ld32(XI_PTR(unsigned char *, t15) + (0));
    t17 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t16) + (208))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    ecx = t18;
    edx = t19;
E_1017b61b:
    xi_st8(pnx_sp0 + (-269), (uint8_t)(1u));
L_1017b620: ;
E_1017b620:
    if (xi_ld32(self + (232852)) == 0xffffffffu) goto L_1017b630;
E_1017b625:
    if (xi_ld8(pnx_sp0 + (-269)) != 1u) goto L_1017b9d1;
L_1017b630: ;
E_1017b630:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-292), (uint32_t)((XI_GLOBAL(uint32_t, 0x10632038u))));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x2fu));
    t20 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t20));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10632038u));
    t21 = (XI_GLOBAL(uint32_t, 0x10632038u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t20), 0x2fu, (uint32_t)(uintptr_t)(t21));
    t22 = (*out_edx);
    edx = t22;
E_1017b64b:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t23 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t23));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t23) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t23) + (0))), (uint32_t)(uintptr_t)(t23), 0u, 0x11u, 1u);
E_1017b660:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t24 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t24));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t24) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t24) + (0))), (uint32_t)(uintptr_t)(t24), 0u, 0x10u, 2u);
E_1017b677:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t25 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t25));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t25) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t25) + (0))), (uint32_t)(uintptr_t)(t25), 1u, 0x11u, 1u);
E_1017b68d:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t26 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t26));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t26) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t26) + (0))), (uint32_t)(uintptr_t)(t26), 1u, 0x10u, 2u);
E_1017b6a4:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x11u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t27 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t27));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t27) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t27) + (0))), (uint32_t)(uintptr_t)(t27), 2u, 0x11u, 1u);
E_1017b6bb:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t28 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t28));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t28) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t28) + (0))), (uint32_t)(uintptr_t)(t28), 2u, 0x10u, 2u);
E_1017b6d3:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t29 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t29));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t29) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t29) + (0))), (uint32_t)(uintptr_t)(t29), 0u, 0xbu, 0u);
E_1017b6e9:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t30 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t30));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t30) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t30) + (0))), (uint32_t)(uintptr_t)(t30), 1u, 0xbu, 1u);
E_1017b6ff:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t31 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t31));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t31) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t31) + (0))), (uint32_t)(uintptr_t)(t31), 2u, 0xbu, 2u);
E_1017b717:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(3u));
    t32 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t32));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t32), 3u, 0xbu, 3u);
E_1017b72f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(4u));
    t33 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t33));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t33) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t33) + (0))), (uint32_t)(uintptr_t)(t33), 4u, 0xbu, 4u);
E_1017b747:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(5u));
    t34 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t34));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t34) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))), (uint32_t)(uintptr_t)(t34), 5u, 0xbu, 5u);
E_1017b75f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(6u));
    t35 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t35));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t35) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (0))), (uint32_t)(uintptr_t)(t35), 6u, 0xbu, 6u);
E_1017b777:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(7u));
    t36 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t36));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t36) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t36) + (0))), (uint32_t)(uintptr_t)(t36), 7u, 0xbu, 7u);
E_1017b78f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1bu));
    t37 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t37));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t37) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), (uint32_t)(uintptr_t)(t37), 0x1bu, 0u);
E_1017b7a4:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xfu));
    t38 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t38));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t38) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (0))), (uint32_t)(uintptr_t)(t38), 0xfu, 0u);
E_1017b7b9:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x19u));
    t39 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t39));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t39) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t39) + (0))), (uint32_t)(uintptr_t)(t39), 0x19u, 5u);
E_1017b7cf:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x60u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x18u));
    t40 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t40));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t40) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t40) + (0))), (uint32_t)(uintptr_t)(t40), 0x18u, 0x60u);
E_1017b7e5:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x13u));
    t41 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t41));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t41) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t41) + (0))), (uint32_t)(uintptr_t)(t41), 0x13u, 5u);
E_1017b7fb:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x14u));
    t42 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t42));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t42) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t42) + (0))), (uint32_t)(uintptr_t)(t42), 0x14u, 6u);
E_1017b811:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x89u));
    t43 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t43));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t43) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (0))), (uint32_t)(uintptr_t)(t43), 0x89u, 1u);
E_1017b829:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(9u));
    t44 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t44));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t44) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t44) + (0))), (uint32_t)(uintptr_t)(t44), 9u, 2u);
E_1017b83f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1cu));
    t45 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t45));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t45) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t45) + (0))), (uint32_t)(uintptr_t)(t45), 0x1cu, 1u);
E_1017b854:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x8fu));
    t46 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t46));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t46) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (0))), (uint32_t)(uintptr_t)(t46), 0x8fu, 0u);
E_1017b86c:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t47 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t47));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t47) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t47) + (0))), (uint32_t)(uintptr_t)(t47), 0u, 0xdu, 1u);
E_1017b882:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t48 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t48));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t48) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t48) + (0))), (uint32_t)(uintptr_t)(t48), 0u, 0xeu, 1u);
E_1017b898:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t49 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t49));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t49) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t49) + (0))), (uint32_t)(uintptr_t)(t49), 1u, 0xdu, 1u);
E_1017b8ae:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t50 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t50));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t50) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t50) + (0))), (uint32_t)(uintptr_t)(t50), 1u, 0xeu, 1u);
E_1017b8c4:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t51 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t51));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t51) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t51) + (0))), (uint32_t)(uintptr_t)(t51), 2u, 0xdu, 1u);
E_1017b8db:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t52 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t52));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t52) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t52) + (0))), (uint32_t)(uintptr_t)(t52), 2u, 0xeu, 1u);
E_1017b8f2:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t53 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t53));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t53), 0u, 1u, 5u);
E_1017b908:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t54 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t54));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t54) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t54) + (0))), (uint32_t)(uintptr_t)(t54), 0u, 2u, 2u);
E_1017b91f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t55 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t55));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t55) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (0))), (uint32_t)(uintptr_t)(t55), 0u, 3u, 1u);
E_1017b935:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t56 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t56));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t56) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t56) + (0))), (uint32_t)(uintptr_t)(t56), 0u, 4u, 6u);
E_1017b94c:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t57 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t57));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t57) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t57) + (0))), (uint32_t)(uintptr_t)(t57), 0u, 5u, 2u);
E_1017b963:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t58 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t58));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t58) + (0))), (uint32_t)(uintptr_t)(t58), 0u, 6u, 1u);
E_1017b979:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t59 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t59));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t59) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t59) + (0))), (uint32_t)(uintptr_t)(t59), 1u, 4u, 1u);
E_1017b98f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t60 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t60) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (0))), (uint32_t)(uintptr_t)(t60), 1u, 1u, 1u);
E_1017b9a4:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t61 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t61));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t61) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t61) + (0))), (uint32_t)(uintptr_t)(t61), 2u, 1u, 1u);
E_1017b9ba:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t62 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t62));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t63 = xi_ld32(XI_PTR(unsigned char *, t62) + (0));
    t64 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t63) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t63), (uint32_t)(uintptr_t)(t62), 2u, 4u, 1u);
    t65 = (*out_ecx);
    t66 = (*out_edx);
    ecx = t65;
    edx = t66;
L_1017b9d1: ;
E_1017b9d1:
    if (xi_ld32(self + (232852)) != 0xffffffffu)
    {
        eax = xi_ld32(self + (232852));
E_1017b9d8:
        if (xi_ld8(pnx_sp0 + (-269)) != 1u)
        {
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017b9f6:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(eax));
            t71 = xi_ld32(XI_PTR(unsigned char *, edx) + (12));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(t71));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t71) + (0));
            t72 = xi_ld32(XI_PTR(unsigned char *, t71) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t72) + (216))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t71), (uint32_t)(uintptr_t)(t71), (uint32_t)(uintptr_t)(eax));
            t73 = (*out_ecx);
            t74 = (*out_edx);
            ecx = t73;
            edx = t74;
        }
        else
        {
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017b9e7:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38d94u));
            t67 = xi_ld32(XI_PTR(unsigned char *, edx) + (12));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(t67));
            *out_edx = edx;
            t68 = xi_ld32(XI_PTR(unsigned char *, t67) + (0));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t68) + (212))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t68), (uint32_t)(uintptr_t)(t67), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38d94u)));
            t69 = (*out_ecx);
            t70 = (*out_edx);
            ecx = t69;
            edx = t70;
E_1017b9f4: ;
        }
    }
E_1017ba03:
    if (xi_ld32(self + (234652)) != 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
        goto L_1017ba5a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017ba12:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x8cu));
    t75 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t75));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t75) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t75) + (0))), (uint32_t)(uintptr_t)(t75), 0x8cu, 3u);
E_1017ba25:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_1017ba2e: ;
E_1017ba2e:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x23u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
    *out_edx = edx;
    t83 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t83) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t83), (uint32_t)(uintptr_t)(eax), 0x23u, 0u);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    ecx = t84;
    edx = t85;
E_1017ba3a:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2351)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        goto L_1017ba92;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2351));
E_1017ba4c:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x30u, 1u);
E_1017ba58:
L_1017ba9e: ;
E_1017ba9e:
    if ((XI_GLOBAL(uint32_t, 0x10456a98u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
        edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        goto L_1017bb09;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1017bab2:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0u, 0x12u, 2u);
E_1017babe:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t86 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t86));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t87 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t86) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t86) + (0))), (uint32_t)(uintptr_t)(t86), 1u, 0x12u, 2u);
    t88 = (*out_edx);
    edx = t88;
E_1017bad5:
    if (xi_ld32(self + (234652)) != 1u) goto L_1017bb49;
E_1017badd:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    loc_124 = 2u;
L_1017bb33: ;
E_1017bb33:
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t92 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t92));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t93 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t92) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t92) + (0))), (uint32_t)(uintptr_t)(t92), 2u, 0x12u, (uint32_t)(uintptr_t)(loc_124));
    t94 = (*out_edx);
    edx = t94;
L_1017bb49: ;
E_1017bb49:
    t95 = xi_ld32(self + (234652));
    xi_st32(self + (233748), (uint32_t)(0u));
    xi_st32(self + (233744), (uint32_t)(0u));
    xi_st32(self + (234660), (uint32_t)(1u));
    if (t95 == 1u)
    {
        eax = t95;
        goto L_1017bb6a;
    }
    eax = t95;
E_1017bb65:
    if (eax != 2u) goto L_1017bb70;
L_1017bb6a: ;
E_1017bb6a:
    xi_st32(self + (234660), (uint32_t)(0u));
L_1017bb70: ;
E_1017bb70:
    xi_st32(self + (233752), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    (CTsZoneMap_SetLayerOrder((uint32_t *)(uintptr_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1017bb7d:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    t96 = xi_ld32(self + (234664));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t96));
    t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t97));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t97) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t97) + (0))), (uint32_t)(uintptr_t)(t97), (uint32_t)(uintptr_t)(t96), 1u);
E_1017bb97:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    t98 = xi_ld32(self + (234672));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t98));
    t99 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t99));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t99) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t99) + (0))), (uint32_t)(uintptr_t)(t99), (uint32_t)(uintptr_t)(t98), 1u);
E_1017bbb0:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    t100 = xi_ld32(self + (234676));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t100));
    t101 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t101));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t101) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t101) + (0))), (uint32_t)(uintptr_t)(t101), (uint32_t)(uintptr_t)(t100), 1u);
E_1017bbc9:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    t102 = xi_ld32(self + (234680));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t102));
    t103 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t103));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t103) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (0))), (uint32_t)(uintptr_t)(t103), (uint32_t)(uintptr_t)(t102), 1u);
E_1017bbe2:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    t104 = xi_ld32(self + (234684));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t104));
    t105 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t105));
    *out_edx = t104;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t105) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (0))), (uint32_t)(uintptr_t)(t105), (uint32_t)(uintptr_t)(t104), 1u);
    t106 = (*out_edx);
    edx = t106;
E_1017bbfb:
    if (xi_ld32(self + (234660)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
E_1017bc19:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(5u));
        loc_124 = 0u;
        loc_128 = 5u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
E_1017bc0f:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
        t107 = xi_ld32(self + (234668));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t107));
        edx = t107;
        loc_124 = 1u;
        loc_128 = t107;
    }
E_1017bc1c:
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(loc_128), (uint32_t)(uintptr_t)(loc_124));
E_1017bc23:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(6u));
    t108 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t108));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t108) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t108) + (0))), (uint32_t)(uintptr_t)(t108), 6u, 0u);
E_1017bc38:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(7u));
    t109 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t109));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t110 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t109) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (0))), (uint32_t)(uintptr_t)(t109), 7u, 0u);
    t111 = (*out_edx);
    edx = t111;
E_1017bc4d:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u);
    eax = 0u;
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39260u);
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39340u);
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld32(self + (234660)) == 0u)
    {
E_1017bcdb:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t116 = (uint32_t)(uintptr_t)((XiZone_XiZone_GetDirLight(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u), 0u, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
        t117 = (*out_edx);
        eax = t116;
        edx = t117;
E_1017bce9:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u));
        t118 = xi_ld32(self + (234664));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t118));
    loc_124 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u);
        loc_128 = t118;
    }
    else
    {
E_1017bc80:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x391e8u);
        eax = 0u;
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x392c8u);
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x393a8u);
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x391e8u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t112 = (uint32_t)(uintptr_t)((XiZone_fn_10188b70(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x391e8u), 0u, edi, edx, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        eax = t112;
E_1017bcb8:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u));
        t113 = xi_ld32(self + (234664));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t113));
        *out_edx = t113;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), t113, (uint32_t)(uintptr_t)(self + 0x39180u), in_df, 0u, 0u, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
        t114 = (*out_edx);
        edx = t114;
E_1017bccb:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x391e8u));
        t115 = xi_ld32(self + (234668));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t115));
        eax = t115;
    loc_124 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x391e8u);
        loc_128 = t115;
    }
E_1017bcf1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t119 = KO_MapLocation_fn_1000bf30(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), loc_128, loc_124, in_df, 0u, 0u, edi, esi, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx);
    t120 = (*out_edx);
    eax = t119;
    edx = t120;
E_1017bcfc:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39250u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    (XiZone_XiZone_GetAmbient(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(self + 0x39250u), 0u, 0u, esi, 0u, (pnx_esp - 0x10u)), 0u);
E_1017bd10:
    t121 = xi_ld32(self + (234064));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t121));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x8bu));
    t122 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t122));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t122), 0x8bu, (uint32_t)(uintptr_t)(t121));
E_1017bd2a:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3925cu));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39258u));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39254u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    (XiZone_XiZone_GetFog(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(self + 0x39254u), (uint32_t)(uintptr_t)(self + 0x39258u), (uint32_t)(uintptr_t)(self + 0x3925cu), 0u, 0u, (pnx_esp - 0x18u)), 0u);
E_1017bd4c:
    if ((int32_t)xi_ld32(self + (234652)) >= 1)
    {
E_1017bd59:
        t123 = xi_ld32(self + (233920));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t123));
        t124 = xi_ld32(self + (233924));
        xi_st32(pnx_sp0 + (-240), (uint32_t)(t124));
        t125 = xi_ld32(self + (233928));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(t125));
        xi_st32(self + (234816), (uint32_t)(t123));
        xi_st32(self + (234688), (uint32_t)(0u));
        xi_st32(self + (234692), (uint32_t)(0u));
        xi_st32(self + (234820), (uint32_t)(t124));
        xi_st32(self + (234696), (uint32_t)(0u));
        xi_st32(self + (234700), (uint32_t)(0u));
        xi_st32(self + (234824), (uint32_t)(t125));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x39180u);
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
        ecx = 0x1au;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        Light_ApplyTimeOfDayTint(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), (pnx_esp - 0x8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-104)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
E_1017bdca:
        t126 = xi_ld32(pnx_sp0 + (-100));
        t127 = xi_ld32(pnx_sp0 + (-96));
        t128 = xi_ld32(pnx_sp0 + (-92));
        xi_st32(self + (234704), (uint32_t)(t126));
        xi_st32(self + (234708), (uint32_t)(t127));
        xi_st32(self + (234712), (uint32_t)(t128));
        xi_st32(self + (234716), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x394e0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        (KO_MapLocation_setup_ambient_float(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (uint32_t)(uintptr_t)(self + 0x394e0u), in_fswx, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
E_1017be09:
        t129 = xi_ld32(self + (234072));
        d130 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234072)) - (double)xi_ldf32(self + (234076)));
        xi_st32(self + (234736), (uint32_t)(0x3f000000u));
        xi_st32(self + (234740), (uint32_t)(0x3f000000u));
        d131 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (234828)) / d130);
        xi_st32(self + (234744), (uint32_t)(0x3f000000u));
        xi_st32(self + (234748), (uint32_t)(0x3f000000u));
        xi_st32(self + (234756), (uint32_t)(0u));
        xi_st32(self + (234760), (uint32_t)(t129));
        xi_st32(self + (234764), (uint32_t)(0u));
        xi_st32(self + (234768), (uint32_t)(0x3f800000u));
        xi_st32(self + (234772), (uint32_t)(0x3f800000u));
        xi_st32(self + (234776), (uint32_t)(0x3f800000u));
        xi_st32(self + (234780), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x394c0u));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(5u));
        xi_stf32(self + (234752), (float)((float)d131));
        t132 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-304), (uint32_t)(t132));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t132) + (0))) + (316))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x394c0u)), (uint32_t)(uintptr_t)(t132), 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x394c0u)), 6u);
E_1017be90:
        xi_st32(self + (234588), (uint32_t)(0u));
        xi_st32(self + (234592), (uint32_t)(0u));
        xi_st32(self + (234596), (uint32_t)(0u));
        xi_st32(self + (234600), (uint32_t)(0u));
    }
E_1017bea8:
    t133 = xi_ld32(self + (234068));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t133));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x22u));
    t134 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t134));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t134) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t134) + (0))), (uint32_t)(uintptr_t)(t134), 0x22u, (uint32_t)(uintptr_t)(t133));
E_1017bec2:
    t135 = xi_ld32(self + (234076));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t135));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x24u));
    t136 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t136));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t136) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t136) + (0))), (uint32_t)(uintptr_t)(t136), 0x24u, (uint32_t)(uintptr_t)(t135));
E_1017bedc:
    t137 = xi_ld32(self + (234072));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t137));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x25u));
    t138 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t138));
    *out_edx = t137;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t138) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t138) + (0))), (uint32_t)(uintptr_t)(t138), 0x25u, (uint32_t)(uintptr_t)(t137));
    t139 = (*out_edx);
    edx = t139;
E_1017bef6:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38d9cu));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(2u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38d9cu);
    *out_edx = edx;
    t140 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t141 = (uint32_t)(uintptr_t)(KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, t140), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38d9cu), in_df));
    t142 = (*out_ecx);
    t143 = (*out_edx);
    eax = t141;
    ecx = t142;
    edx = t143;
E_1017bf0a:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t144 = (app_get_projection_matrix((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t144;
E_1017bf0f:
    esi = eax;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38ddcu);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38ddcu));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(3u));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38ddcu);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t145 = (uint32_t)(uintptr_t)((KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38ddcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t146 = (*out_edx);
    eax = t145;
    edx = t146;
E_1017bf2e:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t147 = XiZone_fn_1018b8f0(XI_CAST(struct XiZone *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0u, esi, 0u, (pnx_esp - 0x8u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t148 = (*out_edx);
    d149 = xi_fpop(pnx_st, pnx_top);
    eax = t147;
    edx = t148;
    x0 = d149;
E_1017bf3a:
    xi_stf32(self + (234528), (float)((float)x0));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_stf32(self + (234532), (float)((float)xi_fr(pnx_fcw, x0 * x0)));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    Env_FogDistanceFactor(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0u, 0u, (pnx_esp - 0x8u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    d150 = xi_fpop(pnx_st, pnx_top);
    x0 = d150;
E_1017bf58:
    xi_stf32(self + (234536), (float)((float)x0));
    t151 = xi_ld32(self + (234528));
    d152 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a698u)) / (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (752)));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(t151));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x3e4ccccdu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t151));
    t153 = xi_ld32(self + (218548));
    xi_stf32(self + (218544), (float)((float)d152));
    t154 = xi_ld32(self + (218544));
    d155 = xi_fr(pnx_fcw, d152 * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(self + (356), (float)((float)d155));
    d156 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (756));
    xi_stf32(pnx_sp0 + (-300), (float)((float)d156));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t153));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(t154));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e5cu));
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    (ZoneMap_BuildPerspective((uint32_t)(uintptr_t)(self + 0x38e5cu), t154, t153, cow_f2bits(d156), 0x3e4ccccdu, t151, t154, t153, cow_f2bits(d156), 0x3e4ccccdu, t151, pnx_st, pnx_top, 0u), 0u);
    t157 = (*out_ecx);
    ecx = t157;
E_1017bfb9:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e5cu));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38d9cu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38d9cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38e5cu)));
    t158 = (*out_edx);
    edx = t158;
E_1017bfcb:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38ddcu));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38d9cu));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38fdcu);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38d9cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38ddcu)));
E_1017bff7:
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-232))));
    d159 = (double)xi_ldf32(self + (360));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38f5cu);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)-d159));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38f5cu));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x3f800000u));
    t160 = xi_ld32(self + (356));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t160));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38f5cu)), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-232))));
E_1017c0a6:
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38f9cu);
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3913cu));
    t161 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(t161));
    *out_eax = t161;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t161) + (0));
    t162 = xi_ld32(XI_PTR(unsigned char *, t161) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t163 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t162) + (168))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3913cu)), (uint32_t)(uintptr_t)(t161), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3913cu))));
    t164 = (*out_ecx);
    t165 = (*out_edx);
    eax = t163;
    ecx = t164;
    edx = t165;
E_1017c0d0:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    t166 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t167 = (*out_ecx);
    eax = t166;
    ecx = t167;
E_1017c0d5:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(eax + 0x44u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x390f0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    VCalibrate2_fn_10026eb0((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x390f0u), eax + 0x44u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_1017c0e5:
    t168 = xi_ld32(self + (233772));
    xi_st32(self + (233756), (uint32_t)(0u));
    xi_st32(self + (234572), (uint32_t)(0u));
    xi_st32(self + (234568), (uint32_t)(0u));
    xi_st32(self + (234540), (uint32_t)(0u));
    xi_st32(self + (234544), (uint32_t)(0u));
    xi_st32(self + (233780), (uint32_t)(0xffffffffu));
    xi_st32(self + (232768), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(t168));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(2u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u);
    loc_100 = t168;
    loc_108 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x98u);
    loc_fc = 2u;
L_1017c134: ;
E_1017c134:
    xi_st32(self + (233784), (uint32_t)(0xffffffffu));
    t169 = xi_ld32(XI_PTR(unsigned char *, esi) + (-56));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t169));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-56)) == 0u)
    {
        edi = 0xffffffffu;
    }
    else
    {
        loc_f8 = t169;
E_1017c14c:
        xi_st32(self + (233728), (uint32_t)(0u));
        xi_st32(self + (233732), (uint32_t)(0u));
        xi_st32(self + (233736), (uint32_t)(0u));
        xi_st32(self + (233740), (uint32_t)(0u));
        xi_st32(self + (234588), (uint32_t)(0u));
        xi_st32(self + (234592), (uint32_t)(0u));
        xi_st32(self + (234596), (uint32_t)(0u));
        xi_st32(self + (234600), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        t170 = xi_ld32(self + (234672));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t170));
        t171 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(t171));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t171) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t171) + (0))), (uint32_t)(uintptr_t)(t171), (uint32_t)(uintptr_t)(t170), 0u);
E_1017c196:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        t172 = xi_ld32(self + (234676));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t172));
        t173 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(t173));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t173) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t173) + (0))), (uint32_t)(uintptr_t)(t173), (uint32_t)(uintptr_t)(t172), 0u);
E_1017c1af:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        t174 = xi_ld32(self + (234680));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t174));
        t175 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(t175));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t175) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t175) + (0))), (uint32_t)(uintptr_t)(t175), (uint32_t)(uintptr_t)(t174), 0u);
E_1017c1c8:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        t176 = xi_ld32(self + (234684));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t176));
        t177 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(t177));
        *out_edx = t176;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t177) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t177) + (0))), (uint32_t)(uintptr_t)(t177), (uint32_t)(uintptr_t)(t176), 0u);
        t178 = (*out_edx);
        edx = t178;
E_1017c1e1:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0x16u));
        t179 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(t179));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t179) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t179) + (0))), (uint32_t)(uintptr_t)(t179), 0x16u, 3u);
E_1017c1f6:
        xi_st32(self + (233760), (uint32_t)(0u));
        xi_st32(self + (233724), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(0x8fu));
        t180 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-300), (uint32_t)(t180));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t180) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t180) + (0))), (uint32_t)(uintptr_t)(t180), 0x8fu, 0u);
E_1017c21a:
        t181 = xi_ld32(pnx_sp0 + (-248));
        xi_st32(self + (233752), (uint32_t)(0u));
        xi_st32(self + (233744), (uint32_t)(0xffffffffu));
        t182 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
        xi_st32(pnx_sp0 + (-260), (uint32_t)(t182));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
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
E_1017c23c:
            if (xi_ld32(self + (344)) == 0u)
            {
                edi = 0u;
            }
            else
            {
E_1017c244:
                xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38d9cu));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e1cu));
                xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))));
                xi_st32(pnx_sp0 + (-268), (uint32_t)(1u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
                pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-168))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38e1cu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38d9cu)));
E_1017c264:
                esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-168));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38edcu);
                ecx = 0x10u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st32(pnx_sp0 + (-292), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38e5cu));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38edcu));
                xi_st32(pnx_sp0 + (-300), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
                pnx_gcall_at(pnx_esp, 0x102d6f23u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38edcu)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self + 0x38e5cu)));
                t183 = (*out_edx);
                edx = t183;
E_1017c28c:
                esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x38edcu);
                ecx = 0x10u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                esi = xi_ld32(pnx_sp0 + (-264));
                edi = xi_ld32(pnx_sp0 + (-268));
                loc_104 = xi_ld32(pnx_sp0 + (-260));
            }
        }
E_1017c2a8:
        if (xi_ld32(pnx_sp0 + (-256)) == 0u) goto L_1017c385;
        eax = xi_ld32(pnx_sp0 + (-256));
E_1017c2b4:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (-4)) == 0u) goto L_1017c385;
E_1017c2bd:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
        t184 = xi_ld32(self + (234572)) | 1u;
        xi_st32(self + (234572), (uint32_t)(t184));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) <= 0)
        {
            edx = t184;
            goto L_1017c37c;
        }
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        edx = t184;
        esi = eax + 4u;
        loc_10c = 0u;
L_1017c2dd: ;
E_1017c2dd:
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (8)) != 1u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (8));
E_1017c2e7:
            if ((uint8_t)ecx != 0u)
            {
E_1017c2eb:
                if (xi_ld8(XI_PTR(unsigned char *, eax) + (15)) == 0u)
                {
E_1017c33d:
                    xi_st32(pnx_sp0 + (-292), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
                    if (xi_ld32(self + (234652)) != 2u)
                    {
                        loc_128 = eax;
                        loc_124 = edi;
E_1017c358:
                        xi_st32(pnx_sp0 + (-300), (uint32_t)(loc_104));
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
                        (XiZone_DrawElement(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), loc_104, loc_128, loc_124, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                        loc_104 = xi_ld32(pnx_sp0 + (-260));
                        loc_10c = xi_ld32(pnx_sp0 + (-268));
                    }
                    else
                    {
                        loc_128 = eax;
                        loc_124 = edi;
E_1017c34c:
                        xi_st32(pnx_sp0 + (-300), (uint32_t)(loc_104));
                        *out_ebx = 0u;
                    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
                        (KO_do_D3DXMatrixMultiply(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), loc_104, loc_128, loc_124, esi, in_fswx, edi, esi, (pnx_esp - 0x10u), loc_104, loc_128, loc_124, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1017c356:
                        loc_104 = xi_ld32(pnx_sp0 + (-260));
                        loc_10c = xi_ld32(pnx_sp0 + (-268));
                    }
                }
                else
                {
E_1017c2f0:
                    if ((int32_t)xi_ld32(self + (232768)) < 512)
                    {
                        ecx = xi_ld32(self + (232768));
E_1017c2fe:
                        xi_st32(XI_PTRP(unsigned char *, ecx * 0xcu + (uint32_t)(uintptr_t)(self) + 0x37540u), (uint32_t)(eax));
                        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (232768)) * 0xcu + 0x37544u), (uint32_t)(loc_104));
                        xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (232768)) * 0xcu + 0x37548u), (uint32_t)(edi));
                        t185 = xi_ld32(self + (232768)) + 1u;
                        xi_st32(self + (232768), (uint32_t)(t185));
                    }
                }
            }
        }
E_1017c362:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(loc_10c + 1u));
        if ((int32_t)(loc_10c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-256))) + (0)))
        {
            ecx = xi_ld32(pnx_sp0 + (-256));
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-256))) + (0));
            esi = esi + 4u;
            loc_10c = loc_10c + 1u;
            goto L_1017c2dd;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-256))) + (0));
L_1017c37c: ;
E_1017c37c:
        xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
        loc_100 = 0u;
L_1017c47d: ;
E_1017c47d:
        if (xi_ld32(self + (234652)) != 2u)
        {
            eax = xi_ld32(self + (232768));
E_1017c4bc:
            if ((int32_t)eax <= 0)
            {
                edi = 0u;
                goto L_1017c4e0;
            }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x37540u);
            edi = 0u;
L_1017c4c0: ;
E_1017c4c0:
            t192 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t192));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            t193 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t193));
            *out_edx = t192;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            (XiZone_DrawElement(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t193, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t192, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t194 = (*out_edx);
            edx = t194;
E_1017c4d2:
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (232768)))
            {
                esi = esi + 0xcu;
                edi = edi + 1u;
                loc_100 = xi_ld32(pnx_sp0 + (-256));
                goto L_1017c4c0;
            }
            edi = edi + 1u;
            loc_100 = xi_ld32(pnx_sp0 + (-256));
        }
        else
        {
            eax = xi_ld32(self + (232768));
E_1017c496:
            if ((int32_t)eax <= 0)
            {
                edi = 0u;
                goto L_1017c4e0;
            }
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x37540u);
            edi = 0u;
L_1017c49a: ;
E_1017c49a:
            t189 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(pnx_sp0 + (-292), (uint32_t)(t189));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
            t190 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t190));
            *out_ebx = 0u;
            *out_edx = t189;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            (KO_do_D3DXMatrixMultiply(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), t190, xi_ld32(XI_PTR(unsigned char *, esi) + (0)), t189, esi, in_fswx, edi, esi, (pnx_esp - 0x10u), t190, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), t189, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t191 = (*out_edx);
            edx = t191;
E_1017c4ac:
            if ((int32_t)(edi + 1u) < (int32_t)xi_ld32(self + (232768)))
            {
                esi = esi + 0xcu;
                edi = edi + 1u;
                loc_100 = xi_ld32(pnx_sp0 + (-256));
                goto L_1017c49a;
            }
            edi = edi + 1u;
E_1017c4ba:
            loc_100 = xi_ld32(pnx_sp0 + (-256));
        }
L_1017c4e0: ;
E_1017c4e0:
        if (xi_ld32(self + (234652)) == 1u)
        {
E_1017c4e9:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
            t195 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(t195));
            *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
            t196 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t195) + (0))) + (352))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t195) + (0))), (uint32_t)(uintptr_t)(t195), 0u);
            t197 = (*out_edx);
            edx = t197;
            loc_100 = xi_ld32(pnx_sp0 + (-256));
        }
E_1017c4fc:
        if (xi_ld32(self + (233748)) != 0u)
        {
E_1017c504:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1bu));
            t198 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t198));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t198) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t198) + (0))), (uint32_t)(uintptr_t)(t198), 0x1bu, 0u);
E_1017c519:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0xeu));
            t199 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t199));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t199) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t199) + (0))), (uint32_t)(uintptr_t)(t199), 0xeu, 1u);
E_1017c52f:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-292), (uint32_t)((XI_GLOBAL(uint32_t, 0x10632038u))));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(0x2fu));
            t200 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(t200));
            *out_edx = (XI_GLOBAL(uint32_t, 0x10632038u));
            t201 = (XI_GLOBAL(uint32_t, 0x10632038u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t200), 0x2fu, (uint32_t)(uintptr_t)(t201));
            t202 = (*out_edx);
            edx = t202;
            loc_100 = xi_ld32(pnx_sp0 + (-256));
        }
E_1017c54a:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (4)) == 0u)
        {
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_fc = xi_ld32(pnx_sp0 + (-252));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-264));
E_1017c553:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(eax - 0x38u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            (zone_draw_lit(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), eax - 0x38u, in_ebp, in_ebx, edi, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), eax - 0x38u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            loc_100 = xi_ld32(pnx_sp0 + (-256));
            loc_108 = xi_ld32(pnx_sp0 + (-264));
            loc_fc = xi_ld32(pnx_sp0 + (-252));
        }
    }
E_1017c560:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(loc_108 + 0x78u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(loc_fc - 1u));
    if (loc_fc != 1u)
    {
        esi = loc_108 + 0x78u;
        loc_108 = loc_108 + 0x78u;
        loc_fc = loc_fc - 1u;
        goto L_1017c134;
    }
E_1017c57a:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x16u));
    t203 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t203));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t203) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t203) + (0))), (uint32_t)(uintptr_t)(t203), 0x16u, 1u);
E_1017c590:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xfu));
    t204 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t204));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t204) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t204) + (0))), (uint32_t)(uintptr_t)(t204), 0xfu, 1u);
E_1017c5a6:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x19u));
    t205 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t205));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t205) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t205) + (0))), (uint32_t)(uintptr_t)(t205), 0x19u, 8u);
E_1017c5bc:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t206 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t206));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t206) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t206) + (0))), (uint32_t)(uintptr_t)(t206), 0u, 0x12u, 0u);
E_1017c5d2:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0u));
    t207 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t207));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t207) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t207) + (0))), (uint32_t)(uintptr_t)(t207), 0u, 0u);
E_1017c5e6:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    t208 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t208));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t208) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t208) + (0))), (uint32_t)(uintptr_t)(t208), 1u, 0u);
E_1017c5fb:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(2u));
    t209 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t209));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t209) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t209) + (0))), (uint32_t)(uintptr_t)(t209), 2u, 0u);
E_1017c610:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(3u));
    t210 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t210));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t210) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t210) + (0))), (uint32_t)(uintptr_t)(t210), 3u, 0u);
E_1017c625:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    t211 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t211));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t211) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t211) + (0))), (uint32_t)(uintptr_t)(t211), 4u, 0u);
E_1017c63a:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(5u));
    t212 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t212));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t212) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t212) + (0))), (uint32_t)(uintptr_t)(t212), 5u, 0u);
E_1017c64f:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(6u));
    t213 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t213));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t213) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t213) + (0))), (uint32_t)(uintptr_t)(t213), 6u, 0u);
E_1017c664:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(7u));
    t214 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t214));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (184))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t214), 7u, 0u);
E_1017c679:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1bu));
    t215 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t215));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t215) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t215) + (0))), (uint32_t)(uintptr_t)(t215), 0x1bu, 0u);
E_1017c68e:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xeu));
    t216 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t216));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t216) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t216) + (0))), (uint32_t)(uintptr_t)(t216), 0xeu, 1u);
E_1017c6a4:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0xfu));
    t217 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t217));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t217) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t217) + (0))), (uint32_t)(uintptr_t)(t217), 0xfu, 1u);
E_1017c6ba:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x19u));
    t218 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t218));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t218) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t218) + (0))), (uint32_t)(uintptr_t)(t218), 0x19u, 8u);
E_1017c6d0:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x89u));
    t219 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t219));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t219) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t219) + (0))), (uint32_t)(uintptr_t)(t219), 0x89u, 1u);
E_1017c6e9:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1cu));
    t220 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t220));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t220) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t220) + (0))), (uint32_t)(uintptr_t)(t220), 0x1cu, 0u);
E_1017c6fe:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x30u));
    t221 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t221));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t221) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t221) + (0))), (uint32_t)(uintptr_t)(t221), 0x30u, 0u);
E_1017c713:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x8fu));
    t222 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t222));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t222) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t222) + (0))), (uint32_t)(uintptr_t)(t222), 0x8fu, 0u);
E_1017c72b:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x16u));
    t223 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t223));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t223) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t223) + (0))), (uint32_t)(uintptr_t)(t223), 0x16u, 1u);
E_1017c741:
    if (xi_ld32(self + (234652)) == 1u)
    {
E_1017c74a:
        xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
        t224 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-296), (uint32_t)(t224));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t224) + (0))) + (352))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t224) + (0))), (uint32_t)(uintptr_t)(t224), 0u);
    }
E_1017c75d:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x1cu));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    t225 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t225));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t225) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t225) + (0))), (uint32_t)(uintptr_t)(t225), 0u, 0x1cu, 1u);
E_1017c774:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t226 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t226));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t226) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t226) + (0))), (uint32_t)(uintptr_t)(t226), 1u, 4u, 1u);
E_1017c78c:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t227 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t227));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t227) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t227) + (0))), (uint32_t)(uintptr_t)(t227), 1u, 1u, 1u);
E_1017c7a4:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t228 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t228));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t228) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t228) + (0))), (uint32_t)(uintptr_t)(t228), 2u, 4u, 1u);
E_1017c7bc:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(2u));
    t229 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t229));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t229) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t229) + (0))), (uint32_t)(uintptr_t)(t229), 2u, 1u, 1u);
E_1017c7d4:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(3u));
    t230 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t230));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t230) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t230) + (0))), (uint32_t)(uintptr_t)(t230), 3u, 4u, 1u);
E_1017c7ec:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(3u));
    t231 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t231));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t231) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t231) + (0))), (uint32_t)(uintptr_t)(t231), 3u, 1u, 1u);
E_1017c804:
    *out_ebx = xi_ld32(pnx_sp0 + (-276));
    *out_esi = xi_ld32(pnx_sp0 + (-284));
    *out_edi = xi_ld32(pnx_sp0 + (-288));
    *out_ebp = xi_ld32(pnx_sp0 + (-280));
    return;
L_1017ba5a: ;
E_1017ba5a:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (2349)) == 0u) goto L_1017bae1;
E_1017ba62:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x8cu));
    t76 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t76));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t76) + (0));
    t77 = xi_ld32(XI_PTR(unsigned char *, t76) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t77) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t76), 0x8cu, 0u);
    t78 = (*out_edx);
    edx = t78;
E_1017ba74:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x23u));
    t79 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t79));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t79) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t79) + (0))), (uint32_t)(uintptr_t)(t79), 0x23u, 3u);
E_1017ba89:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_1017ba92: ;
E_1017ba92:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0x30u, 0u);
    goto L_1017ba9e;
L_1017bae1: ;
E_1017bae1:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (2350)) == 0u) goto L_1017ba9e;
E_1017bae9:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x8cu));
    t80 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(t80));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t80) + (0));
    t81 = xi_ld32(XI_PTR(unsigned char *, t80) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t81) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t80), 0x8cu, 3u);
    t82 = (*out_edx);
    edx = t82;
E_1017bafc:
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    goto L_1017ba2e;
L_1017bb09: ;
E_1017bb09:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0u, 0x12u, 0u);
E_1017bb14:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(1u));
    t89 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(t89));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t90 = (XI_GLOBAL(uint32_t, 0x1045666cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t89) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t89) + (0))), (uint32_t)(uintptr_t)(t89), 1u, 0x12u, 0u);
    t91 = (*out_edx);
    edx = t91;
E_1017bb2a:
    if (xi_ld32(self + (234652)) != 1u) goto L_1017bb49;
E_1017bb32:
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    loc_124 = 0u;
    goto L_1017bb33;
L_1017c385: ;
E_1017c385:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0u)
    {
E_1017c3cb:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (-20)) <= 0)
        {
            loc_100 = xi_ld32(pnx_sp0 + (-256));
            goto L_1017c47d;
        }
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (-16));
        loc_10c = 0u;
L_1017c3e1: ;
E_1017c3e1:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (8)) > 1u)
        {
E_1017c3e7:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (15)) == 0u)
            {
E_1017c438:
                xi_st32(pnx_sp0 + (-292), (uint32_t)(edi));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(esi));
                if (xi_ld32(self + (234652)) != 2u)
                {
                    eax = xi_ld32(self + (234652));
                    loc_128 = esi;
                    loc_124 = edi;
E_1017c453:
                    xi_st32(pnx_sp0 + (-300), (uint32_t)(loc_104));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
                    (XiZone_DrawElement(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), loc_104, loc_128, loc_124, in_df, in_ebp, in_ebx, edi, edx, esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x10u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                    loc_104 = xi_ld32(pnx_sp0 + (-260));
                    loc_10c = xi_ld32(pnx_sp0 + (-268));
                }
                else
                {
                    eax = xi_ld32(self + (234652));
                    loc_128 = esi;
                    loc_124 = edi;
E_1017c445:
                    xi_st32(pnx_sp0 + (-300), (uint32_t)(loc_104));
                    *out_ebx = 0u;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
                    (KO_do_D3DXMatrixMultiply(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), loc_104, loc_128, loc_124, esi, in_fswx, edi, esi, (pnx_esp - 0x10u), loc_104, loc_128, loc_124, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1017c451:
                    loc_104 = xi_ld32(pnx_sp0 + (-260));
                    loc_10c = xi_ld32(pnx_sp0 + (-268));
                }
            }
            else
            {
E_1017c3ec:
                if ((int32_t)xi_ld32(self + (232768)) < 512)
                {
                    eax = xi_ld32(self + (232768));
E_1017c3f9:
                    xi_st32(XI_PTRP(unsigned char *, eax * 0xcu + (uint32_t)(uintptr_t)(self) + 0x37540u), (uint32_t)(esi));
                    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (232768)) * 0xcu + 0x37544u), (uint32_t)(loc_104));
                    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (232768)) * 0xcu + 0x37548u), (uint32_t)(edi));
                    t188 = xi_ld32(self + (232768)) + 1u;
                    xi_st32(self + (232768), (uint32_t)(t188));
                }
            }
        }
E_1017c45f:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(loc_10c + 1u));
        if ((int32_t)(loc_10c + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (-20)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (-20));
            esi = esi + 0x16cu;
            loc_10c = loc_10c + 1u;
            goto L_1017c3e1;
        }
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-264))) + (-20));
        loc_100 = xi_ld32(pnx_sp0 + (-256));
    }
    else
    {
E_1017c389:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(4u));
        t186 = (xi_ld32(self + (234572)) & 0xffffff00u) | (uint8_t)(xi_ld32(self + (234572)) | 2u);
        xi_st32(self + (234572), (uint32_t)(t186));
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) + 0x68u;
        loc_10c = 4u;
L_1017c3a4: ;
E_1017c3a4:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1017c3aa:
            xi_st32(pnx_sp0 + (-292), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-296), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-300), (uint32_t)(loc_104));
            *out_edx = loc_104;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x120u);
            (KO_MapLocation_VisibleCheck_Block((unsigned char *)(uintptr_t)(uintptr_t)(self), loc_104, eax, edi, eax, 0u, 0u, (*out_edx), esi, 0u, (pnx_esp - 0x10u), eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t187 = (*out_edx);
            edx = t187;
            loc_104 = xi_ld32(pnx_sp0 + (-260));
            loc_10c = xi_ld32(pnx_sp0 + (-268));
        }
E_1017c3b8:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(loc_10c - 1u));
        if (loc_10c != 1u)
        {
            esi = esi + 4u;
            loc_10c = loc_10c - 1u;
            goto L_1017c3a4;
        }
E_1017c3c6:
        loc_100 = xi_ld32(pnx_sp0 + (-256));
    }
    goto L_1017c47d;
}
