/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015fa00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_OnCalc_1015fa00.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"
#include "CTkMenuCtrlData_GetTargetButtonPoint_1011abf0.h"
#include "CTkMenuMng_CTkMenuMng_AddDrawMenu_1015db10.h"
#include "CTkMenuMng_CTkMenuMng_ChaseWindow_1015f790.h"
#include "CTkMenuMng_CTkMenuMng_CloseDrawMenu_1015e6e0.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "CTkMenuMng_CTkMenuMng_OpenDrawMenu_1015e530.h"
#include "CTkMenuMng_CTkMenuMng_RemoveFromDrawList_1015dbd0.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc_1015f9e0.h"
#include "CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu_1015f960.h"
#include "CTkMenuMng_CTkMenuMng_dispatch_button_key_1015de50.h"
#include "CTkMenuMng_DeleteDrawMenu_1015e8a0.h"
#include "CTkMenuMng_GetDrawNext_1015ee00.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMenuMng_OnCalc_forward_helper_10222df0.h"
#include "CTkMenuMng_OnCalc_forward_helper_a_10226540.h"
#include "CTkMenuMng_OnCalc_inner_step_1021edc0.h"
#include "CTkMenuMng_OnCalc_shared_step_1021edd0.h"
#include "CTkMenuMng_OnLButtonDown_10125360.h"
#include "CTkMenuMng_OnPhaseCtrl_1015ef60.h"
#include "CTkMenuMng_SearchCurMCD_1015e7e0.h"
#include "CTkMenuMng_SetCurMCD_1015e850.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_101266b0_101266b0.h"
#include "CTkMenuMng_fn_1015dd90_1015dd90.h"
#include "CTkMenuMng_fn_1015def0_1015def0.h"
#include "CTkMenuMng_fn_1015df20_1015df20.h"
#include "CTkMenuMng_fn_1015f8f0_1015f8f0.h"
#include "CTkMenuMng_fn_101602f0_101602f0.h"
#include "CTkMenuMng_fn_101604b0_101604b0.h"
#include "CTkMenuMng_fn_10160650_10160650.h"
#include "CTkMenuMng_preload_item_data_101304d0.h"
#include "CTkMenuMng_wraps_NoOpE_101630c0.h"
#include "CTkMouse_CTkMouse_SetMousePoint_10124700.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "FaqHelp_Update_1021c4c0.h"
#include "KaCompassDraw_1021ed90.h"
#include "KaCompass_set_bottom_1021ee20.h"
#include "KaCompass_set_left_1021ee00.h"
#include "KaHelpMes_IsEmpty_10221740.h"
#include "Menu_GetPanelByte0D_1021ede0.h"
#include "TargetMenu_GetNodeIfNotClosed_1015ee20.h"
#include "TargetMenu_IsField8Zero_10150d90.h"
#include "TargetMenu_MenuGetLayoutWord_1015f9c0.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "magic_get_spell_recast_1022b290.h"

void CTkMenuMng_CTkMenuMng_OnCalc(uint32_t pnx_entry, struct CTkMenuMng *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x44u;
double d138;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1015fa20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015fa20;
    case 0x1015fa27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-32)); in_ebp = xi_ld32(pnx_sp0 + (-28)); *out_ebp = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-32)); goto E_1015fa27;
    case 0x1015fa3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015fa3e;
    case 0x1015fa45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015fa45;
    case 0x1015fa5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015fa5c;
    case 0x1015fa63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015fa63;
    case 0x1015fa7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015fa7a;
    case 0x1015fa81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015fa81;
    case 0x1015faa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015faa8;
    case 0x1015faafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015faaf;
    case 0x1015fab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; in_edi = machine_edi; goto E_1015fab9;
    case 0x1015fabeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fabe;
    case 0x1015fac8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fac8;
    case 0x1015facdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015facd;
    case 0x1015faedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015faed;
    case 0x1015fb00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb00;
    case 0x1015fb07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb07;
    case 0x1015fb0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb0c;
    case 0x1015fb13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb13;
    case 0x1015fb25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb25;
    case 0x1015fb2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb2d;
    case 0x1015fb35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fb35;
    case 0x1015fb47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fb47;
    case 0x1015fb5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb5f;
    case 0x1015fb66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb66;
    case 0x1015fb6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb6d;
    case 0x1015fb84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fb84;
    case 0x1015fb9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fb9c;
    case 0x1015fba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fba4;
    case 0x1015fbacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fbac;
    case 0x1015fbb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fbb0;
    case 0x1015fbb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fbb8;
    case 0x1015fbcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fbca;
    case 0x1015fbe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fbe0;
    case 0x1015fbf5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fbf5;
    case 0x1015fbfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fbfe;
    case 0x1015fc05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fc05;
    case 0x1015fc0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fc0d;
    case 0x1015fc0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fc0f;
    case 0x1015fc1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fc1a;
    case 0x1015fc35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fc35;
    case 0x1015fc3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fc3f;
    case 0x1015fc57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fc57;
    case 0x1015fc69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fc69;
    case 0x1015fc7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fc7e;
    case 0x1015fca9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1015fca9;
    case 0x1015fcabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1015fcab;
    case 0x1015fcccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fccc;
    case 0x1015fcd0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fcd0;
    case 0x1015fceau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fcea;
    case 0x1015fd11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd11;
    case 0x1015fd16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd16;
    case 0x1015fd1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd1f;
    case 0x1015fd31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd31;
    case 0x1015fd43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fd43;
    case 0x1015fd58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd58;
    case 0x1015fd66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd66;
    case 0x1015fd7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd7b;
    case 0x1015fd80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd80;
    case 0x1015fd92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fd92;
    case 0x1015fd9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fd9a;
    case 0x1015fda4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1015fda4;
    case 0x1015fdc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fdc1;
    case 0x1015fdd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fdd4;
    case 0x1015fddbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fddb;
    case 0x1015fde2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fde2;
    case 0x1015fde9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fde9;
    case 0x1015fdf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fdf0;
    case 0x1015fdf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fdf8;
    case 0x1015fe01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe01;
    case 0x1015fe08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe08;
    case 0x1015fe10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fe10;
    case 0x1015fe24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fe24;
    case 0x1015fe29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fe29;
    case 0x1015fe3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe3e;
    case 0x1015fe47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe47;
    case 0x1015fe50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe50;
    case 0x1015fe55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe55;
    case 0x1015fe67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe67;
    case 0x1015fe6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe6c;
    case 0x1015fe73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe73;
    case 0x1015fe79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe79;
    case 0x1015fe80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe80;
    case 0x1015fe8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe8e;
    case 0x1015fe94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe94;
    case 0x1015fe96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fe96;
    case 0x1015fe9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fe9e;
    case 0x1015feb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015feb0;
    case 0x1015fec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fec9;
    case 0x1015fed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015fed7;
    case 0x1015feeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015feea;
    case 0x1015feffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015feff;
    case 0x1015ff0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015ff0a;
    case 0x1015ff29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015ff29;
    case 0x1015ff3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015ff3b;
    case 0x1015ff45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015ff45;
    case 0x1015ff58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); goto E_1015ff58;
    case 0x1015ff5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); goto E_1015ff5d;
    case 0x1015ff68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); goto E_1015ff68;
    case 0x1015ff6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); goto E_1015ff6f;
    case 0x1015ff77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015ff77;
    case 0x1015ff80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015ff80;
    case 0x1015ff87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1015ff87;
    case 0x1015ff99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015ff99;
    case 0x1015ffa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015ffa3;
    case 0x1015ffb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); goto E_1015ffb6;
    case 0x1015ffbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); goto E_1015ffbb;
    case 0x1015ffc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); goto E_1015ffc6;
    case 0x1015ffccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); goto E_1015ffcc;
    case 0x1015ffd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015ffd4;
    case 0x1015ffdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015ffdb;
    case 0x1015ffe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015ffe7;
    case 0x1015fff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1015fff0;
    case 0x10160015u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160015;
    case 0x1016001au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1016001a;
    case 0x10160024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160024;
    case 0x10160029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160029;
    case 0x10160033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160033;
    case 0x10160038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160038;
    case 0x10160042u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160042;
    case 0x10160047u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160047;
    case 0x10160051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160051;
    case 0x10160056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160056;
    case 0x10160060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160060;
    case 0x10160065u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160065;
    case 0x1016006fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1016006f;
    case 0x10160074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160074;
    case 0x1016007eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1016007e;
    case 0x10160083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160083;
    case 0x1016008du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1016008d;
    case 0x10160092u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160092;
    case 0x1016009cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1016009c;
    case 0x101600a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600a1;
    case 0x101600abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600ab;
    case 0x101600b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600b0;
    case 0x101600bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600ba;
    case 0x101600bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600bf;
    case 0x101600c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600c9;
    case 0x101600ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600ce;
    case 0x101600d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600d8;
    case 0x101600ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600dd;
    case 0x101600e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600e7;
    case 0x101600ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600ec;
    case 0x101600f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600f6;
    case 0x101600fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101600fb;
    case 0x1016010au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1016010a;
    case 0x10160113u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160113;
    case 0x1016011eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1016011e;
    case 0x1016012cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1016012c;
    case 0x10160140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160140;
    case 0x10160181u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160181;
    case 0x1016018au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_1016018a;
    case 0x10160195u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_10160195;
    case 0x101601a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101601a3;
    case 0x101601b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101601b7;
    case 0x101601bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(struct CTkMenuMng *, machine_ebp); esi = machine_esi; edi = machine_edi; goto E_101601bc;
    default: break;
    }
E_1015fa00:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3eu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t1 = CTkInputCtrl_fn_10123a70(4u, in_eax, 4u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    else
    {
        eax = t1;
        edx = t3;
E_1015fa20:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t4 = CTkMenuMng_fn_1015dd90(XI_PTRP(struct CTkMenuMng *, self), in_df, 0u, 0u, edi, edx, esi, 0u, in_of, 0u, in_sf, in_zf, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    }
E_1015fa27:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8bu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3eu));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t7 = CTkInputCtrl_fn_10123a70(5u, eax, 5u, (*out_edx), (pnx_esp - 0x20u), 0x8bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    if ((uint8_t)t7 != 1u)
    {
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    else
    {
        eax = t7;
        edx = t9;
E_1015fa3e:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t10 = CTkMenuMng_CTkMenuMng_dispatch_button_key(XI_PTRP(struct CTkMenuMng *, self), 0u, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
E_1015fa45:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3eu));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t13 = CTkInputCtrl_fn_10123a70(1u, eax, 1u, (*out_edx), (pnx_esp - 0x20u), 0x8cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 != 1u)
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    }
    else
    {
        eax = t13;
        edx = t15;
E_1015fa5c:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t16 = CTkMenuMng_HaveActiveWindow(XI_PTRP(unsigned char *, self), (uint32_t *)(uintptr_t)(out_ecx));
        t17 = (*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    }
E_1015fa63:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x8cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3eu));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t19 = CTkInputCtrl_fn_10123a70(5u, eax, 5u, (*out_edx), (pnx_esp - 0x20u), 0x8cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((uint8_t)t19 != 1u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
    }
    else
    {
        eax = t19;
        edx = t21;
E_1015fa7a:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x24u;
        t22 = (CTkMenuMng_fn_1015def0((uint32_t)(uintptr_t)(self), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
E_1015fa81:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x96u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3eu));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t25 = CTkInputCtrl_fn_10123a70(1u, eax, 1u, (*out_edx), (pnx_esp - 0x20u), 0x96u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x96u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0x3eu));
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x28u;
    t28 = CTkInputCtrl_fn_10123a70(5u, t25, 5u, (*out_edx), (pnx_esp - 0x20u), 0x96u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    if ((uint8_t)t28 != 1u)
    {
        eax = t28;
        edx = t29;
    }
    else
    {
        eax = t28;
        edx = t29;
E_1015faa8:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t30 = (CTkMenuMng_fn_1015df20((uint32_t)(uintptr_t)(self), eax, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
E_1015faaf:
    if ((XI_GLOBAL(uint32_t, 0x105781acu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781acu));
E_1015fab9:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t32 = CTkMenuMng_preload_item_data(XI_CAST(unsigned char *, ecx), edi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
E_1015fabe:
    if ((XI_GLOBAL(uint32_t, 0x10621944u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10621944u));
E_1015fac8:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t34 = (CTkMenuMng_wraps_NoOpE(XI_CAST(unsigned char *, ecx), (pnx_esp - 0x4u)), 0u);
        t35 = (*out_edx);
        eax = t34;
        edx = t35;
    }
E_1015facd:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x24u;
    t36 = (CTkMenuMng_fn_101604b0((uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t37 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    t38 = (CTkMenuMng_OnPhaseCtrl(0u, XI_CAST(unsigned char *, 0x10621838u), in_af, in_cf, in_df, in_ebp, in_ebx, edi, t37, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t39 = (*out_edx);
    *out_edx = t39;
    pnx_esp = pnx_sp0_src - 0x24u;
    t40 = (CTkObList_GetHeadPosition(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t41 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t40));
    if (t40 == 0u)
    {
        eax = t40;
        edx = t41;
        goto L_1015fb35;
    }
    edx = t41;
    loc_14 = t40;
L_1015faed: ;
E_1015faed:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_ecx = 0x10621838u;
    pnx_esp = pnx_sp0_src - 0x24u;
    t42 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    if (t42 == 0u)
    {
        edx = t44;
    }
    else
    {
        eax = t42;
        ecx = t43;
        edx = t44;
E_1015fb00:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (112)) != 0u)
        {
E_1015fb07:
            if (eax != (self->m_pCurMCD))
            {
E_1015fb0c:
                if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (111)) <= 0)
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (111));
                }
                else
                {
                    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (111));
E_1015fb13:
                    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (106), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (106)) - (uint16_t)(uint32_t)(int8_t)edx)));
                    xi_st8(XI_PTR(unsigned char *, eax) + (111), (uint8_t)(0u));
                    edx = (edx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)edx;
                }
E_1015fb25:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x24u;
                *out_eax = (CTkMenuMng_DeleteDrawMenu(XI_PTRP(unsigned char *, self), eax, edi, edx, esi, (pnx_esp - 0x8u), eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t45 = (*out_edx);
                edx = t45;
            }
        }
    }
E_1015fb2d:
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1015faed;
    }
    eax = xi_ld32(pnx_sp0 + (-20));
L_1015fb35: ;
E_1015fb35:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t46 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t47 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t46));
    if (t46 == 0u)
    {
        eax = t46;
        edx = t47;
        goto L_1015fbb8;
    }
    edx = t47;
    loc_14 = t46;
L_1015fb47: ;
E_1015fb47:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    pnx_esp = pnx_sp0_src - 0x24u;
    t48 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t49 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, t48) + (110)) != 0u)
    {
        edx = t49;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
    else
    {
        eax = (t48 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t48) + (110));
        edx = t49;
        esi = t48;
E_1015fb5f:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (117)) == 0u)
        {
            loc_14 = xi_ld32(pnx_sp0 + (-20));
        }
        else
        {
            eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (117));
E_1015fb66:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (118)) == 0u)
            {
                loc_14 = xi_ld32(pnx_sp0 + (-20));
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (118));
E_1015fb6d:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x24u;
                t50 = (CTkMenuMng_CTkMenuMng_RemoveFromDrawList(XI_PTRP(struct CTkMenuMng *, self), esi, 0u, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                t51 = (*out_edx);
                *out_edx = t51;
                t52 = (CTkObList_GetHeadPosition(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t53 = (*out_edx);
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t52));
                if (t52 == 0u)
                {
                    edx = t53;
                    loc_14 = t52;
                    goto L_1015fbac;
                }
                eax = t52;
                edx = t53;
                loc_14 = t52;
L_1015fb84: ;
E_1015fb84:
                xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                *out_eax = eax;
                pnx_esp = pnx_sp0_src - 0x24u;
                t54 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), edx, (uint32_t *)(uintptr_t)(out_edx));
                t55 = (*out_edx);
                if ((xi_ld16(XI_PTR(unsigned char *, esi) + (56)) & xi_ld16(XI_PTR(unsigned char *, t54) + (56))) != 0u)
                {
                    edx = (t55 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t54) + (56));
                    edi = eax;
                    eax = t54;
                    goto L_1015fc0f;
                }
                edx = (t55 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t54) + (56));
E_1015fb9c:
                if (xi_ld32(pnx_sp0 + (-20)) != 0u)
                {
                    eax = xi_ld32(pnx_sp0 + (-20));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    goto L_1015fb84;
                }
                eax = xi_ld32(pnx_sp0 + (-20));
E_1015fba4:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x24u;
                *out_eax = CTkMenuMng_fn_10126480(XI_PTRP(struct CTkMenuMng *, self), esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
                t56 = (*out_edx);
                edx = t56;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
L_1015fbac: ;
E_1015fbac:
                xi_st8(XI_PTR(unsigned char *, esi) + (118), (uint8_t)(0u));
            }
        }
    }
E_1015fbb0:
    if (loc_14 != 0u) goto L_1015fb47;
    eax = loc_14;
L_1015fbb8: ;
E_1015fbb8:
    if ((XI_GLOBAL(uint8_t, 0x10621898u)) <= 1u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10621898u));
        goto L_1015fc7e;
    }
    eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10621898u));
    edi = 1u;
L_1015fbca: ;
E_1015fbca:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t58 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t59 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t58));
    if (t58 == 0u)
    {
        eax = t58;
        edx = t59;
        goto L_1015fc69;
    }
    edx = t59;
    loc_14 = t58;
L_1015fbe0: ;
E_1015fbe0:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    pnx_esp = pnx_sp0_src - 0x24u;
    t60 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t61 = (*out_edx);
    if (t60 == 0u)
    {
        edx = t61;
        goto L_1015fc05;
    }
    eax = t60;
    edx = t61;
    esi = t60;
E_1015fbf5:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (113)) != edi) goto L_1015fc05;
E_1015fbfe:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (110)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (110));
        goto L_1015fc1a;
    }
L_1015fc05: ;
E_1015fc05:
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1015fbe0;
    }
    eax = xi_ld32(pnx_sp0 + (-20));
E_1015fc0d:
L_1015fc69: ;
E_1015fc69:
    if ((int32_t)(edi + 1u) < (int32_t)(uint8_t)(XI_GLOBAL(uint32_t, 0x10621898u)))
    {
        edi = edi + 1u;
        goto L_1015fbca;
    }
L_1015fc7e: ;
E_1015fc7e:
    XI_GLOBAL(uint8_t, 0x10621898u) = (uint8_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t72 = CTkMenuMng_SearchCurMCD(XI_PTRP(unsigned char *, self), (pnx_esp - 0x4u));
    t73 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t72));
    *out_eax = (CTkMenuMng_SetCurMCD(XI_PTRP(unsigned char *, self), t72, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t74 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t74));
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        eax = t74;
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        loc_10 = t74;
    }
    else
    {
        eax = t74;
        edx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        loc_10 = t74;
E_1015fca9:
        edi = 0u;
L_1015fcab: ;
E_1015fcab:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t75 = (CTkMenuMng_CTkMenuMng_call_helper_for_OnCalc((uint32_t)(uintptr_t)(self), edi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t76 = (*out_edx);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t75));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
        *out_edx = t76;
        pnx_esp = pnx_sp0_src - 0x28u;
        t77 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_PTRP(struct CTkMenuMng *, self), edi, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
        t78 = (*out_edx);
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t77));
        *out_edx = t78;
        pnx_esp = pnx_sp0_src - 0x24u;
        t79 = CTkMenuMng_fn_1015f8f0(t77, xi_ld32(pnx_sp0 + (-40)), 0u, esi, (pnx_esp - 0xcu), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t80 = (*out_edx);
        if ((uint8_t)t79 == 0u)
        {
            eax = t79;
            edx = t80;
        }
        else
        {
            eax = t79;
            edx = t80;
E_1015fccc:
            if (edi != 0u)
            {
E_1015fd11:
                if (edi == 4u)
                {
E_1015fd16:
                    if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
                    }
                    else
                    {
                        eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
E_1015fd1f:
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
                        *out_eax = eax;
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x24u;
                        t89 = (TargetMenu_MenuGetLayoutWord((uint32_t)(uintptr_t)(self), edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                        t90 = (*out_edx);
                        xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (62), (uint16_t)((uint16_t)t89));
                        eax = t89;
                        edx = t90;
                    }
                }
            }
            else
            {
E_1015fcd0:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x24u;
                t81 = (TargetMenu_MenuGetLayoutWord((uint32_t)(uintptr_t)(self), edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t82 = (*out_ecx);
                t83 = (*out_edx);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t81));
                *out_edx = t83;
                *out_eax = (KaCompass_set_bottom(XI_CAST(unsigned char *, t82), t81), 0u);
                t84 = (*out_edx);
                if ((XI_GLOBAL(uint32_t, 0x106643a8u)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
                    edx = t84;
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x106643a8u));
                    edx = t84;
E_1015fcea:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(edi));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x24u;
                    t85 = (TargetMenu_MenuGetLayoutWord((uint32_t)(uintptr_t)(self), edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t86 = (*out_edx);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(4u));
                    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106643a8u))) + (60), (uint16_t)((uint16_t)t85));
                    t87 = (TargetMenu_MenuGetLayoutWord((uint32_t)(uintptr_t)(self), 4u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                    t88 = (XI_GLOBAL(uint32_t, 0x106643a8u));
                    xi_st16(XI_PTR(unsigned char *, t88) + (62), (uint16_t)((uint16_t)t87));
                    eax = t87;
                    edx = t88;
                }
            }
E_1015fd31:
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;
            t91 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
            t92 = (*out_edx);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t91));
            if (t91 == 0u)
            {
                eax = t91;
                edx = t92;
                goto L_1015fd9a;
            }
            eax = t91;
            loc_14 = t91;
L_1015fd43: ;
E_1015fd43:
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            *out_eax = eax;
            pnx_esp = pnx_sp0_src - 0x24u;
            t93 = (CTkMenuMng_GetDrawNext((*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t94 = (*out_edx);
            if (t93 == 0u)
            {
                edx = t94;
            }
            else
            {
                edx = t94;
                esi = t93;
E_1015fd58:
                if ((xi_ld32(XI_PTR(unsigned char *, esi) + (52)) & xi_ld32(XI_PTR(unsigned char *, 0x1037629cu + edi * 4u))) != 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, 0x1037629cu + edi * 4u));
E_1015fd66:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x28u;
                    t95 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_PTRP(struct CTkMenuMng *, self), edi, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
                    t96 = (*out_edx);
                    xi_st32(pnx_sp0 + (-44), (uint32_t)(t95));
                    *out_edx = t96;
                    pnx_esp = pnx_sp0_src - 0x24u;
                    t97 = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t95, xi_ld32(pnx_sp0 + (-40)), in_ebp, in_ebx, edi, edx, esi, in_ebp, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t98 = (*out_edx);
                    if ((uint8_t)t97 != 0u)
                    {
                        edx = t98;
                    }
                    else
                    {
                        eax = t97;
                        edx = t98;
E_1015fd7b:
                        if (edi == 2u)
                        {
E_1015fd80:
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
                            *out_eax = eax;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x28u;
                            t99 = CTkMenuMng_CTkMenuMng_call_helper_for_OpenDrawMenu(XI_PTRP(struct CTkMenuMng *, self), 1u, esi, esi, (pnx_esp - 0x8u), &pnx_callee_esi);
                            t100 = (*out_edx);
                            xi_st32(pnx_sp0 + (-44), (uint32_t)(t99));
                            *out_edx = t100;
                            pnx_esp = pnx_sp0_src - 0x24u;
                            *out_eax = CTkMenuMng_CTkMenuMng_ChaseWindow(0u, t99, xi_ld32(pnx_sp0 + (-40)), in_ebp, in_ebx, edi, edx, esi, in_ebp, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t101 = (*out_edx);
                            edx = t101;
                        }
                    }
                }
            }
E_1015fd92:
            if (xi_ld32(pnx_sp0 + (-20)) != 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-20));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_1015fd43;
            }
            eax = xi_ld32(pnx_sp0 + (-20));
        }
L_1015fd9a: ;
E_1015fd9a:
        if ((int32_t)(edi + 1u) < 5)
        {
            edi = edi + 1u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            goto L_1015fcab;
        }
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_1015fda4:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t102 = (CTkMenuMng_OnLButtonDown(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), in_af, in_cf, in_df, eax, in_ebp, in_ebx, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t103 = (*out_edx);
    *out_edx = t103;
    t104 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t105 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t104));
    if (t104 == 0u)
    {
        eax = t104;
        edx = t105;
        goto L_1015fe10;
    }
    eax = t104;
    edx = t105;
    loc_14 = t104;
L_1015fdc1: ;
E_1015fdc1:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    *out_eax = eax;
    *out_ecx = 0x10621838u;
    pnx_esp = pnx_sp0_src - 0x24u;
    t106 = (CTkMenuMng_GetDrawNext((*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t107 = (*out_ecx);
    t108 = (*out_edx);
    if (t106 == 0u)
    {
        edx = t108;
    }
    else
    {
        eax = t106;
        ecx = t107;
        edx = t108;
E_1015fdd4:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (110)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (110));
E_1015fddb:
            if (xi_ld8(XI_PTR(unsigned char *, eax) + (112)) == 0u)
            {
E_1015fde2:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
E_1015fde9:
                    if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
                    }
                    else
                    {
                        edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
E_1015fdf0:
                        if (eax != (XI_GLOBAL(uint32_t, 0x1062188cu)))
                        {
E_1015fe01:
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x24u;
                            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
                            t111 = (*out_edx);
                            edx = t111;
                        }
                        else
                        {
E_1015fdf8:
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                            t109 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                            pnx_esp = pnx_sp0_src - 0x24u;
                            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (40))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
                            t110 = (*out_edx);
                            edx = t110;
                        }
                    }
                }
            }
        }
    }
E_1015fe08:
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-20));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        goto L_1015fdc1;
    }
    eax = xi_ld32(pnx_sp0 + (-20));
L_1015fe10: ;
E_1015fe10:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t112 = (CTkMenuMng_fn_10126510(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t113 = (*out_ecx);
    t114 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t112));
    if (t112 == 0u)
    {
        ecx = t113;
        edx = t114;
    }
    else
    {
        eax = t112;
        edx = t114;
        loc_14 = t112;
E_1015fe24:
        edi = 0u;
L_1015fe29: ;
E_1015fe29:
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        *out_eax = eax;
        *out_ecx = 0x10621838u;
        pnx_esp = pnx_sp0_src - 0x24u;
        t115 = (TargetMenu_GetNodeIfNotClosed((*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t116 = (*out_ecx);
        t117 = (*out_edx);
        if (t115 == 0u)
        {
            ecx = t116;
            edx = t117;
        }
        else
        {
            eax = t115;
            ecx = t116;
            edx = t117;
            esi = t115;
E_1015fe3e:
            if (xi_ld16(XI_PTR(unsigned char *, esi) + (56)) != 0u)
            {
                eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (56));
E_1015fe47:
                if ((uint16_t)(eax & edi) == 0u)
                {
                    edx = eax & edi;
E_1015fe67:
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0xeu) goto L_1015fe94;
E_1015fe6c:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (110)) != 0u)
                    {
                        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (110));
                    }
                    else
                    {
                        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (110));
E_1015fe73:
                        if (xi_ld8(XI_PTR(unsigned char *, esi) + (115)) == 1u)
                        {
E_1015fe79:
                            if (xi_ld8(XI_PTR(unsigned char *, esi) + (117)) == 0u)
                            {
                                ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (117));
                            }
                            else
                            {
E_1015fe80:
                                xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
                                *out_ebx = 0xeu;
                                *out_edx = edx;
                                pnx_esp = pnx_sp0_src - 0x24u;
                                t120 = CTkMenuMng_CTkMenuMng_OpenDrawMenu(0u, XI_PTRP(struct CTkMenuMng *, self), esi, in_ebp, in_ebx, edi, (*out_edx), esi, in_ebp, in_ebx, edi, esi, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                                t121 = (*out_ecx);
                                t122 = (*out_edx);
                                eax = (t120 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (56));
                                ecx = t121;
                                edx = t122;
                                edi = edi | (t120 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (56));
                            }
                        }
                    }
E_1015fe8e:
                    if (xi_ld8(XI_PTR(unsigned char *, esi) + (114)) != 1u) goto L_1015fe96;
L_1015fe94: ;
E_1015fe94:
                    edi = edi | eax;
                }
                else
                {
                    edx = eax & edi;
E_1015fe50:
                    if (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) != 0xeu)
                    {
E_1015fe55:
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
                        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
                        *out_edx = edx;
                        pnx_esp = pnx_sp0_src - 0x24u;
                        *out_eax = CTkMenuMng_CTkMenuMng_CloseDrawMenu(XI_CAST(struct CTkMenuMng *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), 0u, 1u, esi, 1u, 1u, eax, edx, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                        t118 = (*out_ecx);
                        t119 = (*out_edx);
                        ecx = t118;
                        edx = t119;
                    }
                }
            }
        }
L_1015fe96: ;
E_1015fe96:
        if (xi_ld32(pnx_sp0 + (-20)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-20));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            goto L_1015fe29;
        }
    }
E_1015fe9e:
    if (xi_ld32(pnx_sp0 + (-16)) == 0x60u)
    {
        eax = xi_ld32(pnx_sp0 + (-16));
E_1015feb0:
        *out_eax = eax;
        *out_edx = edx;
        t123 = (XI_GLOBAL(uint32_t, 0x1057847cu));
        pnx_esp = pnx_sp0_src - 0x24u;
        t124 = KaHelpMes_IsEmpty(XI_CAST(unsigned char *, t123 + 0xa4u));
        t125 = (*out_ecx);
        t126 = (*out_edx);
        if ((uint8_t)t124 == 0u)
        {
            ecx = t125;
            edx = t126;
            goto L_1015ff80;
        }
        eax = t124;
        ecx = t125;
        edx = t126;
        esi = t123;
E_1015fec9:
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (1096)) != 0u) goto L_1015ff80;
E_1015fed7:
        *out_eax = eax;
        *out_edx = edx;
        t127 = (XI_GLOBAL(uint32_t, 0x10578480u));
        pnx_esp = pnx_sp0_src - 0x24u;
        t128 = TargetMenu_IsField8Zero(XI_CAST(unsigned char *, t127));
        t129 = (*out_ecx);
        t130 = (*out_edx);
        if ((uint8_t)t128 == 0u)
        {
            ecx = t129;
            edx = t130;
            goto L_1015ff80;
        }
        edx = t130;
E_1015feea:
        *out_eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
        *out_edx = edx;
        t131 = (XI_GLOBAL(uint32_t, 0x105781f8u));
        pnx_esp = pnx_sp0_src - 0x24u;
        t132 = KaHelpMes_IsEmpty(XI_CAST(unsigned char *, t131 + 0x20u));
        t133 = (*out_ecx);
        t134 = (*out_edx);
        if ((uint8_t)t132 == 0u)
        {
            ecx = t133;
            edx = t134;
            goto L_1015ff80;
        }
        ecx = t133;
        edx = t134;
E_1015feff:
        if ((int32_t)(uintptr_t)(self->field_0x78) > 0)
        {
            eax = (self->field_0x78);
E_1015ff0a:
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;
            t135 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t136 = (*out_ecx);
            t137 = (*out_edx);
            d138 = xi_fpop(pnx_st, pnx_top);
            *out_edx = t137;
            xi_fpush(pnx_st, pnx_top, d138);
            t139 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t140 = (*out_edx);
            t141 = (self->field_0x78) - (uint32_t)(int16_t)t139;
            self->field_0x78 = (uint32_t)(t141);
;
            if ((int32_t)t141 > 0)
            {
                ecx = t141;
                edx = t140;
            }
            else
            {
                eax = t141;
                edx = t140;
E_1015ff29:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x24u;
                t142 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
                t143 = (*out_ecx);
                t144 = (*out_edx);
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t142));
                if (t142 == 0u)
                {
                    ecx = t143;
                    edx = t144;
                }
                else
                {
                    eax = t142;
                    edx = t144;
                    loc_14 = t142;
E_1015ff3b:
L_1015ff45: ;
E_1015ff45:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
                    *out_eax = eax;
                    *out_ecx = 0x10621838u;
                    pnx_esp = pnx_sp0_src - 0x24u;
                    t145 = (CTkMenuMng_GetDrawNext((*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    t146 = (*out_ecx);
                    t147 = (*out_edx);
                    if (t145 == 0u)
                    {
                        ecx = t146;
                        edx = t147;
                    }
                    else
                    {
                        eax = t145;
                        ecx = t146;
                        edx = t147;
E_1015ff58:
                        if ((xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0x8000u) != 0u)
                        {
E_1015ff5d:
                            *out_eax = eax;
                            *out_edx = edx;
                            pnx_esp = pnx_sp0_src - 0x24u;
                            t148 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, eax), eax, eax, 0u, 0u, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                            t149 = (*out_ecx);
                            t150 = (*out_edx);
                            if (t148 == 0u)
                            {
                                ecx = t149;
                                edx = t150;
                            }
                            else
                            {
                                eax = t148;
                                ecx = t149;
                                edx = t150;
E_1015ff68:
                                xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)(2u));
                                xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
                            }
                        }
                    }
E_1015ff6f:
                    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
                    {
                        eax = xi_ld32(pnx_sp0 + (-20));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        goto L_1015ff45;
                    }
                }
E_1015ff77:
                self->field_0x78 = (uint32_t)(0u);
;
            }
        }
    }
L_1015ffdb: ;
E_1015ffdb:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) == 0x60u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
        goto L_1015fff0;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0));
E_1015ffe7:
    if (eax != 0x70u) goto L_1016010a;
L_1015fff0: ;
E_1015fff0:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x24u;
    t160 = KaCompassDraw(0u, 0u, edi, esi, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t161 = (*out_edx);
    *out_ebx = 3u;
    *out_edx = t161;
    t162 = FaqHelp_Update(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e2cu))), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t163 = (*out_edx);
    *out_ebx = 3u;
    *out_edx = t163;
    t164 = FaqHelp_Update(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10666e30u))), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t165 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10666e34u)) == 0u)
    {
        eax = t164;
        edx = t165;
    }
    else
    {
        eax = t164;
        ecx = (XI_GLOBAL(uint32_t, 0x10666e34u));
        edx = t165;
E_10160015:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t166 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t167 = (*out_edx);
        eax = t166;
        edx = t167;
    }
E_1016001a:
    if ((XI_GLOBAL(uint32_t, 0x10666e38u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e38u));
E_10160024:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t168 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t169 = (*out_edx);
        eax = t168;
        edx = t169;
    }
E_10160029:
    if ((XI_GLOBAL(uint32_t, 0x10666e3cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e3cu));
E_10160033:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t170 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t171 = (*out_edx);
        eax = t170;
        edx = t171;
    }
E_10160038:
    if ((XI_GLOBAL(uint32_t, 0x10666e40u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e40u));
E_10160042:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t172 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t173 = (*out_edx);
        eax = t172;
        edx = t173;
    }
E_10160047:
    if ((XI_GLOBAL(uint32_t, 0x10666e44u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e44u));
E_10160051:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t174 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t175 = (*out_edx);
        eax = t174;
        edx = t175;
    }
E_10160056:
    if ((XI_GLOBAL(uint32_t, 0x10666e48u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e48u));
E_10160060:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t176 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t177 = (*out_edx);
        eax = t176;
        edx = t177;
    }
E_10160065:
    if ((XI_GLOBAL(uint32_t, 0x10666e4cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e4cu));
E_1016006f:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t178 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t179 = (*out_edx);
        eax = t178;
        edx = t179;
    }
E_10160074:
    if ((XI_GLOBAL(uint32_t, 0x10666e50u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e50u));
E_1016007e:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t180 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t181 = (*out_edx);
        eax = t180;
        edx = t181;
    }
E_10160083:
    if ((XI_GLOBAL(uint32_t, 0x10666e54u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e54u));
E_1016008d:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t182 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t183 = (*out_edx);
        eax = t182;
        edx = t183;
    }
E_10160092:
    if ((XI_GLOBAL(uint32_t, 0x10666e58u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e58u));
E_1016009c:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t184 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t185 = (*out_edx);
        eax = t184;
        edx = t185;
    }
E_101600a1:
    if ((XI_GLOBAL(uint32_t, 0x10666e5cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e5cu));
E_101600ab:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t186 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t187 = (*out_edx);
        eax = t186;
        edx = t187;
    }
E_101600b0:
    if ((XI_GLOBAL(uint32_t, 0x10666e60u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e60u));
E_101600ba:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t188 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t189 = (*out_edx);
        eax = t188;
        edx = t189;
    }
E_101600bf:
    if ((XI_GLOBAL(uint32_t, 0x10666e64u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e64u));
E_101600c9:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t190 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t191 = (*out_edx);
        eax = t190;
        edx = t191;
    }
E_101600ce:
    if ((XI_GLOBAL(uint32_t, 0x10666e68u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e68u));
E_101600d8:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t192 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t193 = (*out_edx);
        eax = t192;
        edx = t193;
    }
E_101600dd:
    if ((XI_GLOBAL(uint32_t, 0x10666e6cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e6cu));
E_101600e7:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t194 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t195 = (*out_edx);
        eax = t194;
        edx = t195;
    }
E_101600ec:
    if ((XI_GLOBAL(uint32_t, 0x10666e70u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e70u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10666e70u));
E_101600f6:
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t196 = FaqHelp_Update(XI_CAST(unsigned char *, ecx), 0u, 0u, edi, edx, esi, (pnx_esp - 0x4u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t197 = (*out_ecx);
        t198 = (*out_edx);
        eax = t196;
        ecx = t197;
        edx = t198;
    }
E_101600fb:
    *out_ebx = 3u;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x24u;
    t199 = magic_get_spell_recast(XI_CAST(unsigned char *, ecx), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t200 = (*out_ecx);
    t201 = (*out_edx);
    *out_ecx = t200;
    *out_edx = t201;
    t202 = (CTkMenuMng_OnCalc_forward_helper(eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t203 = (*out_ecx);
    t204 = (*out_edx);
    *out_ecx = t203;
    *out_edx = t204;
    t205 = (CTkMenuMng_OnCalc_forward_helper_a(eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t206 = (*out_ecx);
    t207 = (*out_edx);
    eax = t205;
    ecx = t206;
    edx = t207;
L_1016010a: ;
E_1016010a:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t208 = (Menu_GetPanelByte0D((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t209 = (*out_ecx);
    t210 = (*out_edx);
    if (t208 != 0u)
    {
        eax = t208;
        ecx = t209;
        edx = t210;
        goto L_10160181;
    }
    eax = t208;
    edx = t210;
E_10160113:
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_10160181;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_1016011e:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t211 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t212 = (*out_ecx);
    t213 = (*out_edx);
    if ((uint8_t)t211 != 0u)
    {
        eax = t211;
        ecx = t212;
        edx = t213;
        goto L_10160181;
    }
    eax = t211;
    edx = t213;
E_1016012c:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    *out_ebx = 3u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t214 = CTkMenuMng_CTkMenuMng_IsAreaWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 4u, 0u, 0u, 0u, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t215 = (*out_ecx);
    t216 = (*out_edx);
    if ((uint8_t)t214 != 0u)
    {
        eax = t214;
        ecx = t215;
        edx = t216;
        goto L_10160181;
    }
    eax = t214;
E_10160140:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x58u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x2au));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = CTkMenuMng_fn_101602f0(XI_CAST(struct CTkMenuMng *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x34u), 0u, 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t217 = (*out_ecx);
    t218 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x58u));
    *out_eax = 0x58u;
    *out_edx = t218;
    t219 = (KaCompass_set_left(t217, 0x58u), 0u);
    t220 = (*out_ecx);
    t221 = (*out_edx);
    *out_edx = t221;
    t222 = CTkMenuMng_OnCalc_inner_step(eax, (uint32_t *)(uintptr_t)(out_edx));
    t223 = (*out_edx);
    *out_eax = (CTkMenuMng_fn_10160650((uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
L_1015fc0f: ;
E_1015fc0f:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = (CTkMenuMng_fn_101266b0((uint32_t)(uintptr_t)(self), edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t57 = (*out_edx);
    edx = t57;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_1015fbac;
L_1015fc1a: ;
E_1015fc1a:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t62 = (CTkMenuMng_CTkMenuMng_RemoveFromDrawList(XI_PTRP(struct CTkMenuMng *, self), esi, 0u, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_edx = t63;
    t64 = CTkMenuMng_CTkMenuMng_AddDrawMenu(XI_PTRP(struct CTkMenuMng *, self), esi, 0u, edi, edx, esi, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t65 = (*out_edx);
    t66 = xi_ld8(XI_PTR(unsigned char *, esi) + (52));
    xi_st8(XI_PTR(unsigned char *, esi) + (113), (uint8_t)(0u));
    if (!(t66 & 1u))
    {
        eax = (t64 & 0xffffff00u) | t66;
        edx = t65;
        goto L_1015fc3f;
    }
    eax = (t64 & 0xffffff00u) | t66;
    edx = t65;
E_1015fc35:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (152)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (152));
        goto L_1015fc69;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (152));
L_1015fc3f: ;
E_1015fc3f:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x24u;
    t67 = (CTkMenuMng_SetCurMCD(XI_PTRP(unsigned char *, self), esi, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    *out_edi = edi;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    t68 = CTkMenuCtrlData_GetTargetButtonPoint(XI_CAST(unsigned char *, esi), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), eax, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t69 = (*out_edx);
    if ((uint8_t)t68 == 0u)
    {
        eax = t68;
        edx = t69;
    }
    else
    {
        edx = t69;
E_1015fc57:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t70 = CTkMouse_CTkMouse_SetMousePoint(XI_CAST(struct CTkMouse *, (XI_GLOBAL(uint32_t, 0x104e1d4cu))), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, edi, esi, 0u, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t71 = (*out_edx);
        eax = t70;
        edx = t71;
    }
    goto L_1015fc69;
L_1015ff80: ;
E_1015ff80:
    if ((int32_t)(uintptr_t)(self->field_0x78) <= 0)
    {
        eax = (self->field_0x78);
E_1015ff87:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t151 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, 0x10621838u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t152 = (*out_ecx);
        t153 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t151));
        if (t151 == 0u)
        {
            ecx = t152;
            edx = t153;
        }
        else
        {
            eax = t151;
            loc_14 = t151;
E_1015ff99:
L_1015ffa3: ;
E_1015ffa3:
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            *out_eax = eax;
            *out_ecx = 0x10621838u;
            pnx_esp = pnx_sp0_src - 0x24u;
            t154 = (CTkMenuMng_GetDrawNext((*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t155 = (*out_ecx);
            t156 = (*out_edx);
            if (t154 == 0u)
            {
                ecx = t155;
                edx = t156;
            }
            else
            {
                eax = t154;
                ecx = t155;
                edx = t156;
E_1015ffb6:
                if ((xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0x8000u) != 0u)
                {
E_1015ffbb:
                    *out_eax = eax;
                    *out_edx = edx;
                    pnx_esp = pnx_sp0_src - 0x24u;
                    t157 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, eax), eax, eax, 0u, 0u, edi, esi, (pnx_esp - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    t158 = (*out_ecx);
                    t159 = (*out_edx);
                    if (t157 == 0u)
                    {
                        ecx = t158;
                        edx = t159;
                    }
                    else
                    {
                        eax = t157;
                        ecx = t158;
                        edx = t159;
E_1015ffc6:
                        xi_st8(XI_PTR(unsigned char *, eax) + (68), (uint8_t)(3u));
                        xi_st32(XI_PTR(unsigned char *, eax) + (72), (uint32_t)(0x14u));
                    }
                }
            }
E_1015ffcc:
            if (xi_ld32(pnx_sp0 + (-20)) != 0u)
            {
                eax = xi_ld32(pnx_sp0 + (-20));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                goto L_1015ffa3;
            }
        }
E_1015ffd4:
        self->field_0x78 = (uint32_t)(0xb4u);
;
    }
    goto L_1015ffdb;
L_10160181: ;
E_10160181:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x24u;
    t224 = (Menu_GetPanelByte0D((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t225 = (*out_edx);
    if (t224 != 3u)
    {
        eax = t224;
        edx = t225;
    }
    else
    {
        eax = t224;
        edx = t225;
E_1016018a:
        if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
            goto L_101601b7;
        }
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_10160195:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t226 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_edx), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t227 = (*out_ecx);
        t228 = (*out_edx);
        if ((uint8_t)t226 != 0u)
        {
            eax = t226;
            ecx = t227;
            edx = t228;
            goto L_101601b7;
        }
        eax = t226;
        edx = t228;
E_101601a3:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
        *out_ebx = 3u;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t229 = CTkMenuMng_CTkMenuMng_IsAreaWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 4u, 0u, 0u, 0u, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t230 = (*out_ecx);
        t231 = (*out_edx);
        if ((uint8_t)t229 == 0u)
        {
            eax = t229;
            edx = t231;
            goto L_101601bc;
        }
        eax = t229;
        ecx = t230;
        edx = t231;
L_101601b7: ;
E_101601b7:
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t232 = CTkMenuMng_OnCalc_shared_step(eax, (uint32_t *)(uintptr_t)(out_edx));
        t233 = (*out_edx);
        eax = t232;
        edx = t233;
    }
L_101601bc: ;
E_101601bc:
    pnx_esp = pnx_sp0_src - 0x24u;
    *out_eax = (CTkMenuMng_fn_10160650((uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-32));
    *out_edi = xi_ld32(pnx_sp0 + (-36));
    *out_ebp = xi_ld32(pnx_sp0 + (-28));
    return;
}
