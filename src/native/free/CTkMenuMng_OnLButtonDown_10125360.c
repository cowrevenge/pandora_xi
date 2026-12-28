/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10125360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_OnLButtonDown_10125360.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkInputCtrl_fn_10157720_10157720.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuCtrlData_IsOnWindow_10118c10.h"
#include "CTkMenuCtrlData_OnKeyDown_10118260.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_GetHideMode_101606f0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "CTkMenuMng_OnLButtonDown_inner_step_102347f0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_has_active_focus_menu_on_static_object_10126290.h"
#include "CTkMenuMng_hit_test_cursor_10125fe0.h"
#include "CTkMouse_GetMoveH_10126100.h"
#include "CTkMouse_GetPointMoveH_101260f0.h"
#include "CTkMouse_GetPointMoveV_101260e0.h"
#include "CTkMouse_OnLButtonUp_101252c0.h"
#include "CTkMouse_SetDrawStatus_101252f0.h"
#include "Cursor_HasTargetHover_10126270.h"
#include "KO_MapLocation_fn_10009750_10009750.h"
#include "MenuPanels_ComputeClampedIndex_10234a20.h"
#include "Menu_GetFocusedItem_10160c90.h"
#include "NetCellFont_NoOpB_10118520.h"
#include "NetCellFont_UpdateHoldState4_10125040.h"
#include "NetCellFont_UpdateHoldState5_10125170.h"
#include "TargetMenu_GetNodeIfNotClosed_1015ee20.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiControlActor_SetAutoRunning_100a6070.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "mouse_wheel_mode_is_camera_1025e070.h"

void CTkMenuMng_OnLButtonDown(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
double d109;
    double d119;
    double d122;
    double d125;
    double d128;
    double d131;
    double d132;
    double d136;
    double d142;
    double d146;
    double d182;
    double d185;
    double d20;
    double d24;
    double d27;
    double d52;
    double d53;
    double d59;
    double d60;
    double d63;
    double d68;
    double d74;
    double d78;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_30;
    uint32_t loc_4;
    uint32_t loc_8;
    int64_t q82;
    int64_t q84;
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
    uint32_t t126;
    uint32_t t127;
    uint32_t t129;
    uint32_t t13;
    uint32_t t130;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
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
    uint32_t t183;
    uint32_t t184;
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
    uint32_t t25;
    uint32_t t26;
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
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t6;
    uint32_t t61;
    uint32_t t62;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t83;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10125372u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10125372;
    case 0x10125378u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10125378;
    case 0x10125383u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_10125383;
    case 0x1012538au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1012538a;
    case 0x10125395u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_10125395;
    case 0x1012539fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1012539f;
    case 0x101253a6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_101253a6;
    case 0x101253abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101253ab;
    case 0x101253b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101253b2;
    case 0x101253bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101253bc;
    case 0x101253c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101253c0;
    case 0x101253c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101253c7;
    case 0x101253cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101253cb;
    case 0x101253d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101253d2;
    case 0x101253dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101253dc;
    case 0x101253edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101253ed;
    case 0x101253f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101253f7;
    case 0x101253fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_101253fb;
    case 0x10125409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10125409;
    case 0x1012541eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_1012541e;
    case 0x10125430u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_10125430;
    case 0x10125435u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125435;
    case 0x1012543au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_1012543a;
    case 0x1012545au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1012545a;
    case 0x10125480u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125480;
    case 0x10125485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125485;
    case 0x10125491u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125491;
    case 0x101254a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101254a7;
    case 0x101254aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101254ae;
    case 0x101254b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101254b5;
    case 0x101254b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101254b9;
    case 0x101254c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101254c1;
    case 0x101254cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101254ca;
    case 0x101254ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101254ce;
    case 0x101254d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101254d8;
    case 0x101254dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101254dc;
    case 0x101254e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101254e0;
    case 0x101254f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101254f0;
    case 0x101254f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101254f7;
    case 0x101254fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101254fd;
    case 0x1012550bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1012550b;
    case 0x10125512u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125512;
    case 0x1012551au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1012551a;
    case 0x10125522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125522;
    case 0x10125527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125527;
    case 0x1012552eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012552e;
    case 0x1012553bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012553b;
    case 0x10125549u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125549;
    case 0x10125550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125550;
    case 0x10125558u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125558;
    case 0x10125562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125562;
    case 0x1012556cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012556c;
    case 0x10125570u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125570;
    case 0x1012557fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012557f;
    case 0x10125583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125583;
    case 0x10125587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125587;
    case 0x10125590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125590;
    case 0x101255aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101255ae;
    case 0x101255bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101255bc;
    case 0x101255ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101255cc;
    case 0x101255d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101255d3;
    case 0x101255dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101255da;
    case 0x101255eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101255ea;
    case 0x101255f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101255f5;
    case 0x10125601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125601;
    case 0x1012560du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1012560d;
    case 0x10125618u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125618;
    case 0x10125620u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125620;
    case 0x1012562fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012562f;
    case 0x1012564cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012564c;
    case 0x1012565au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1012565a;
    case 0x10125665u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125665;
    case 0x1012566fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1012566f;
    case 0x10125674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125674;
    case 0x1012567cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_1012567c;
    case 0x10125686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125686;
    case 0x1012568eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012568e;
    case 0x1012569cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012569c;
    case 0x101256a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101256a5;
    case 0x101256aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101256aa;
    case 0x101256bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101256ba;
    case 0x101256c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101256c5;
    case 0x101256cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101256ca;
    case 0x101256d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; goto E_101256d4;
    case 0x101256d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101256d8;
    case 0x101256ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101256dd;
    case 0x101256e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101256e9;
    case 0x101256f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101256f4;
    case 0x101256f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101256f9;
    case 0x101256fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101256fd;
    case 0x10125707u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125707;
    case 0x10125732u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125732;
    case 0x1012573du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012573d;
    case 0x10125744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125744;
    case 0x10125751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125751;
    case 0x10125758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125758;
    case 0x10125765u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125765;
    case 0x1012576cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1012576c;
    case 0x10125777u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125777;
    case 0x1012579cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1012579c;
    case 0x101257a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101257a4;
    case 0x101257b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101257b3;
    case 0x101257bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101257bf;
    case 0x101257c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101257c5;
    case 0x101257ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101257cc;
    case 0x101257d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101257d1;
    case 0x101257dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_101257dc;
    case 0x101257e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101257e1;
    case 0x1012580eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1012580e;
    case 0x10125816u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125816;
    case 0x10125825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125825;
    case 0x10125831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125831;
    case 0x10125837u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125837;
    case 0x10125847u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125847;
    case 0x10125852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125852;
    case 0x1012585cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012585c;
    case 0x10125864u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125864;
    case 0x10125870u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125870;
    case 0x10125877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125877;
    case 0x1012587cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1012587c;
    case 0x10125883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125883;
    case 0x10125888u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125888;
    case 0x10125898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125898;
    case 0x101258a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101258a2;
    case 0x101258a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101258a6;
    case 0x101258aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_101258aa;
    case 0x101258bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101258ba;
    case 0x101258bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101258bf;
    case 0x101258c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_101258c7;
    case 0x101258f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101258f9;
    case 0x101258fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101258fd;
    case 0x10125915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125915;
    case 0x1012592eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1012592e;
    case 0x10125936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125936;
    case 0x10125945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125945;
    case 0x10125951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125951;
    case 0x10125957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125957;
    case 0x1012596au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1012596a;
    case 0x10125978u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125978;
    case 0x1012598du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1012598d;
    case 0x101259a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101259a0;
    case 0x101259aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101259ae;
    case 0x101259c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101259c3;
    case 0x101259d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101259d6;
    case 0x101259e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101259e4;
    case 0x101259f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101259f9;
    case 0x10125a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a0c;
    case 0x10125a1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a1a;
    case 0x10125a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a2f;
    case 0x10125a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a42;
    case 0x10125a50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a50;
    case 0x10125a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a65;
    case 0x10125a78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a78;
    case 0x10125a86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a86;
    case 0x10125a9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125a9b;
    case 0x10125aaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125aae;
    case 0x10125abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125abc;
    case 0x10125ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125ad1;
    case 0x10125ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125ae4;
    case 0x10125af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125af2;
    case 0x10125b0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125b0b;
    case 0x10125b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125b19;
    case 0x10125b2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125b2d;
    case 0x10125b38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125b38;
    case 0x10125b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125b47;
    case 0x10125b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125b67;
    case 0x10125b6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125b6d;
    case 0x10125b80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125b80;
    case 0x10125b87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125b87;
    case 0x10125b93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125b93;
    case 0x10125b98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125b98;
    case 0x10125bafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125baf;
    case 0x10125bbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125bbb;
    case 0x10125bc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125bc0;
    case 0x10125bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125bc7;
    case 0x10125bd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125bd3;
    case 0x10125bd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125bd8;
    case 0x10125befu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125bef;
    case 0x10125bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125bfb;
    case 0x10125c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125c00;
    case 0x10125c05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125c05;
    case 0x10125c0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125c0a;
    case 0x10125c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125c2a;
    case 0x10125c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125c2d;
    case 0x10125c5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125c5e;
    case 0x10125c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125c6f;
    case 0x10125c84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125c84;
    case 0x10125c91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125c91;
    case 0x10125ca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125ca6;
    case 0x10125cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10125cb1;
    case 0x10125cb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125cb7;
    case 0x10125cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125cc1;
    case 0x10125cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125cc5;
    case 0x10125cd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125cd5;
    case 0x10125cdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125cdc;
    case 0x10125cecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125cec;
    case 0x10125cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125cf3;
    case 0x10125d03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125d03;
    case 0x10125d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125d0a;
    case 0x10125d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125d11;
    case 0x10125d1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125d1b;
    case 0x10125d26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125d26;
    case 0x10125d45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d45;
    case 0x10125d4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d4d;
    case 0x10125d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d57;
    case 0x10125d5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d5b;
    case 0x10125d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d63;
    case 0x10125d6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d6b;
    case 0x10125d7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d7a;
    case 0x10125d81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d81;
    case 0x10125d95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d95;
    case 0x10125d9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125d9e;
    case 0x10125da3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125da3;
    case 0x10125dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125dad;
    case 0x10125db7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125db7;
    case 0x10125dbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125dbd;
    case 0x10125dbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125dbf;
    case 0x10125dc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125dc7;
    case 0x10125dcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125dcb;
    case 0x10125dcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125dcd;
    case 0x10125dd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125dd2;
    case 0x10125dd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_10125dd7;
    case 0x10125de1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125de1;
    case 0x10125deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125dee;
    case 0x10125dfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125dfd;
    case 0x10125e01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e01;
    case 0x10125e05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e05;
    case 0x10125e0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e0c;
    case 0x10125e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e14;
    case 0x10125e16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125e16;
    case 0x10125e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125e1a;
    case 0x10125e20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125e20;
    case 0x10125e27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125e27;
    case 0x10125e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e31;
    case 0x10125e35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e35;
    case 0x10125e39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e39;
    case 0x10125e41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e41;
    case 0x10125e53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e53;
    case 0x10125e57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e57;
    case 0x10125e60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e60;
    case 0x10125e62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e62;
    case 0x10125e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e69;
    case 0x10125e6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125e6f;
    case 0x10125e81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125e81;
    case 0x10125e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125e88;
    case 0x10125e8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125e8e;
    case 0x10125e98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e98;
    case 0x10125e9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125e9c;
    case 0x10125ea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125ea3;
    case 0x10125eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125eaa;
    case 0x10125eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125eae;
    case 0x10125eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125eb4;
    case 0x10125ebeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125ebe;
    case 0x10125ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125ec2;
    case 0x10125ecau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125eca;
    case 0x10125ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125ed0;
    case 0x10125edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125eda;
    case 0x10125edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125ede;
    case 0x10125ee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125ee4;
    case 0x10125eeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125eea;
    case 0x10125ef0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125ef0;
    case 0x10125efau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125efa;
    case 0x10125efeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; goto E_10125efe;
    case 0x10125f02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125f02;
    case 0x10125f0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125f0b;
    case 0x10125f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125f12;
    case 0x10125f1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125f1c;
    case 0x10125f23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10125f23;
    default: break;
    }
E_10125360:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t1 = (CTkMenuMng_GetHideMode(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10125372:
    if ((uint8_t)eax == 0u) goto L_1012538a;
E_10125378:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st8(self + (77), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    *out_eax = (uint32_t)(uintptr_t)((CTkMouse_SetDrawStatus(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, ebx, edx, in_esi, ebx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
E_10125383:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = in_ebp;
    return;
L_1012538a: ;
E_1012538a:
    if ((XI_GLOBAL(uint32_t, 0x10666e7cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10666e7cu));
        goto L_101253a6;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10666e7cu));
E_10125395:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st8(self + (77), (uint8_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    *out_eax = (uint32_t)(uintptr_t)((CTkMouse_SetDrawStatus(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, ebx, edx, in_esi, ebx, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
E_1012539f:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = in_ebp;
    return;
L_101253a6: ;
E_101253a6:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t3 = (uint32_t)(uintptr_t)(NetCellFont_UpdateHoldState5(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, ebx, edi, (*out_edx), in_esi, in_fswx, ebx, edi, in_esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101253ab:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t5 = (uint32_t)(uintptr_t)(NetCellFont_UpdateHoldState4((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, ebx, edi, (*out_edx), 0u, 0u, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_101253b2:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t7 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_101253bc:
    if ((uint8_t)eax != 0u)
    {
E_101253c0:
        if (xi_ld8(self + (77)) == 3u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (77));
            goto L_101253cb;
        }
        eax = (eax & 0xffffff00u) | xi_ld8(self + (77));
E_101253c7:
        if ((uint8_t)eax != 6u) goto L_101253d2;
L_101253cb: ;
E_101253cb:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t9 = (uint32_t)(uintptr_t)((CTkMouse_OnLButtonUp((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
        t10 = (*out_edx);
        eax = t9;
        edx = t10;
    }
L_101253d2: ;
E_101253d2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t11 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101253dc:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st8(pnx_sp0 + (-25), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (eax == 0u)
    {
        loc_18 = eax;
        loc_14 = 0u;
    }
    else
    {
        loc_18 = eax;
E_101253ed:
        t13 = xi_ld32(XI_PTR(unsigned char *, eax) + (136));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t13));
        loc_14 = t13;
    }
E_101253f7:
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
    else
    {
E_101253fb:
        t14 = xi_ld32(self + (4));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
        t15 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t15));
        edx = t15;
        loc_8 = t14;
        loc_4 = t15;
    }
E_10125409:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_8));
    *out_eax = loc_4;
    *out_edx = edx;
    t16 = (XI_GLOBAL(uint32_t, 0x1057876cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t17 = (CTkInputCtrl_fn_10157720(XI_CAST(struct CTkInputCtrl *, t16), loc_8, loc_4, pnx_st, pnx_top, 0u), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_1012541e:
    d20 = (double)xi_ldf32(self + (72));
    if ((xi_fsw(d20, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
E_10125485:
        t32 = xi_ld32(self + (4));
        t33 = xi_ld32(self + (8));
        xi_st32(self + (12), (uint32_t)(t32));
        xi_st32(self + (16), (uint32_t)(t33));
        eax = t32;
        ecx = t33;
    }
    else
    {
        eax = xi_fsw(d20, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10125430:
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t21 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        t22 = (*out_ecx);
        t23 = (*out_edx);
        d24 = xi_fpop(pnx_st, pnx_top);
        eax = t21;
        ecx = t22;
        edx = t23;
        x0 = d24;
E_10125435:
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, x0);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t25 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_ecx);
        eax = t25;
        ecx = t26;
E_1012543a:
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(int16_t)eax));
        d27 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (72)) - (double)(int32_t)(uint32_t)(int16_t)eax);
        xi_stf32(self + (72), (float)((float)d27));
        if ((xi_fsw(d27, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            edx = (uint32_t)(int16_t)eax;
            eax = xi_fsw(d27, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10125480:
            xi_st32(self + (72), (uint32_t)(0u));
        }
        else
        {
E_1012545a:
            t28 = xi_ld32(self + (12)) + (uint32_t)((int32_t)(xi_ld32(self + (4)) - xi_ld32(self + (12)) - (uint32_t)((int32_t)(xi_ld32(self + (4)) - xi_ld32(self + (12))) >> 0x1fu)) >> 1u);
            t29 = xi_ld32(self + (16));
            xi_st32(self + (12), (uint32_t)(t28));
            t30 = t29 + (uint32_t)((int32_t)(xi_ld32(self + (8)) - t29 - (uint32_t)((int32_t)(xi_ld32(self + (8)) - t29) >> 0x1fu)) >> 1u);
            t31 = xi_ld32(self + (8));
            xi_st32(self + (16), (uint32_t)(t30));
            eax = t30;
            ecx = t29;
            edx = (uint32_t)((int32_t)(t31 - t29) >> 0x1fu);
        }
    }
E_10125491:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = xi_ld32(self + (24));
    *out_edx = edx;
    t34 = xi_ld32(self + (24));
    t35 = xi_ld32(self + (20));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t36 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 1u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    ebx = t34;
    edi = t35;
E_101254a7:
    if ((uint8_t)eax == 1u)
    {
E_101254ae:
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t39 = (CTkMenuMng_has_active_focus_menu_on_static_object(eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
E_101254b5:
        if ((uint8_t)eax != 0u)
        {
E_101254b9:
            if (xi_ld32(pnx_sp0 + (-24)) == 0u)
            {
                ecx = xi_ld32(pnx_sp0 + (-24));
            }
            else
            {
                ecx = xi_ld32(pnx_sp0 + (-24));
E_101254c1:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t42 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)));
                t43 = (*out_ecx);
                t44 = (*out_edx);
                eax = t42;
                ecx = t43;
                edx = t44;
E_101254ca:
                if ((uint8_t)eax != 0u)
                {
E_101254ce:
                    *out_eax = eax;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                    t45 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t46 = (*out_ecx);
                    t47 = (*out_edx);
                    eax = t45;
                    ecx = t46;
                    edx = t47;
E_101254d8:
                    if ((uint8_t)eax == 0u)
                    {
E_101254dc:
                        xi_st8(self + (84), (uint8_t)(1u));
                    }
                }
            }
        }
    }
E_101254e0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t48 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 4u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_101254f0:
    if ((uint8_t)eax == 0u)
    {
E_101254f7:
        xi_st8(self + (85), (uint8_t)((uint8_t)eax));
        xi_st8(self + (84), (uint8_t)((uint8_t)eax));
    }
E_101254fd:
    if (xi_ld8(self + (77)) > 6u)
    {
        eax = xi_ld8(self + (77));
        goto L_10125d11;
    }
    eax = xi_ld8(self + (77));
E_1012550b:
    t51 = xi_ld32(XI_PTR(unsigned char *, 0x10125f2cu + eax * 4u));
    switch (t51 - XI_RD)
    {
    case 0x10125512u: goto L_10125512;
    case 0x10125527u: goto L_10125527;
    case 0x101256aau: goto L_101256aa;
    case 0x101256cau: goto L_101256ca;
    case 0x10125888u: goto L_10125888;
    case 0x10125b19u: goto L_10125b19;
    default: XI_TRAP(0x1012550bu, "switch");
    }
    return;
L_10125512: ;
E_10125512:
    if (edi != 0u) goto L_10125d0a;
E_1012551a:
    if (ebx == 0u) goto L_10125d11;
E_10125522:
L_10125d0a: ;
E_10125d0a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t195 = (uint32_t)(uintptr_t)((CTkMouse_OnLButtonUp((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t196 = (*out_edx);
    eax = t195;
    edx = t196;
L_10125d11: ;
E_10125d11:
    if (xi_ld8(self + (77)) != 2u) goto L_10125e16;
E_10125d1b:
    if (xi_ld8(self + (78)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (78));
        goto L_10125e16;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (78));
E_10125d26:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
    t197 = xi_ld16(self + (80));
    t198 = xi_ld16(self + (82));
    xi_st16(self + (80), (uint16_t)(0u));
    xi_st16(self + (82), (uint16_t)(0xffffu));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t199 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), (uint32_t *)(uintptr_t)(out_ecx));
    t200 = (*out_edx);
    eax = t199;
    edx = t200;
    ebx = (ebx & 0xffff0000u) | t197;
    edi = (edi & 0xffff0000u) | t198;
E_10125d45:
    if ((uint8_t)eax != 0u)
    {
E_10125d4d:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x2cu;
        t201 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t202 = (*out_edx);
        eax = t201;
        edx = t202;
E_10125d57:
        if ((uint8_t)eax == 0u)
        {
E_10125d5b:
            if (xi_ld32(pnx_sp0 + (-24)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-24));
            }
            else
            {
E_10125d63:
                if (xi_ld32(pnx_sp0 + (-20)) != 0u)
                {
                    ecx = xi_ld32(pnx_sp0 + (-20));
E_10125d6b:
                    t203 = xi_ld32(pnx_sp0 + (-4));
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(t203));
                    t204 = xi_ld32(pnx_sp0 + (-8));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(t204));
                    pnx_esp = pnx_sp0_src - 0x2cu;
                    t205 = CTkMenuMng_OnLButtonDown_inner_step(XI_CAST(unsigned char *, ecx), t204, t203, (*out_edx), (pnx_esp - 0xcu), t204, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    eax = t205;
E_10125d7a:
                    xi_st8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (40), (uint8_t)((uint8_t)eax));
                }
E_10125d81:
                xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-25))));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
                t206 = xi_ld32(pnx_sp0 + (-24));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-25));
                pnx_esp = pnx_sp0_src - 0x2cu;
    t207 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, t206), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(pnx_sp0_src + (uint32_t)(-25)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), ebp, ebx, edi, (*out_edx), 0u, 0u, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                t208 = (*out_edx);
                eax = t207;
                edx = t208;
                ebp = t206;
E_10125d95:
                xi_st16(self + (82), (uint16_t)((uint16_t)eax));
                if ((int16_t)eax > 0)
                {
E_10125d9e:
                    if ((uint16_t)eax != (uint16_t)edi)
                    {
E_10125da3:
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
                        *out_ebx = ebx;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x2cu;
                        t209 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, ebp), eax, 0u, in_df, eax, ebp, ebx, edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, zf, edi, in_esi, (pnx_esp - 0xcu), eax, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                        t210 = (*out_edx);
                        eax = t209;
                        edx = t210;
                    }
                }
E_10125dad:
                if ((int16_t)ebx <= 0)
                {
                    edi = 1u;
                    zf = (uint16_t)ebx == 0u;
                }
                else
                {
E_10125db7:
                    edi = 0xffffffffu;
                    zf = (uint16_t)ebx == 0u;
                }
E_10125dbd:
                if (zf) goto L_10125dd7;
L_10125dbf: ;
E_10125dbf:
                if ((int32_t)edi <= 0)
                {
                    ecx = ebp;
                    ebx = ebx + edi;
E_10125dcb:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x16u));
                    loc_30 = 0x16u;
                }
                else
                {
                    ecx = ebp;
                    ebx = ebx + edi;
E_10125dc7:
                    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x17u));
                    loc_30 = 0x17u;
                }
E_10125dcd:
                *out_ebx = ebx;
                *out_edi = edi;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x2cu;
                t211 = CTkMenuCtrlData_OnKeyDown(0u, XI_CAST(unsigned char *, ecx), loc_30, in_af, in_cf, in_df, eax, ebp, ebx, edi, (*out_edx), in_esi, in_of, in_pf, in_sf, zf, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t212 = (*out_edx);
                eax = t211;
                edx = t212;
E_10125dd2:
                if ((uint16_t)ebx != 0u) goto L_10125dbf;
            }
        }
    }
L_10125dd7: ;
E_10125dd7:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t213 = (CTkMenuMng_fn_10126510(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t214 = (*out_edx);
    eax = t213;
    edx = t214;
E_10125de1:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    if (eax == 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-44));
        edi = xi_ld32(pnx_sp0 + (-24));
        goto L_10125e1a;
    }
    ebp = xi_ld32(pnx_sp0 + (-44));
    edi = xi_ld32(pnx_sp0 + (-24));
    loc_10 = eax;
L_10125dee: ;
E_10125dee:
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t215 = (TargetMenu_GetNodeIfNotClosed((*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t216 = (*out_edx);
    eax = t215;
    edx = t216;
E_10125dfd:
    if (eax != 0u)
    {
E_10125e01:
        if (eax != edi)
        {
E_10125e05:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            *out_eax = (NetCellFont_NoOpB(), 0u);
            t217 = (*out_edx);
            edx = t217;
        }
    }
E_10125e0c:
    if (xi_ld32(pnx_sp0 + (-16)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_10125dee;
    }
    eax = xi_ld32(pnx_sp0 + (-16));
E_10125e14:
L_10125e1a: ;
E_10125e1a:
    if (xi_ld8(self + (77)) == 3u)
    {
E_10125e20:
        if (xi_ld8(self + (78)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (78));
E_10125e27:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t218 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), (uint32_t *)(uintptr_t)(out_ecx));
            t219 = (*out_edx);
            eax = t218;
            edx = t219;
E_10125e31:
            if ((uint8_t)eax == 0u) goto L_10125e62;
E_10125e35:
            if (xi_ld32(self + (0)) != edi) goto L_10125e62;
E_10125e39:
            if (xi_ld32(pnx_sp0 + (-20)) == 0u) goto L_10125e62;
            ecx = xi_ld32(pnx_sp0 + (-20));
E_10125e41:
            t220 = xi_ld32(self + (8)) - xi_ld32(self + (32));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t220));
            t221 = xi_ld32(self + (108));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t221));
            *out_eax = t220;
            *out_edx = t221;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t222 = MenuPanels_ComputeClampedIndex(XI_CAST(unsigned char *, ecx), t221, t220, t220, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t223 = (*out_edx);
            eax = t222;
            edx = t223;
E_10125e53:
            if ((uint8_t)eax != 0u)
            {
E_10125e57:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x1bu));
                *out_ebx = ebx;
                *out_edi = edi;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                *out_eax = CTkMenuCtrlData_OnKeyDown(0u, XI_CAST(unsigned char *, edi), 0x1bu, in_af, in_cf, in_df, eax, ebp, ebx, edi, (*out_edx), in_esi, in_of, in_pf, in_sf, zf, edi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t224 = (*out_edx);
                edx = t224;
E_10125e60: ;
            }
        }
    }
L_10125e6f: ;
E_10125e6f:
    xi_st8(self + (76), (uint8_t)(0u));
    if (xi_ld8(self + (77)) > 6u) goto L_10125f02;
    eax = xi_ld8(self + (77));
E_10125e81:
    t226 = xi_ld32(XI_PTR(unsigned char *, 0x10125f48u + eax * 4u));
    switch (t226 - XI_RD)
    {
    case 0x10125e88u: goto L_10125e88;
    case 0x10125e8eu: goto L_10125e8e;
    case 0x10125eb4u: goto L_10125eb4;
    case 0x10125ed0u: goto L_10125ed0;
    case 0x10125ee4u: goto L_10125ee4;
    case 0x10125eeau: goto L_10125eea;
    case 0x10125ef0u: goto L_10125ef0;
    default: XI_TRAP(0x10125e81u, "switch");
    }
    return;
L_10125527: ;
E_10125527:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t158 = (uint32_t)(uintptr_t)((CTkMouse_OnLButtonUp((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t159 = (*out_ecx);
    t160 = (*out_edx);
    eax = t158;
    ecx = t159;
    edx = t160;
E_1012552e:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    if (xi_ld8(self + (77)) != 2u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (77));
        goto L_1012564c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (77));
E_1012553b:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t161 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 1u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t162 = (*out_ecx);
    t163 = (*out_edx);
    eax = t161;
    ecx = t162;
    edx = t163;
E_10125549:
    if ((uint8_t)eax != 1u) goto L_101255bc;
E_10125550:
    if (xi_ld32(pnx_sp0 + (-20)) == 0u)
    {
        edi = xi_ld32(pnx_sp0 + (-20));
        goto L_101255ae;
    }
    edi = xi_ld32(pnx_sp0 + (-20));
E_10125558:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (12)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (16)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
        goto L_101255ae;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
E_10125562:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t164 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t165 = (*out_ecx);
    t166 = (*out_edx);
    eax = t164;
    ecx = t165;
    edx = t166;
E_1012556c:
    if ((uint8_t)eax != 0u) goto L_101255ae;
E_10125570:
    t167 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t167));
    t168 = xi_ld32(self + (4));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t168));
    *out_edx = t168;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t169 = CTkMenuMng_OnLButtonDown_inner_step(XI_CAST(unsigned char *, edi), t168, t167, (*out_edx), (pnx_esp - 0xcu), t168, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t170 = (*out_ecx);
    t171 = (*out_edx);
    eax = t169;
    ecx = t170;
    edx = t171;
E_1012557f:
    if ((uint8_t)eax == 0u) goto L_101255ae;
E_10125583:
    if ((uint8_t)eax == 3u) goto L_10125590;
E_10125587:
    xi_st8(self + (134), (uint8_t)(1u));
L_101255bc: ;
E_101255bc:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t174 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 5u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t175 = (*out_ecx);
    t176 = (*out_edx);
    eax = t174;
    ecx = t175;
    edx = t176;
E_101255cc:
    if ((uint8_t)eax == 1u)
    {
E_101255d3:
        xi_st8(self + (134), (uint8_t)(0u));
    }
E_101255da:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x96u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t177 = CTkInputCtrl_fn_10123a70(0x3eu, 0x96u, 1u, (*out_edx), (pnx_esp - 0x20u), 0x96u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t178 = (*out_edx);
    eax = t177;
    edx = t178;
E_101255ea:
    if ((uint8_t)eax == 1u)
    {
E_101255f5:
        if (xi_ld32(pnx_sp0 + (-24)) == 0u)
        {
            edi = xi_ld32(pnx_sp0 + (-24));
        }
        else
        {
            edi = xi_ld32(pnx_sp0 + (-24));
E_10125601:
            if (xi_ld32(pnx_sp0 + (-20)) == 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                eax = xi_ld32(pnx_sp0 + (-20));
E_1012560d:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
                *out_eax = eax;
                *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t179 = (uint32_t)(uintptr_t)(CTkMenuCtrlData_IsOnWindow(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)));
                t180 = (*out_ecx);
                t181 = (*out_edx);
                eax = t179;
                ecx = t180;
                edx = t181;
E_10125618:
                if ((uint8_t)eax != 0u)
                {
E_10125620:
                    d182 = (double)xi_ldf32(self + (128));
                    xi_st8(self + (77), (uint8_t)(6u));
                    xi_fpush(pnx_st, pnx_top, d182);
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                    t183 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                    eax = t183;
E_1012562f:
                    xi_st32(self + (0), (uint32_t)(edi));
                    t184 = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(t184));
                    d185 = xi_fr(pnx_fcw, (double)(int32_t)t184 * (double)(XI_GLOBAL(float, 0x10329d38u)));
                    xi_stf32(self + (124), (float)((float)d185));
                    edx = (uint32_t)((int32_t)eax >> 0x1fu);
                    eax = t184;
                }
            }
        }
    }
    goto L_10125d11;
L_10125590: ;
E_10125590:
    t172 = xi_ld32(pnx_sp0 + (-24));
    xi_st8(self + (77), (uint8_t)(3u));
    t173 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
    xi_st32(self + (0), (uint32_t)(t172));
    xi_st32(self + (108), (uint32_t)(t173));
    xi_st8(self + (134), (uint8_t)(1u));
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = in_ebp;
    return;
L_101255ae: ;
E_101255ae:
    xi_st32(self + (116), (uint32_t)(0x41c80000u));
    xi_st8(self + (134), (uint8_t)(0u));
    goto L_101255bc;
L_1012564c: ;
E_1012564c:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t186 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8cu, 5u, (*out_edx), (pnx_esp - 0x20u), 0x8cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t187 = (*out_edx);
    eax = t186;
    edx = t187;
E_1012565a:
    if ((uint8_t)eax == 1u)
    {
E_10125665:
        if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u) goto L_1012567c;
        ecx = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_1012566f:
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t188 = CKaTarget_GetTargetActor(XI_CAST(unsigned char *, ecx), (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
        t189 = (*out_edx);
        eax = t188;
        edx = t189;
E_10125674:
        if (eax != 0u) goto L_10125d11;
L_1012567c: ;
E_1012567c:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t190 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t191 = (*out_ecx);
        t192 = (*out_edx);
        eax = t190;
        ecx = t191;
        edx = t192;
E_10125686:
        if (eax != 0u)
        {
E_1012568e:
            if ((XI_GLOBAL(uint8_t, 0x10487f81u)) != 0u)
            {
E_1012569c:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                *out_ebx = ebx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t193 = (XiControlActor_SetAutoRunning(0u, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t194 = (*out_edx);
                eax = t193;
                edx = t194;
E_101256a5: ;
            }
        }
    }
    goto L_10125d11;
L_101256aa: ;
E_101256aa:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t156 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 4u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t157 = (*out_edx);
    eax = t156;
    edx = t157;
E_101256ba:
    if ((uint8_t)eax == 1u) goto L_10125d11;
E_101256c5:
    goto L_10125d0a;
L_101256ca: ;
E_101256ca:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t110 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t111 = (*out_ecx);
    t112 = (*out_edx);
    eax = t110;
    ecx = t111;
    edx = t112;
E_101256d4:
    if ((uint8_t)eax == 0u)
    {
        edi = 0x8bu;
    }
    else
    {
E_101256d8:
        edi = 0x96u;
    }
E_101256dd:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t113 = CTkInputCtrl_fn_10123a70(0x3eu, edi, 4u, (*out_edx), (pnx_esp - 0x20u), edi, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t114 = (*out_ecx);
    t115 = (*out_edx);
    eax = t113;
    ecx = t114;
    edx = t115;
E_101256e9:
    if ((uint8_t)eax != 1u) goto L_10125d0a;
E_101256f4:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t116 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    eax = t116;
    ecx = t117;
    edx = t118;
E_101256f9:
    if ((uint8_t)eax == 0u) goto L_1012573d;
E_101256fd:
    if (xi_ld8(self + (172)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (172));
        goto L_1012573d;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(self + (172));
E_10125707:
    d119 = xi_fr(pnx_fcw, -(double)xi_ldf32(self + (168)) - (double)(XI_GLOBAL(float, 0x1032d430u)));
    XI_GLOBAL(float, 0x1036e5f4u) = (float)d119;
;
    if (!(d119 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d119, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)(XI_GLOBAL(float, 0x1036e5f4u));
        goto L_10125816;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d119, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
    x0 = (double)(XI_GLOBAL(float, 0x1036e5f4u));
E_10125732:
    x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
L_10125831: ;
E_10125831:
    XI_GLOBAL(float, 0x1036e5f4u) = (float)x0;
;
L_10125837: ;
E_10125837:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t147 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8cu, 1u, (*out_edx), (pnx_esp - 0x20u), 0x8cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t148 = (*out_edx);
    eax = t147;
    edx = t148;
E_10125847:
    if ((uint8_t)eax == 1u)
    {
E_10125852:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        t149 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t150 = (*out_ecx);
        t151 = (*out_edx);
        eax = t149;
        ecx = t150;
        edx = t151;
E_1012585c:
        if (eax != 0u)
        {
E_10125864:
            if ((XI_GLOBAL(uint8_t, 0x10487f81u)) == 0u)
            {
                ecx = eax;
E_1012587c:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                *out_ebx = ebx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t154 = (XiControlActor_SetAutoRunning(1u, (pnx_esp - 0x8u), 1u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t155 = (*out_edx);
                eax = t154;
                edx = t155;
E_10125883: ;
            }
            else
            {
                ecx = eax;
E_10125870:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                *out_ebx = ebx;
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t152 = (XiControlActor_SetAutoRunning(0u, (pnx_esp - 0x8u), 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t153 = (*out_edx);
                eax = t152;
                edx = t153;
E_10125877: ;
            }
        }
    }
    goto L_10125d11;
L_1012573d: ;
E_1012573d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t120 = (uint32_t)(uintptr_t)(CTkMouse_GetPointMoveV((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, 0u));
    t121 = (*out_edx);
    d122 = xi_fpop(pnx_st, pnx_top);
    eax = t120;
    edx = t121;
    x0 = d122;
E_10125744:
    if (x0 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10125765;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10125751:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t123 = (uint32_t)(uintptr_t)(CTkMouse_GetPointMoveH((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), pnx_st, pnx_top, 0u));
    t124 = (*out_edx);
    d125 = xi_fpop(pnx_st, pnx_top);
    eax = t123;
    edx = t124;
    x0 = d125;
E_10125758:
    if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_101257c5;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
L_10125765: ;
E_10125765:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t126 = (uint32_t)(uintptr_t)(CTkMouse_GetMoveH((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-40)), pnx_st, pnx_top, 0u));
    t127 = (*out_edx);
    d128 = xi_fpop(pnx_st, pnx_top);
    eax = t126;
    edx = t127;
    x0 = d128;
E_1012576c:
    xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x0));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t129 = (uint32_t)(uintptr_t)(CTkMenuMng_hit_test_cursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-40)), (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t130 = (*out_edx);
    d131 = xi_fpop(pnx_st, pnx_top);
    eax = t129;
    edx = t130;
    x0 = d131;
E_10125777:
    d132 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2(x0, (double)xi_ldf32(pnx_sp0 + (-16)))) - (double)(XI_GLOBAL(float, 0x1032d430u)));
    XI_GLOBAL(float, 0x1036e5f4u) = (float)d132;
;
    if (!(d132 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d132, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)(XI_GLOBAL(float, 0x1036e5f4u));
        goto L_101257a4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d132, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
    x0 = (double)(XI_GLOBAL(float, 0x1036e5f4u));
E_1012579c:
    x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
L_101257bf: ;
E_101257bf:
    XI_GLOBAL(float, 0x1036e5f4u) = (float)x0;
;
L_101257c5: ;
E_101257c5:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t133 = (uint32_t)(uintptr_t)(CTkMenuMng_hit_test_cursor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-40)), (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)));
    t134 = (*out_ecx);
    t135 = (*out_edx);
    d136 = xi_fpop(pnx_st, pnx_top);
    eax = t133;
    ecx = t134;
    edx = t135;
    x0 = d136;
E_101257cc:
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t137 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t138 = (*out_edx);
    eax = t137;
    edx = t138;
E_101257d1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t139 = (uint32_t)(uintptr_t)(CTkMouse_GetMoveH((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), xi_ld32(pnx_sp0 + (-40)), pnx_st, pnx_top, 0u));
    t140 = (*out_ecx);
    t141 = (*out_edx);
    d142 = xi_fpop(pnx_st, pnx_top);
    eax = t139;
    ecx = t140;
    edx = t141;
    x0 = d142;
E_101257dc:
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t143 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t144 = (*out_ecx);
    t145 = (*out_edx);
    eax = t143;
    ecx = t144;
    edx = t145;
E_101257e1:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    d146 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)(int32_t)xi_ld32(pnx_sp0 + (-12)), (double)(int32_t)eax)) - (double)(XI_GLOBAL(float, 0x1032d430u)));
    XI_GLOBAL(float, 0x1036e5f4u) = (float)d146;
;
    if (!(d146 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d146, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)(XI_GLOBAL(float, 0x1036e5f4u));
        goto L_10125816;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d146, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
    x0 = (double)(XI_GLOBAL(float, 0x1036e5f4u));
E_1012580e:
    x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
    goto L_10125831;
L_101257a4: ;
E_101257a4:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_101257c5;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_101257b3:
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1036e5f4u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
    goto L_101257bf;
L_10125816: ;
E_10125816:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10125837;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10125825:
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1036e5f4u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
    goto L_10125831;
L_10125888: ;
E_10125888:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t97 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8cu, 4u, (*out_edx), (pnx_esp - 0x20u), 0x8cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t98 = (*out_ecx);
    t99 = (*out_edx);
    eax = t97;
    ecx = t98;
    edx = t99;
E_10125898:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t100 = (mouse_wheel_mode_is_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t101 = (*out_ecx);
    t102 = (*out_edx);
    ecx = t101;
    edx = t102;
    ebx = (ebx & 0xffffff00u) | (uint8_t)eax;
    eax = t100;
E_101258a2:
    if ((uint8_t)eax == 0u) goto L_101258bf;
E_101258a6:
    if ((uint8_t)ebx != 0u) goto L_101258c7;
E_101258aa:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t103 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 4u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_101258ba:
    ebx = (ebx & 0xffffff00u) | (uint8_t)eax;
L_101258bf: ;
E_101258bf:
    if ((uint8_t)ebx == 0u) goto L_10125d0a;
L_101258c7: ;
E_101258c7:
    t105 = xi_ld32(self + (8)) - xi_ld32(self + (60));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t105));
    t106 = xi_ld32(self + (4)) - xi_ld32(self + (56));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t106));
    t107 = xi_ld32(self + (56));
    t108 = xi_ld32(self + (60));
    d109 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, atan2((double)(int32_t)t105, (double)(int32_t)t106)) - (double)(XI_GLOBAL(float, 0x1032d430u)));
    XI_GLOBAL(float, 0x1036e634u) = (float)d109;
;
    if (t106 != 0u)
    {
        eax = t106;
        ebx = t107;
        edi = t108;
        goto L_10125915;
    }
    eax = t106;
    ecx = t105;
    ebx = t107;
    edi = t108;
E_101258f9:
    if (ecx != 0u) goto L_10125915;
E_101258fd:
    XI_GLOBAL(uint32_t, 0x1036e634u) = (uint32_t)(0xbfc90e56u);
;
    xi_st16(self + (166), (uint16_t)(0xcu));
    goto L_10125d11;
L_10125915: ;
E_10125915:
    if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)(XI_GLOBAL(float, 0x1036e634u));
        goto L_10125936;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 1u, in_fswx);
    x0 = (double)(XI_GLOBAL(float, 0x1036e634u));
E_1012592e:
    x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329d2cu)));
L_10125951: ;
E_10125951:
    XI_GLOBAL(float, 0x1036e634u) = (float)x0;
;
L_10125957: ;
E_10125957:
    if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x103332c0u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332c0u)), (*pnx_top), 0u, in_fswx);
E_10125978:
        if ((xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332c0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
        {
            eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332c0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
            goto L_101259ae;
        }
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332c0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_1012598d:
        if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x103332bcu))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332bcu)), (*pnx_top), 0u, in_fswx);
            goto L_101259ae;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332bcu)), (*pnx_top), 0u, in_fswx);
E_101259a0:
        xi_st16(self + (166), (uint16_t)(0xbu));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332c0u)), (*pnx_top), 0u, in_fswx);
E_1012596a:
        xi_st16(self + (166), (uint16_t)(0xau));
    }
    goto L_10125d11;
L_10125936: ;
E_10125936:
    if ((xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        goto L_10125957;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_10125945:
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1036e634u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
    goto L_10125951;
L_101259ae: ;
E_101259ae:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332bcu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332bcu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_101259e4;
    }
    eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332bcu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_101259c3:
    if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x103332b8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b8u)), (*pnx_top), 0u, in_fswx);
        goto L_101259e4;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b8u)), (*pnx_top), 0u, in_fswx);
E_101259d6:
    xi_st16(self + (166), (uint16_t)(0xcu));
    goto L_10125d11;
L_101259e4: ;
E_101259e4:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10125a1a;
    }
    eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_101259f9:
    if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x103332b4u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b4u)), (*pnx_top), 0u, in_fswx);
        goto L_10125a1a;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b4u)), (*pnx_top), 0u, in_fswx);
E_10125a0c:
    xi_st16(self + (166), (uint16_t)(0xdu));
    goto L_10125d11;
L_10125a1a: ;
E_10125a1a:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b4u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b4u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10125a50;
    }
    eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b4u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10125a2f:
    if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x10330274u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x10330274u)), (*pnx_top), 0u, in_fswx);
        goto L_10125a50;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x10330274u)), (*pnx_top), 0u, in_fswx);
E_10125a42:
    xi_st16(self + (166), (uint16_t)(0xeu));
    goto L_10125d11;
L_10125a50: ;
E_10125a50:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x10330274u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x10330274u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10125a86;
    }
    eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x10330274u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10125a65:
    if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x103332b0u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b0u)), (*pnx_top), 0u, in_fswx);
        goto L_10125a86;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b0u)), (*pnx_top), 0u, in_fswx);
E_10125a78:
    xi_st16(self + (166), (uint16_t)(0xfu));
    goto L_10125d11;
L_10125a86: ;
E_10125a86:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b0u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10125abc;
    }
    eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332b0u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10125a9b:
    if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x103332acu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332acu)), (*pnx_top), 0u, in_fswx);
        goto L_10125abc;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332acu)), (*pnx_top), 0u, in_fswx);
E_10125aae:
    xi_st16(self + (166), (uint16_t)(0x10u));
    goto L_10125d11;
L_10125abc: ;
E_10125abc:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332acu)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332acu)), (*pnx_top), 0u, in_fswx) & 0x100u;
        goto L_10125af2;
    }
    eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332acu)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10125ad1:
    if (!((double)(XI_GLOBAL(float, 0x1036e634u)) < (double)(XI_GLOBAL(float, 0x103332a8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332a8u)), (*pnx_top), 0u, in_fswx);
        goto L_10125af2;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332a8u)), (*pnx_top), 0u, in_fswx);
E_10125ae4:
    xi_st16(self + (166), (uint16_t)(0x11u));
    goto L_10125d11;
L_10125af2: ;
E_10125af2:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332a8u)), (*pnx_top), 0u, in_fswx) & 0x100u) != 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332a8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
    }
    else
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x1036e634u)), (double)(XI_GLOBAL(float, 0x103332a8u)), (*pnx_top), 0u, in_fswx) & 0x100u;
E_10125b0b:
        xi_st16(self + (166), (uint16_t)(0xau));
    }
    goto L_10125d11;
L_10125b19: ;
E_10125b19:
    d52 = (double)xi_ldf32(self + (124));
    if (!(d52 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d52, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10125c00;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d52, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10125b2d:
    *out_ecx = ecx;
    d53 = (double)xi_ldf32(self + (128));
    xi_fpush(pnx_st, pnx_top, d53);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t54 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t55 = (*out_ecx);
    eax = t54;
    ecx = t55;
E_10125b38:
    t56 = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t56));
    if ((eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) == (uint32_t)((int32_t)eax >> 0x1fu))
    {
        edx = (uint32_t)((int32_t)eax >> 0x1fu);
        eax = t56;
        goto L_10125c00;
    }
    eax = t56;
    loc_10 = t56;
E_10125b47:
    xi_st16(self + (68), (uint16_t)((uint16_t)(xi_ld16(self + (68)) + 1u)));
    t57 = xi_ld16(self + (68));
    t58 = xi_ld32(self + (64));
    d59 = xi_fr(pnx_fcw, (double)(int32_t)loc_10 * (double)(XI_GLOBAL(float, 0x10329d38u)));
    xi_stf32(self + (124), (float)((float)d59));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t58) + (0)) + (uint32_t)(int16_t)t57 * 4u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, t58) + (0));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, t58) + (0));
E_10125b67:
        xi_st16(self + (68), (uint16_t)(0u));
    }
E_10125b6d:
    d60 = (double)xi_ldf32(self + (128));
    if (eax != 8u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d60, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10125bc0:
        if ((eax & 0x4100u) != 0u)
        {
            eax = eax & 0x4100u;
E_10125bd8:
            d68 = (double)xi_ldf32(self + (128));
            if (!(d68 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d68, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d68, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10125bef:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x16u));
                *out_ebx = ebx;
                *out_edi = edi;
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t69 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x16u, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                t70 = (*out_edx);
                eax = t69;
                edx = t70;
E_10125bfb: ;
            }
        }
        else
        {
            eax = eax & 0x4100u;
E_10125bc7:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x17u));
            *out_ebx = ebx;
            *out_edi = edi;
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t66 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x17u, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t67 = (*out_edx);
            eax = t66;
            edx = t67;
E_10125bd3: ;
        }
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d60, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10125b80:
        if ((eax & 0x4100u) != 0u)
        {
            eax = eax & 0x4100u;
E_10125b98:
            d63 = (double)xi_ldf32(self + (128));
            if (!(d63 < (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d63, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d63, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_10125baf:
                xi_st32(pnx_sp0 + (-44), (uint32_t)(0x18u));
                *out_ebx = ebx;
                *out_edi = edi;
                *out_eax = eax;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
                t64 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x18u, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                t65 = (*out_edx);
                eax = t64;
                edx = t65;
E_10125bbb: ;
            }
        }
        else
        {
            eax = eax & 0x4100u;
E_10125b87:
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0x19u));
            *out_ebx = ebx;
            *out_edi = edi;
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t61 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x19u, 0u, 0u, 0u, ebp, ebx, edi, edx, 0u, 0u, 0u, 0u, zf, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t62 = (*out_edx);
            eax = t61;
            edx = t62;
E_10125b93: ;
        }
    }
L_10125cb7: ;
E_10125cb7:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t86 = (Menu_GetFocusedItem(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t87 = (*out_ecx);
    t88 = (*out_edx);
    eax = t86;
    ecx = t87;
    edx = t88;
E_10125cc1:
    if (xi_ld32(self + (0)) != eax) goto L_10125d0a;
E_10125cc5:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t89 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8bu, 1u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t90 = (*out_ecx);
    t91 = (*out_edx);
    eax = t89;
    ecx = t90;
    edx = t91;
E_10125cd5:
    if ((uint8_t)eax == 1u) goto L_10125d0a;
E_10125cdc:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x8cu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t92 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8cu, 1u, (*out_edx), (pnx_esp - 0x20u), 0x8cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t93 = (*out_ecx);
    t94 = (*out_edx);
    eax = t92;
    ecx = t93;
    edx = t94;
E_10125cec:
    if ((uint8_t)eax == 1u) goto L_10125d0a;
E_10125cf3:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x96u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x3eu));
    *out_ebx = ebx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t95 = CTkInputCtrl_fn_10123a70(0x3eu, 0x96u, 1u, (*out_edx), (pnx_esp - 0x20u), 0x96u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t96 = (*out_edx);
    eax = t95;
    edx = t96;
E_10125d03:
    if ((uint8_t)eax != 1u) goto L_10125d11;
    goto L_10125d0a;
L_10125c00: ;
E_10125c00:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t71 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    d74 = xi_fpop(pnx_st, pnx_top);
    eax = t71;
    ecx = t72;
    edx = t73;
    x0 = d74;
E_10125c05:
    xi_fpush(pnx_st, pnx_top, x0);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t75 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    eax = t75;
E_10125c0a:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(int16_t)eax));
    t76 = xi_ld32(self + (8));
    t77 = xi_ld32(self + (48));
    d78 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (124)) - (double)(int32_t)(uint32_t)(int16_t)eax);
    xi_stf32(self + (124), (float)((float)d78));
    if ((int32_t)(t76 - t77) >= 0)
    {
        eax = t76 - t77;
        ecx = t77;
        ebx = 1u;
    }
    else
    {
        eax = t76 - t77;
        ecx = t77;
E_10125c2a:
        ebx = 0xffffffffu;
    }
E_10125c2d:
    t79 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t80 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    xi_st32(self + (128), (uint32_t)(0u));
    t81 = (uint32_t)(int16_t)(t79 - t80);
    if ((int32_t)((eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu)) <= (int32_t)(uint32_t)((int32_t)(t81 + ((uint32_t)((int32_t)t81 >> 0x1fu) & 3u)) >> 2u))
    {
        ecx = (eax ^ (uint32_t)((int32_t)eax >> 0x1fu)) - (uint32_t)((int32_t)eax >> 0x1fu);
        edx = (uint32_t)((int32_t)t81 >> 0x1fu) & 3u;
        edi = t81;
        goto L_10125c6f;
    }
    eax = (uint32_t)((int32_t)(t81 + ((uint32_t)((int32_t)t81 >> 0x1fu) & 3u)) >> 2u);
    edi = t81;
E_10125c5e:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx * 8u));
    edx = ebx * 8u;
    x0 = (double)(int32_t)(ebx * 8u);
L_10125cb1: ;
E_10125cb1:
    xi_stf32(self + (128), (float)((float)x0));
    goto L_10125cb7;
L_10125c6f: ;
E_10125c6f:
    q82 = (int64_t)cow_muls(0x66666667u, edi);
    t83 = (uint32_t)((int32_t)cow_qhi(q82) >> 2u);
    if ((int32_t)ecx <= (int32_t)(t83 + (t83 >> 0x1fu)))
    {
        edx = t83 + (t83 >> 0x1fu);
        goto L_10125c91;
    }
    eax = t83 >> 0x1fu;
    edx = t83 + (t83 >> 0x1fu);
E_10125c84:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx * 3u));
    x0 = (double)(int32_t)(ebx * 3u);
    goto L_10125cb1;
L_10125c91: ;
E_10125c91:
    q84 = (int64_t)cow_muls(0x66666667u, edi);
    t85 = (uint32_t)((int32_t)cow_qhi(q84) >> 3u);
    if ((int32_t)ecx <= (int32_t)(t85 + (t85 >> 0x1fu)))
    {
        eax = t85 >> 0x1fu;
        edx = t85 + (t85 >> 0x1fu);
        goto L_10125cb7;
    }
    eax = t85 >> 0x1fu;
    edx = t85 + (t85 >> 0x1fu);
E_10125ca6:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebx * 5u));
    x0 = (double)(int32_t)(ebx * 5u);
    goto L_10125cb1;
L_10125e16: ;
E_10125e16:
    ebp = in_ebp;
    edi = xi_ld32(pnx_sp0 + (-24));
    goto L_10125e1a;
L_10125e62: ;
E_10125e62:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    *out_eax = (uint32_t)(uintptr_t)((CTkMouse_OnLButtonUp((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t225 = (*out_edx);
    edx = t225;
E_10125e69:
    xi_st32(self + (0), (uint32_t)(0u));
    goto L_10125e6f;
L_10125e88: ;
E_10125e88:
    xi_st8(self + (76), (uint8_t)(0u));
L_10125f02: ;
E_10125f02:
    if ((XI_GLOBAL(uint32_t, 0x10456bf8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
        goto L_10125f12;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456bf8u));
E_10125f0b:
    if (xi_ld8(self + (78)) != 0u) goto L_10125f23;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (78));
L_10125f12: ;
E_10125f12:
    if ((XI_GLOBAL(uint32_t, 0x1045666cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1045666cu));
E_10125f1c:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
        *out_eax = (KO_MapLocation_fn_10009750(0u), 0u);
    }
L_10125f23: ;
E_10125f23:
    *out_ebx = xi_ld32(pnx_sp0 + (-32));
    *out_esi = xi_ld32(pnx_sp0 + (-36));
    *out_edi = xi_ld32(pnx_sp0 + (-40));
    *out_ebp = ebp;
    return;
L_10125e8e: ;
E_10125e8e:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t233 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t234 = (*out_edx);
    eax = t233;
    edx = t234;
E_10125e98:
    if ((uint8_t)eax == 0u)
    {
E_10125e9c:
        if (xi_ld8(self + (78)) != 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (78));
E_10125ea3:
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
            t235 = (Cursor_HasTargetHover((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t236 = (*out_edx);
            eax = t235;
            edx = t236;
E_10125eaa:
            if ((uint8_t)eax != 0u)
            {
E_10125eae:
                xi_st8(self + (76), (uint8_t)(2u));
            }
        }
    }
    goto L_10125f02;
L_10125eb4: ;
E_10125eb4:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t231 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t232 = (*out_edx);
    eax = t231;
    edx = t232;
E_10125ebe:
    if ((uint8_t)eax == 0u)
    {
E_10125ec2:
        if (xi_ld8(pnx_sp0 + (-25)) != 0u)
        {
E_10125eca:
            xi_st8(self + (76), (uint8_t)(1u));
        }
    }
    goto L_10125f02;
L_10125ed0: ;
E_10125ed0:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t229 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t230 = (*out_edx);
    eax = t229;
    edx = t230;
E_10125eda:
    if ((uint8_t)eax == 0u)
    {
E_10125ede:
        xi_st8(self + (76), (uint8_t)(3u));
    }
    goto L_10125f02;
L_10125ee4: ;
E_10125ee4:
    xi_st8(self + (76), (uint8_t)(4u));
    goto L_10125f02;
L_10125eea: ;
E_10125eea:
    xi_st8(self + (76), (uint8_t)(5u));
    goto L_10125f02;
L_10125ef0: ;
E_10125ef0:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);
    t227 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t228 = (*out_edx);
    eax = t227;
    edx = t228;
E_10125efa:
    if ((uint8_t)eax == 0u)
    {
E_10125efe:
        xi_st8(self + (76), (uint8_t)(6u));
    }
    goto L_10125f02;
}
