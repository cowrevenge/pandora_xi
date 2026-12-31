/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021a240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_FaqWndMainW_OnKeyDown_1021a240.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "CTkMouse_fn_10037b30_10037b30.h"
#include "FDtBrowser_Back_1010a4a0.h"
#include "FDtBrowser_CurDepth_1010a4f0.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FDtBrowser_MoveTo_1010a420.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtHist_SetAttrValue_1010d5e0.h"
#include "FDtXiRemoveGmNotice_10115280.h"
#include "FaqWndMainW_GetCurrentNode_1010f350.h"
#include "FaqWndMainW_close_and_return_1021bb70.h"
#include "FaqWndMainW_close_and_return_wrapper_102197d0.h"
#include "FaqWndMainW_fixPageOffset_10217ec0.h"
#include "FaqWndMainW_onFileViewKeyDown_1021b1d0.h"
#include "FaqWndMainW_scroll_by_102180b0.h"
#include "FaqWndMainW_scroll_to_10218110.h"
#include "NetCellFont_RefStringCtor_10109140.h"
#include "NetCellFont_Release_101090a0.h"
#include "SetMusicTrackVolume_B_10037bf0.h"
#include "TextInputFiles_CloseTextInput_101c68a0.h"
#include "XiTextInputContext_setString_101c5f30.h"
#include "XiTextInputManager_doKeydown_101c6920.h"
#include "XiTextInputManager_textInputManagerOn_101c6870.h"
#include "fn_10312031_10312031.h"

uint32_t FaqWndMainW_FaqWndMainW_OnKeyDown(uint32_t pnx_entry, struct FaqWndMainW *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x54u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t sf;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1021a259u: in_eax = (*out_eax); self = XI_CAST(struct FaqWndMainW *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1021a259;
    case 0x1021a268u: in_eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1021a268;
    case 0x1021a273u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a273;
    case 0x1021a28au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a28a;
    case 0x1021a293u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a293;
    case 0x1021a29bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a29b;
    case 0x1021a2acu: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a2ac;
    case 0x1021a2b3u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a2b3;
    case 0x1021a2cau: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a2ca;
    case 0x1021a2e1u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a2e1;
    case 0x1021a2f8u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a2f8;
    case 0x1021a30fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a30f;
    case 0x1021a319u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a319;
    case 0x1021a326u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a326;
    case 0x1021a330u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a330;
    case 0x1021a336u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a336;
    case 0x1021a341u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a341;
    case 0x1021a367u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a367;
    case 0x1021a36du: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a36d;
    case 0x1021a378u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a378;
    case 0x1021a392u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a392;
    case 0x1021a39bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a39b;
    case 0x1021a3afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a3af;
    case 0x1021a3b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a3b7;
    case 0x1021a3ccu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a3cc;
    case 0x1021a3d2u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a3d2;
    case 0x1021a3dcu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a3dc;
    case 0x1021a3e6u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a3e6;
    case 0x1021a405u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a405;
    case 0x1021a417u: ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a417;
    case 0x1021a41bu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a41b;
    case 0x1021a42du: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a42d;
    case 0x1021a433u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a433;
    case 0x1021a44au: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a44a;
    case 0x1021a454u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a454;
    case 0x1021a459u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a459;
    case 0x1021a482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a482;
    case 0x1021a48bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a48b;
    case 0x1021a4aeu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a4ae;
    case 0x1021a4b8u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a4b8;
    case 0x1021a4beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a4be;
    case 0x1021a4f4u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a4f4;
    case 0x1021a4fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a4fa;
    case 0x1021a530u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a530;
    case 0x1021a536u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a536;
    case 0x1021a56fu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a56f;
    case 0x1021a575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a575;
    case 0x1021a5aeu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a5ae;
    case 0x1021a5b8u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a5b8;
    case 0x1021a5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a5be;
    case 0x1021a5f7u: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a5f7;
    case 0x1021a5fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a5fb;
    case 0x1021a601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a601;
    case 0x1021a63au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a63a;
    case 0x1021a646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a646;
    case 0x1021a65au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a65a;
    case 0x1021a662u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a662;
    case 0x1021a673u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a673;
    case 0x1021a682u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a682;
    case 0x1021a69bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a69b;
    case 0x1021a6a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a6a4;
    case 0x1021a6b5u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a6b5;
    case 0x1021a6bcu: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a6bc;
    case 0x1021a6d9u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a6d9;
    case 0x1021a702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a702;
    case 0x1021a780u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a780;
    case 0x1021a799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a799;
    case 0x1021a79du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a79d;
    case 0x1021a7acu: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a7ac;
    case 0x1021a7b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a7b5;
    case 0x1021a7c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a7c9;
    case 0x1021a7dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a7da;
    case 0x1021a7f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a7f3;
    case 0x1021a802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a802;
    case 0x1021a80cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a80c;
    case 0x1021a819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a819;
    case 0x1021a827u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a827;
    case 0x1021a82du: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a82d;
    case 0x1021a836u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a836;
    case 0x1021a85cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a85c;
    case 0x1021a866u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a866;
    case 0x1021a874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a874;
    case 0x1021a87du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a87d;
    case 0x1021a894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a894;
    case 0x1021a896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a896;
    case 0x1021a8a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a8a2;
    case 0x1021a8a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a8a4;
    case 0x1021a8b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a8b8;
    case 0x1021a8beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a8be;
    case 0x1021a8dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021a8da;
    case 0x1021a8e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a8e8;
    case 0x1021a8efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a8ef;
    case 0x1021a8f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a8f3;
    case 0x1021a8f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a8f8;
    case 0x1021a908u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a908;
    case 0x1021a932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a932;
    case 0x1021a942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a942;
    case 0x1021a959u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a959;
    case 0x1021a95bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a95b;
    case 0x1021a965u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a965;
    case 0x1021a970u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a970;
    case 0x1021a98fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a98f;
    case 0x1021a996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a996;
    case 0x1021a99bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1021a99b;
    case 0x1021a9b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a9b2;
    case 0x1021a9c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a9c4;
    case 0x1021a9cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a9cb;
    case 0x1021a9d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a9d3;
    case 0x1021a9f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a9f2;
    case 0x1021a9fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021a9fa;
    case 0x1021aa0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021aa0d;
    case 0x1021aa15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021aa15;
    case 0x1021aa1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1021aa1e;
    case 0x1021aa35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa35;
    case 0x1021aa3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa3b;
    case 0x1021aa45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa45;
    case 0x1021aa4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa4f;
    case 0x1021aa69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa69;
    case 0x1021aa77u: ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa77;
    case 0x1021aa7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa7b;
    case 0x1021aa8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa8d;
    case 0x1021aa93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aa93;
    case 0x1021aaaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aaaa;
    case 0x1021aab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aab0;
    case 0x1021aab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aab9;
    case 0x1021aac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aac4;
    case 0x1021aae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aae6;
    case 0x1021aafdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aafd;
    case 0x1021ab03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ab03;
    case 0x1021ab1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ab1e;
    case 0x1021ab24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ab24;
    case 0x1021ab5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ab5a;
    case 0x1021ab60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ab60;
    case 0x1021ab96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ab96;
    case 0x1021ab9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ab9c;
    case 0x1021abd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021abd5;
    case 0x1021abdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021abdb;
    case 0x1021ac14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ac14;
    case 0x1021ac1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ac1a;
    case 0x1021ac2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ac2b;
    case 0x1021ac64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ac64;
    case 0x1021ac6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021ac6a;
    case 0x1021aca3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021aca3;
    case 0x1021acacu: eax = (*out_eax); self = XI_CAST(struct FaqWndMainW *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1021acac;
    case 0x1021acb6u: self = XI_CAST(struct FaqWndMainW *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1021acb6;
    case 0x1021acc5u: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1021acc5;
    case 0x1021acceu: ecx = (*out_ecx); in_edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct FaqWndMainW *, machine_esi); edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebp = xi_ld32(pnx_sp0 + (-60)); in_ebx = xi_ld32(pnx_sp0 + (-56)); *out_ebp = xi_ld32(pnx_sp0 + (-60)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1021acce;
    case 0x1021acd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1021acd6;
    default: break;
    }
E_1021a240:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x104e170cu)) == 0u) goto L_1021acac;
    ebp = (XI_GLOBAL(uint32_t, 0x104e170cu));
E_1021a259:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (2280)) == 5u)
    {
        eax = in_eax;
        ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_1021a65a;
    }
    edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (2280));
E_1021a268:
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t1 = FDtBrowser_CurNode(XI_CAST(unsigned char *, ebp));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1021a28a;
    }
    eax = t1;
    edx = t3;
E_1021a273:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t4 = FDtBrowser_CurNode(XI_CAST(unsigned char *, ebp));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
    t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t4));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 1u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021a65a;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
L_1021a28a: ;
E_1021a28a:
    if (edi != 4u) goto L_1021a63a;
E_1021a293:
    if ((self->field_0x344) == 0u) goto L_1021a30f;
E_1021a29b:
    if ((uint32_t)(int16_t)arg1 - 3u > 3u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021acd6;
    }
E_1021a2ac:
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x1021ace0u + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    switch (t9 - XI_RD)
    {
    case 0x1021a2b3u: goto L_1021a2b3;
    case 0x1021a2cau: goto L_1021a2ca;
    case 0x1021a2e1u: goto L_1021a2e1;
    case 0x1021a2f8u: goto L_1021a2f8;
    default: XI_TRAP(0x1021a2acu, "switch");
    }
    return 0;
L_1021a2b3: ;
E_1021a2b3:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t79 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t80 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t80;
    return t79;
L_1021a2ca: ;
E_1021a2ca:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(7u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t77 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 7u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t78 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t78;
    return t77;
L_1021a2e1: ;
E_1021a2e1:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(6u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t75 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 6u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t76 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t76;
    return t75;
L_1021a2f8: ;
E_1021a2f8:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(8u));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t73 = (XiTextInputManager_doKeydown((XI_GLOBAL(uint32_t, 0x10662da0u)), 8u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t74 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t74;
    return t73;
L_1021a30f: ;
E_1021a30f:
    if ((uint16_t)arg1 != 6u) goto L_1021a367;
E_1021a319:
    if ((self->field_0x254) == 0u)
    {
        edx = arg1;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021acd6;
    }
E_1021a326:
    if ((self->field_0x4a) != 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x4a);
        goto L_1021a336;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x4a);
E_1021a330:
    if ((int16_t)(uintptr_t)(self->field_0x14) < 0)
    {
        edx = arg1;
        goto L_1021a341;
    }
L_1021a336: ;
E_1021a336:
    self->field_0x14 = (uint16_t)(0xffffu);
;
    *out_eax = eax;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t10 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_1021a341: ;
E_1021a341:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t12 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = xi_ld32(pnx_sp0 + (-68));
    self->field_0x4a = (uint16_t)((uint8_t)(uintptr_t)(self->field_0x4a) | (((self->field_0x4a) & 0xfffu) >> 8u | 0x10u) << 8u);
;
    self->field_0x4a = (uint8_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = t15;
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t14;
    return t12;
L_1021a367: ;
E_1021a367:
    if ((uint16_t)arg1 != 5u) goto L_1021a3cc;
E_1021a36d:
    if ((self->field_0x4a) == 0u)
    {
        edx = (arg1 & 0xffffff00u) | (self->field_0x4a);
        goto L_1021a392;
    }
    edx = (arg1 & 0xffffff00u) | (self->field_0x4a);
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_1021a378: ;
E_1021a378:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    self->field_0x4a = (uint8_t)(0u);
;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t174 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t175 = (*out_ecx);
    t176 = (*out_edx);
    *out_edx = t176;
    t177 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t175), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t178 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t178;
    return t177;
L_1021a392: ;
E_1021a392:
    if ((int16_t)(uintptr_t)(self->field_0x14) >= 0)
    {
        esi = ((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (self->field_0x14);
        zf = (self->field_0x14) == 0u;
        sf = (int16_t)(uintptr_t)(self->field_0x14) < 0;
        goto L_1021a3af;
    }
E_1021a39b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t16 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (FaqWndMainW_close_and_return((pnx_esp - 0x4u)), 0u);
    t20 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t20;
    return t19;
L_1021a3af: ;
E_1021a3af:
    if (zf || sf)
    {
        ecx = ebp;
        goto L_1021a8a4;
    }
    ecx = ebp;
E_1021a3b7:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t21 = FDtBrowser_MoveTo(XI_CAST(unsigned char *, ecx), esi, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t22), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t25;
    return t24;
L_1021a3cc: ;
E_1021a3cc:
    if ((uint16_t)arg1 == 2u) goto L_1021a3dc;
E_1021a3d2:
    if ((uint16_t)arg1 != 1u) goto L_1021a4ae;
L_1021a3dc: ;
E_1021a3dc:
    if ((self->field_0x4a) == 0u) goto L_1021a405;
    eax = (eax & 0xffffff00u) | (self->field_0x4a);
E_1021a3e6:
    self->field_0x4a = (uint8_t)(0u);
;
    *out_eax = eax;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t47 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t48 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    t49 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_edx = t51;
    t52 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t50), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t53;
    return t52;
L_1021a405: ;
E_1021a405:
    if ((self->field_0x258) == 0u)
    {
        eax = 0u;
        edx = arg1;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021aae6;
    }
    ecx = (ecx & 0xffff0000u) | (self->field_0x258);
E_1021a417:
    eax = 0u;
    edi = (edi & 0xffff0000u) | (self->field_0x14);
L_1021a41b: ;
E_1021a41b:
    if ((uint16_t)edi == xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 2u + 0x25au))) goto L_1021a44a;
E_1021a42d:
    if ((uint16_t)(eax + 1u) < (uint16_t)ecx)
    {
        eax = eax + 1u;
        goto L_1021a41b;
    }
    eax = eax + 1u;
E_1021a433:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t54 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    *out_edx = t56;
    t57 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t55), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t58 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t58;
    return t57;
L_1021a44a: ;
E_1021a44a:
    if ((uint16_t)arg1 != 2u)
    {
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021aac4;
    }
E_1021a454:
    if ((uint16_t)eax == 0u)
    {
        edx = arg1;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021a482;
    }
E_1021a459:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    self->field_0x14 = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 2u + 0x258u)));
;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t59 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t60), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t63;
    return t62;
L_1021a482: ;
E_1021a482:
    t218 = (uint16_t)ecx - 1u;
    eax = t218;
    ecx = t218;
L_1021a48b: ;
E_1021a48b:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    self->field_0x14 = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self) + 0x25au)));
;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t219 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t220 = (*out_ecx);
    t221 = (*out_edx);
    *out_edx = t221;
    t222 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t220), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t223 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t223;
    return t222;
L_1021a4ae: ;
E_1021a4ae:
    if ((uint16_t)arg1 == 9u)
    {
        edx = arg1;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021ab03;
    }
E_1021a4b8:
    if ((uint16_t)arg1 != 0x16u) goto L_1021a4f4;
E_1021a4be:
    t26 = (self->field_0x36) + (self->field_0x38) + (self->field_0x254) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xfu));
    *out_eax = (self->field_0x36);
    t27 = (self->field_0x36);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t28 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0xfu, t26, t26, (pnx_esp - 0xcu));
    t29 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t29;
    return t28;
L_1021a4f4: ;
E_1021a4f4:
    if ((uint16_t)arg1 != 0x17u) goto L_1021a530;
E_1021a4fa:
    t30 = (self->field_0x36) + (self->field_0x38) + (self->field_0x254) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xfffffff1u));
    *out_eax = (self->field_0x38);
    t31 = (self->field_0x38);
    t32 = (self->field_0x36);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t33 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0xfffffff1u, t30, t32, (pnx_esp - 0xcu));
    t34 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t34;
    return t33;
L_1021a530: ;
E_1021a530:
    if ((uint16_t)arg1 != 0x18u) goto L_1021a56f;
E_1021a536:
    t35 = (self->field_0x36) + (self->field_0x38) + (self->field_0x254) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t35));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x96u));
    *out_eax = t35;
    t36 = (self->field_0x38);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t37 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0x96u, t35, t36, (pnx_esp - 0xcu));
    t38 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t38;
    return t37;
L_1021a56f: ;
E_1021a56f:
    if ((uint16_t)arg1 != 0x19u) goto L_1021a5ae;
E_1021a575:
    t39 = (self->field_0x36) + (self->field_0x38) + (self->field_0x254) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffffff6au));
    *out_eax = (self->field_0x36);
    t40 = (self->field_0x36);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t41 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0xffffff6au, t39, t39, (pnx_esp - 0xcu));
    t42 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t42;
    return t41;
L_1021a5ae: ;
E_1021a5ae:
    if ((uint16_t)arg1 == 0x1bu)
    {
        edx = arg1;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021ac1a;
    }
E_1021a5b8:
    if ((uint16_t)arg1 != 3u) goto L_1021a5f7;
E_1021a5be:
    t43 = (self->field_0x38) + (self->field_0x254) + (self->field_0x48) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffffff6au));
    *out_eax = t43;
    t44 = (self->field_0x48);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t45 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0xffffff6au, t43, t44, (pnx_esp - 0xcu));
    t46 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t46;
    return t45;
L_1021a5f7: ;
E_1021a5f7:
    edx = arg1;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_1021a5fb: ;
E_1021a5fb:
    if ((uint16_t)((uint16_t)arg1 - 4u) != 0u) goto L_1021acd6;
E_1021a601:
    t204 = (self->field_0x38) + (self->field_0x254) + (self->field_0x48) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t204));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x96u));
    *out_eax = (self->field_0x38);
    t205 = (self->field_0x38);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t206 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0x96u, t204, t204, (pnx_esp - 0xcu));
    t207 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t207;
    return t206;
L_1021a63a: ;
E_1021a63a:
    if ((uint16_t)arg1 != 6u)
    {
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021acd6;
    }
E_1021a646:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t64 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    *out_edx = t66;
    t67 = (FaqWndMainW_close_and_return((pnx_esp - 0x4u)), 0u);
    t68 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t68;
    return t67;
L_1021a65a: ;
E_1021a65a:
    if ((self->field_0x344) == 0u) goto L_1021a69b;
E_1021a662:
    if ((uint32_t)(int16_t)arg1 - 3u > 0xfu)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        goto L_1021acd6;
    }
E_1021a673:
    t69 = xi_ld32(XI_PTR(unsigned char *, 0x1021acf0u + xi_ld8(XI_PTR(unsigned char *, 0x1021ad08u + (uint32_t)(int16_t)arg1 - 3u)) * 4u));
    switch (t69 - XI_RD)
    {
    case 0x1021a2b3u: goto L_1021a2b3;
    case 0x1021a2cau: goto L_1021a2ca;
    case 0x1021a2e1u: goto L_1021a2e1;
    case 0x1021a2f8u: goto L_1021a2f8;
    case 0x1021a682u: goto L_1021a682;
    case 0x1021acd6u: eax = (uint32_t)(int16_t)arg1 - 3u; goto L_1021acd6;
    default: XI_TRAP(0x1021a67bu, "switch");
    }
    return 0;
L_1021a682: ;
E_1021a682:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(2u));
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    t70 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t71 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t70) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10662d40u))), 2u, 0u, 0u);
    t72 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t72;
    return t71;
L_1021a69b: ;
E_1021a69b:
    if ((self->field_0x20) == 0u) goto L_1021a802;
E_1021a6a4:
    if ((uint32_t)(int16_t)arg1 - 3u > 3u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        goto L_1021acd6;
    }
E_1021a6b5:
    t81 = xi_ld32(XI_PTR(unsigned char *, 0x1021ad18u + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    switch (t81 - XI_RD)
    {
    case 0x1021a6bcu: goto L_1021a6bc;
    case 0x1021a6d9u: goto L_1021a6d9;
    case 0x1021a780u: goto L_1021a780;
    case 0x1021a7acu: goto L_1021a7ac;
    default: XI_TRAP(0x1021a6b5u, "switch");
    }
    return 0;
L_1021a6bc: ;
E_1021a6bc:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t105 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t106 = (*out_edx);
    t107 = (self->field_0x1e);
    t108 = xi_ld32(pnx_sp0 + (-68));
    self->field_0x1c = (uint16_t)((uint16_t)t107);
;
    t109 = xi_ld32(pnx_sp0 + (-60));
    t110 = xi_ld32(pnx_sp0 + (-64));
    XI_GLOBAL(uint16_t, 0x1066469cu) = (uint16_t)((uint16_t)t107);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = t110;
    *out_edi = t108;
    *out_ebp = t109;
    *out_edx = t106;
    return (uint32_t)((t105 & 0xffff0000u) | t107);
L_1021a6d9: ;
E_1021a6d9:
    *out_eax = (uint32_t)(int16_t)arg1 - 3u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t88 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t89 = (*out_edx);
    t90 = (self->field_0x4a);
    self->field_0x20 = (uint8_t)(0u);
;
    self->field_0x4a = (uint16_t)((uint8_t)t90 | ((t90 & 0xfffu) >> 8u | 0x10u) << 8u);
;
    self->field_0x4a = (uint8_t)(0u);
;
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (2288)) == 0u)
    {
        eax = (uint8_t)t90 | ((t90 & 0xfffu) >> 8u | 0x10u) << 8u;
        edx = t89;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021acd6;
    }
    eax = (uint8_t)t90 | ((t90 & 0xfffu) >> 8u | 0x10u) << 8u;
    edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (2288));
E_1021a702:
    t91 = (self->field_0x1c);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x10385ddcu));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_ebx = 0u;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    pnx_esp = pnx_sp0_src - 0x3cu;
    fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), 0x10385ddcu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t92 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-28));
    *out_edx = t92;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t93 = (NetCellFont_RefStringCtor((uint32_t)(pnx_sp0_src + (uint32_t)(-36)), (uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t94 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10385dc0u));
    *out_edx = t94;
    t95 = (NetCellFont_RefStringCtor((uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0x10385dc0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t96 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x1036c108u));
    (NetCellFont_RefStringCtor((uint32_t)(pnx_sp0_src + (uint32_t)(-52)), 0x1036c108u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-52));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-44));
    t97 = (FDtHist_SetAttrValue(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), (uint32_t)(pnx_sp0_src + (uint32_t)(-44)), (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), ebp, 0u, edi, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t98 = (*out_edx);
    *out_edx = t98;
    t99 = NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-52))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t100 = (*out_edx);
    *out_edx = t100;
    t101 = NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-44))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t102 = (*out_edx);
    *out_edx = t102;
    t103 = NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-36))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t104;
    return t103;
L_1021a780: ;
E_1021a780:
    self->field_0x1e = (uint16_t)((uint16_t)((self->field_0x1e) + 1u));
;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10385cd8u + (self->field_0x1e) * 0x14u)) != 0u)
    {
        eax = (self->field_0x1e);
        ecx = (self->field_0x1e) * 5u;
    }
    else
    {
        eax = (self->field_0x1e);
        ecx = (self->field_0x1e) * 5u;
E_1021a799:
        self->field_0x1e = (uint16_t)(0u);
;
    }
E_1021a79d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t86 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t87 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t87;
    return t86;
L_1021a7ac: ;
E_1021a7ac:
    if ((self->field_0x1e) == 0u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffff0000u) | (self->field_0x1e);
        goto L_1021a7c9;
    }
    eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffff0000u) | (self->field_0x1e);
E_1021a7b5:
    self->field_0x1e = (uint16_t)((uint16_t)(eax - 1u));
;
    *out_eax = eax - 1u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t82 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t83 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t83;
    return t82;
L_1021a7c9: ;
E_1021a7c9:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10385cecu + (uint16_t)eax * 0x14u)) == 0u)
    {
        edx = (uint16_t)eax * 5u;
        eax = (uint16_t)eax;
        goto L_1021a7f3;
    }
    edx = (uint16_t)eax * 5u;
    eax = (uint16_t)eax;
L_1021a7da: ;
E_1021a7da:
    self->field_0x1e = (uint16_t)((uint16_t)((self->field_0x1e) + 1u));
;
    if (xi_ld32(XI_PTR(unsigned char *, 0x10385cecu + (self->field_0x1e) * 0x14u)) != 0u)
    {
        eax = (self->field_0x1e) * 5u;
        goto L_1021a7da;
    }
    eax = (self->field_0x1e) * 5u;
L_1021a7f3: ;
E_1021a7f3:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t84 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t85 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t85;
    return t84;
L_1021a802: ;
E_1021a802:
    if ((uint16_t)arg1 != 6u) goto L_1021a85c;
E_1021a80c:
    if ((self->field_0x254) == 0u) goto L_1021acd6;
E_1021a819:
    if ((self->field_0x4a) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | (self->field_0x4a);
        goto L_1021a82d;
    }
    ecx = (ecx & 0xffffff00u) | (self->field_0x4a);
E_1021a827:
    if ((self->field_0x14) == 0xffffu)
    {
        eax = 0xffffffffu;
        goto L_1021a836;
    }
L_1021a82d: ;
E_1021a82d:
    self->field_0x14 = (uint16_t)(0xffffu);
;
    *out_eax = 0xffffffffu;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t111 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t112 = (*out_edx);
    eax = t111;
    edx = t112;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_1021a836: ;
E_1021a836:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t113 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t114 = (*out_edx);
    t115 = (self->field_0x4a);
    t116 = xi_ld32(pnx_sp0 + (-68));
    self->field_0x4a = (uint16_t)((uint8_t)t115 | ((t115 & 0xfffu) >> 8u | 0x10u) << 8u);
;
    self->field_0x4a = (uint8_t)(0u);
;
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = t116;
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = (uint8_t)t115 | ((t115 & 0xfffu) >> 8u | 0x10u) << 8u;
    return t113;
L_1021a85c: ;
E_1021a85c:
    if ((uint16_t)arg1 != 5u) goto L_1021aa35;
E_1021a866:
    if ((self->field_0x4a) != 0u)
    {
        eax = (eax & 0xffffff00u) | (self->field_0x4a);
        edi = arg1;
        goto L_1021a378;
    }
    eax = (eax & 0xffffff00u) | (self->field_0x4a);
E_1021a874:
    if ((int16_t)(uintptr_t)(self->field_0x14) >= 0)
    {
        eax = (eax & 0xffff0000u) | (self->field_0x14);
        zf = (self->field_0x14) == 0u;
        goto L_1021a894;
    }
    eax = (eax & 0xffff0000u) | (self->field_0x14);
L_1021a87d: ;
E_1021a87d:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t170 = SetMusicTrackVolume_B(XI_CAST(unsigned char *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t171 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_edx = t171;
    t172 = (FaqWndMainW_close_and_return_wrapper((uint32_t)(uintptr_t)(self), ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t173 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t173;
    return t172;
L_1021a894: ;
E_1021a894:
    if (!zf) goto L_1021a8b8;
E_1021a896:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t117 = (FDtBrowser_CurDepth(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t118 = (*out_ecx);
    t119 = (*out_edx);
    if ((uint16_t)t117 == 0u)
    {
        eax = t117;
        ecx = t118;
        edx = t119;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021a8b8;
    }
    eax = t117;
    edx = t119;
E_1021a8a2:
    ecx = ebp;
L_1021a8a4: ;
E_1021a8a4:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t120 = (FDtBrowser_Back(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t121 = (*out_ecx);
    t122 = (*out_edx);
    *out_edx = t122;
    t123 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, t121), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t124 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t124;
    return t123;
L_1021a8b8: ;
E_1021a8b8:
    if ((self->field_0x14) != 0u) goto L_1021a8da;
E_1021a8be:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t125 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t126 = (*out_ecx);
    t127 = (*out_edx);
    *out_edx = t127;
    t128 = (FDtXiRemoveGmNotice((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t129 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_edx = t129;
    t130 = (FaqWndMainW_close_and_return_wrapper((uint32_t)(uintptr_t)(self), ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t131 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t131;
    return t130;
L_1021a8da: ;
E_1021a8da:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t132 = FDtBrowser_CurNode(XI_CAST(unsigned char *, ebp));
    if (xi_ld32(XI_PTR(unsigned char *, t132) + (20)) == 0u)
    {
        eax = t132;
        goto L_1021a8f3;
    }
    eax = t132;
    edx = xi_ld32(XI_PTR(unsigned char *, t132) + (20));
E_1021a8e8:
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (4)) == 0u) goto L_1021a8f3;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
E_1021a8ef:
    edi = ecx;
L_1021a8f8: ;
E_1021a8f8:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t133 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t134 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t133) + (16))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
    t135 = (*out_ecx);
    t136 = (*out_edx);
    if (t134 != 1u)
    {
        eax = t134;
        ecx = t135;
        edx = t136;
        goto L_1021aa0d;
    }
    eax = t134;
    edx = t136;
E_1021a908:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(2u));
    t137 = xi_ld32(XI_PTR(unsigned char *, ebp) + (2288));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t137));
    *out_eax = t137;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t138 = FaqWndMainW_GetCurrentNode(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-28))), 0u, t137, 2u, eax, 0u, edx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t139 = (*out_edx);
    *out_edx = t139;
    t140 = (FDtHistIter_IsDone(t138, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t141 = (*out_ecx);
    t142 = (*out_edx);
    if ((uint8_t)t140 != 0u)
    {
        eax = t140;
        ecx = t141;
        edx = t142;
        goto L_1021a9b2;
    }
    eax = t140;
    edi = 1u;
L_1021a932: ;
E_1021a932:
    if ((uint32_t)(int16_t)(uintptr_t)(self->field_0x14) == (uint16_t)edi)
    {
        edx = (uint16_t)edi;
        goto L_1021a95b;
    }
    edx = (uint16_t)edi;
E_1021a942:
    *out_ebx = 0u;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t143 = (FDtHistIter_Next(esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t144 = (*out_edx);
    *out_edx = t144;
    t145 = (FDtHistIter_IsDone(t143, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t146 = (*out_ecx);
    t147 = (*out_edx);
    if ((uint8_t)t145 == 0u)
    {
        eax = t145;
        edi = edi + 1u;
        goto L_1021a932;
    }
    eax = t145;
    ecx = t146;
    edx = t147;
E_1021a959:
L_1021a9b2: ;
E_1021a9b2:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t155 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t156 = (*out_edx);
    *out_edx = t156;
    t157 = (FDtHistIter_IsDone(t155, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t158 = (*out_edx);
    if ((uint8_t)t157 == 0u)
    {
        eax = t157;
        edx = t158;
        goto L_1021a9fa;
    }
    edx = t158;
E_1021a9c4:
    if ((int32_t)(uintptr_t)(self->field_0x18) <= 0)
    {
        eax = (self->field_0x18);
        goto L_1021a9f2;
    }
    eax = (self->field_0x18);
E_1021a9cb:
    if ((uint32_t)(int16_t)(uintptr_t)(self->field_0x14) != eax) goto L_1021a9f2;
E_1021a9d3:
    t159 = (self->field_0x1c);
    self->field_0x20 = (uint8_t)(1u);
;
    self->field_0x1e = (uint16_t)((uint16_t)t159);
;
    *out_eax = eax;
    *out_edx = (edx & 0xffff0000u) | t159;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t160 = (FDtHistIter_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t161 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t161;
    return t160;
L_1021a8f3: ;
E_1021a8f3:
    edi = 0x103d3c84u;
    goto L_1021a8f8;
L_1021a95b: ;
E_1021a95b:
    if ((self->field_0x344) != 0u)
    {
        eax = (self->field_0x344);
E_1021a965:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        (TextInputFiles_CloseTextInput((XI_GLOBAL(uint32_t, 0x10662da0u)), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    }
E_1021a970:
    t148 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)edi * 4u + 0x2c4u));
    self->field_0x344 = (uint32_t)(t148);
;
    if ((uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1066469bu)) != (uint16_t)edi)
    {
        eax = (uint16_t)edi;
        ecx = t148;
        edx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1066469bu));
E_1021a996:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x103d3c84u));
        loc_48 = 0x103d3c84u;
    }
    else
    {
        eax = (uint16_t)edi;
        ecx = t148;
        edx = (uint32_t)(int8_t)(XI_GLOBAL(uint8_t, 0x1066469bu));
E_1021a98f:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x10664550u));
        loc_48 = 0x10664550u;
    }
E_1021a99b:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    XiTextInputContext_setString(XI_CAST(unsigned char *, ecx), loc_48, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t149 = (*out_edx);
    t150 = (self->field_0x344);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t150));
    *out_eax = t150;
    *out_edx = t149;
    t151 = (XI_GLOBAL(uint32_t, 0x10662da0u));
    t152 = (XiTextInputManager_textInputManagerOn(t151, t150, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t153 = (*out_ecx);
    t154 = (*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
    goto L_1021a9b2;
L_1021a9f2: ;
E_1021a9f2:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_ebx = 0u;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t162 = pnx_gcall_at(pnx_esp, 0x102197f0u, 0x6u, 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(edx), 1u, (uint32_t)(uintptr_t)(ebp));
    t163 = (*out_edx);
    eax = t162;
    edx = t163;
L_1021a9fa: ;
E_1021a9fa:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t164 = (FDtHistIter_dtor(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t165 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t165;
    return t164;
L_1021aa0d: ;
E_1021aa0d:
    if (edi == 0u)
    {
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021a87d;
    }
E_1021aa15:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 0x23u)
    {
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_1021a87d;
    }
E_1021aa1e:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t166 = CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t167 = (*out_edx);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_ebx = 0u;
    t168 = pnx_gcall_at(pnx_esp, 0x102197f0u, 0x6u, 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(t167), 1u, (uint32_t)(uintptr_t)(ebp));
    t169 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t169;
    return t168;
L_1021aa35: ;
E_1021aa35:
    if ((uint16_t)arg1 == 2u) goto L_1021aa45;
E_1021aa3b:
    if ((uint16_t)arg1 != 1u) goto L_1021aafd;
L_1021aa45: ;
E_1021aa45:
    if ((self->field_0x4a) == 0u) goto L_1021aa69;
    eax = (eax & 0xffffff00u) | (self->field_0x4a);
E_1021aa4f:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    self->field_0x4a = (uint8_t)(0u);
;
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t208 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t209 = (*out_ecx);
    t210 = (*out_edx);
    *out_edx = t210;
    t211 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t209), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t212 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t212;
    return t211;
L_1021aa69: ;
E_1021aa69:
    if ((self->field_0x258) == 0u)
    {
        eax = 0u;
        edi = arg1;
        goto L_1021aae6;
    }
    ecx = (ecx & 0xffff0000u) | (self->field_0x258);
E_1021aa77:
    eax = 0u;
    edx = (edx & 0xffff0000u) | (self->field_0x14);
L_1021aa7b: ;
E_1021aa7b:
    if ((uint16_t)edx == xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)eax * 2u + 0x25au))) goto L_1021aaaa;
E_1021aa8d:
    if ((uint16_t)(eax + 1u) < (uint16_t)ecx)
    {
        eax = eax + 1u;
        goto L_1021aa7b;
    }
    eax = eax + 1u;
E_1021aa93:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t213 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t214 = (*out_ecx);
    t215 = (*out_edx);
    *out_edx = t215;
    t216 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t214), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t217 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t217;
    return t216;
L_1021aaaa: ;
E_1021aaaa:
    if ((uint16_t)arg1 != 2u)
    {
        edi = arg1;
        goto L_1021aac4;
    }
E_1021aab0:
    if ((uint16_t)eax == 0u)
    {
        edi = arg1;
        goto L_1021a482;
    }
E_1021aab9:
    eax = (uint16_t)eax - 1u;
    edi = arg1;
    goto L_1021a48b;
L_1021aac4: ;
E_1021aac4:
    t224 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + ((uint16_t)eax + 1u & ((int32_t)((uint16_t)eax + 1u) >= (int32_t)(uint16_t)ecx) - 1u) * 2u + 0x25au));
    self->field_0x14 = (uint16_t)((uint16_t)t224);
;
    edx = ((int32_t)((uint16_t)eax + 1u) >= (int32_t)(uint16_t)ecx) - 1u;
    eax = ((uint16_t)eax + 1u & ((int32_t)((uint16_t)eax + 1u) >= (int32_t)(uint16_t)ecx) - 1u & 0xffff0000u) | t224;
L_1021aae6: ;
E_1021aae6:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(ebp));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t225 = (FaqWndMainW_fixPageOffset(ebp), 0u);
    t226 = (*out_ecx);
    t227 = (*out_edx);
    *out_edx = t227;
    t228 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t226), edx, esi, (pnx_esp - 0x4u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t229 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t229;
    return t228;
L_1021aafd: ;
E_1021aafd:
    if ((uint16_t)arg1 != 9u) goto L_1021ab1e;
L_1021ab03: ;
E_1021ab03:
    self->field_0x4a = (uint16_t)((uint8_t)(uintptr_t)(self->field_0x4a) | (((self->field_0x4a) & 0xf1ffu) >> 8u | 1u) << 8u);
;
    *out_ebx = loc_38;
    *out_esi = loc_40;
    *out_edi = loc_44;
    *out_ebp = loc_3c;
    *out_edx = edx;
    return eax;
L_1021ab1e: ;
E_1021ab1e:
    if ((uint16_t)arg1 != 0x16u) goto L_1021ab5a;
E_1021ab24:
    t179 = (self->field_0x38) + (self->field_0x254) + (self->field_0x48) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t179));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xfu));
    *out_eax = (self->field_0x38);
    t180 = (self->field_0x38);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t181 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0xfu, t179, t179, (pnx_esp - 0xcu));
    t182 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t182;
    return t181;
L_1021ab5a: ;
E_1021ab5a:
    if ((uint16_t)arg1 != 0x17u) goto L_1021ab96;
E_1021ab60:
    t183 = (self->field_0x38) + (self->field_0x254) + (self->field_0x48) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t183));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xfffffff1u));
    *out_eax = (self->field_0x48);
    t184 = (self->field_0x48);
    t185 = (self->field_0x38);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t186 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0xfffffff1u, t183, t185, (pnx_esp - 0xcu));
    t187 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t187;
    return t186;
L_1021ab96: ;
E_1021ab96:
    if ((uint16_t)arg1 != 0x18u) goto L_1021abd5;
E_1021ab9c:
    t188 = (self->field_0x38) + (self->field_0x254) + (self->field_0x48) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t188));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0x96u));
    *out_eax = t188;
    t189 = (self->field_0x48);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t190 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0x96u, t188, t189, (pnx_esp - 0xcu));
    t191 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t191;
    return t190;
L_1021abd5: ;
E_1021abd5:
    if ((uint16_t)arg1 != 0x19u) goto L_1021ac14;
E_1021abdb:
    t192 = (self->field_0x38) + (self->field_0x254) + (self->field_0x48) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t192));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffffff6au));
    *out_eax = (self->field_0x38);
    t193 = (self->field_0x38);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t194 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0xffffff6au, t192, t192, (pnx_esp - 0xcu));
    t195 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t195;
    return t194;
L_1021ac14: ;
E_1021ac14:
    if ((uint16_t)arg1 != 0x1bu) goto L_1021ac64;
L_1021ac1a: ;
E_1021ac1a:
    if (xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (136)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (136));
        goto L_1021acd6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->field_0x8)) + (136));
E_1021ac2b:
    t196 = (self->field_0x36) + (self->field_0x38) + (self->field_0x254) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t196));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    t197 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t197));
    *out_eax = eax;
    *out_edx = t197;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t198 = FaqWndMainW_scroll_to(XI_CAST(unsigned char *, (uint32_t)(((uint32_t)(uintptr_t)(self)))), t197, t196, eax, edx, (pnx_esp - 0x10u));
    t199 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t199;
    return t198;
L_1021ac64: ;
E_1021ac64:
    if ((uint16_t)arg1 != 3u) goto L_1021aca3;
E_1021ac6a:
    t200 = (self->field_0x38) + (self->field_0x254) + (self->field_0x48) + (uint32_t)(int16_t)(uintptr_t)(self->field_0x250);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t200));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0xffffff6au));
    *out_eax = t200;
    t201 = (self->field_0x48);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t202 = FaqWndMainW_scroll_by(XI_PTRP(unsigned char *, self), 0xffffff6au, t200, t201, (pnx_esp - 0xcu));
    t203 = (*out_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-60));
    *out_edx = t203;
    return t202;
L_1021aca3: ;
E_1021aca3:
    goto L_1021a5fb;
L_1021acac: ;
E_1021acac:
    if ((uint16_t)arg1 != 6u) goto L_1021acc5;
E_1021acb6:
    *out_eax = arg1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
    t230 = (FaqWndMainW_close_and_return((pnx_esp - 0x4u)), 0u);
    t231 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t231;
    return t230;
L_1021acc5: ;
E_1021acc5:
    if ((self->field_0x34a) == 0u)
    {
        eax = arg1;
        edx = in_edx;
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
    }
    else
    {
E_1021acce:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
        *out_eax = arg1;
        *out_edx = in_edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x44u);
        t232 = (FaqWndMainW_onFileViewKeyDown(XI_PTRP(unsigned char *, self), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t233 = (*out_edx);
        eax = t232;
        edx = t233;
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
    }
L_1021acd6: ;
E_1021acd6:
    *out_ebx = loc_38;
    *out_esi = loc_40;
    *out_edi = loc_44;
    *out_ebp = loc_3c;
    *out_edx = edx;
    return eax;
}
