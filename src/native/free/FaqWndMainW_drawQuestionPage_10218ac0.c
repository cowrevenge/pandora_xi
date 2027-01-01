/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10218ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_drawQuestionPage_10218ac0.h"
#include "StringPageDestroyAll_10152f20.h"
#include "FDtBrowser_CurDepth_1010a4f0.h"
#include "FDtBrowser_CurNode_1010a4d0.h"
#include "FDtHistIter_IsDone_1010f510.h"
#include "FDtHistIter_Next_1010f540.h"
#include "FDtHistIter_dtor_1010f340.h"
#include "FDtNodeSlotIter_Slot_101124b0.h"
#include "FDtSlot_DispText_10110ac0.h"
#include "FaqWndClipTextBox_DrawString_1021bb20.h"
#include "FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step_10218020.h"
#include "FaqWndMainW_FaqWndMainW_mouseMoveCheck_10218560.h"
#include "FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage_10218550.h"
#include "FaqWndMainW_GetCurrentNode_1010f350.h"
#include "FaqWndMainW_do_char_equals_nonzero_1010de90.h"
#include "FaqWndMainW_drawAnchor_10218340.h"
#include "FaqWndMainW_fixMousePointer_10218180.h"
#include "FaqWndTextBox_DrawString_1021ba80.h"
#include "FaqWndTextBox_ctor_with_colors_1021baa0.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "NetCellFont_Release_101090a0.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

void FaqWndMainW_drawQuestionPage(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_84;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_d0;
    uint32_t loc_d4;
    uint32_t loc_d8;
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
    uint32_t t18;
    uint32_t t19;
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
    switch (pnx_entry)
    {
    case 0x10218b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10218b37;
    case 0x10218b67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10218b67;
    case 0x10218bdbu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10218bdb;
    case 0x10218be0u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10218be0;
    case 0x10218be2u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); in_edi = xi_ld32(pnx_sp0 + (-204)); in_esi = xi_ld32(pnx_sp0 + (-200)); in_ebp = xi_ld32(pnx_sp0 + (-196)); in_ebx = xi_ld32(pnx_sp0 + (-192)); *out_ebp = xi_ld32(pnx_sp0 + (-196)); *out_ebx = xi_ld32(pnx_sp0 + (-192)); *out_edi = xi_ld32(pnx_sp0 + (-204)); *out_esi = xi_ld32(pnx_sp0 + (-200)); goto E_10218be2;
    case 0x10218c27u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10218c27;
    case 0x10218c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10218c2d;
    case 0x10218ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218ca1;
    case 0x10218ca6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218ca6;
    case 0x10218ca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218ca8;
    case 0x10218cc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218cc3;
    case 0x10218cd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218cd4;
    case 0x10218d59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218d59;
    case 0x10218dcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_bc = xi_ld32(pnx_sp0 + (-188)); goto E_10218dcd;
    case 0x10218e06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218e06;
    case 0x10218e0fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218e0f;
    case 0x10218e18u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218e18;
    case 0x10218e1eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10218e1e;
    case 0x10218e3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10218e3c;
    case 0x10218e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10218e40;
    case 0x10218e49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10218e49;
    case 0x10218e74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218e74;
    case 0x10218e7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218e7b;
    case 0x10218e80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218e80;
    case 0x10218e87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10218e87;
    case 0x10218e93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10218e93;
    case 0x10218eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_10218eae;
    case 0x10218ebbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10218ebb;
    case 0x10218ebfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10218ebf;
    case 0x10218ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10218ec4;
    case 0x10218ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10218ee7;
    case 0x10218f03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_bc = xi_ld32(pnx_sp0 + (-188)); goto E_10218f03;
    case 0x10218f0eu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_84 = xi_ld32(pnx_sp0 + (-132)); goto E_10218f0e;
    case 0x10218f18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10218f18;
    case 0x10218f28u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10218f28;
    case 0x10218f39u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10218f39;
    case 0x10218f8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_10218f8b;
    case 0x10218fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_10218fa0;
    case 0x10218fa7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_10218fa7;
    case 0x10218fa9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); goto E_10218fa9;
    case 0x10219007u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10219007;
    case 0x1021901cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_1021901c;
    case 0x10219021u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); goto E_10219021;
    case 0x10219029u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10219029;
    case 0x10219093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_10219093;
    case 0x102190a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_102190a8;
    case 0x102190afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_102190af;
    case 0x102190b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_102190b1;
    case 0x102190c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); goto E_102190c0;
    case 0x1021910au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1021910a;
    case 0x1021910cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_1021910c;
    case 0x10219119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10219119;
    case 0x10219122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10219122;
    case 0x1021912bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_1021912b;
    case 0x10219138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10219138;
    case 0x1021913du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_1021913d;
    case 0x10219140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10219140;
    case 0x1021914bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_1021914b;
    case 0x10219164u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10219164;
    case 0x10219178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_10219178;
    case 0x1021917fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_ac = xi_ld32(pnx_sp0 + (-172)); goto E_1021917f;
    case 0x10219246u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10219246;
    case 0x10219252u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10219252;
    case 0x102192dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); goto E_102192df;
    case 0x10219338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10219338;
    case 0x10219344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_10219344;
    case 0x1021935eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_1021935e;
    case 0x1021940eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_1021940e;
    case 0x1021941au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); loc_d8 = xi_ld32(pnx_sp0 + (-216)); loc_d4 = xi_ld32(pnx_sp0 + (-212)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); goto E_1021941a;
    case 0x10219467u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10219467;
    case 0x1021946du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_1021946d;
    case 0x10219472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); goto E_10219472;
    case 0x1021947du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_1021947d;
    default: break;
    }

    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x79u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(9u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x79u, (*out_edx), (pnx_sp0_src - 0xd8u), 9u, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x7au));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t1));
    *out_ecx = t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7au, (*out_edx), (pnx_sp0_src - 0xe0u), 9u, 0x7au, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-224), (uint32_t)(0x7cu));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t4));
    *out_ecx = t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7cu, (*out_edx), (pnx_sp0_src - 0xe8u), 9u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-232), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(9u));
    *out_ecx = t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7du, (*out_edx), (pnx_sp0_src - 0xf0u), 9u, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-240), (uint32_t)(0x7eu));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t10));
    *out_ecx = t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7eu, (*out_edx), (pnx_sp0_src - 0xf8u), 9u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0x7bu));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(9u));
    *out_edx = t15;
    t16 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x7bu, (*out_edx), (pnx_sp0_src - 0x100u), 9u, 0x7bu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    t18 = FDtBrowser_CurNode(XI_CAST(unsigned char *, arg1));
    t19 = (*out_ecx);
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ecx = t19;
        ebx = t18;
        ebp = in_ebp;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        ebx = t18;
    E_10218b37: ;
        t20 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t20));
        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
        t21 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t21));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-160));
        t22 = FaqWndMainW_FaqWndMainW_mouseMoveCheck(XI_CAST(struct FaqWndMainW *, (uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-160)));
        t23 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4au), (uint16_t)((uint16_t)(((t22 << 8u ^ t23) & 0xf00u) ^ t23)));
        eax = t22;
        ecx = ((t22 << 8u ^ t23) & 0xf00u) ^ ((in_ebp & 0xffff0000u) | t23);
        ebp = (in_ebp & 0xffff0000u) | t23;
    }
    E_10218b67: ;
    t24 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u));
    t25 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x26u), (uint16_t)((uint16_t)t25));
    t26 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint16_t)((uint16_t)t26));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x66u), (uint16_t)((uint16_t)((uint16_t)t24 + (uint16_t)t25)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint16_t)((uint16_t)((uint16_t)t26 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x52u)))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + (uint16_t)((uint16_t)t24 + (uint16_t)t25))));
    t27 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5au));
    t28 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    t29 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x32u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6au), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u), (uint16_t)((uint16_t)((uint16_t)(t27 - t28) - t29)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x72u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint16_t)(0u));
    t30 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6eu), (uint16_t)((uint16_t)t30));
    t31 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u), (uint16_t)((uint16_t)t31));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x76u), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u))));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x78u), (uint16_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u)) == 0u)
    {
    E_10218be0: ;
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x14u));
    E_10218bdb: ;
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    }
    E_10218be2: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_eax = eax;
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x6eu; t32 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(2u));
    t33 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x8f0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t33));
    *out_edx = t33;
    t34 = FaqWndMainW_GetCurrentNode(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-116))), 0u, t33, 2u, 1u, (*out_ebx), (*out_edx), (pnx_sp0_src - 0xe0u), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx);
    t35 = (*out_edx);
    xi_st32(pnx_sp0 + (-172), (uint32_t)(1u));
    *out_edx = t35;
    { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-116)); t36 = FDtHistIter_IsDone(t34, out_ecx, out_edx); }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if ((uint8_t)t36 != 0u)
    {
        edx = t38;
        ebp = 1u;
    }
    else
    {
        ecx = t37;
        edx = t38;
    E_10218c27: ;
        ebp = 1u;
        loc_ac = 1u;
L_10218c2d: ;
    E_10218c2d: ;
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint16_t)ebp));
        t39 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        t40 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x66u));
        t41 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x6au));
        t42 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x72u), (uint16_t)((uint16_t)t42));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x74u), (uint16_t)((uint16_t)(t39 + (uint16_t)(t40 + t41))));
        t43 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x6eu), (uint16_t)((uint16_t)((uint16_t)t42 + t43)));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x70u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t39 + (uint16_t)(t40 + t41)))));
        t44 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        t45 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
        t46 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x78u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x76u), (uint16_t)((uint16_t)((uint16_t)(t44 - t45) - t46)));
        *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t44 - t45) - t46);
        { pnx_callee_eax = ((uint16_t)ebp * 8u - (uint16_t)ebp & 0xffff0000u) | (uint16_t)(t39 + (uint16_t)(t40 + t41)); t47 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-112))), &pnx_callee_eax), pnx_callee_eax); }
        t48 = (*out_edx);
        *out_edx = t48;
        t49 = FDtSlot_DispText(XI_CAST(unsigned char *, t47));
        t50 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t49 + 4u)) == 0u)
        {
            edx = t50;
            ebx = (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x6eu;
            ebp = (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu;
    E_10218ca6: ;
            eax = 0u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t49 + 4u));
            edx = t50;
            ebx = (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x6eu;
            ebp = (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu;
    E_10218ca1: ;
            eax = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        }
    E_10218ca8: ;
        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self)));
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = ebx; (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), eax, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t51 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u));
            edx = t51;
            goto L_10218d59;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u));
        edx = t51;
    E_10218cc3: ;
        if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(pnx_sp0 + (-180)) * 4u + 0x2c4u))) goto L_10218d59;
        ecx = xi_ld32(pnx_sp0 + (-180));
    E_10218cd4: ;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(1u));
        t52 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
        t53 = xi_ld16(XI_PTR(unsigned char *, ecx * 0xeu + (uint32_t)(uintptr_t)(self) + 0x70u));
        t54 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st16(pnx_sp0 + (-188), (uint16_t)((uint16_t)t53));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t54));
        t55 = t52 - t54 * 2u - xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t55));
        t56 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x78u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-188)) - 7u;
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t56));
        t57 = t54 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t57));
        *out_edx = t54;
        { xi_st32(pnx_sp0 + (-220), (uint32_t)(t57)); xi_st32(pnx_sp0 + (-216), (uint32_t)(t56)); xi_st32(pnx_sp0 + (-212), (uint32_t)(t55)); xi_st32(pnx_sp0 + (-208), (uint32_t)(1u)); pnx_callee_eax = t56; t58 = XiTextInputContext_getDisplayStringLen(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0xe0u), &pnx_callee_eax, &pnx_callee_esi); }
        t59 = (*out_edx);
        xi_st32(pnx_sp0 + (-224), (uint32_t)(t58));
        *out_edx = t59;
        { xi_st32(pnx_sp0 + (-224), (uint32_t)(t58)); pnx_callee_eax = t58; t60 = XiTextInputContext_getDisplayString(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u))), (*out_esi), (*out_esi), (pnx_sp0_src - 0xe4u), &pnx_callee_eax, &pnx_callee_esi); }
        t61 = (*out_edx);
        xi_st32(pnx_sp0 + (-228), (uint32_t)(t60));
        *out_edx = t61;
        pnx_gcall_at((pnx_sp0_src - 0xccu), 0x101c60e0u, 0x2u, 0u, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u)), 0u, 6u, t60, xi_ld32(pnx_sp0 + (-224)), xi_ld32(pnx_sp0 + (-220)), xi_ld32(pnx_sp0 + (-216)), xi_ld32(pnx_sp0 + (-212)), 1u);
        t62 = (*out_edx);
        edx = t62;
L_10218f18: ;
    E_10218f18: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u));
            goto L_10219029;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x344u));
    E_10218f28: ;
        if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(pnx_sp0 + (-180)) * 4u + 0x2c4u)))
        {
            edx = xi_ld32(pnx_sp0 + (-180));
            goto L_10219029;
        }
        edx = xi_ld32(pnx_sp0 + (-180));
    E_10218f39: ;
        t87 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x74u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t87));
        t88 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)t88));
        t89 = xi_ld32(pnx_sp0 + (-180));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t87 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)))));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
        t90 = (uint32_t)(uintptr_t)(self) + t89 * 0xeu + 0x70u;
        xi_st32(pnx_sp0 + (-168), (uint32_t)(t90));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, t90)) < (int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))))
        {
            edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
            loc_a8 = t90;
            goto L_10218fa7;
        }
        ecx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u));
        edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        loc_a8 = t90;
    E_10218f8b: ;
        if ((int16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0xau)) + xi_ld16(XI_PTR(unsigned char *, ebx + 2u))) >= (int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))))
        {
            edx = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0xau)) + xi_ld16(XI_PTR(unsigned char *, ebx + 2u)));
            goto L_10218fa7;
        }
        edx = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0xau)) + xi_ld16(XI_PTR(unsigned char *, ebx + 2u)));
    E_10218fa0: ;
        eax = 1u;
L_10218fa9: ;
    E_10218fa9: ;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        *out_eax = eax;
        *out_edx = edx;
        t91 = FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 0u, eax, (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax);
        t92 = (*out_ecx);
        t93 = (*out_edx);
        t94 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
        t95 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x74u));
        t96 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x78u));
        t97 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)((uint16_t)t97));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)(((t91 & 0xffff0000u) | (uint16_t)(t94 + (uint16_t)(t95 + t96))) - 7u)));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)((uint16_t)t97 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)))));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(((t91 & 0xffff0000u) | (uint16_t)(t94 + (uint16_t)(t95 + t96))) - 7u))));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-168)))) < (int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))))
        {
            eax = 0u;
            edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
        }
        else
        {
            ecx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-168))));
            edx = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    E_10219007: ;
            if ((int16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0xau)) + xi_ld16(XI_PTR(unsigned char *, ebx + 2u))) >= (int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu))))
            {
                eax = 0u;
                edx = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)));
            }
            else
            {
                edx = (edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)));
    E_1021901c: ;
                eax = 1u;
            }
        }
    E_10219021: ;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
        loc_d4 = 1u;
        loc_d0 = eax;
        loc_a4 = xi_ld32(pnx_sp0 + (-164));
L_102190c0: ;
    E_102190c0: ;
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        *out_edx = edx;
        FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, loc_d4, loc_d0, (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax);
        t104 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, ebp + 0x78u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, ebp + 0x78u)) + 0x14u)));
        t105 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        t106 = xi_ld32(pnx_sp0 + (-172));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t105 * 2u + 0x25au), (uint16_t)((uint16_t)t106));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
        *out_ebx = t106;
        *out_edx = t104;
        { pnx_callee_eax = t105; *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-116)); t107 = (FDtHistIter_Next((*out_esi), (pnx_sp0_src - 0xd0u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t108 = (*out_edx);
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t106 + 1u));
        *out_edx = t108;
        { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-116)); t109 = FDtHistIter_IsDone(t107, out_ecx, out_edx); }
        t110 = (*out_ecx);
        t111 = (*out_edx);
        if ((uint8_t)t109 == 0u)
        {
            ecx = t110;
            edx = t111;
            ebp = t106 + 1u;
            loc_ac = xi_ld32(pnx_sp0 + (-172));
            goto L_10218c2d;
        }
        edx = t111;
        ebp = t106 + 1u;
    E_1021910a: ;
    }
    E_1021910c: ;
    t112 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2bcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
    if (t112 == 0u) goto L_10219178;
    E_10219119: ;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_10219178;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    E_10219122: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 0x2cff4u)) != 2u) goto L_10219178;
    E_1021912b: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0xcu)) == 0u) goto L_10219178;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0xcu));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    E_10219138: ;
    if (eax == 3u)
    {
        eax = eax - 3u;
    E_10219164: ;
        XI_GLOBAL(uint16_t, 0x1066469cu) = (uint16_t)((uint16_t)(-((xi_ld8(XI_PTR(unsigned char *, ecx + 0x18u)) & 0x80u) != 0u) + 2u));
    }
    else
    {
        eax = eax - 3u;
    E_1021913d: ;
        if (eax == 1u)
        {
    E_1021914b: ;
            t113 = xi_ld8(XI_PTR(unsigned char *, ecx + 0x18u));
            XI_GLOBAL(uint16_t, 0x1066469cu) = (uint16_t)((uint8_t)(~t113 | 0x40u) >> 6u);
            edx = (edx & 0xffff0000u) | (uint8_t)(~t113 | 0x40u) >> 6u;
        }
        else
        {
    E_10219140: ;
            XI_GLOBAL(uint16_t, 0x1066469cu) = (uint16_t)(1u);
        }
    }
L_1021917f: ;
    E_1021917f: ;
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint16_t)ebp));
    t114 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    t115 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x66u));
    t116 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x6au));
    t117 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x72u), (uint16_t)((uint16_t)t117));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x74u), (uint16_t)((uint16_t)(t114 + (uint16_t)(t115 + t116))));
    t118 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x6eu), (uint16_t)((uint16_t)((uint16_t)t117 + t118)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x70u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t114 + (uint16_t)(t115 + t116)))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t119 = (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x6eu;
    t120 = xi_ld32(pnx_sp0 + (-76));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t120));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t121 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t122 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    t123 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x78u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x76u), (uint16_t)((uint16_t)((uint16_t)(t121 - t122) - t123)));
    *out_eax = t120;
    *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t121 - t122) - t123);
    { pnx_callee_eax = (*out_eax); *out_ecx = t119; t124 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t120, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t125 = (*out_edx);
    t126 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)ebp * 0xeu + 0x74u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t126));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    t127 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)t127));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    t128 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t126 + t128)));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(ebp));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t119));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    t129 = xi_ld32(pnx_sp0 + (-164));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t129));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-160));
    { pnx_callee_eax = (*out_eax); t130 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, ebp, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xecu), t129, (uint32_t)(pnx_sp0_src + (uint32_t)(-160)), t119, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    if ((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != xi_ld32(pnx_sp0 + (-180)))
    {
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        ebx = t130;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-180));
        edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        ebx = t130;
    E_10219246: ;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        *out_edx = edx;
        FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax);
        t131 = (*out_edx);
        edx = t131;
    }
    E_10219252: ;
    t132 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t132 * 2u + 0x25au), (uint16_t)((uint16_t)ebp));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
    t133 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    t134 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)(ebp + 1u) * 0xeu + 0x66u));
    t135 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + (uint16_t)(ebp + 1u) * 0xeu + 0x6au));
    t136 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x232u), (uint16_t)((uint16_t)t136));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u), (uint16_t)((uint16_t)(t133 + (uint16_t)(t134 + t135))));
    t137 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x22eu), (uint16_t)((uint16_t)((uint16_t)t136 + t137)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x230u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t133 + (uint16_t)(t134 + t135)))));
    t138 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t139 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x238u), (uint16_t)(0u));
    t140 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x236u), (uint16_t)((uint16_t)((uint16_t)(t138 - t139) - t140)));
    *out_eax = (t132 & 0xffff0000u) | (uint16_t)(t133 + (uint16_t)(t134 + t135));
    *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t138 - t139) - t140);
    { pnx_callee_eax = (*out_eax); t141 = (FDtBrowser_CurDepth(arg1, &pnx_callee_eax), pnx_callee_eax); }
    t142 = (*out_ecx);
    t143 = (*out_edx);
    if ((uint16_t)t141 == 0u)
    {
        eax = t141;
        ecx = t142;
        edx = t143;
    }
    else
    {
        edx = t143;
    E_102192df: ;
        xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
        t144 = xi_ld32(pnx_sp0 + (-88));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t144));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self)));
        *out_eax = t144;
        *out_edx = edx;
        { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x22eu; t145 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t144, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t146 = (*out_edx);
        t147 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t147));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
        t148 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)t148));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        t149 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t147 + t149)));
        xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x22eu));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
        xi_st32(pnx_sp0 + (-232), (uint32_t)(ebx));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-160));
        *out_edx = ((t146 | t148) & 0xffff0000u) | (uint16_t)((uint16_t)t147 + t149);
        { pnx_callee_eax = (*out_eax); t150 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xecu), ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-160)), (uint32_t)(uintptr_t)(self) + 0x22eu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t151 = (*out_edx);
        if (xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 0u)
        {
            eax = t150;
            edx = t151;
            ebx = t150;
        }
        else
        {
            eax = t150;
            edx = t151;
            ebx = t150;
    E_10219338: ;
            xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
            *out_eax = eax;
            *out_edx = edx;
            t152 = FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax);
            t153 = (*out_edx);
            eax = t152;
            edx = t153;
        }
    E_10219344: ;
        t154 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + t154 * 2u + 0x25au), (uint16_t)(0u));
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
        ecx = t154;
    }
    E_1021935e: ;
    t155 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x238u));
    t156 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x234u));
    t157 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u));
    t158 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24eu), (uint16_t)((uint16_t)t158));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u), (uint16_t)((uint16_t)(t155 + (uint16_t)(t156 + t157))));
    t159 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24au), (uint16_t)((uint16_t)((uint16_t)t158 + t159)));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)) + (uint16_t)(t155 + (uint16_t)(t156 + t157)))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    t160 = xi_ld32(pnx_sp0 + (-84));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t160));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self)));
    t161 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t162 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    t163 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x254u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x252u), (uint16_t)((uint16_t)((uint16_t)(t161 - t162) - t163)));
    *out_eax = t160;
    *out_edx = (edx & 0xffff0000u) | (uint16_t)((uint16_t)(t161 - t162) - t163);
    { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self) + 0x24au; t164 = (FaqWndTextBox_DrawString((uint32_t)(uintptr_t)(self), t160, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t165 = (*out_edx);
    t166 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t166));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    t167 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)t167));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    t168 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t166 + t168)));
    xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x24au));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(ebx));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-160));
    *out_edx = ((t165 | t167) & 0xffff0000u) | (uint16_t)((uint16_t)t166 + t168);
    { pnx_callee_eax = (*out_eax); t169 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 0xffffffffu, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xecu), ebx, (uint32_t)(pnx_sp0_src + (uint32_t)(-160)), (uint32_t)(uintptr_t)(self) + 0x24au, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t170 = (*out_edx);
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) >= 0)
    {
        ebx = t169;
    }
    else
    {
        eax = t169;
        edx = t170;
        ebx = t169;
    E_1021940e: ;
        xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
        FaqWndMainW_fixMousePointer(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, 1u, 0u, (*out_esi), 0u, (pnx_sp0_src - 0xdcu), &pnx_callee_eax);
    }
    E_1021941a: ;
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) * 2u + 0x25au), (uint16_t)(0xffffu));
    t171 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    t172 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x254u));
    t173 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x258u)) + 1u)));
    t174 = t171 + t172 + t173 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x250u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t174));
    *out_edx = t174;
    { pnx_callee_esi = (*out_esi); FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((uint32_t)(uintptr_t)(self), t174, &pnx_callee_esi); }
    t175 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        edx = t175;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
        edx = t175;
    E_10219467: ;
        if ((xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu)) & 0xfu) != 0u)
        {
    E_1021946d: ;
            if ((uint16_t)ebx == 0u)
            {
    E_10219472: ;
                *out_eax = eax;
                *out_edx = edx;
                t176 = FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage();
                t177 = (*out_edx);
                xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4bu)) & 0xf0u));
                eax = t176;
                edx = t177;
            }
        }
    }
    E_1021947d: ;
    { *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-116)); FDtHistIter_dtor((*out_eax), out_ecx, out_edx); }
    *out_ebx = xi_ld32(pnx_sp0 + (-192));
    *out_esi = xi_ld32(pnx_sp0 + (-200));
    *out_edi = xi_ld32(pnx_sp0 + (-204));
    *out_ebp = xi_ld32(pnx_sp0 + (-196));
    return;
L_10218d59: ;
    E_10218d59: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x5du));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0x5bu));
    FaqWndTextBox_ctor_with_colors(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-152))), 0x5bu, 0x5du, out_ecx, out_edx);
    t63 = (*out_ecx);
    t64 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st16(pnx_sp0 + (-148), (uint16_t)((uint16_t)t64));
    xi_st16(pnx_sp0 + (-142), (uint16_t)(0u));
    t65 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x8f0u));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t65));
    t66 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x78u));
    t67 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    t68 = xi_ld16(XI_PTR(unsigned char *, ebx));
    xi_st16(pnx_sp0 + (-152), (uint16_t)((uint16_t)(t68 + (uint16_t)t64)));
    t69 = xi_ld16(XI_PTR(unsigned char *, ebx + 2u));
    xi_st16(pnx_sp0 + (-146), (uint16_t)((uint16_t)(((t65 & 0xffff0000u) | (uint16_t)(t66 + t67)) - 7u)));
    t70 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x68u));
    t71 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu));
    xi_st16(pnx_sp0 + (-150), (uint16_t)((uint16_t)((uint16_t)t69 + (uint16_t)(((t65 & 0xffff0000u) | (uint16_t)(t66 + t67)) - 7u))));
    xi_st16(pnx_sp0 + (-144), (uint16_t)((uint16_t)((uint16_t)(t70 - (uint16_t)(((t63 & 0xffff0000u) | t64) * 2u)) - t71)));
    if (t65 == 0u)
    {
        edx = ((arg1 | t69) & 0xffff0000u) | (uint16_t)((uint16_t)t69 + (uint16_t)(((t65 & 0xffff0000u) | (uint16_t)(t66 + t67)) - 7u));
        loc_bc = t65;
        goto L_10218f03;
    }
    eax = t65;
    edx = ((arg1 | t69) & 0xffff0000u) | (uint16_t)((uint16_t)t69 + (uint16_t)(((t65 & 0xffff0000u) | (uint16_t)(t66 + t67)) - 7u));
    loc_bc = t65;
    E_10218dcd: ;
    *out_edx = edx;
    { pnx_callee_eax = eax; t72 = (FDtNodeSlotIter_Slot(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-112))), &pnx_callee_eax), pnx_callee_eax); }
    t73 = (*out_edx);
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t72 + 0x1cu));
    *out_eax = t72 + 0x1cu;
    *out_edx = t73;
    { pnx_callee_esi = (*out_esi); t74 = (GNString_ctor_RC8GNString((uint32_t)(pnx_sp0_src + (uint32_t)(-124)), t72 + 0x1cu, (pnx_sp0_src - 0xd4u), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t75 = (*out_edx);
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t74));
    *out_edx = t75;
    t76 = FaqWndMainW_do_char_equals_nonzero(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-188))), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xd4u), t74, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t77 = (*out_edx);
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t76));
    *out_edx = t77;
    NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-124))), (*out_edx), (pnx_sp0_src - 0xd0u), &pnx_callee_eax, out_ecx, out_edx);
    t78 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-188)) == 0u)
    {
        edx = t78;
        loc_bc = xi_ld32(pnx_sp0 + (-188));
        goto L_10218f03;
    }
    eax = xi_ld32(pnx_sp0 + (-188));
    E_10218e06: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 4u)) == 0u)
    {
    E_10218e18: ;
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
        ecx = 0u;
        loc_b0 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    E_10218e0f: ;
        t79 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t79));
        ecx = t79;
        loc_b0 = t79;
    }
    E_10218e1e: ;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    t80 = (uint16_t)xi_ld32(pnx_sp0 + (-144)) - 0x1eu;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t80));
    edx = 0u;
    loc_b8 = 0u;
    loc_84 = 0u;
    loc_a8 = t80;
L_10218e40: ;
    E_10218e40: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx)) == 0u) goto L_10218ee7;
    E_10218e49: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-132))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-188))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ecx));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-188));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-132));
    { xi_st32(pnx_sp0 + (-208), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-132)))); xi_st32(pnx_sp0 + (-204), (uint32_t)(xi_ld32(pnx_sp0 + (-204)))); t81 = menu_cnqframe_fn_1011ce80(XI_CAST(struct menu_cnqframe *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-188)), (*out_eax), (*out_edx), (pnx_sp0_src - 0xd8u), out_ecx, out_edx); }
    t82 = (*out_ecx);
    t83 = (*out_edx);
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t81));
    *out_edx = t83;
    font_char_advance(t81, (uint32_t)(pnx_sp0_src + (uint32_t)(-132)), t81, out_edx);
    t84 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-188)) <= xi_ld32(pnx_sp0 + (-176)))
    {
        eax = xi_ld32(pnx_sp0 + (-176));
        edx = t84;
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        goto L_10218ebf;
    }
    eax = xi_ld32(pnx_sp0 + (-176));
    ecx = xi_ld32(pnx_sp0 + (-188));
    edx = t84;
    E_10218e74: ;
    if ((int32_t)(ecx - eax) > 2)
    {
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        goto L_10218ebf;
    }
    ecx = ecx - eax;
    E_10218e7b: ;
    if ((int32_t)ecx <= 1) goto L_10218e87;
    E_10218e80: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + 1u)) == 0u)
    {
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        goto L_10218ebf;
    }
L_10218e87: ;
    E_10218e87: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-132)) > (int32_t)xi_ld32(pnx_sp0 + (-168)))
    {
        edx = xi_ld32(pnx_sp0 + (-132));
        loc_b8 = xi_ld32(pnx_sp0 + (-184));
        goto L_10218ebf;
    }
    edx = xi_ld32(pnx_sp0 + (-132));
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
L_10218e93: ;
    E_10218e93: ;
    t85 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, loc_b8 + pnx_sp0_src - 0x40u), (uint8_t)((uint8_t)t85));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(loc_b8 + 1u));
    if (eax + 1u < xi_ld32(pnx_sp0 + (-188)))
    {
        eax = eax + 1u;
        edx = (edx & 0xffffff00u) | t85;
        loc_b8 = loc_b8 + 1u;
        goto L_10218e93;
    }
    eax = eax + 1u;
    edx = (edx & 0xffffff00u) | t85;
    loc_b8 = loc_b8 + 1u;
    E_10218eae: ;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(eax));
    if ((int32_t)loc_b8 < 48)
    {
        loc_b0 = eax;
        goto L_10218e3c;
    }
    loc_b0 = eax;
    E_10218ebb: ;
    eax = loc_b0;
L_10218ebf: ;
    E_10218ebf: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) != 0u)
    {
    E_10218ec4: ;
        xi_st8(XI_PTR(unsigned char *, loc_b8 + pnx_sp0_src - 0x40u), (uint8_t)(0x2eu));
        xi_st8(XI_PTR(unsigned char *, loc_b8 + pnx_sp0_src - 0x3fu), (uint8_t)(0x2eu));
        xi_st8(XI_PTR(unsigned char *, loc_b8 + pnx_sp0_src - 0x3eu), (uint8_t)(0x2eu));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(loc_b8 + 3u));
        loc_b8 = loc_b8 + 3u;
    }
L_10218ee7: ;
    E_10218ee7: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, loc_b8 + pnx_sp0_src - 0x40u), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    loc_d8 = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    loc_bc = xi_ld32(pnx_sp0 + (-188));
L_10218f0e: ;
    E_10218f0e: ;
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)(self)));
    FaqWndClipTextBox_DrawString(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-152))), 1u, (uint32_t)(uintptr_t)(self), loc_d8, (uint32_t)(uintptr_t)(self) + 0x52u, (uint32_t)(uintptr_t)(self) + 0x52u, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u, (pnx_sp0_src - 0xe0u));
    t86 = (*out_edx);
    edx = t86;
    goto L_10218f18;
L_10218e3c: ;
    E_10218e3c: ;
    ecx = loc_b0;
    loc_84 = xi_ld32(pnx_sp0 + (-132));
    loc_a8 = xi_ld32(pnx_sp0 + (-168));
    goto L_10218e40;
L_10218f03: ;
    E_10218f03: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x52u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(0x103d3c84u));
    loc_d8 = 0x103d3c84u;
    goto L_10218f0e;
L_10218fa7: ;
    E_10218fa7: ;
    eax = 0u;
    goto L_10218fa9;
L_10219029: ;
    E_10219029: ;
    t98 = xi_ld16(XI_PTR(unsigned char *, ebp + 0x74u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x240u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x242u), (uint16_t)((uint16_t)t98));
    t99 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23cu), (uint16_t)((uint16_t)t99));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    t100 = xi_ld32(pnx_sp0 + (-172));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x23eu), (uint16_t)((uint16_t)((uint16_t)t98 + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x62u)))));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(0u));
    t101 = xi_ld32(pnx_sp0 + (-164));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x246u), (uint16_t)(0u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t100));
    xi_st32(pnx_sp0 + (-220), (uint32_t)((uint32_t)(uintptr_t)(self) + 0x23cu));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-228), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-160))));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t101));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x244u), (uint16_t)(0x64u));
    *out_eax = t100;
    { pnx_callee_eax = (*out_eax); t102 = FaqWndMainW_drawAnchor(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self) + 0x23cu, t100, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0xecu), t101, (uint32_t)(pnx_sp0_src + (uint32_t)(-160)), ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t102));
    if ((int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(pnx_sp0 + (-180)) * 0xeu + 0x70u)) < (int32_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u))))
    {
        loc_a4 = t102;
        goto L_102190af;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x36u)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u));
    edx = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(pnx_sp0 + (-180)) * 0xeu + 0x70u));
    loc_a4 = t102;
    E_10219093: ;
    if ((int16_t)(xi_ld16(XI_PTR(unsigned char *, ebx + 0xau)) + xi_ld16(XI_PTR(unsigned char *, ebx + 2u))) >= (int16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u)) + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu)))) goto L_102190af;
    E_102190a8: ;
    eax = 1u;
L_102190b1: ;
    E_102190b1: ;
    xi_st32(pnx_sp0 + (-208), (uint32_t)(eax));
    t103 = (xi_ld32(pnx_sp0 + (-180)) & 0xffffff00u) | xi_ld32(pnx_sp0 + (-180)) == (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t103));
    edx = t103;
    loc_d4 = t103;
    loc_d0 = eax;
    goto L_102190c0;
L_102190af: ;
    E_102190af: ;
    eax = 0u;
    goto L_102190b1;
L_10219178: ;
    E_10219178: ;
    XI_GLOBAL(uint16_t, 0x1066469cu) = (uint16_t)(0u);
    goto L_1021917f;
    return;
}
