/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10218ac0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FaqWndMainW_drawQuestionPage_10218ac0.h"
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
#include "StringPageDestroyAll_10152f20.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "font_char_advance_1011d840.h"
#include "menu_cnqframe_fn_1011ce80_1011ce80.h"

void FaqWndMainW_drawQuestionPage(uint32_t pnx_entry, struct o_10218ac0_1 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_10218ac0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_fc (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-252)))
#define l_f8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-248)))
#define l_f4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-244)))
#define l_f0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-240)))
#define l_ec (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-236)))
#define l_e8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-232)))
#define l_e4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-228)))
#define l_e0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-224)))
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10218ac0_v1065 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(uint32_t *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-176)))
#define l_ac (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-172)))
#define l_a8 (*(uintptr_t *)(uintptr_t)(xi_my + (-168)))
#define l_a4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-164)))
#define l_a0 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-160)))
#define l_98 (*(struct o_n23262 *)(uintptr_t)(xi_my + (-152)))
#define l_84 (*(uintptr_t *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-128)))
#define l_7c (*(struct o_10109160_4 *)(uintptr_t)(xi_my + (-124)))
#define l_74 (*(struct o_1010f140_v26 *)(uintptr_t)(xi_my + (-116)))
#define l_58 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-84)))
#define l_4c (*(struct x_menu_conf1 **)(uintptr_t)(xi_my + (-76)))
#define l_40 ((uint8_t *)(uintptr_t)(xi_my + (-64)))
#define l_3f ((uint8_t *)(uintptr_t)(xi_my + (-63)))
#define l_3e ((uint8_t *)(uintptr_t)(xi_my + (-62)))
#else
    struct o_100013c0_t3 l_fc;
    struct o_100013c0_t3 l_f8;
    struct o_100013c0_t3 l_f4;
    struct o_100013c0_t3 l_f0;
    struct o_100013c0_t3 l_ec;
    struct o_10005a40_v6732 l_e8;
    struct o_10005a40_v6732 l_e4;
    struct o_10005a40_v6732 l_e0;
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6146 l_d4;
    struct o_10005a40_v6146 l_d0;
    struct o_10005a40_v6146 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6146 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10218ac0_v1065 l_bc;
    uint32_t l_b8;
    struct o_10005a40_v6146 l_b4;
    struct o_10005a40_v6146 l_b0;
    struct o_10005a40_v6146 l_ac;
    uintptr_t l_a8;
    struct o_10005a40_v6146 l_a4;
    struct o_100016c0_v840 l_a0;
    struct o_n23262 l_98;
    uintptr_t l_84;
    struct o_100013c0_t3 l_80;
    struct o_10109160_4 l_7c;
    struct o_1010f140_v26 l_74;
    struct x_menu_conf1 *l_58;
    struct x_menu_conf1 *l_54;
    struct x_menu_conf1 *l_4c;
    uint8_t l_40[1];
    uint8_t l_3f[1];
    uint8_t l_3e[62];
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
    uintptr_t loc_84;
    uintptr_t loc_a4;
    uintptr_t loc_a8;
    uintptr_t loc_ac;
    uintptr_t loc_b0;
    uint32_t loc_b8;
    uintptr_t loc_bc;
    uintptr_t loc_d0;
    uintptr_t loc_d4;
    uintptr_t loc_d8;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t107;
    uintptr_t t108;
    uintptr_t t109;
    struct o_10218ac0_1 *t11;
    uintptr_t t110;
    uintptr_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uintptr_t t119;
    uintptr_t t12;
    struct x_menu_conf1 *t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uintptr_t t124;
    uintptr_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uintptr_t t129;
    uintptr_t t13;
    uintptr_t t130;
    uintptr_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t139;
    uintptr_t t14;
    uint32_t t140;
    uint32_t t141;
    uintptr_t t142;
    uintptr_t t143;
    struct x_menu_conf1 *t144;
    uintptr_t t145;
    uintptr_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uintptr_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uintptr_t t152;
    uintptr_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uintptr_t t16;
    struct x_menu_conf1 *t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uint32_t t166;
    uint32_t t167;
    uint32_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uint32_t t171;
    uint32_t t172;
    uint32_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t18;
    uintptr_t t19;
    struct o_10218ac0_1 *t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uintptr_t t3;
    uint32_t t30;
    uint32_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uint32_t t39;
    uintptr_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    struct o_102185d0_v291 *t47;
    uint32_t t48;
    struct o_10025330_0 *t49;
    struct o_10218ac0_1 *t5;
    uint32_t t50;
    uintptr_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uintptr_t t58;
    uint32_t t59;
    uintptr_t t6;
    uintptr_t t60;
    uint32_t t61;
    uintptr_t t62;
    uintptr_t t63;
    uint32_t t64;
    uintptr_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uintptr_t t7;
    uint32_t t70;
    uint32_t t71;
    uintptr_t t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t t77;
    uintptr_t t78;
    uintptr_t t79;
    struct o_10218ac0_1 *t8;
    uintptr_t t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uint32_t t85;
    uintptr_t t86;
    uint32_t t87;
    uint32_t t88;
    uintptr_t t89;
    uintptr_t t9;
    uint16_t *t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            in_ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebx = l_c0.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10218b37;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10218b67;
        case 3:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10218bdb;
        case 4:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10218be0;
        case 5:
            eax = (*out_eax);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            in_edi = l_cc.f_0;
            in_esi = l_c8.f_0;
            in_ebp = l_c4.f_0;
            in_ebx = l_c0.f_0;
            *out_ebp = l_c4.f_0;
            *out_ebx = l_c0.f_0;
            *out_edi = l_cc.f_0;
            *out_esi = l_c8.f_0;
            goto E_10218be2;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            goto E_10218c27;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_10218c2d;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218ca1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218ca6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218ca8;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218cc3;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218cd4;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218d59;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_bc = l_bc.f_0_4;
            goto E_10218dcd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218e06;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218e0f;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218e18;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_b0 = l_b0.f_0;
            goto E_10218e1e;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_b8 = l_b8;
            loc_b0 = l_b0.f_0;
            goto E_10218e3c;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            loc_b8 = l_b8;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8;
            loc_84 = l_84;
            goto E_10218e40;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            loc_b8 = l_b8;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8;
            loc_84 = l_84;
            goto E_10218e49;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218e74;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218e7b;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218e80;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10218e87;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_b8 = l_b8;
            goto E_10218e93;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_b8 = l_b8;
            goto E_10218eae;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_b8 = l_b8;
            loc_b0 = l_b0.f_0;
            goto E_10218ebb;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_b8 = l_b8;
            loc_b0 = l_b0.f_0;
            goto E_10218ebf;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_b8 = l_b8;
            loc_b0 = l_b0.f_0;
            goto E_10218ec4;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            loc_b8 = l_b8;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8;
            loc_84 = l_84;
            goto E_10218ee7;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_bc = l_bc.f_0_4;
            goto E_10218f03;
        case 33:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_bc = l_bc.f_0_4;
            loc_b8 = l_b8;
            loc_b0 = l_b0.f_0;
            loc_a8 = l_a8;
            loc_84 = l_84;
            goto E_10218f0e;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            goto E_10218f18;
        case 35:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            goto E_10218f28;
        case 36:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            goto E_10218f39;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            loc_a8 = l_a8;
            goto E_10218f8b;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            loc_a8 = l_a8;
            goto E_10218fa0;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            loc_a8 = l_a8;
            goto E_10218fa7;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            loc_a8 = l_a8;
            goto E_10218fa9;
        case 41:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d4 = l_d4.f_0;
            goto E_10219007;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d4 = l_d4.f_0;
            goto E_1021901c;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d4 = l_d4.f_0;
            goto E_10219021;
        case 44:
            eax = (*out_eax);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d0 = l_d0.f_0;
            goto E_10219029;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_a4 = l_a4.f_0;
            goto E_10219093;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_a4 = l_a4.f_0;
            goto E_102190a8;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_a4 = l_a4.f_0;
            goto E_102190af;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_a4 = l_a4.f_0;
            goto E_102190b1;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            loc_a4 = l_a4.f_0;
            goto E_102190c0;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1021910a;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_1021910c;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_10219119;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_10219122;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_1021912b;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_10219138;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_1021913d;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_10219140;
        case 58:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_1021914b;
        case 59:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_10219164;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_10219178;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_ac = l_ac.f_0;
            goto E_1021917f;
        case 62:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            goto E_10219246;
        case 63:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            goto E_10219252;
        case 64:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            self = machine_esi;
            goto E_102192df;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            goto E_10219338;
        case 66:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            goto E_10219344;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            goto E_1021935e;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            goto E_1021940e;
        case 69:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            loc_d8 = l_d8.f_0;
            loc_d4 = l_d4.f_0;
            loc_d0 = l_d0.f_0;
            goto E_1021941a;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10219467;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_1021946d;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            self = machine_esi;
            goto E_10219472;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            goto E_1021947d;
        default:
            break;
    }
    l_c0.f_0 = in_ebx;
    l_c4.f_0 = in_ebp;
    l_c8.f_0 = in_esi;
    l_cc.f_0 = in_edi;
    l_d0.f_0 = 0x79u;
    l_d4.f_0 = 9u;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = StringPageDestroyAll((void *)((struct o_10218ac0_1 *)(*out_ecx)), 0x79u, (*out_edx), 9u, 0x79u, &pnx_callee_eax, out_ecx, out_edx);
    t2 = ((struct o_10218ac0_1 *)(*out_ecx));
    t3 = (*out_edx);
    l_d8.f_0 = 0x7au;
    l_dc.f_0 = 9u;
    l_58 = (struct x_menu_conf1 *)t1;
    *out_ecx = (uintptr_t)t2;
    *out_edx = t3;
    t4 = StringPageDestroyAll((void *)((struct o_10218ac0_1 *)(*out_ecx)), 0x7au, (*out_edx), 9u, 0x7au, &pnx_callee_eax, out_ecx, out_edx);
    t5 = ((struct o_10218ac0_1 *)(*out_ecx));
    t6 = (*out_edx);
    l_e0.f_0 = 0x7cu;
    l_e4.f_0 = 9u;
    l_54 = (struct x_menu_conf1 *)t4;
    *out_ecx = (uintptr_t)t5;
    *out_edx = t6;
    t7 = StringPageDestroyAll((void *)((struct o_10218ac0_1 *)(*out_ecx)), 0x7cu, (*out_edx), 9u, 0x7cu, &pnx_callee_eax, out_ecx, out_edx);
    t8 = ((struct o_10218ac0_1 *)(*out_ecx));
    t9 = (*out_edx);
    l_e8.f_0 = 0x7du;
    l_ec.f_0 = 9u;
    *out_ecx = (uintptr_t)t8;
    *out_edx = t9;
    t10 = StringPageDestroyAll((void *)((struct o_10218ac0_1 *)(*out_ecx)), 0x7du, (*out_edx), 9u, 0x7du, &pnx_callee_eax, out_ecx, out_edx);
    t11 = ((struct o_10218ac0_1 *)(*out_ecx));
    t12 = (*out_edx);
    l_f0.f_0 = 0x7eu;
    l_f4.f_0 = 9u;
    l_4c = (struct x_menu_conf1 *)t10;
    *out_ecx = (uintptr_t)t11;
    *out_edx = t12;
    t13 = StringPageDestroyAll((void *)((struct o_10218ac0_1 *)(*out_ecx)), 0x7eu, (*out_edx), 9u, 0x7eu, &pnx_callee_eax, out_ecx, out_edx);
    t14 = (uintptr_t)((struct o_10218ac0_1 *)(*out_ecx));
    t15 = (*out_edx);
    l_f8.f_0 = 0x7bu;
    l_fc.f_0 = 9u;
    *out_edx = t15;
    t16 = StringPageDestroyAll((void *)((struct o_10218ac0_1 *)(*out_ecx)), 0x7bu, (*out_edx), 9u, 0x7bu, &pnx_callee_eax, out_ecx, out_edx);
    t17 = (*out_edx);
    t18 = (uintptr_t)FDtBrowser_CurNode((struct o_1010a4d0_0 *)arg1);
    t19 = (*out_ecx);
    l_a4.f_0 = 0u;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ecx = t19;
        ebx = t18;
        ebp = in_ebp;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        ebx = t18;
    E_10218b37:;
        t20 = ((struct o_10025260_v42 *)eax)->f_4;
        l_a0.f_0 = t20;
        l_d0.f_0 = (uintptr_t)(&l_a0);
        t21 = ((struct o_10025260_v42 *)eax)->f_8;
        *(&l_a0.f_4) = t21;
        *out_eax = (uintptr_t)(&l_a0);
        t22 = FaqWndMainW_FaqWndMainW_mouseMoveCheck((struct o_10218560_0 *)self, (struct o_100ad950_2 *)(&l_a0));
        t23 = self->f_4a_2;
        self->f_4a_2 = (uint16_t)((uint16_t)(((((uint32_t)t22 << 8u) ^ t23) & 0xf00u) ^ t23));
        eax = t22;
        ecx = ((((uint32_t)t22 << 8u) ^ t23) & 0xf00u) ^ (((uint32_t)in_ebp & 0xffff0000u) | t23);
        ebp = ((uint32_t)in_ebp & 0xffff0000u) | t23;
    }
E_10218b67:;
    t24 = self->f_50_2;
    t25 = self->f_48_2;
    self->f_26_2 = (uint16_t)((uint16_t)t25);
    t26 = self->f_32_2;
    self->f_64_2 = (uint16_t)((uint16_t)t26);
    self->f_66_2 = (uint16_t)((uint16_t)(((uint16_t)t24) + ((uint16_t)t25)));
    self->f_60_2 = (uint16_t)((uint16_t)(((uint16_t)t26) + self->f_52_2));
    self->f_62_2 = (uint16_t)((uint16_t)(self->f_54_2 + ((uint16_t)(((uint16_t)t24) + ((uint16_t)t25)))));
    t27 = self->f_5a_2;
    t28 = self->f_34_2;
    t29 = self->f_32_2;
    self->f_6a_2 = (uint16_t)0u;
    self->f_68_2 = (uint16_t)((uint16_t)(((uint16_t)(t27 - t28)) - t29));
    self->f_72_2 = (uint16_t)0u;
    self->f_74_2 = (uint16_t)0u;
    t30 = self->f_60_2;
    self->f_6e_2 = (uint16_t)((uint16_t)t30);
    t31 = self->f_62_2;
    self->f_70_2 = (uint16_t)((uint16_t)t31);
    self->f_76_2 = (uint16_t)self->f_68_2;
    self->f_78_2 = (uint16_t)0u;
    if (((struct o_10028cd0_v255 *)ebx)->f_14 == 0u)
    {
    E_10218be0:;
        eax = 0u;
    }
    else
    {
        eax = ((struct o_10028cd0_v255 *)ebx)->f_14;
    E_10218bdb:;
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    }
E_10218be2:;
    l_d0.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2)));
    l_d4.f_0 = (uintptr_t)((struct x_menu_conf1 *)eax);
    l_d8.f_0 = (uintptr_t)self;
    *out_eax = (uintptr_t)((struct x_menu_conf1 *)eax);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x6e, 0xda)));
        t32 = ((XI_AT(-220) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)((struct x_menu_conf1 *)eax), (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2))), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    self->f_258_2 = (uint16_t)0u;
    l_d0.f_0 = 0u;
    l_d4.f_0 = 1u;
    l_d8.f_0 = 2u;
    t33 = ((struct o_102185d0_2 *)arg1)->f_8f0;
    l_dc.f_0 = t33;
    *out_edx = t33;
    t34 = (XI_AT(-224) FaqWndMainW_GetCurrentNode((struct o_1010f350_0 *)(&l_74), 0u, (struct o_1010a420_v4 *)t33, 2u, 1u, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t35 = (*out_edx);
    l_ac.f_0 = 1u;
    *out_edx = t35;
    {
        *out_ecx = (uintptr_t)(&l_74);
        t36 = FDtHistIter_IsDone(t34, out_ecx, out_edx);
    }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    if (((uint8_t)t36) != 0u)
    {
        edx = t38;
        ebp = 1u;
    }
    else
    {
        ecx = t37;
        edx = t38;
    E_10218c27:;
        ebp = 1u;
        loc_ac = 1u;
    L_10218c2d:;
    E_10218c2d:;
        l_b4.f_0 = (uint32_t)((uint16_t)ebp);
        t39 = self->f_40_2;
        t40 = *(uint16_t *)((unsigned char *)self + XI_BY(0x66, 0xca) + ((uint16_t)ebp) * XI_BY(14, 26));
        t41 = *(uint16_t *)((unsigned char *)self + XI_BY(0x6a, 0xd2) + ((uint16_t)ebp) * XI_BY(14, 26));
        t42 = self->f_3c_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x72, 0xe2) + ((uint16_t)ebp) * XI_BY(14, 26)) = (uint16_t)((uint16_t)t42);
        *(uint16_t *)((unsigned char *)self + XI_BY(0x74, 0xe8) + ((uint16_t)ebp) * XI_BY(14, 30)) = (uint16_t)((uint16_t)(t39 + ((uint16_t)(t40 + t41))));
        t43 = self->f_60_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x6e, 0xda) + ((uint16_t)ebp) * XI_BY(14, 26)) = (uint16_t)((uint16_t)(((uint16_t)t42) + t43));
        *(uint16_t *)((unsigned char *)self + XI_BY(0x70, 0xe0) + ((uint16_t)ebp) * XI_BY(14, 26)) = (uint16_t)((uint16_t)(self->f_62_2 + ((uint16_t)(t39 + ((uint16_t)(t40 + t41))))));
        t44 = self->f_68_2;
        t45 = self->f_3e_2;
        t46 = self->f_3c_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x78, 0xf0) + ((uint16_t)ebp) * XI_BY(14, 30)) = (uint16_t)0u;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x76, 0xea) + ((uint16_t)ebp) * XI_BY(14, 30)) = (uint16_t)((uint16_t)(((uint16_t)(t44 - t45)) - t46));
        *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t44 - t45)) - t46));
        {
            pnx_callee_eax = (((((uint16_t)ebp) * 8u) - ((uint16_t)ebp)) & 0xffff0000u) | ((uint16_t)(t39 + ((uint16_t)(t40 + t41))));
            t47 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((struct o_n22952 *)&l_74.f_4)), &pnx_callee_eax), ((struct o_102185d0_v291 *)pnx_callee_eax));
        }
        t48 = (uint32_t)(*out_edx);
        *out_edx = t48;
        t49 = ((struct o_10025330_0 *)FDtSlot_DispText((struct o_10110ac0_0 *)t47));
        t50 = (uint32_t)(*out_edx);
        if (t49->f_4 == 0)
        {
            edx = t50;
            ebx = (uintptr_t)(((unsigned char *)self + XI_BY(0x6e, 0xda) + ((uint16_t)ebp) * XI_BY(14, 26)));
            ebp = (uintptr_t)(((unsigned char *)self + ((uint16_t)ebp) * XI_BY(14, 30)));
        E_10218ca6:;
            eax = 0u;
        }
        else
        {
            eax = t49->f_4;
            edx = t50;
            ebx = (uintptr_t)(((unsigned char *)self + XI_BY(0x6e, 0xda) + ((uint16_t)ebp) * XI_BY(14, 26)));
            ebp = (uintptr_t)(((unsigned char *)self + ((uint16_t)ebp) * XI_BY(14, 30)));
        E_10218ca1:;
            eax = ((struct o_1000d400_0 *)eax)->f_4;
        }
    E_10218ca8:;
        l_d0.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2)));
        l_d4.f_0 = (uintptr_t)((struct x_menu_conf1 *)eax);
        l_d8.f_0 = (uintptr_t)self;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = ebx;
            ((XI_AT(-220) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)((struct x_menu_conf1 *)eax), (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2))), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t51 = (*out_edx);
        if (self->f_344 == 0)
        {
            eax = (uintptr_t)self->f_344;
            edx = t51;
            goto L_10218d59;
        }
        eax = (uintptr_t)self->f_344;
        edx = t51;
    E_10218cc3:;
        if (eax != self->a_2c4[(int32_t)((uint32_t)l_b4.f_0)].f_0)
        {
            goto L_10218d59;
        }
        ecx = l_b4.f_0;
    E_10218cd4:;
        l_d0.f_0 = 1u;
        t52 = self->f_68_2;
        t53 = *(uint16_t *)((unsigned char *)self + XI_BY(0x70, 0xe0) + ((int32_t)((uint32_t)ecx)) * XI_BY(14, 26));
        t54 = self->f_3c_2;
        l_bc.f_0_2 = (uint16_t)((uint16_t)t53);
        l_b8 = t54;
        t55 = (t52 - (t54 * 2u)) - self->f_3e_2;
        l_d4.f_0 = t55;
        t56 = ((((struct o_10218ac0_v614 *)ebp)->f_78 + self->f_40_2) + ((uint32_t)((int16_t)l_bc.f_0_2))) - 7u;
        l_d8.f_0 = t56;
        t57 = t54 + ((uint32_t)((int16_t)(*((uint16_t *)ebx))));
        l_dc.f_0 = t57;
        *out_edx = t54;
        {
            l_dc.f_0 = t57;
            l_d8.f_0 = t56;
            l_d4.f_0 = t55;
            l_d0.f_0 = 1u;
            pnx_callee_eax = t56;
            t58 = (XI_AT(-224) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)self->f_344, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t59 = (uint32_t)(*out_edx);
        l_e0.f_0 = t58;
        *out_edx = t59;
        {
            l_e0.f_0 = t58;
            pnx_callee_eax = t58;
            t60 = (XI_AT(-228) XiTextInputContext_getDisplayString(0u, (uintptr_t)self->f_344, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
        }
        t61 = (uint32_t)(*out_edx);
        l_e4.f_0 = t60;
        *out_edx = t61;
        XI_CALL_AT(-204, (uintptr_t)c_101c60e0, 0x2u, (uintptr_t)0u, (uintptr_t)self->f_344, (uintptr_t)0u, 6u, (uintptr_t)t60, (uintptr_t)l_e0.f_0, (uintptr_t)l_dc.f_0, (uintptr_t)l_d8.f_0, (uintptr_t)l_d4.f_0, (uintptr_t)1u);
        t62 = (*out_edx);
        edx = t62;
    L_10218f18:;
    E_10218f18:;
        if (self->f_344 == 0)
        {
            eax = (uintptr_t)self->f_344;
            goto L_10219029;
        }
        eax = (uintptr_t)self->f_344;
    E_10218f28:;
        if (eax != self->a_2c4[(int32_t)((uint32_t)l_b4.f_0)].f_0)
        {
            edx = l_b4.f_0;
            goto L_10219029;
        }
        edx = l_b4.f_0;
    E_10218f39:;
        t87 = ((struct o_1008e130_0 *)ebp)->f_74_2;
        self->f_240_2 = (uint16_t)0u;
        self->f_242_2 = (uint16_t)((uint16_t)t87);
        t88 = self->f_60_2;
        self->f_23c_2 = (uint16_t)((uint16_t)t88);
        t89 = l_b4.f_0;
        self->f_23e_2 = (uint16_t)((uint16_t)(((uint16_t)t87) + self->f_62_2));
        self->f_246_2 = (uint16_t)0u;
        self->f_244_2 = (uint16_t)0x64u;
        t90 = (uint16_t *)(((unsigned char *)self + XI_BY(0x70, 0xe0) + ((int32_t)((uint32_t)t89)) * XI_BY(14, 26)));
        l_a8 = (uintptr_t)t90;
        if (((int16_t)(*t90)) < ((int32_t)(self->f_36_2 + ((uint32_t)((int16_t)self->f_54_2)))))
        {
            edx = self->f_36_2 + ((uint32_t)((int16_t)self->f_54_2));
            loc_a8 = (uintptr_t)t90;
            goto L_10218fa7;
        }
        ecx = self->f_36_2;
        edx = self->f_36_2 + ((uint32_t)((int16_t)self->f_54_2));
        loc_a8 = (uintptr_t)t90;
    E_10218f8b:;
        if (((int16_t)(((struct o_10214470_v13 *)ebx)->f_a + ((struct o_10214470_v13 *)ebx)->f_2)) >= ((int16_t)(self->f_54_2 + self->f_5c_2)))
        {
            edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_10214470_v13 *)ebx)->f_a + ((struct o_10214470_v13 *)ebx)->f_2));
            goto L_10218fa7;
        }
        edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((struct o_10214470_v13 *)ebx)->f_a + ((struct o_10214470_v13 *)ebx)->f_2));
    E_10218fa0:;
        eax = 1u;
    L_10218fa9:;
    E_10218fa9:;
        l_d0.f_0 = eax;
        l_d4.f_0 = 0u;
        l_d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
        *out_eax = eax;
        *out_edx = edx;
        t91 = (XI_AT(-220) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), 0u, eax, (*out_esi), 0u, &pnx_callee_eax));
        t92 = (*out_ecx);
        t93 = (*out_edx);
        t94 = self->f_40_2;
        t95 = ((struct o_10218ac0_v669 *)ebp)->f_74;
        t96 = ((struct o_10218ac0_v669 *)ebp)->f_78;
        t97 = self->f_3c_2;
        self->f_240_2 = (uint16_t)((uint16_t)t97);
        self->f_242_2 = (uint16_t)((uint16_t)((((uint32_t)t91 & 0xffff0000u) | ((uint16_t)(t94 + ((uint16_t)(t95 + t96))))) - 7u));
        self->f_23c_2 = (uint16_t)((uint16_t)(((uint16_t)t97) + self->f_60_2));
        self->f_23e_2 = (uint16_t)((uint16_t)(self->f_62_2 + ((uint16_t)((((uint32_t)t91 & 0xffff0000u) | ((uint16_t)(t94 + ((uint16_t)(t95 + t96))))) - 7u))));
        self->f_244_2 = (uint16_t)0x64u;
        self->f_246_2 = (uint16_t)0u;
        if (((int16_t)(*((uint16_t *)l_a8))) < ((int32_t)(self->f_36_2 + ((uint32_t)((int16_t)self->f_54_2)))))
        {
            eax = 0u;
            edx = self->f_36_2 + ((uint32_t)((int16_t)self->f_54_2));
        }
        else
        {
            ecx = (uint32_t)((int16_t)(*((uint16_t *)l_a8)));
            edx = self->f_36_2 + ((uint32_t)((int16_t)self->f_54_2));
        E_10219007:;
            if (((int16_t)(((struct o_10214470_v13 *)ebx)->f_a + ((struct o_10214470_v13 *)ebx)->f_2)) >= ((int16_t)(self->f_54_2 + self->f_5c_2)))
            {
                eax = 0u;
                edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(self->f_54_2 + self->f_5c_2));
            }
            else
            {
                edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(self->f_54_2 + self->f_5c_2));
            E_1021901c:;
                eax = 1u;
            }
        }
    E_10219021:;
        l_d0.f_0 = eax;
        l_d4.f_0 = 1u;
        loc_d4 = 1u;
        loc_d0 = eax;
        loc_a4 = l_a4.f_0;
    L_102190c0:;
    E_102190c0:;
        l_d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
        *out_edx = edx;
        (XI_AT(-220) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), loc_d4, loc_d0, (*out_esi), 0u, &pnx_callee_eax));
        t104 = (*out_edx);
        ((struct o_10218ac0_v614 *)ebp)->f_78 = (uint16_t)((uint16_t)(((struct o_10218ac0_v614 *)ebp)->f_78 + 0x14u));
        t105 = self->f_258_2;
        t106 = l_ac.f_0;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + ((int32_t)((uint32_t)t105)) * 2) = (uint16_t)((uint16_t)t106);
        self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
        *out_ebx = t106;
        *out_edx = t104;
        {
            pnx_callee_eax = t105;
            *out_ecx = (uintptr_t)(&l_74);
            t107 = ((XI_AT(-208) FDtHistIter_Next((struct o_1010f520_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t108 = (*out_edx);
        l_ac.f_0 = (uint32_t)((uint32_t)t106 + 1u);
        *out_edx = t108;
        {
            *out_ecx = (uintptr_t)(&l_74);
            t109 = FDtHistIter_IsDone(t107, out_ecx, out_edx);
        }
        t110 = (*out_ecx);
        t111 = (*out_edx);
        if (((uint8_t)t109) == 0u)
        {
            ecx = t110;
            edx = t111;
            ebp = (uint32_t)t106 + 1u;
            loc_ac = l_ac.f_0;
            goto L_10218c2d;
        }
        edx = t111;
        ebp = (uint32_t)t106 + 1u;
    E_1021910a:;
    }
E_1021910c:;
    t112 = self->f_2bc;
    self->f_18 = 0u;
    if (t112 == 0u)
    {
        goto L_10219178;
    }
E_10219119:;
    if (g_104dfd98 == 0)
    {
        goto L_10219178;
    }
    eax = g_104dfd98;
E_10219122:;
    if (((struct o_10218ac0_v720 *)eax)->f_2cff4 != 2u)
    {
        goto L_10219178;
    }
E_1021912b:;
    if (((struct o_10001240_v326 *)g_10456a28)->f_c == 0)
    {
        goto L_10219178;
    }
    eax = ((struct o_10001240_v326 *)g_10456a28)->f_c;
    ecx = g_10456a28;
E_10219138:;
    if (eax == 3u)
    {
        eax = (uint32_t)eax - 3u;
    E_10219164:;
        g_1066469c = (uint16_t)((uint16_t)((-((((struct o_10028cd0_v171 *)ecx)->f_18 & 0x80u) != 0u)) + 2u));
    }
    else
    {
        eax = (uint32_t)eax - 3u;
    E_1021913d:;
        if (eax == 1u)
        {
        E_1021914b:;
            t113 = ((struct o_10028cd0_v171 *)ecx)->f_18;
            g_1066469c = (uint16_t)(((uint8_t)((~t113) | 0x40u)) >> 6u);
            edx = ((uint32_t)edx & 0xffff0000u) | (((uint8_t)((~t113) | 0x40u)) >> 6u);
        }
        else
        {
        E_10219140:;
            g_1066469c = (uint16_t)1u;
        }
    }
L_1021917f:;
E_1021917f:;
    l_b4.f_0 = (uint32_t)((uint16_t)ebp);
    t114 = self->f_42_2;
    t115 = *(uint16_t *)((unsigned char *)self + XI_BY(0x66, 0xca) + ((uint16_t)ebp) * XI_BY(14, 26));
    t116 = *(uint16_t *)((unsigned char *)self + XI_BY(0x6a, 0xd2) + ((uint16_t)ebp) * XI_BY(14, 26));
    t117 = self->f_3c_2;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x72, 0xe2) + ((uint16_t)ebp) * XI_BY(14, 26)) = (uint16_t)((uint16_t)t117);
    *(uint16_t *)((unsigned char *)self + XI_BY(0x74, 0xe8) + ((uint16_t)ebp) * XI_BY(14, 30)) = (uint16_t)((uint16_t)(t114 + ((uint16_t)(t115 + t116))));
    t118 = self->f_60_2;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x6e, 0xda) + ((uint16_t)ebp) * XI_BY(14, 26)) = (uint16_t)((uint16_t)(((uint16_t)t117) + t118));
    *(uint16_t *)((unsigned char *)self + XI_BY(0x70, 0xe0) + ((uint16_t)ebp) * XI_BY(14, 26)) = (uint16_t)((uint16_t)(self->f_62_2 + ((uint16_t)(t114 + ((uint16_t)(t115 + t116))))));
    l_d0.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2)));
    t119 = (uintptr_t)(((unsigned char *)self + XI_BY(0x6e, 0xda) + ((uint16_t)ebp) * XI_BY(14, 26)));
    t120 = l_4c;
    l_d4.f_0 = (uintptr_t)t120;
    l_d8.f_0 = (uintptr_t)self;
    t121 = self->f_68_2;
    t122 = self->f_3e_2;
    t123 = self->f_3c_2;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x78, 0xf0) + ((uint16_t)ebp) * XI_BY(14, 30)) = (uint16_t)0u;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x76, 0xea) + ((uint16_t)ebp) * XI_BY(14, 30)) = (uint16_t)((uint16_t)(((uint16_t)(t121 - t122)) - t123));
    *out_eax = (uintptr_t)t120;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t121 - t122)) - t123));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = t119;
        t124 = ((XI_AT(-220) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)t120, (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2))), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t125 = (*out_edx);
    t126 = *(uint16_t *)((unsigned char *)self + XI_BY(0x74, 0xe8) + ((uint16_t)ebp) * XI_BY(14, 30));
    self->f_240_2 = (uint16_t)0u;
    self->f_242_2 = (uint16_t)((uint16_t)t126);
    l_d0.f_0 = 0u;
    t127 = self->f_60_2;
    self->f_23c_2 = (uint16_t)((uint16_t)t127);
    l_d4.f_0 = 0u;
    t128 = self->f_62_2;
    self->f_23e_2 = (uint16_t)((uint16_t)(((uint16_t)t126) + t128));
    l_d8.f_0 = ebp;
    self->f_246_2 = (uint16_t)0u;
    l_dc.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
    l_e0.f_0 = t119;
    l_e4.f_0 = (uintptr_t)(&l_a0);
    t129 = l_a4.f_0;
    l_e8.f_0 = t129;
    self->f_244_2 = (uint16_t)0x64u;
    *out_eax = (uintptr_t)(&l_a0);
    {
        pnx_callee_eax = (*out_eax);
        t130 = (XI_AT(-236) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), ebp, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), t129, (uintptr_t)(&l_a0), t119, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    if ((uint32_t)((int16_t)self->f_14_2) != l_b4.f_0)
    {
        edx = (uint32_t)((int16_t)self->f_14_2);
        ebx = t130;
    }
    else
    {
        eax = l_b4.f_0;
        edx = (uint32_t)((int16_t)self->f_14_2);
        ebx = t130;
    E_10219246:;
        l_d0.f_0 = 0u;
        l_d4.f_0 = 1u;
        l_d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
        *out_edx = edx;
        (XI_AT(-220) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
        t131 = (*out_edx);
        edx = t131;
    }
E_10219252:;
    t132 = self->f_258_2;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + ((int32_t)t132) * 2) = (uint16_t)((uint16_t)ebp);
    self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
    t133 = self->f_42_2;
    t134 = *(uint16_t *)((unsigned char *)self + XI_BY(0x66, 0xca) + ((uint16_t)((uint32_t)ebp + 1u)) * XI_BY(14, 26));
    t135 = *(uint16_t *)((unsigned char *)self + XI_BY(0x6a, 0xd2) + ((uint16_t)((uint32_t)ebp + 1u)) * XI_BY(14, 26));
    t136 = self->f_3c_2;
    self->f_232_2 = (uint16_t)((uint16_t)t136);
    self->f_234_2 = (uint16_t)((uint16_t)(t133 + ((uint16_t)(t134 + t135))));
    t137 = self->f_60_2;
    self->f_22e_2 = (uint16_t)((uint16_t)(((uint16_t)t136) + t137));
    self->f_230_2 = (uint16_t)((uint16_t)(self->f_62_2 + ((uint16_t)(t133 + ((uint16_t)(t134 + t135))))));
    t138 = self->f_68_2;
    t139 = self->f_3e_2;
    self->f_238_2 = (uint16_t)0u;
    t140 = self->f_3c_2;
    self->f_236_2 = (uint16_t)((uint16_t)(((uint16_t)(t138 - t139)) - t140));
    *out_eax = (t132 & 0xffff0000u) | ((uint16_t)(t133 + ((uint16_t)(t134 + t135))));
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t138 - t139)) - t140));
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t141 = (FDtBrowser_CurDepth((struct o_1010a4f0_0 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t142 = (*out_ecx);
    t143 = (*out_edx);
    if (((uint16_t)t141) == 0u)
    {
        eax = t141;
        ecx = t142;
        edx = t143;
    }
    else
    {
        edx = t143;
    E_102192df:;
        l_d0.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2)));
        t144 = l_58;
        l_d4.f_0 = (uintptr_t)t144;
        l_d8.f_0 = (uintptr_t)self;
        *out_eax = (uintptr_t)t144;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a)));
            t145 = ((XI_AT(-220) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)t144, (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2))), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t146 = (*out_edx);
        t147 = self->f_234_2;
        self->f_240_2 = (uint16_t)0u;
        self->f_242_2 = (uint16_t)((uint16_t)t147);
        l_d0.f_0 = 0u;
        t148 = self->f_60_2;
        self->f_23c_2 = (uint16_t)((uint16_t)t148);
        l_d4.f_0 = 0u;
        l_d8.f_0 = 0u;
        l_dc.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
        t149 = self->f_62_2;
        self->f_23e_2 = (uint16_t)((uint16_t)(((uint16_t)t147) + t149));
        l_e0.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a)));
        self->f_246_2 = (uint16_t)0u;
        l_e4.f_0 = (uintptr_t)(&l_a0);
        l_e8.f_0 = ebx;
        self->f_244_2 = (uint16_t)0x64u;
        *out_eax = (uintptr_t)(&l_a0);
        *out_edx = (((uint32_t)t146 | t148) & 0xffff0000u) | ((uint16_t)(((uint16_t)t147) + t149));
        {
            pnx_callee_eax = (*out_eax);
            t150 = (XI_AT(-236) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), 0u, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), ebx, (uintptr_t)(&l_a0), (uintptr_t)(((unsigned char *)self + XI_BY(0x22e, 0x45a))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t151 = (*out_edx);
        if (self->f_14_2 != 0u)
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
        E_10219338:;
            l_d0.f_0 = 0u;
            l_d4.f_0 = 1u;
            l_d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
            *out_eax = eax;
            *out_edx = edx;
            t152 = (XI_AT(-220) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
            t153 = (*out_edx);
            eax = t152;
            edx = t153;
        }
    E_10219344:;
        t154 = self->f_258_2;
        *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + ((int32_t)t154) * 2) = (uint16_t)0u;
        self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
        ecx = t154;
    }
E_1021935e:;
    t155 = self->f_238_2;
    t156 = self->f_234_2;
    t157 = self->f_42_2;
    t158 = self->f_3c_2;
    self->f_24e_2 = (uint16_t)((uint16_t)t158);
    self->f_250_2 = (uint16_t)((uint16_t)(t155 + ((uint16_t)(t156 + t157))));
    t159 = self->f_60_2;
    self->f_24a_2 = (uint16_t)((uint16_t)(((uint16_t)t158) + t159));
    self->f_24c_2 = (uint16_t)((uint16_t)(self->f_62_2 + ((uint16_t)(t155 + ((uint16_t)(t156 + t157))))));
    l_d0.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2)));
    t160 = l_54;
    l_d4.f_0 = (uintptr_t)t160;
    l_d8.f_0 = (uintptr_t)self;
    t161 = self->f_68_2;
    t162 = self->f_3e_2;
    t163 = self->f_3c_2;
    self->f_254_2 = (uint16_t)0u;
    self->f_252_2 = (uint16_t)((uint16_t)(((uint16_t)(t161 - t162)) - t163));
    *out_eax = (uintptr_t)t160;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | ((uint16_t)(((uint16_t)(t161 - t162)) - t163));
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492)));
        t164 = ((XI_AT(-220) FaqWndTextBox_DrawString((uintptr_t)self, (uintptr_t)t160, (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2))), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t165 = (*out_edx);
    t166 = self->f_250_2;
    self->f_240_2 = (uint16_t)0u;
    self->f_242_2 = (uint16_t)((uint16_t)t166);
    l_d0.f_0 = 0u;
    t167 = self->f_60_2;
    self->f_23c_2 = (uint16_t)((uint16_t)t167);
    l_d4.f_0 = 0u;
    l_d8.f_0 = 0xffffffffu;
    l_dc.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
    t168 = self->f_62_2;
    self->f_23e_2 = (uint16_t)((uint16_t)(((uint16_t)t166) + t168));
    l_e0.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492)));
    self->f_246_2 = (uint16_t)0u;
    l_e4.f_0 = (uintptr_t)(&l_a0);
    l_e8.f_0 = ebx;
    self->f_244_2 = (uint16_t)0x64u;
    *out_eax = (uintptr_t)(&l_a0);
    *out_edx = (((uint32_t)t165 | t167) & 0xffff0000u) | ((uint16_t)(((uint16_t)t166) + t168));
    {
        pnx_callee_eax = (*out_eax);
        t169 = (XI_AT(-236) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), 0xffffffffu, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), ebx, (uintptr_t)(&l_a0), (uintptr_t)(((unsigned char *)self + XI_BY(0x24a, 0x492))), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t170 = (*out_edx);
    if (((int16_t)self->f_14_2) >= 0)
    {
        ebx = t169;
    }
    else
    {
        eax = t169;
        edx = t170;
        ebx = t169;
    E_1021940e:;
        l_d0.f_0 = 0u;
        l_d4.f_0 = 1u;
        l_d8.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
        (XI_AT(-220) FaqWndMainW_fixMousePointer((uintptr_t)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), 1u, 0u, (*out_esi), 0u, &pnx_callee_eax));
    }
E_1021941a:;
    *(uint16_t *)((unsigned char *)self + XI_BY(0x25a, 0x4b2) + (self->f_258_2) * 2) = (uint16_t)0xffffu;
    t171 = self->f_48_2;
    t172 = self->f_254_2;
    t173 = self->f_38_2;
    self->f_258_2 = (uint16_t)((uint16_t)(self->f_258_2 + 1u));
    t174 = ((t171 + t172) + t173) + ((uint32_t)((int16_t)self->f_250_2));
    l_d0.f_0 = t174;
    *out_edx = t174;
    {
        pnx_callee_esi = (*out_esi);
        FaqWndMainW_FaqWndMainW_drawFinalPage_shared_step((struct o_10218020_0 *)self, t174, &pnx_callee_esi);
    }
    t175 = (*out_edx);
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        edx = t175;
    }
    else
    {
        eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
        edx = t175;
    E_10219467:;
        if ((self->f_4b_1 & 0xfu) != 0u)
        {
        E_1021946d:;
            if (((uint16_t)ebx) == 0u)
            {
            E_10219472:;
                *out_eax = eax;
                *out_edx = edx;
                t176 = FaqWndMainW_FaqWndMainW_touch_globals_for_drawNormalPage();
                t177 = (*out_edx);
                self->f_4b_1 = (uint8_t)(self->f_4b_1 & 0xf0u);
                eax = t176;
                edx = t177;
            }
        }
    }
E_1021947d:;
    {
        *out_ecx = (uintptr_t)(&l_74);
        FDtHistIter_dtor((*out_eax), out_ecx, out_edx);
    }
    *out_ebx = l_c0.f_0;
    *out_esi = l_c8.f_0;
    *out_edi = l_cc.f_0;
    *out_ebp = l_c4.f_0;
    return;
L_10218d59:;
E_10218d59:;
    l_d0.f_0 = 0x5du;
    l_d4.f_0 = 0x5bu;
    FaqWndTextBox_ctor_with_colors((struct o_1021baa0_0 *)(&l_98), 0x5bu, 0x5du, out_ecx, out_edx);
    t63 = (*out_ecx);
    t64 = self->f_3c_2;
    ((struct o_100bdbe0_2 *)&l_98.a_4[0])->f_0_2 = (uint16_t)((uint16_t)t64);
    *((uint16_t *)((unsigned char *)&l_98.a_4[1] + 2)) = (uint16_t)0u;
    t65 = ((struct o_102185d0_2 *)arg1)->f_8f0;
    l_bc.f_0_4 = t65;
    t66 = ((struct o_10218ac0_v614 *)ebp)->f_78;
    t67 = self->f_40_2;
    t68 = ((struct o_100224d0_v747 *)ebx)->f_0;
    l_98.f_0_2 = (uint16_t)((uint16_t)(t68 + ((uint16_t)t64)));
    t69 = ((struct o_100224d0_v747 *)ebx)->f_2;
    *((uint16_t *)((unsigned char *)&l_98.a_4[0] + 2)) = (uint16_t)((uint16_t)((((uint32_t)t65 & 0xffff0000u) | ((uint16_t)(t66 + t67))) - 7u));
    t70 = self->f_68_2;
    t71 = self->f_3e_2;
    *(uint16_t *)((unsigned char *)&l_98 + 2) = (uint16_t)((uint16_t)(((uint16_t)t69) + ((uint16_t)((((uint32_t)t65 & 0xffff0000u) | ((uint16_t)(t66 + t67))) - 7u))));
    ((struct o_10131110_v154 *)&l_98.a_4[1])->f_0_2 = (uint16_t)((uint16_t)(((uint16_t)(t70 - ((uint16_t)((((uint32_t)t63 & 0xffff0000u) | t64) * 2u)))) - t71));
    if (t65 == 0)
    {
        edx = (((uint32_t)arg1 | t69) & 0xffff0000u) | ((uint16_t)(((uint16_t)t69) + ((uint16_t)((((uint32_t)t65 & 0xffff0000u) | ((uint16_t)(t66 + t67))) - 7u))));
        loc_bc = t65;
        goto L_10218f03;
    }
    eax = t65;
    edx = (((uint32_t)arg1 | t69) & 0xffff0000u) | ((uint16_t)(((uint16_t)t69) + ((uint16_t)((((uint32_t)t65 & 0xffff0000u) | ((uint16_t)(t66 + t67))) - 7u))));
    loc_bc = t65;
E_10218dcd:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t72 = (FDtNodeSlotIter_Slot((struct o_101124b0_0 *)(((struct o_n22952 *)&l_74.f_4)), &pnx_callee_eax), pnx_callee_eax);
    }
    t73 = (*out_edx);
    l_d0.f_0 = (uint32_t)((uint32_t)t72 + 0x1cu);
    *out_eax = (uint32_t)t72 + 0x1cu;
    *out_edx = t73;
    {
        pnx_callee_esi = (*out_esi);
        t74 = ((XI_AT(-212) GNString_ctor_RC8GNString((uintptr_t)(&l_7c), (uint32_t)t72 + 0x1cu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t75 = (*out_edx);
    l_d0.f_0 = t74;
    *out_edx = t75;
    t76 = (XI_AT(-212) FaqWndMainW_do_char_equals_nonzero(0u, (void *)l_bc.f_0_4, (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), t74, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t77 = (*out_edx);
    l_bc.f_0_4 = t76;
    *out_edx = t77;
    (XI_AT(-208) NetCellFont_Release((struct o_101090a0_0 *)(&l_7c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t78 = (*out_edx);
    if (l_bc.f_0_4 == 0)
    {
        edx = t78;
        loc_bc = l_bc.f_0_4;
        goto L_10218f03;
    }
    eax = l_bc.f_0_4;
E_10218e06:;
    if (((struct o_1000d400_0 *)eax)->f_4 == 0u)
    {
    E_10218e18:;
        l_b0.f_0 = 0u;
        ecx = 0u;
        loc_b0 = 0u;
    }
    else
    {
        eax = ((struct o_1000d400_0 *)eax)->f_4;
    E_10218e0f:;
        t79 = ((struct o_10005a40_v7208 *)eax)->f_4;
        l_b0.f_0 = t79;
        ecx = t79;
        loc_b0 = t79;
    }
E_10218e1e:;
    l_b8 = 0u;
    l_84 = 0u;
    l_80.f_0 = 0u;
    t80 = ((uint16_t)((struct o_10131110_v154 *)&l_98.a_4[1])->f_0_4) - 0x1eu;
    l_a8 = t80;
    edx = 0u;
    loc_b8 = 0u;
    loc_84 = 0u;
    loc_a8 = t80;
L_10218e40:;
E_10218e40:;
    if ((*((uint8_t *)ecx)) == 0u)
    {
        goto L_10218ee7;
    }
E_10218e49:;
    l_d0.f_0 = (uintptr_t)(&l_84);
    l_d4.f_0 = (uintptr_t)(&l_bc);
    l_bc.f_0_4 = ecx;
    *out_eax = (uintptr_t)(&l_bc);
    *out_ecx = ecx;
    *out_edx = (uintptr_t)(&l_84);
    {
        l_d0.f_0 = (uintptr_t)(&l_84);
        l_cc.f_0 = l_cc.f_0;
        t81 = menu_cnqframe_fn_1011ce80((*out_ecx), (struct o_10004f10_v370 **)(&l_bc), (*out_eax), (*out_edx), out_ecx, out_edx);
    }
    t82 = (*out_ecx);
    t83 = (*out_edx);
    l_d4.f_0 = t81;
    *out_edx = t83;
    font_char_advance(t81, (uintptr_t)(&l_84), t81, out_edx);
    t84 = (*out_edx);
    if ((uint32_t)l_bc.f_0_4 <= (uint32_t)l_b0.f_0)
    {
        eax = l_b0.f_0;
        edx = t84;
        loc_b8 = l_b8;
        goto L_10218ebf;
    }
    eax = l_b0.f_0;
    ecx = l_bc.f_0_4;
    edx = t84;
E_10218e74:;
    if (((int32_t)((uint32_t)ecx - (uint32_t)eax)) > 2)
    {
        loc_b8 = l_b8;
        goto L_10218ebf;
    }
    ecx = (uint32_t)ecx - (uint32_t)eax;
E_10218e7b:;
    if (((int32_t)ecx) <= 1)
    {
        goto L_10218e87;
    }
E_10218e80:;
    if (((struct o_1005e290_0 *)eax)->f_1 == 0u)
    {
        loc_b8 = l_b8;
        goto L_10218ebf;
    }
L_10218e87:;
E_10218e87:;
    if (((int32_t)l_84) > ((int32_t)l_a8))
    {
        edx = l_84;
        loc_b8 = l_b8;
        goto L_10218ebf;
    }
    edx = l_84;
    loc_b8 = l_b8;
L_10218e93:;
E_10218e93:;
    t85 = ((struct o_10001240_v247 *)eax)->f_0;
    l_40[(int32_t)loc_b8] = (uint8_t)((uint8_t)t85);
    l_b8 = (uint32_t)(loc_b8 + 1u);
    if ((uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1) < l_bc.f_0_4)
    {
        eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
        edx = ((uint32_t)edx & 0xffffff00u) | t85;
        loc_b8 = loc_b8 + 1u;
        goto L_10218e93;
    }
    eax = (uintptr_t)(&((struct o_10001240_v247 *)eax)->p_1);
    edx = ((uint32_t)edx & 0xffffff00u) | t85;
    loc_b8 = loc_b8 + 1u;
E_10218eae:;
    l_b0.f_0 = eax;
    if (((int32_t)loc_b8) < 48)
    {
        loc_b0 = eax;
        goto L_10218e3c;
    }
    loc_b0 = eax;
E_10218ebb:;
    eax = loc_b0;
L_10218ebf:;
E_10218ebf:;
    if ((*((uint8_t *)eax)) != 0u)
    {
    E_10218ec4:;
        l_40[(int32_t)loc_b8] = (uint8_t)0x2eu;
        l_3f[(int32_t)loc_b8] = (uint8_t)0x2eu;
        l_3e[(int32_t)loc_b8] = (uint8_t)0x2eu;
        l_b8 = (uint32_t)(loc_b8 + 3u);
        loc_b8 = loc_b8 + 3u;
    }
L_10218ee7:;
E_10218ee7:;
    l_d0.f_0 = 1u;
    l_40[(int32_t)loc_b8] = (uint8_t)0u;
    l_d4.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2)));
    l_d8.f_0 = (uintptr_t)(l_40);
    loc_d8 = (uintptr_t)(l_40);
    loc_bc = l_bc.f_0_4;
L_10218f0e:;
E_10218f0e:;
    l_dc.f_0 = (uintptr_t)self;
    (XI_AT(-224) FaqWndClipTextBox_DrawString((struct o_1021bb20_0 *)(&l_98), 1u, (uintptr_t)self, ((struct x_menu_conf1 *)loc_d8), (struct o_10003640_1 *)(((unsigned char *)self + XI_BY(0x52, 0xa2))), (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2))), (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), 0u));
    t86 = (*out_edx);
    edx = t86;
    goto L_10218f18;
L_10218e3c:;
E_10218e3c:;
    ecx = loc_b0;
    loc_84 = l_84;
    loc_a8 = l_a8;
    goto L_10218e40;
L_10218f03:;
E_10218f03:;
    l_d0.f_0 = 1u;
    l_d4.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x52, 0xa2)));
    l_d8.f_0 = (uintptr_t)(&g_103d3c84);
    loc_d8 = (uintptr_t)(&g_103d3c84);
    goto L_10218f0e;
L_10218fa7:;
E_10218fa7:;
    eax = 0u;
    goto L_10218fa9;
L_10219029:;
E_10219029:;
    t98 = ((struct o_1008e130_0 *)ebp)->f_74_2;
    self->f_240_2 = (uint16_t)0u;
    self->f_242_2 = (uint16_t)((uint16_t)t98);
    t99 = self->f_60_2;
    self->f_23c_2 = (uint16_t)((uint16_t)t99);
    l_d0.f_0 = 0u;
    t100 = l_ac.f_0;
    self->f_23e_2 = (uint16_t)((uint16_t)(((uint16_t)t98) + self->f_62_2));
    l_d4.f_0 = 0u;
    t101 = l_a4.f_0;
    self->f_246_2 = (uint16_t)0u;
    l_d8.f_0 = t100;
    l_dc.f_0 = (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478)));
    l_e0.f_0 = (uintptr_t)((struct o_10056390_t3 *)ebx);
    l_e4.f_0 = (uintptr_t)(&l_a0);
    l_e8.f_0 = t101;
    self->f_244_2 = (uint16_t)0x64u;
    *out_eax = t100;
    {
        pnx_callee_eax = (*out_eax);
        t102 = (XI_AT(-236) FaqWndMainW_drawAnchor(0u, (struct o_10218340_1 *)self, (uintptr_t)(((unsigned char *)self + XI_BY(0x23c, 0x478))), t100, 0u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_ebx), (*out_edi), (struct o_10218340_1 *)(*out_esi), t101, (uintptr_t)(&l_a0), (uintptr_t)((struct o_10056390_t3 *)ebx), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    l_a4.f_0 = t102;
    if (((int16_t)(*(uint16_t *)((unsigned char *)self + XI_BY(0x70, 0xe0) + ((int32_t)((uint32_t)l_b4.f_0)) * XI_BY(14, 26)))) < ((int32_t)(self->f_36_2 + ((uint32_t)((int16_t)self->f_54_2)))))
    {
        loc_a4 = t102;
        goto L_102190af;
    }
    eax = self->f_36_2 + ((uint32_t)((int16_t)self->f_54_2));
    edx = (uint32_t)((int16_t)(*(uint16_t *)((unsigned char *)self + XI_BY(0x70, 0xe0) + ((int32_t)((uint32_t)l_b4.f_0)) * XI_BY(14, 26))));
    loc_a4 = t102;
E_10219093:;
    if (((int16_t)(((struct o_10214470_v13 *)ebx)->f_a + ((struct o_10214470_v13 *)ebx)->f_2)) >= ((int16_t)(self->f_54_2 + self->f_5c_2)))
    {
        goto L_102190af;
    }
E_102190a8:;
    eax = 1u;
L_102190b1:;
E_102190b1:;
    l_d0.f_0 = eax;
    t103 = ((uint32_t)l_b4.f_0 & 0xffffff00u) | (l_b4.f_0 == (uint32_t)((int16_t)self->f_14_2));
    l_d4.f_0 = t103;
    edx = t103;
    loc_d4 = t103;
    loc_d0 = eax;
    goto L_102190c0;
L_102190af:;
E_102190af:;
    eax = 0u;
    goto L_102190b1;
L_10219178:;
E_10219178:;
    g_1066469c = (uint16_t)0u;
    goto L_1021917f;
    return;
}

#undef l_3e
#undef l_3f
#undef l_40
#undef l_4c
#undef l_54
#undef l_58
#undef l_74
#undef l_7c
#undef l_80
#undef l_84
#undef l_98
#undef l_a0
#undef l_a4
#undef l_a8
#undef l_ac
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc
#undef l_e0
#undef l_e4
#undef l_e8
#undef l_ec
#undef l_f0
#undef l_f4
#undef l_f8
#undef l_fc

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_drawQuestionPage(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a11) FaqWndMainW_drawQuestionPage(((a0) == 0x10218b37u ? 1u : (a0) == 0x10218b67u ? 2u : (a0) == 0x10218bdbu ? 3u : (a0) == 0x10218be0u ? 4u : (a0) == 0x10218be2u ? 5u : (a0) == 0x10218c27u ? 6u : (a0) == 0x10218c2du ? 7u : (a0) == 0x10218ca1u ? 8u : (a0) == 0x10218ca6u ? 9u : (a0) == 0x10218ca8u ? 10u : (a0) == 0x10218cc3u ? 11u : (a0) == 0x10218cd4u ? 12u : (a0) == 0x10218d59u ? 13u : (a0) == 0x10218dcdu ? 14u : (a0) == 0x10218e06u ? 15u : (a0) == 0x10218e0fu ? 16u : (a0) == 0x10218e18u ? 17u : (a0) == 0x10218e1eu ? 18u : (a0) == 0x10218e3cu ? 19u : (a0) == 0x10218e40u ? 20u : (a0) == 0x10218e49u ? 21u : (a0) == 0x10218e74u ? 22u : (a0) == 0x10218e7bu ? 23u : (a0) == 0x10218e80u ? 24u : (a0) == 0x10218e87u ? 25u : (a0) == 0x10218e93u ? 26u : (a0) == 0x10218eaeu ? 27u : (a0) == 0x10218ebbu ? 28u : (a0) == 0x10218ebfu ? 29u : (a0) == 0x10218ec4u ? 30u : (a0) == 0x10218ee7u ? 31u : (a0) == 0x10218f03u ? 32u : (a0) == 0x10218f0eu ? 33u : (a0) == 0x10218f18u ? 34u : (a0) == 0x10218f28u ? 35u : (a0) == 0x10218f39u ? 36u : (a0) == 0x10218f8bu ? 37u : (a0) == 0x10218fa0u ? 38u : (a0) == 0x10218fa7u ? 39u : (a0) == 0x10218fa9u ? 40u : (a0) == 0x10219007u ? 41u : (a0) == 0x1021901cu ? 42u : (a0) == 0x10219021u ? 43u : (a0) == 0x10219029u ? 44u : (a0) == 0x10219093u ? 45u : (a0) == 0x102190a8u ? 46u : (a0) == 0x102190afu ? 47u : (a0) == 0x102190b1u ? 48u : (a0) == 0x102190c0u ? 49u : (a0) == 0x1021910au ? 50u : (a0) == 0x1021910cu ? 51u : (a0) == 0x10219119u ? 52u : (a0) == 0x10219122u ? 53u : (a0) == 0x1021912bu ? 54u : (a0) == 0x10219138u ? 55u : (a0) == 0x1021913du ? 56u : (a0) == 0x10219140u ? 57u : (a0) == 0x1021914bu ? 58u : (a0) == 0x10219164u ? 59u : (a0) == 0x10219178u ? 60u : (a0) == 0x1021917fu ? 61u : (a0) == 0x10219246u ? 62u : (a0) == 0x10219252u ? 63u : (a0) == 0x102192dfu ? 64u : (a0) == 0x10219338u ? 65u : (a0) == 0x10219344u ? 66u : (a0) == 0x1021935eu ? 67u : (a0) == 0x1021940eu ? 68u : (a0) == 0x1021941au ? 69u : (a0) == 0x10219467u ? 70u : (a0) == 0x1021946du ? 71u : (a0) == 0x10219472u ? 72u : (a0) == 0x1021947du ? 73u : 0u), (struct o_10218ac0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_10218ac0_1 *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
