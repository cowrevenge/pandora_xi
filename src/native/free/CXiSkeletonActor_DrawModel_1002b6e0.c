/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b6e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiSkeletonActor_DrawModel_1002b6e0.h"
#include "Actor_SelectNearestLights_shared_step_10039410.h"
#include "CDx_SetDefaultRenderState_10009920.h"
#include "CDx_SetVertexShaderCached_1000be10.h"
#include "CXiSkeletonActor_DrawModel_inner_step_10027f60.h"
#include "CXiSkeletonActor_DrawModel_inner_step_a_10026210.h"
#include "KO_MapLocation_fn_1000bd50_1000bd50.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "KzObject_GetPos_10027cf0.h"
#include "KzObject_SetPosFromVec_10028200.h"
#include "KzObject_SetScale_10027b30.h"
#include "KzObject_fn_10027d10_10027d10.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "Matrix_Copy_100279f0.h"
#include "ModelTranslucent_SetColorForce_1001d390.h"
#include "Model_BeginTranslucentPass_1001d240.h"
#include "Model_CompositeTranslucentPass_1001d3b0.h"
#include "Model_TranslucentUnbindTexture_1001d350.h"
#include "Post_CaptureSceneToTarget_10038a80.h"
#include "ProjTex_CaptureToTarget_10025870.h"
#include "Shadow_DrawByMode_10033da0.h"
#include "XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce_1002c360.h"
#include "XiSkeletonActor_fn_1002c2d0_1002c2d0.h"
#include "app_get_camera_manager_10015240.h"
#include "draw_aura_ring_10038e10.h"
#include "fn_10026e90_10026e90.h"
#include "matrix44_set_identity_100279b0.h"
#include "vec2_add_in_place_10026f50.h"

void CXiSkeletonActor_DrawModel(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x9cu;
double d13;
    double d31;
    double d34;
    double d35;
    double d36;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_90;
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
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t32;
    uint32_t t33;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1002b6fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); in_edi = xi_ld32(pnx_sp0 + (-140)); in_esi = xi_ld32(pnx_sp0 + (-136)); in_ebp = xi_ld32(pnx_sp0 + (-132)); in_ebx = xi_ld32(pnx_sp0 + (-128)); *out_ebp = xi_ld32(pnx_sp0 + (-132)); *out_ebx = xi_ld32(pnx_sp0 + (-128)); *out_edi = xi_ld32(pnx_sp0 + (-140)); *out_esi = xi_ld32(pnx_sp0 + (-136)); goto E_1002b6fb;
    case 0x1002b712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b712;
    case 0x1002b741u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b741;
    case 0x1002b753u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b753;
    case 0x1002b765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b765;
    case 0x1002b76du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b76d;
    case 0x1002b776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b776;
    case 0x1002b786u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b786;
    case 0x1002b796u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b796;
    case 0x1002b7acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002b7ac;
    case 0x1002b7b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002b7b0;
    case 0x1002b7c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b7c5;
    case 0x1002b7dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002b7db;
    case 0x1002b7e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b7e3;
    case 0x1002b7edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002b7ed;
    case 0x1002b806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002b806;
    case 0x1002b811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002b811;
    case 0x1002b820u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b820;
    case 0x1002b82au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002b82a;
    case 0x1002b8efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b8ef;
    case 0x1002b901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002b901;
    case 0x1002b929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1002b929;
    case 0x1002b92fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1002b92f;
    case 0x1002b933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1002b933;
    case 0x1002b938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); edi = machine_edi; goto E_1002b938;
    case 0x1002b94eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b94e;
    case 0x1002b955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b955;
    case 0x1002b961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b961;
    case 0x1002b96bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b96b;
    case 0x1002b970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b970;
    case 0x1002b97bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b97b;
    case 0x1002b9b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b9b4;
    case 0x1002b9bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b9bd;
    case 0x1002b9cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b9cb;
    case 0x1002b9d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b9d9;
    case 0x1002b9e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002b9e8;
    case 0x1002ba0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002ba0e;
    case 0x1002ba17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002ba17;
    case 0x1002ba23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002ba23;
    case 0x1002ba32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002ba32;
    case 0x1002ba5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002ba5c;
    case 0x1002ba95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002ba95;
    case 0x1002ba9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002ba9e;
    case 0x1002baacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002baac;
    case 0x1002babau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002baba;
    case 0x1002bac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bac9;
    case 0x1002bad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bad8;
    case 0x1002baebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002baeb;
    case 0x1002bb0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bb0c;
    case 0x1002bb15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bb15;
    case 0x1002bb1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bb1d;
    case 0x1002bb26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bb26;
    case 0x1002bb34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bb34;
    case 0x1002bb49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bb49;
    case 0x1002bb58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bb58;
    case 0x1002bb63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bb63;
    case 0x1002bb79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bb79;
    case 0x1002bb8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bb8e;
    case 0x1002bba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bba4;
    case 0x1002bbbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bbba;
    case 0x1002bbd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bbd3;
    case 0x1002bbeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bbea;
    case 0x1002bc01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bc01;
    case 0x1002bc18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bc18;
    case 0x1002bc2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bc2f;
    case 0x1002bc46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bc46;
    case 0x1002bc5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bc5d;
    case 0x1002bc74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bc74;
    case 0x1002bc8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bc8b;
    case 0x1002bca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bca2;
    case 0x1002bcb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bcb9;
    case 0x1002bcd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bcd1;
    case 0x1002bce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bce9;
    case 0x1002bd00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bd00;
    case 0x1002bd18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bd18;
    case 0x1002bd30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bd30;
    case 0x1002bd48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bd48;
    case 0x1002bd60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bd60;
    case 0x1002bd78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bd78;
    case 0x1002bd90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bd90;
    case 0x1002bda8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bda8;
    case 0x1002bdc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bdc0;
    case 0x1002bdd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bdd7;
    case 0x1002bdeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bdee;
    case 0x1002be06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002be06;
    case 0x1002be1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002be1e;
    case 0x1002be34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002be34;
    case 0x1002be45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002be45;
    case 0x1002be57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002be57;
    case 0x1002be6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002be6c;
    case 0x1002be75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002be75;
    case 0x1002be81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002be81;
    case 0x1002be86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002be86;
    case 0x1002be95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002be95;
    case 0x1002bea9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bea9;
    case 0x1002bebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bebd;
    case 0x1002bec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bec9;
    case 0x1002becdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002becd;
    case 0x1002bed5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bed5;
    case 0x1002bee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bee8;
    case 0x1002befcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002befc;
    case 0x1002bf12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bf12;
    case 0x1002bf1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bf1f;
    case 0x1002bf24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bf24;
    case 0x1002bf2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bf2f;
    case 0x1002bf30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bf30;
    case 0x1002bf46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bf46;
    case 0x1002bf5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bf5c;
    case 0x1002bf70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bf70;
    case 0x1002bf93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bf93;
    case 0x1002bfa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bfa8;
    case 0x1002bfbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bfbe;
    case 0x1002bfd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002bfd4;
    case 0x1002bfecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002bfec;
    case 0x1002c003u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c003;
    case 0x1002c01au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c01a;
    case 0x1002c031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c031;
    case 0x1002c048u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c048;
    case 0x1002c05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c05f;
    case 0x1002c076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c076;
    case 0x1002c08du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c08d;
    case 0x1002c0a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c0a4;
    case 0x1002c0bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c0bb;
    case 0x1002c0d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c0d2;
    case 0x1002c0eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c0ea;
    case 0x1002c102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c102;
    case 0x1002c119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c119;
    case 0x1002c130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c130;
    case 0x1002c145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c145;
    case 0x1002c15au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c15a;
    case 0x1002c16fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c16f;
    case 0x1002c184u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c184;
    case 0x1002c18bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c18b;
    case 0x1002c199u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c199;
    case 0x1002c1a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); goto E_1002c1a0;
    case 0x1002c1a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; goto E_1002c1a7;
    case 0x1002c1bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c1bd;
    case 0x1002c1d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c1d4;
    case 0x1002c1dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002c1db;
    case 0x1002c1f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c1f2;
    case 0x1002c209u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c209;
    case 0x1002c216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002c216;
    case 0x1002c22cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c22c;
    case 0x1002c243u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_90 = xi_ld32(pnx_sp0 + (-144)); goto E_1002c243;
    case 0x1002c259u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1002c259;
    default: break;
    }
E_1002b6e0:
    xi_st32(pnx_sp0 + (-128), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-136), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-148), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = arg4;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t1 = fn_10026e90((uint32_t)(pnx_sp0_src + (uint32_t)(-80)), arg4, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1002b6fb:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t3 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x104574a8u) = (uint32_t)(0u);
;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t4 = (CDx_SetVertexShaderCached(t3, 0u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t4;
E_1002b712:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10457270u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x100u));
    t5 = xi_ld32(self + (48)) | 1u;
    xi_st32(self + (48), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (188));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t6));
    *out_eax = eax;
    *out_edx = t6;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t7 = KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 0x100u, 0x10457270u, in_df);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1002b741:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10457228u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t9 = KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 2u, 0x10457228u, in_df);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_1002b753:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10457468u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t11 = KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, (XI_GLOBAL(uint32_t, 0x1045666cu))), 3u, 0x10457468u, in_df);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1002b765:
    if ((XI_GLOBAL(uint8_t, 0x10457460u)) != 0u) goto L_1002b776;
E_1002b76d:
    if (xi_ld8(self + (184)) == 1u) goto L_1002b7e3;
L_1002b776: ;
E_1002b776:
    if (xi_ld32(XI_PTR(unsigned char *, arg6) + (12)) == 0xbf800000u) goto L_1002b7c5;
E_1002b786:
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, arg6) + (12));
    if (d13 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1002b7c5;
E_1002b796:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(arg6));
    t14 = xi_ld32(pnx_sp0 + (-124));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
    *out_eax = t14;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t15 = (uint32_t)(uintptr_t)((XiSkeletonActor_fn_1002c2d0((uint32_t)(uintptr_t)(self), arg1, arg2, t14, arg6, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t16 = (*out_edx);
    eax = t15;
    edx = t16;
E_1002b7ac:
    if ((uint8_t)eax != 0u) goto L_1002b7e3;
E_1002b7b0:
    t17 = xi_ld32(pnx_sp0 + (-140));
    xi_st32(XI_PTRP(unsigned char *, self) + (180), (uint32_t)((XI_GLOBAL(uint32_t, 0x104574a8u))));
    *out_ebx = xi_ld32(pnx_sp0 + (-128));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = t17;
    *out_ebp = xi_ld32(pnx_sp0 + (-132));
    return;
L_1002b7c5: ;
E_1002b7c5:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    t18 = xi_ld32(pnx_sp0 + (-124));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(arg1));
    *out_eax = arg2;
    *out_edx = t18;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t19 = (uint32_t)(uintptr_t)((XiSkeletonActor_fn_1002c2d0((uint32_t)(uintptr_t)(self), arg1, arg2, t18, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1002b7db:
    if ((uint8_t)eax == 0u) goto L_1002c259;
L_1002b7e3: ;
E_1002b7e3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t21 = (matrix44_set_identity(XI_CAST(uint32_t *, 0x10457198u)), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_1002b7ed:
    XI_GLOBAL(uint32_t, 0x104571acu) = (uint32_t)(0xbf800000u);
;
    XI_GLOBAL(uint32_t, 0x104571c0u) = (uint32_t)(0xbf800000u);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t24 = (app_get_camera_manager((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t25 = (*out_edx);
    eax = t24;
    edx = t25;
E_1002b806:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t26 = CXiSkeletonActor_DrawModel_inner_step(XI_CAST(unsigned char *, 0x10457198u), eax, 0u, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u);
    t27 = (*out_edx);
    eax = t26;
    edx = t27;
E_1002b811:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x1045b7c0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t28 = CXiSkeletonActor_DrawModel_inner_step(XI_CAST(unsigned char *, 0x10457198u), 0x1045b7c0u, 0u, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
E_1002b820:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    (matrix44_set_identity(XI_CAST(uint32_t *, 0x10457108u)), 0u);
E_1002b82a:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    esi = 0x10351518u;
    edi = 0x104571e0u;
    ecx = 0x11u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x10457130u) = (uint32_t)(0u);
;
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint8_t)arg7));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t30 = (uint8_t)(arg7 >> 8u);
    d31 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64((uint8_t)arg7, 0u) * (double)(XI_GLOBAL(float, 0x1032a778u)));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t30));
    t32 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(float, 0x104571f0u) = (float)d31;
;
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    t33 = (uint8_t)(arg7 >> 0x10u);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t33));
    XI_GLOBAL(uint32_t, 0x10457140u) = (uint32_t)(0xbf800000u);
;
    d34 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t30, 0u) * (double)(XI_GLOBAL(float, 0x1032a778u)));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0x104571e0u));
    XI_GLOBAL(float, 0x104571f4u) = (float)d34;
;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg7 >> 0x18u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    d35 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t33, 0u) * (double)(XI_GLOBAL(float, 0x1032a778u)));
    XI_GLOBAL(float, 0x104571f8u) = (float)d35;
;
    d36 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(arg7 >> 0x18u, 0u) * (double)(XI_GLOBAL(float, 0x1032a778u)));
    XI_GLOBAL(float, 0x104571fcu) = (float)d36;
;
    t37 = xi_ld32(XI_PTR(unsigned char *, t32) + (12));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(t37));
    *out_eax = t37;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t38 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t37) + (0))) + (168))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))), (uint32_t)(uintptr_t)(t37), 0x104571e0u);
    eax = t38;
E_1002b8ef:
    XI_GLOBAL(uint32_t, 0x104574acu) = (uint32_t)(arg7);
;
    if ((arg7 & 0xff000000u) != 0u)
    {
E_1002b901:
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-116))));
        t39 = (arg7 & 0xff808080u) | 0x808080u;
        XI_GLOBAL(uint32_t, 0x104574acu) = (uint32_t)(t39);
;
        xi_st8(pnx_sp0 + (-120), (uint8_t)(0u));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-116));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t40 = (uint32_t)(uintptr_t)((Actor_SelectNearestLights_shared_step((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9cu), (uint32_t)(pnx_sp0_src + (uint32_t)(-116)), eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
E_1002b929:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1002b92f:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
E_1002b933:
                xi_st8(pnx_sp0 + (-120), (uint8_t)(1u));
            }
        }
E_1002b938:
        t42 = xi_ld32(pnx_sp0 + (-120));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t42));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-148), (uint32_t)((XI_GLOBAL(uint32_t, 0x104574acu))));
        *out_eax = t42;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        t43 = (ModelTranslucent_SetColorForce((XI_GLOBAL(uint32_t, 0x104574acu)), (uint32_t)(uint8_t)(t42)), 0u);
        t44 = (*out_edx);
        eax = t43;
        edx = t44;
E_1002b94e:
        *out_ebx = 0u;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t45 = (uint32_t)(uintptr_t)(Model_BeginTranslucentPass((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
        t46 = (*out_edx);
        eax = t45;
        edx = t46;
E_1002b955:
        if ((XI_GLOBAL(uint8_t, 0x104570fcu)) != 0u)
        {
E_1002b961:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t47 = (matrix44_set_identity(XI_CAST(uint32_t *, 0x10457158u)), 0u);
            t48 = (*out_ecx);
            t49 = (*out_edx);
            eax = t47;
            ecx = t48;
            edx = t49;
E_1002b96b:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t50 = (app_get_camera_manager((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t51 = (*out_edx);
            eax = t50;
            edx = t51;
E_1002b970:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t52 = CXiSkeletonActor_DrawModel_inner_step(XI_CAST(unsigned char *, 0x10457158u), eax, 0u, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u);
            t53 = (*out_edx);
            eax = t52;
            edx = t53;
E_1002b97b:
            xi_st32(pnx_sp0 + (-116), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f000000u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t54 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t55 = (*out_edx);
            eax = t54;
            edx = t55;
E_1002b9b4:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t56 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))), 0u);
            eax = t56;
E_1002b9bd:
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-116))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-116));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            (KzObject_SetScale(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-116)))), 0u);
            t57 = (*out_edx);
            edx = t57;
E_1002b9cb:
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t58 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
            t59 = (*out_edx);
            eax = t58;
            edx = t59;
E_1002b9d9:
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            (KzObject_fn_10027d10(XI_CAST(struct KzObject *, 0x10457158u), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002b9e8:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-144), (uint32_t)((XI_GLOBAL(uint32_t, 0x104570f8u))));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-148), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457100u))));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-152), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457268u))));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-156), (uint32_t)((XI_GLOBAL(uint32_t, 0x104574b0u))));
            *out_eax = (XI_GLOBAL(uint32_t, 0x10457100u));
            *out_edx = (XI_GLOBAL(uint32_t, 0x104574b0u));
            t60 = (XI_GLOBAL(uint32_t, 0x10457100u));
            t61 = (XI_GLOBAL(uint32_t, 0x104574b0u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t62 = (CXiSkeletonActor_DrawModel_inner_step_a(t61, (XI_GLOBAL(uint32_t, 0x10457268u)), t60, (XI_GLOBAL(uint32_t, 0x104570f8u))), 0u);
            t63 = (*out_edx);
            eax = t62;
            edx = t63;
E_1002ba0e:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t64 = (MathVector_Nop(), 0u);
            t65 = (*out_edx);
            eax = t64;
            edx = t65;
        }
E_1002ba17:
        if ((XI_GLOBAL(uint8_t, 0x104572b0u)) != 0u)
        {
E_1002ba23:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10457468u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            Matrix_Copy(XI_CAST(unsigned char *, 0x104574f8u), 0x10457468u, (uint32_t *)(uintptr_t)(out_edx));
E_1002ba32:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-112), (uint32_t)((XI_GLOBAL(uint32_t, 0x1045726cu))));
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-116))));
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-116), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457458u))));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
            *out_eax = (XI_GLOBAL(uint32_t, 0x10457458u));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-116));
            t66 = (XI_GLOBAL(uint32_t, 0x10457458u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t67 = KzObject_SetPosFromVec(XI_CAST(unsigned char *, 0x104574f8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-116)), edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t68 = (*out_edx);
            eax = t67;
            edx = t68;
E_1002ba5c:
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0xbf000000u));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3f000000u));
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0x3f000000u));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t69 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t70 = (*out_edx);
            eax = t69;
            edx = t70;
E_1002ba95:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))), 0u);
            t71 = (*out_edx);
            edx = t71;
E_1002ba9e:
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-104))));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-104));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t72 = (KzObject_SetScale(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-104)))), 0u);
            t73 = (*out_edx);
            eax = t72;
            edx = t73;
E_1002baac:
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-92))));
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t74 = KzObject_GetPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-92))));
            eax = t74;
E_1002baba:
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            (KzObject_fn_10027d10(XI_CAST(struct KzObject *, 0x104574f8u), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), 0u, edi, esi, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t75 = (*out_ecx);
            t76 = (*out_edx);
            ecx = t75;
            edx = t76;
E_1002bac9:
            xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-116))));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10457528u));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            (vec2_add_in_place(XI_CAST(uint32_t *, 0x10457528u), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-116)))), 0u);
            t77 = (*out_edx);
            edx = t77;
E_1002bad8:
            if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (404));
E_1002baeb:
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-144), (uint32_t)((XI_GLOBAL(uint32_t, 0x1045726cu))));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-148), (uint32_t)((XI_GLOBAL(uint32_t, 0x10457458u))));
                xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
                xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-156), (uint32_t)((XI_GLOBAL(uint32_t, 0x104574b4u))));
                *out_eax = eax;
                *out_edx = (XI_GLOBAL(uint32_t, 0x104574b4u));
                t78 = (XI_GLOBAL(uint32_t, 0x104574b4u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t79 = (uint32_t)(uintptr_t)((ProjTex_CaptureToTarget((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x90u), t78, eax, (XI_GLOBAL(uint32_t, 0x10457458u)), (XI_GLOBAL(uint32_t, 0x1045726cu)), 0u, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t80 = (*out_edx);
                eax = t79;
                edx = t80;
            }
E_1002bb0c:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            t81 = (MathVector_Nop(), 0u);
            t82 = (*out_edx);
            eax = t81;
            edx = t82;
        }
E_1002bb15:
        if ((XI_GLOBAL(uint8_t, 0x10457460u)) == 0u)
        {
E_1002bb1d:
            if (xi_ld8(self + (184)) == 1u)
            {
E_1002bb26:
                xi_st32(pnx_sp0 + (-144), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u));
                *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t83 = (uint32_t)(uintptr_t)(KzObject_GetPos(XI_CAST(unsigned char *, 0x10457270u), (uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u)));
                t84 = (*out_edx);
                eax = t83;
                edx = t84;
E_1002bb34:
                xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10457270u));
                xi_st32(pnx_sp0 + (-148), (uint32_t)(0x100u));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
                t85 = (KO_MapLocation_fn_1000bd50((XI_GLOBAL(uint32_t, 0x1045666cu)), 0x100u, 0x10457270u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t86 = (*out_edx);
                eax = t85;
                edx = t86;
E_1002bb49:
                xi_st32(pnx_sp0 + (-144), (uint32_t)(0x10457270u));
                *out_eax = eax;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
                t87 = Matrix_Copy(XI_CAST(unsigned char *, 0x1045b780u), 0x10457270u, (uint32_t *)(uintptr_t)(out_edx));
                t88 = (*out_edx);
                eax = t87;
                edx = t88;
            }
        }
E_1002bb58:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        (CDx_SetDefaultRenderState(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))), eax, (*out_edx), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002bb63:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x19u));
        t89 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t89));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t89) + (0));
        t90 = xi_ld32(XI_PTR(unsigned char *, t89) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t90) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1045666cu))), (uint32_t)(uintptr_t)(t89), 0x19u, 5u);
        t91 = (*out_edx);
        edx = t91;
E_1002bb79:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(7u));
        t92 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t92));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t92) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t92) + (0))), (uint32_t)(uintptr_t)(t92), 7u, 1u);
E_1002bb8e:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xeu));
        t93 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t93));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t93) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t93) + (0))), (uint32_t)(uintptr_t)(t93), 0xeu, 1u);
E_1002bba4:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(9u));
        t94 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t94));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t94) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t94) + (0))), (uint32_t)(uintptr_t)(t94), 9u, 2u);
E_1002bbba:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x8fu));
        t95 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t95));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t95) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t95) + (0))), (uint32_t)(uintptr_t)(t95), 0x8fu, 1u);
E_1002bbd3:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t96 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t96));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t96) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t96) + (0))), (uint32_t)(uintptr_t)(t96), 0u, 0x10u, 2u);
E_1002bbea:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t97 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t97));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t97) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t97) + (0))), (uint32_t)(uintptr_t)(t97), 0u, 0x11u, 2u);
E_1002bc01:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t98 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t98));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t98) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t98) + (0))), (uint32_t)(uintptr_t)(t98), 0u, 0xdu, 3u);
E_1002bc18:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t99 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t99));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t99) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t99) + (0))), (uint32_t)(uintptr_t)(t99), 0u, 0xeu, 3u);
E_1002bc2f:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t100 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t100));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t100) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t100) + (0))), (uint32_t)(uintptr_t)(t100), 0u, 1u, 5u);
E_1002bc46:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t101 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t101));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t101), 0u, 2u, 2u);
E_1002bc5d:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t102 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t102));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t102) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t102) + (0))), (uint32_t)(uintptr_t)(t102), 0u, 3u, 1u);
E_1002bc74:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t103 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t103));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t103) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t103) + (0))), (uint32_t)(uintptr_t)(t103), 0u, 4u, 5u);
E_1002bc8b:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t104 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t104));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t104) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t104) + (0))), (uint32_t)(uintptr_t)(t104), 0u, 5u, 2u);
E_1002bca2:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t105 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t105));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t105) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t105) + (0))), (uint32_t)(uintptr_t)(t105), 0u, 6u, 3u);
E_1002bcb9:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t106 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t106));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t106) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t106) + (0))), (uint32_t)(uintptr_t)(t106), 1u, 0x10u, 2u);
E_1002bcd1:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t107 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t107));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t107) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t107) + (0))), (uint32_t)(uintptr_t)(t107), 1u, 0x11u, 2u);
E_1002bce9:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x12u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t108 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t108));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t108) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t108) + (0))), (uint32_t)(uintptr_t)(t108), 1u, 0x12u, 0u);
E_1002bd00:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t109 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t109));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t109) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (0))), (uint32_t)(uintptr_t)(t109), 1u, 0xdu, 3u);
E_1002bd18:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t110 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t110));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t110) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t110) + (0))), (uint32_t)(uintptr_t)(t110), 1u, 0xeu, 3u);
E_1002bd30:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t111 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t111));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0))), (uint32_t)(uintptr_t)(t111), 1u, 1u, 5u);
E_1002bd48:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t112 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t112));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t112) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t112) + (0))), (uint32_t)(uintptr_t)(t112), 1u, 2u, 1u);
E_1002bd60:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t113 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t113));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t113) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t113) + (0))), (uint32_t)(uintptr_t)(t113), 1u, 3u, 3u);
E_1002bd78:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t114 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t114));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t114) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t114) + (0))), (uint32_t)(uintptr_t)(t114), 1u, 4u, 6u);
E_1002bd90:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t115 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t115));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t115) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t115) + (0))), (uint32_t)(uintptr_t)(t115), 1u, 5u, 1u);
E_1002bda8:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t116 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t116));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t116) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t116) + (0))), (uint32_t)(uintptr_t)(t116), 1u, 6u, 3u);
E_1002bdc0:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xbu));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t117 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t117));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t117) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t117) + (0))), (uint32_t)(uintptr_t)(t117), 1u, 0xbu, 0u);
E_1002bdd7:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x18u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t118 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t118));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t118) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t118) + (0))), (uint32_t)(uintptr_t)(t118), 1u, 0x18u, 0u);
E_1002bdee:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(2u));
        t119 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t119));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t119) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t119) + (0))), (uint32_t)(uintptr_t)(t119), 2u, 1u, 1u);
E_1002be06:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(2u));
        t120 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t120));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t120) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t120) + (0))), (uint32_t)(uintptr_t)(t120), 2u, 4u, 1u);
E_1002be1e:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1cu));
        t121 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t121));
        t122 = xi_ld32(XI_PTR(unsigned char *, t121) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t122) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t122), (uint32_t)(uintptr_t)(t121), 0x1cu, 1u);
        t123 = (*out_ecx);
        ecx = t123;
E_1002be34:
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2349)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
            goto L_1002becd;
        }
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1002be45:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x8cu));
        t124 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t124));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t124) + (0));
        t125 = xi_ld32(XI_PTR(unsigned char *, t124) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t125) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t124), 0x8cu, 0u);
        t126 = (*out_edx);
        edx = t126;
E_1002be57:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x23u));
        t127 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t127));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t127) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t127) + (0))), (uint32_t)(uintptr_t)(t127), 0x23u, 3u);
E_1002be6c:
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_1002be75: ;
E_1002be75:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x30u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
        t136 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t136) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t136), (uint32_t)(uintptr_t)(eax), 0x30u, 0u);
        t137 = (*out_ecx);
        ecx = t137;
L_1002be81: ;
E_1002be81:
        eax = (XI_GLOBAL(uint32_t, 0x1045666cu));
L_1002be86: ;
E_1002be86:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1bu));
        t138 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t138));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t138) + (0));
        t139 = xi_ld32(XI_PTR(unsigned char *, t138) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t139) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t138), 0x1bu, 0u);
        t140 = (*out_edx);
        edx = t140;
E_1002be95:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1du));
        t141 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t141));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t141) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t141) + (0))), (uint32_t)(uintptr_t)(t141), 0x1du, 0u);
E_1002bea9:
        if ((XI_GLOBAL(uint32_t, 0x10456a98u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1002bf24:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x12u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0u, 0x12u, 0u);
E_1002bf2f:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
            loc_90 = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
            edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_1002bebd:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
            xi_st32(pnx_sp0 + (-148), (uint32_t)(0x12u));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-156), (uint32_t)(eax));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0u, 0x12u, 2u);
E_1002bec9:
            xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
            loc_90 = 2u;
        }
E_1002bf30:
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x12u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t142 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t142));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t142) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t142) + (0))), (uint32_t)(uintptr_t)(t142), 1u, 0x12u, (uint32_t)(uintptr_t)(loc_90));
E_1002bf46:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0x45u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x18u));
        t143 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t143));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t143) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t143) + (0))), (uint32_t)(uintptr_t)(t143), 0x18u, 0x45u);
E_1002bf5c:
        t144 = xi_ld32(pnx_sp0 + (-124));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t144));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(arg1));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        (XiSkeletonActor_CXiSkeletonActor_PrepareModelsOnce((uint32_t)(uintptr_t)(self), arg1, t144, 0u, 0u, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1002bf70:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        t145 = (XI_GLOBAL(uint32_t, 0x10456904u)) + 1u;
        t146 = (XI_GLOBAL(uint32_t, 0x1045666cu));
        XI_GLOBAL(uint32_t, 0x10456904u) = (uint32_t)(t145);
;
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x16u));
        t147 = xi_ld32(XI_PTR(unsigned char *, t146) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t147));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, t147) + (0));
        t148 = xi_ld32(XI_PTR(unsigned char *, t147) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t148) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t146), (uint32_t)(uintptr_t)(t147), 0x16u, 1u);
        t149 = (*out_edx);
        edx = t149;
E_1002bf93:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x19u));
        t150 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t150));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t150) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t150) + (0))), (uint32_t)(uintptr_t)(t150), 0x19u, 8u);
E_1002bfa8:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0x60u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x18u));
        t151 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t151));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t151) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t151) + (0))), (uint32_t)(uintptr_t)(t151), 0x18u, 0x60u);
E_1002bfbe:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(9u));
        t152 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t152));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t152) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t152) + (0))), (uint32_t)(uintptr_t)(t152), 9u, 2u);
E_1002bfd4:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x8fu));
        t153 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t153));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t153) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t153) + (0))), (uint32_t)(uintptr_t)(t153), 0x8fu, 0u);
E_1002bfec:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t154 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t154));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t154) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t154) + (0))), (uint32_t)(uintptr_t)(t154), 0u, 0x10u, 2u);
E_1002c003:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t155 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t155));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t155) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t155) + (0))), (uint32_t)(uintptr_t)(t155), 0u, 0x11u, 2u);
E_1002c01a:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xdu));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t156 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t156));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t156) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t156) + (0))), (uint32_t)(uintptr_t)(t156), 0u, 0xdu, 3u);
E_1002c031:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xeu));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t157 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t157));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t157) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t157) + (0))), (uint32_t)(uintptr_t)(t157), 0u, 0xeu, 3u);
E_1002c048:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t158 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t158));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t158) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t158) + (0))), (uint32_t)(uintptr_t)(t158), 0u, 1u, 5u);
E_1002c05f:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t159 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t159));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t159) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t159) + (0))), (uint32_t)(uintptr_t)(t159), 0u, 2u, 2u);
E_1002c076:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t160 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t160));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t160) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t160) + (0))), (uint32_t)(uintptr_t)(t160), 0u, 3u, 1u);
E_1002c08d:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t161 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t161));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t161) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t161) + (0))), (uint32_t)(uintptr_t)(t161), 0u, 4u, 5u);
E_1002c0a4:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(5u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t162 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t162));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t162) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t162) + (0))), (uint32_t)(uintptr_t)(t162), 0u, 5u, 2u);
E_1002c0bb:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t163 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t163));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t163) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t163) + (0))), (uint32_t)(uintptr_t)(t163), 0u, 6u, 1u);
E_1002c0d2:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t164 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t164));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t164) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t164) + (0))), (uint32_t)(uintptr_t)(t164), 1u, 1u, 1u);
E_1002c0ea:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t165 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t165));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t165) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t165) + (0))), (uint32_t)(uintptr_t)(t165), 1u, 4u, 1u);
E_1002c102:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0xbu));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t166 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t166));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t166) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t166) + (0))), (uint32_t)(uintptr_t)(t166), 1u, 0xbu, 0u);
E_1002c119:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x18u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(1u));
        t167 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t167));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t167) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t167) + (0))), (uint32_t)(uintptr_t)(t167), 1u, 0x18u, 0u);
E_1002c130:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1bu));
        t168 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t168));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t168) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t168) + (0))), (uint32_t)(uintptr_t)(t168), 0x1bu, 0u);
E_1002c145:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1cu));
        t169 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t169));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t169) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t169) + (0))), (uint32_t)(uintptr_t)(t169), 0x1cu, 0u);
E_1002c15a:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x30u));
        t170 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t170));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t170) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t170) + (0))), (uint32_t)(uintptr_t)(t170), 0x30u, 0u);
E_1002c16f:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x1du));
        t171 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(t171));
        *out_eax = t171;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t172 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        t173 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t171) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t171) + (0))), (uint32_t)(uintptr_t)(t171), 0x1du, 0u);
        t174 = (*out_edx);
        eax = t173;
        edx = t174;
E_1002c184:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t175 = (uint32_t)(uintptr_t)(Model_TranslucentUnbindTexture((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax)));
        eax = t175;
E_1002c18b:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-144), (uint32_t)((XI_GLOBAL(uint32_t, 0x104574acu))));
        *out_eax = eax;
        *out_edx = (XI_GLOBAL(uint32_t, 0x104574acu));
        t176 = (XI_GLOBAL(uint32_t, 0x104574acu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        t177 = pnx_gcall_at(pnx_esp, 0x10038a70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t176));
        t178 = (*out_edx);
        eax = t177;
        edx = t178;
E_1002c199:
        *out_ebx = 0u;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    t179 = (uint32_t)(uintptr_t)(Post_CaptureSceneToTarget(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x9cu), eax, in_ebx, (*out_edx), esi, in_ebx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t180 = (*out_edx);
        eax = t179;
        edx = t180;
E_1002c1a0:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        draw_aura_ring(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x9cu), eax, in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t181 = (*out_edx);
        edx = t181;
E_1002c1a7:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t182 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t182));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t182) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t182) + (0))), (uint32_t)(uintptr_t)(t182), 0u, 0x10u, 1u);
E_1002c1bd:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t183 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t183));
        *out_eax = t183;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
        t184 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        t185 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t183) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t183) + (0))), (uint32_t)(uintptr_t)(t183), 0u, 0x11u, 1u);
        t186 = (*out_edx);
        eax = t185;
        edx = t186;
E_1002c1d4:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        (Model_CompositeTranslucentPass(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self + 0x74u), in_ebx, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1002c1db:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t187 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t187));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t187) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t187) + (0))), (uint32_t)(uintptr_t)(t187), 0u, 0x10u, 2u);
E_1002c1f2:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t188 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t188));
        *out_eax = t188;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        t189 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t188) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t188) + (0))), (uint32_t)(uintptr_t)(t188), 0u, 0x11u, 2u);
        eax = t189;
E_1002c209:
        xi_st32(pnx_sp0 + (-144), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        Shadow_DrawByMode((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x48u), (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), eax, 0u, 0u, edi, esi, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t190 = (*out_edx);
        edx = t190;
E_1002c216:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t191 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t191));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t191) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t191) + (0))), (uint32_t)(uintptr_t)(t191), 0u, 0x10u, 2u);
E_1002c22c:
        xi_st32(pnx_sp0 + (-144), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-148), (uint32_t)(0x11u));
        xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
        t192 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t192));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t192) + (0))) + (252))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t192) + (0))), (uint32_t)(uintptr_t)(t192), 0u, 0x11u, 2u);
    }
E_1002c243:
    t193 = xi_ld32(pnx_sp0 + (-140));
    xi_st32(XI_PTRP(unsigned char *, self) + (180), (uint32_t)((XI_GLOBAL(uint32_t, 0x104574a8u))));
    *out_ebx = xi_ld32(pnx_sp0 + (-128));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = t193;
    *out_ebp = xi_ld32(pnx_sp0 + (-132));
    return;
L_1002becd: ;
E_1002becd:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (2350)) == 0u) goto L_1002be86;
E_1002bed5:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x8cu));
    t128 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t128));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t128) + (0));
    t129 = xi_ld32(XI_PTR(unsigned char *, t128) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t129) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t128), 0x8cu, 3u);
    t130 = (*out_edx);
    edx = t130;
E_1002bee8:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x23u));
    t131 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t131));
    *out_edx = edx;
    t132 = xi_ld32(XI_PTR(unsigned char *, t131) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t132) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t132), (uint32_t)(uintptr_t)(t131), 0x23u, 0u);
    t133 = (*out_ecx);
    t134 = (*out_edx);
    ecx = t133;
    edx = t134;
E_1002befc:
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2351)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        goto L_1002be75;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (2351));
E_1002bf12:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x30u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8cu);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x30u, 1u);
    t135 = (*out_ecx);
    ecx = t135;
E_1002bf1f:
    goto L_1002be81;
L_1002c259: ;
E_1002c259:
    t194 = xi_ld32(pnx_sp0 + (-140));
    xi_st32(XI_PTRP(unsigned char *, self) + (180), (uint32_t)((XI_GLOBAL(uint32_t, 0x104574a8u))));
    *out_ebx = xi_ld32(pnx_sp0 + (-128));
    *out_esi = xi_ld32(pnx_sp0 + (-136));
    *out_edi = t194;
    *out_ebp = xi_ld32(pnx_sp0 + (-132));
    return;
}
