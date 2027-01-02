/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021a240 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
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
#include "FaqWndMainW_beginFinalOperation_102197f0.h"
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

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t FaqWndMainW_FaqWndMainW_OnKeyDown(uint32_t pnx_entry, uintptr_t self, uintptr_t arg1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uintptr_t machine_ebp, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_1010d5e0_1 *)(uintptr_t)(xi_my + (-52)))
#define l_2c (*(struct o_1010d5e0_1 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_10109430_1 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_1010ea10_v1418 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_10005a40_v6732 l_4c;
    struct o_10005a40_v6146 l_48;
    struct o_100013c0_t3 l_44;
    struct o_100013c0_t3 l_40;
    struct o_100013c0_t3 l_3c;
    struct o_100013c0_t3 l_38;
    struct o_1010d5e0_1 l_34;
    struct o_1010d5e0_1 l_2c;
    struct o_10109430_1 l_24;
    struct o_1010ea10_v1418 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uintptr_t loc_48;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t103;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uintptr_t t11;
    uint32_t t110;
    uintptr_t t111;
    uintptr_t t112;
    uintptr_t t113;
    uintptr_t t114;
    uint32_t t115;
    uint32_t t116;
    uintptr_t t117;
    uintptr_t t118;
    uintptr_t t119;
    uintptr_t t12;
    uint32_t t120;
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
    uint32_t t130;
    uintptr_t t131;
    struct o_10219f70_v444 *t132;
    uintptr_t t133;
    uintptr_t t134;
    uintptr_t t135;
    uintptr_t t136;
    struct o_1010a420_v4 *t137;
    uintptr_t t138;
    uintptr_t t139;
    uintptr_t t14;
    uintptr_t t140;
    uintptr_t t141;
    uintptr_t t142;
    uintptr_t t143;
    uintptr_t t144;
    uintptr_t t145;
    uintptr_t t146;
    uintptr_t t147;
    uint32_t t148;
    uintptr_t t149;
    uint32_t t15;
    uintptr_t t150;
    uintptr_t t151;
    uint32_t t152;
    uintptr_t t153;
    uintptr_t t154;
    uintptr_t t155;
    uintptr_t t156;
    uintptr_t t157;
    uintptr_t t158;
    uint32_t t159;
    uintptr_t t16;
    uintptr_t t160;
    uint32_t t161;
    uintptr_t t162;
    uintptr_t t163;
    uintptr_t t164;
    uintptr_t t165;
    uintptr_t t166;
    uintptr_t t167;
    uintptr_t t168;
    uintptr_t t169;
    uintptr_t t17;
    uintptr_t t170;
    uintptr_t t171;
    uint32_t t172;
    uintptr_t t173;
    uintptr_t t174;
    uintptr_t t175;
    uintptr_t t176;
    uintptr_t t177;
    uintptr_t t178;
    uintptr_t t179;
    uintptr_t t18;
    uint32_t t180;
    uint32_t t181;
    uintptr_t t182;
    uintptr_t t183;
    uint32_t t184;
    uintptr_t t185;
    uint32_t t186;
    uintptr_t t187;
    uintptr_t t188;
    uintptr_t t189;
    uint32_t t19;
    uint32_t t190;
    uintptr_t t191;
    uintptr_t t192;
    uint32_t t193;
    uint32_t t194;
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
    uintptr_t t203;
    uintptr_t t204;
    uint32_t t205;
    uint32_t t206;
    uintptr_t t207;
    uintptr_t t208;
    uintptr_t t209;
    uintptr_t t21;
    uintptr_t t210;
    uintptr_t t211;
    uintptr_t t212;
    uintptr_t t213;
    uintptr_t t214;
    uintptr_t t215;
    uintptr_t t216;
    uintptr_t t217;
    uintptr_t t218;
    uintptr_t t219;
    uintptr_t t22;
    uintptr_t t220;
    uintptr_t t221;
    uintptr_t t222;
    uintptr_t t223;
    uint32_t t224;
    uintptr_t t225;
    uintptr_t t226;
    uintptr_t t227;
    uintptr_t t228;
    uintptr_t t229;
    uintptr_t t23;
    uint32_t t230;
    uintptr_t t231;
    uint32_t t232;
    uintptr_t t233;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uint32_t t27;
    uint32_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uint32_t t31;
    uintptr_t t32;
    uint32_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uint32_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t *t4;
    uint32_t t40;
    uint32_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uint32_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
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
    uint32_t t67;
    uintptr_t t68;
    uint32_t t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t t72;
    uint32_t t73;
    uintptr_t t74;
    uint32_t t75;
    uintptr_t t76;
    uint32_t t77;
    uintptr_t t78;
    uint32_t t79;
    uintptr_t t8;
    uintptr_t t80;
    uint32_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t t89;
    uint32_t t9;
    uint32_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t t97;
    uintptr_t t98;
    uintptr_t t99;
    uint32_t zf;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1021a259;
        case 2:
            in_eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1021a268;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a273;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a28a;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a293;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a29b;
        case 7:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a2ac;
        case 8:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a2b3;
        case 9:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a2ca;
        case 10:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a2e1;
        case 11:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a2f8;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a30f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a319;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a326;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a330;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a336;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a341;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a367;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a36d;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a378;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a392;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a39b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a3af;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a3b7;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a3cc;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a3d2;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a3dc;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a3e6;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a405;
        case 30:
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a417;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a41b;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a42d;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a433;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a44a;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a454;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a459;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a482;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a48b;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a4ae;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a4b8;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a4be;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a4f4;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a4fa;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a530;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a536;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a56f;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a575;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a5ae;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a5b8;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a5be;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a5f7;
        case 52:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a5fb;
        case 53:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a601;
        case 54:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a63a;
        case 55:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a646;
        case 56:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a65a;
        case 57:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a662;
        case 58:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a673;
        case 59:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a682;
        case 60:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a69b;
        case 61:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a6a4;
        case 62:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a6b5;
        case 63:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a6bc;
        case 64:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a6d9;
        case 65:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a702;
        case 66:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a780;
        case 67:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a799;
        case 68:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a79d;
        case 69:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a7ac;
        case 70:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a7b5;
        case 71:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a7c9;
        case 72:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a7da;
        case 73:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a7f3;
        case 74:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a802;
        case 75:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a80c;
        case 76:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a819;
        case 77:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a827;
        case 78:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a82d;
        case 79:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a836;
        case 80:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a85c;
        case 81:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a866;
        case 82:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a874;
        case 83:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a87d;
        case 84:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a894;
        case 85:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a896;
        case 86:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a8a2;
        case 87:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a8a4;
        case 88:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a8b8;
        case 89:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a8be;
        case 90:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021a8da;
        case 91:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a8e8;
        case 92:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a8ef;
        case 93:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a8f3;
        case 94:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a8f8;
        case 95:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a908;
        case 96:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a932;
        case 97:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a942;
        case 98:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a959;
        case 99:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a95b;
        case 100:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a965;
        case 101:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a970;
        case 102:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a98f;
        case 103:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a996;
        case 104:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_48 = l_48.f_0;
            goto E_1021a99b;
        case 105:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a9b2;
        case 106:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a9c4;
        case 107:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a9cb;
        case 108:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a9d3;
        case 109:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a9f2;
        case 110:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021a9fa;
        case 111:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021aa0d;
        case 112:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021aa15;
        case 113:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            goto E_1021aa1e;
        case 114:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa35;
        case 115:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa3b;
        case 116:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa45;
        case 117:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa4f;
        case 118:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa69;
        case 119:
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa77;
        case 120:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa7b;
        case 121:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa8d;
        case 122:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aa93;
        case 123:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aaaa;
        case 124:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aab0;
        case 125:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aab9;
        case 126:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aac4;
        case 127:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aae6;
        case 128:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aafd;
        case 129:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ab03;
        case 130:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ab1e;
        case 131:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ab24;
        case 132:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ab5a;
        case 133:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ab60;
        case 134:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ab96;
        case 135:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ab9c;
        case 136:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021abd5;
        case 137:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021abdb;
        case 138:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ac14;
        case 139:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ac1a;
        case 140:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ac2b;
        case 141:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ac64;
        case 142:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021ac6a;
        case 143:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021aca3;
        case 144:
            eax = (*out_eax);
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1021acac;
        case 145:
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1021acb6;
        case 146:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1021acc5;
        case 147:
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            ebp = machine_ebp;
            self = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            in_edi = l_44.f_0;
            in_esi = l_40.f_0;
            in_ebp = l_3c.f_0;
            in_ebx = l_38.f_0;
            *out_ebp = l_3c.f_0;
            *out_ebx = l_38.f_0;
            *out_edi = l_44.f_0;
            *out_esi = l_40.f_0;
            goto E_1021acce;
        case 148:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            zf = in_zf;
            sf = in_sf;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            goto E_1021acd6;
        default:
            break;
    }
    l_38.f_0 = in_ebx;
    l_3c.f_0 = in_ebp;
    l_40.f_0 = in_esi;
    l_44.f_0 = in_edi;
    if (g_104e170c == 0)
    {
        goto L_1021acac;
    }
    ebp = g_104e170c;
E_1021a259:;
    if (((struct o_10217a40_v277 *)ebp)->f_8e8 == 5u)
    {
        eax = in_eax;
        ecx = self;
        edx = in_edx;
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
        goto L_1021a65a;
    }
    edi = ((struct o_10217a40_v277 *)ebp)->f_8e8;
E_1021a268:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = (uintptr_t)FDtBrowser_CurNode((struct o_1010a4d0_0 *)((struct o_10219f70_v351 *)ebp));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_1021a28a;
    }
    eax = t1;
    edx = t3;
E_1021a273:;
    *out_eax = eax;
    t4 = ((uintptr_t *)FDtBrowser_CurNode((struct o_1010a4d0_0 *)((struct o_10219f70_v351 *)ebp)));
    *out_edx = *t4;
    t5 = *t4;
    t6 = XI_CALL_AT(-68, (uintptr_t)((struct o_100083d0_v160 *)t5)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)t4, (uintptr_t)0u, 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (t6 == 1u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021a65a;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
L_1021a28a:;
E_1021a28a:;
    if (edi != 4u)
    {
        goto L_1021a63a;
    }
E_1021a293:;
    if (((struct o_1021a240_1 *)self)->a_2c4_4[32] == 0u)
    {
        goto L_1021a30f;
    }
E_1021a29b:;
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021acd6;
    }
E_1021a2ac:;
    t9 = g_1021acd4[(int32_t)((uint32_t)((int16_t)arg1))];
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
    switch (t9 - 0)
    {
        case 0x1021a2b3u:
            goto L_1021a2b3;
        case 0x1021a2cau:
            goto L_1021a2ca;
        case 0x1021a2e1u:
            goto L_1021a2e1;
        case 0x1021a2f8u:
            goto L_1021a2f8;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1021a2b3:;
E_1021a2b3:;
    l_48.f_0 = 1u;
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t79 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 1u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t80 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t80;
    return t79;
L_1021a2ca:;
E_1021a2ca:;
    l_48.f_0 = 7u;
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t77 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 7u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t78 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t78;
    return t77;
L_1021a2e1:;
E_1021a2e1:;
    l_48.f_0 = 6u;
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t75 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 6u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t76 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t76;
    return t75;
L_1021a2f8:;
E_1021a2f8:;
    l_48.f_0 = 8u;
    *out_edx = edx;
    {
        pnx_callee_eax = ((uint32_t)((int16_t)arg1)) - 3u;
        t73 = (XiTextInputManager_doKeydown((struct o_101c6920_0 *)g_10662da0, 8u, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t74 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t74;
    return t73;
L_1021a30f:;
E_1021a30f:;
    if (((uint16_t)arg1) != 6u)
    {
        goto L_1021a367;
    }
E_1021a319:;
    if (((struct o_1021a240_1 *)self)->f_254 == 0u)
    {
        edx = arg1;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021acd6;
    }
E_1021a326:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
        goto L_1021a336;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
E_1021a330:;
    if (((int16_t)((struct o_1021a240_1 *)self)->a_0[0].f_14_2) < 0)
    {
        edx = arg1;
        goto L_1021a341;
    }
L_1021a336:;
E_1021a336:;
    ((struct o_1021a240_1 *)self)->a_0[0].f_14_2 = (uint16_t)0xffffu;
    *out_eax = eax;
    *out_edx = arg1;
    t10 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
L_1021a341:;
E_1021a341:;
    l_48.f_0 = ebp;
    *out_esi = self;
    *out_edi = (uint32_t)edi;
    t12 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    t15 = l_44.f_0;
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_2 = (uint16_t)(((uint8_t)((struct o_1021a240_1 *)self)->a_0[0].f_4a_2) | ((((((struct o_1021a240_1 *)self)->a_0[0].f_4a_2 & 0xfffu) >> 8u) | 0x10u) << 8u));
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 = (uint8_t)0u;
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = t15;
    *out_ebp = l_3c.f_0;
    *out_edx = t14;
    return t12;
L_1021a367:;
E_1021a367:;
    if (((uint16_t)arg1) != 5u)
    {
        goto L_1021a3cc;
    }
E_1021a36d:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 == 0u)
    {
        edx = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
        goto L_1021a392;
    }
    edx = ((uint32_t)arg1 & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
L_1021a378:;
E_1021a378:;
    l_48.f_0 = ebp;
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 = (uint8_t)0u;
    *out_esi = self;
    *out_edi = edi;
    t174 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t175 = (*out_ecx);
    t176 = (*out_edx);
    *out_edx = t176;
    t177 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)t175, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t178 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t178;
    return t177;
L_1021a392:;
E_1021a392:;
    if (((int16_t)((struct o_1021a240_1 *)self)->a_0[0].f_14_2) >= 0)
    {
        esi = ((uint32_t)self & 0xffff0000u) | ((struct o_1021a240_1 *)self)->a_0[0].f_14_2;
        zf = ((struct o_1021a240_1 *)self)->a_0[0].f_14_2 == 0u;
        sf = ((int16_t)((struct o_1021a240_1 *)self)->a_0[0].f_14_2) < 0;
        goto L_1021a3af;
    }
E_1021a39b:;
    *out_eax = eax;
    *out_edx = edx;
    t16 = (XI_AT(-72) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    *out_edx = t18;
    t19 = (XI_AT(-72) FaqWndMainW_close_and_return());
    t20 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t20;
    return t19;
L_1021a3af:;
E_1021a3af:;
    if (zf || sf)
    {
        ecx = ebp;
        goto L_1021a8a4;
    }
    ecx = ebp;
E_1021a3b7:;
    l_48.f_0 = esi;
    *out_edi = (uint32_t)edi;
    *out_eax = eax;
    *out_edx = edx;
    t21 = (XI_AT(-76) FDtBrowser_MoveTo((struct o_1010a420_0 *)((struct o_1021a240_v1245 *)ecx), esi, (uint32_t)(*out_edi), (*out_edx), (*out_esi), out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_edx = t23;
    t24 = (XI_AT(-72) CTkMoneyCtrl_fn_10037b90((void **)t22, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t25 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t25;
    return t24;
L_1021a3cc:;
E_1021a3cc:;
    if (((uint16_t)arg1) == 2u)
    {
        goto L_1021a3dc;
    }
E_1021a3d2:;
    if (((uint16_t)arg1) != 1u)
    {
        goto L_1021a4ae;
    }
L_1021a3dc:;
E_1021a3dc:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 == 0u)
    {
        goto L_1021a405;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
E_1021a3e6:;
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = arg1;
    t47 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t48 = (*out_edx);
    l_48.f_0 = ebp;
    *out_esi = self;
    *out_edi = (uint32_t)edi;
    t49 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    *out_edx = t51;
    t52 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)t50, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t53 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t53;
    return t52;
L_1021a405:;
E_1021a405:;
    if (((struct o_1021a240_1 *)self)->f_258_2 == 0u)
    {
        eax = 0u;
        edx = arg1;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021aae6;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1021a240_1 *)self)->f_258_2;
E_1021a417:;
    eax = 0u;
    edi = ((uint32_t)edi & 0xffff0000u) | ((struct o_1021a240_1 *)self)->a_0[0].f_14_2;
L_1021a41b:;
E_1021a41b:;
    if (((uint16_t)edi) == ((struct o_1021a240_1 *)self)->a_25a[(uint16_t)eax])
    {
        goto L_1021a44a;
    }
E_1021a42d:;
    if (((uint16_t)((uint32_t)eax + 1u)) < ((uint16_t)ecx))
    {
        eax = (uint32_t)eax + 1u;
        goto L_1021a41b;
    }
    eax = (uint32_t)eax + 1u;
E_1021a433:;
    l_48.f_0 = ebp;
    *out_esi = self;
    *out_edi = (uint32_t)edi;
    t54 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t55 = (*out_ecx);
    t56 = (*out_edx);
    *out_edx = t56;
    t57 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)t55, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t58 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t58;
    return t57;
L_1021a44a:;
E_1021a44a:;
    if (((uint16_t)arg1) != 2u)
    {
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021aac4;
    }
E_1021a454:;
    if (((uint16_t)eax) == 0u)
    {
        edx = arg1;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021a482;
    }
E_1021a459:;
    l_48.f_0 = ebp;
    ((struct o_1021a240_1 *)self)->a_0[0].f_14_2 = (uint16_t)((struct o_1021a240_1 *)self)->a_258_2[(uint16_t)eax];
    *out_esi = self;
    *out_edi = (uint32_t)edi;
    t59 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    *out_edx = t61;
    t62 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)t60, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t63 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t63;
    return t62;
L_1021a482:;
E_1021a482:;
    t218 = ((uint16_t)ecx) - 1u;
    eax = t218;
    ecx = t218;
L_1021a48b:;
E_1021a48b:;
    l_48.f_0 = ebp;
    ((struct o_1021a240_1 *)self)->a_0[0].f_14_2 = (uint16_t)((struct o_1021a240_1 *)self)->a_25a[(int32_t)((uint32_t)eax)];
    *out_esi = self;
    *out_edi = edi;
    t219 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t220 = (*out_ecx);
    t221 = (*out_edx);
    *out_edx = t221;
    t222 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)t220, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t223 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t223;
    return t222;
L_1021a4ae:;
E_1021a4ae:;
    if (((uint16_t)arg1) == 9u)
    {
        edx = arg1;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021ab03;
    }
E_1021a4b8:;
    if (((uint16_t)arg1) != 0x16u)
    {
        goto L_1021a4f4;
    }
E_1021a4be:;
    t26 = ((((struct o_1021a240_1 *)self)->a_0[0].f_36_2 + ((struct o_1021a240_1 *)self)->a_0[0].f_38_2) + ((struct o_1021a240_1 *)self)->f_254) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t26;
    l_4c.f_0 = 0xfu;
    *out_eax = ((struct o_1021a240_1 *)self)->a_0[0].f_36_2;
    t27 = ((struct o_1021a240_1 *)self)->a_0[0].f_36_2;
    t28 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0xfu, t26, t26));
    t29 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t29;
    return t28;
L_1021a4f4:;
E_1021a4f4:;
    if (((uint16_t)arg1) != 0x17u)
    {
        goto L_1021a530;
    }
E_1021a4fa:;
    t30 = ((((struct o_1021a240_1 *)self)->a_0[0].f_36_2 + ((struct o_1021a240_1 *)self)->a_0[0].f_38_2) + ((struct o_1021a240_1 *)self)->f_254) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t30;
    l_4c.f_0 = 0xfffffff1u;
    *out_eax = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t31 = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t32 = ((struct o_1021a240_1 *)self)->a_0[0].f_36_2;
    t33 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0xfffffff1u, t30, t32));
    t34 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t34;
    return t33;
L_1021a530:;
E_1021a530:;
    if (((uint16_t)arg1) != 0x18u)
    {
        goto L_1021a56f;
    }
E_1021a536:;
    t35 = ((((struct o_1021a240_1 *)self)->a_0[0].f_36_2 + ((struct o_1021a240_1 *)self)->a_0[0].f_38_2) + ((struct o_1021a240_1 *)self)->f_254) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t35;
    l_4c.f_0 = 0x96u;
    *out_eax = t35;
    t36 = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t37 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0x96u, t35, t36));
    t38 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t38;
    return t37;
L_1021a56f:;
E_1021a56f:;
    if (((uint16_t)arg1) != 0x19u)
    {
        goto L_1021a5ae;
    }
E_1021a575:;
    t39 = ((((struct o_1021a240_1 *)self)->a_0[0].f_36_2 + ((struct o_1021a240_1 *)self)->a_0[0].f_38_2) + ((struct o_1021a240_1 *)self)->f_254) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t39;
    l_4c.f_0 = 0xffffff6au;
    *out_eax = ((struct o_1021a240_1 *)self)->a_0[0].f_36_2;
    t40 = ((struct o_1021a240_1 *)self)->a_0[0].f_36_2;
    t41 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0xffffff6au, t39, t39));
    t42 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t42;
    return t41;
L_1021a5ae:;
E_1021a5ae:;
    if (((uint16_t)arg1) == 0x1bu)
    {
        edx = arg1;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021ac1a;
    }
E_1021a5b8:;
    if (((uint16_t)arg1) != 3u)
    {
        goto L_1021a5f7;
    }
E_1021a5be:;
    t43 = ((((struct o_1021a240_1 *)self)->a_0[0].f_38_2 + ((struct o_1021a240_1 *)self)->f_254) + ((struct o_1021a240_1 *)self)->a_0[0].f_48_2) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t43;
    l_4c.f_0 = 0xffffff6au;
    *out_eax = t43;
    t44 = ((struct o_1021a240_1 *)self)->a_0[0].f_48_2;
    t45 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0xffffff6au, t43, t44));
    t46 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t46;
    return t45;
L_1021a5f7:;
E_1021a5f7:;
    edx = arg1;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
L_1021a5fb:;
E_1021a5fb:;
    if (((uint16_t)(((uint16_t)arg1) - 4u)) != 0u)
    {
        goto L_1021acd6;
    }
E_1021a601:;
    t204 = ((((struct o_1021a240_1 *)self)->a_0[0].f_38_2 + ((struct o_1021a240_1 *)self)->f_254) + ((struct o_1021a240_1 *)self)->a_0[0].f_48_2) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t204;
    l_4c.f_0 = 0x96u;
    *out_eax = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t205 = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t206 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0x96u, t204, t204));
    t207 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t207;
    return t206;
L_1021a63a:;
E_1021a63a:;
    if (((uint16_t)arg1) != 6u)
    {
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021acd6;
    }
E_1021a646:;
    *out_eax = eax;
    *out_edx = edx;
    t64 = (XI_AT(-72) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    *out_edx = t66;
    t67 = (XI_AT(-72) FaqWndMainW_close_and_return());
    t68 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t68;
    return t67;
L_1021a65a:;
E_1021a65a:;
    if (((struct o_1021a240_1 *)self)->a_2c4_4[32] == 0u)
    {
        goto L_1021a69b;
    }
E_1021a662:;
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 0xfu)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        goto L_1021acd6;
    }
E_1021a673:;
    switch ((uint32_t)(((uint32_t)((int16_t)arg1)) - 3u))
    {
        case 0:
            goto L_1021a2ca;
        case 1:
            goto L_1021a2e1;
        case 2:
            goto L_1021a2b3;
        case 3:
            goto L_1021a2f8;
        case 15:
            goto L_1021a682;
        case 4:
            ;
        case 5:
            ;
        case 6:
            ;
        case 7:
            ;
        case 8:
            ;
        case 9:
            ;
        case 10:
            ;
        case 11:
            ;
        case 12:
            ;
        case 13:
            ;
        case 14:
            eax = ((uint32_t)((int16_t)arg1)) - 3u;
            goto L_1021acd6;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1021a682:;
E_1021a682:;
    l_48.f_0 = 0u;
    l_4c.f_0 = 0u;
    l_50.f_0 = 2u;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t70 = ((struct o_100016c0_v685 *)g_10662d40)->a_0[0].f_0_4;
    t71 = XI_CALL_AT(-68, (uintptr_t)((struct o_10017f10_v227 *)t70)->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)g_10662d40, (uintptr_t)0u, 3u, (uintptr_t)2u, (uintptr_t)0u, (uintptr_t)0u);
    t72 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t72;
    return t71;
L_1021a69b:;
E_1021a69b:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_20_1 == 0u)
    {
        goto L_1021a802;
    }
E_1021a6a4:;
    if ((((uint32_t)((int16_t)arg1)) - 3u) > 3u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 3u;
        goto L_1021acd6;
    }
E_1021a6b5:;
    switch (((uint32_t)((int16_t)arg1)) - 3u)
    {
        case 2:
            goto L_1021a6bc;
        case 3:
            goto L_1021a6d9;
        case 0:
            goto L_1021a780;
        case 1:
            goto L_1021a7ac;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1021a6bc:;
E_1021a6bc:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = edx;
    t105 = (XI_AT(-72) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t106 = (*out_edx);
    t107 = ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2;
    t108 = l_44.f_0;
    ((struct o_1021a240_1 *)self)->a_0[0].f_1c_2 = (uint16_t)((uint16_t)t107);
    t109 = l_3c.f_0;
    t110 = l_40.f_0;
    g_1066469c = (uint16_t)((uint16_t)t107);
    *out_ebx = l_38.f_0;
    *out_esi = t110;
    *out_edi = t108;
    *out_ebp = t109;
    *out_edx = t106;
    return ((uint32_t)t105 & 0xffff0000u) | t107;
L_1021a6d9:;
E_1021a6d9:;
    *out_eax = ((uint32_t)((int16_t)arg1)) - 3u;
    *out_edx = edx;
    t88 = (XI_AT(-72) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t89 = (*out_edx);
    t90 = ((struct o_1021a240_1 *)self)->a_0[0].f_4a_2;
    ((struct o_1021a240_1 *)self)->a_0[0].f_20_1 = (uint8_t)0u;
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_2 = (uint16_t)(((uint8_t)t90) | ((((t90 & 0xfffu) >> 8u) | 0x10u) << 8u));
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 = (uint8_t)0u;
    if (((struct o_1021a240_v1442 *)ebp)->f_8f0 == 0u)
    {
        eax = ((uint8_t)t90) | ((((t90 & 0xfffu) >> 8u) | 0x10u) << 8u);
        edx = t89;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021acd6;
    }
    eax = ((uint8_t)t90) | ((((t90 & 0xfffu) >> 8u) | 0x10u) << 8u);
    edi = ((struct o_1021a240_v1442 *)ebp)->f_8f0;
E_1021a702:;
    t91 = ((struct o_1021a240_1 *)self)->a_0[0].f_1c_2;
    l_48.f_0 = t91;
    l_4c.f_0 = (uintptr_t)(&g_10385ddc);
    l_50.f_0 = (uintptr_t)(&l_1c);
    *out_ebx = 0u;
    *out_edx = (uintptr_t)(&l_1c);
    {
        l_48.f_0 = t91;
        l_44.f_0 = l_44.f_0;
        l_40.f_0 = l_40.f_0;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-84, 0x0u, (*out_ecx), (uintptr_t)(&l_1c), (uintptr_t)(&g_10385ddc), (*out_ebp), (*out_edx), (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_1c), (uintptr_t)(&g_10385ddc)));
    }
    t92 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&l_1c);
    *out_eax = (uintptr_t)(&l_1c);
    *out_edx = t92;
    {
        pnx_callee_esi = (*out_esi);
        t93 = ((XI_AT(-76) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_24), (uintptr_t)(&l_1c), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t94 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&g_10385dc0);
    *out_edx = t94;
    {
        pnx_callee_esi = (*out_esi);
        t95 = ((XI_AT(-76) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_2c), (uintptr_t)(&g_10385dc0), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t96 = (*out_edx);
    l_48.f_0 = (uintptr_t)(&g_1036c108);
    {
        pnx_callee_esi = (*out_esi);
        ((XI_AT(-76) NetCellFont_RefStringCtor((struct o_10109120_0 *)(&l_34), (uintptr_t)(&g_1036c108), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    l_48.f_0 = (uintptr_t)(&l_24);
    l_4c.f_0 = (uintptr_t)(&l_2c);
    l_50.f_0 = (uintptr_t)(&l_34);
    *out_eax = (uintptr_t)(&l_34);
    *out_edx = (uintptr_t)(&l_2c);
    t97 = ((XI_AT(-84) FDtHist_SetAttrValue((struct o_1010d5e0_0 *)((struct o_1010ea10_v1358 *)edi), &l_34, &l_2c, (uintptr_t)(&l_24), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t98 = (*out_edx);
    *out_edx = t98;
    t99 = (XI_AT(-72) NetCellFont_Release((struct o_101090a0_0 *)(&l_34), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t100 = (*out_edx);
    *out_edx = t100;
    t101 = (XI_AT(-72) NetCellFont_Release((struct o_101090a0_0 *)(&l_2c), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t102 = (*out_edx);
    *out_edx = t102;
    t103 = (XI_AT(-72) NetCellFont_Release((struct o_101090a0_0 *)(&l_24), (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t104 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t104;
    return t103;
L_1021a780:;
E_1021a780:;
    ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 = (uint16_t)((uint16_t)(((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 + 1u));
    if (g_10385cd8.a_0[((struct o_1021a240_1 *)self)->a_0[0].f_1e_2].f_0 != 0u)
    {
        eax = ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2;
        ecx = ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 * 5u;
    }
    else
    {
        eax = ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2;
        ecx = ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 * 5u;
    E_1021a799:;
        ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 = (uint16_t)0u;
    }
E_1021a79d:;
    *out_eax = eax;
    *out_edx = edx;
    t86 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t87 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t87;
    return t86;
L_1021a7ac:;
E_1021a7ac:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 == 0u)
    {
        eax = ((((uint32_t)((int16_t)arg1)) - 3u) & 0xffff0000u) | ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2;
        goto L_1021a7c9;
    }
    eax = ((((uint32_t)((int16_t)arg1)) - 3u) & 0xffff0000u) | ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2;
E_1021a7b5:;
    ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 = (uint16_t)((uint16_t)((uint32_t)eax - 1u));
    *out_eax = (uint32_t)eax - 1u;
    *out_edx = edx;
    t82 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t83 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t83;
    return t82;
L_1021a7c9:;
E_1021a7c9:;
    if (g_10385cec.a_0[(uint16_t)eax].f_0 == 0u)
    {
        edx = ((uint16_t)eax) * 5u;
        eax = (uint16_t)eax;
        goto L_1021a7f3;
    }
    edx = ((uint16_t)eax) * 5u;
    eax = (uint16_t)eax;
L_1021a7da:;
E_1021a7da:;
    ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 = (uint16_t)((uint16_t)(((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 + 1u));
    if (g_10385cec.a_0[((struct o_1021a240_1 *)self)->a_0[0].f_1e_2].f_0 != 0u)
    {
        eax = ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 * 5u;
        goto L_1021a7da;
    }
    eax = ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 * 5u;
L_1021a7f3:;
E_1021a7f3:;
    *out_eax = eax;
    *out_edx = edx;
    t84 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t85 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t85;
    return t84;
L_1021a802:;
E_1021a802:;
    if (((uint16_t)arg1) != 6u)
    {
        goto L_1021a85c;
    }
E_1021a80c:;
    if (((struct o_1021a240_1 *)self)->f_254 == 0u)
    {
        goto L_1021acd6;
    }
E_1021a819:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
        goto L_1021a82d;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
E_1021a827:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_14_2 == 0xffffu)
    {
        eax = 0xffffffffu;
        goto L_1021a836;
    }
L_1021a82d:;
E_1021a82d:;
    ((struct o_1021a240_1 *)self)->a_0[0].f_14_2 = (uint16_t)0xffffu;
    *out_eax = 0xffffffffu;
    *out_edx = edx;
    t111 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t112 = (*out_edx);
    eax = t111;
    edx = t112;
    loc_38 = l_38.f_0;
    loc_3c = l_3c.f_0;
    loc_40 = l_40.f_0;
    loc_44 = l_44.f_0;
L_1021a836:;
E_1021a836:;
    l_48.f_0 = ebp;
    *out_esi = self;
    *out_edi = arg1;
    t113 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t114 = (*out_edx);
    t115 = ((struct o_1021a240_1 *)self)->a_0[0].f_4a_2;
    t116 = l_44.f_0;
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_2 = (uint16_t)(((uint8_t)t115) | ((((t115 & 0xfffu) >> 8u) | 0x10u) << 8u));
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 = (uint8_t)0u;
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = t116;
    *out_ebp = l_3c.f_0;
    *out_edx = ((uint8_t)t115) | ((((t115 & 0xfffu) >> 8u) | 0x10u) << 8u);
    return t113;
L_1021a85c:;
E_1021a85c:;
    if (((uint16_t)arg1) != 5u)
    {
        goto L_1021aa35;
    }
E_1021a866:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
        edi = arg1;
        goto L_1021a378;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
E_1021a874:;
    if (((int16_t)((struct o_1021a240_1 *)self)->a_0[0].f_14_2) >= 0)
    {
        eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1021a240_1 *)self)->a_0[0].f_14_2;
        zf = ((struct o_1021a240_1 *)self)->a_0[0].f_14_2 == 0u;
        goto L_1021a894;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ((struct o_1021a240_1 *)self)->a_0[0].f_14_2;
L_1021a87d:;
E_1021a87d:;
    *out_eax = eax;
    *out_edx = edx;
    t170 = (XI_AT(-72) SetMusicTrackVolume_B((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t171 = (*out_edx);
    l_48.f_0 = ebp;
    *out_edx = t171;
    {
        l_48.f_0 = ebp;
        pnx_callee_eax = (*out_eax);
        t172 = ((XI_AT(-76) FaqWndMainW_close_and_return_wrapper((struct o_102197d0_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t173 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t173;
    return t172;
L_1021a894:;
E_1021a894:;
    if (!zf)
    {
        goto L_1021a8b8;
    }
E_1021a896:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t117 = (FDtBrowser_CurDepth(((struct o_1010a4f0_0 *)ebp), &pnx_callee_eax), pnx_callee_eax);
    }
    t118 = (*out_ecx);
    t119 = (*out_edx);
    if (((uint16_t)t117) == 0u)
    {
        eax = t117;
        ecx = t118;
        edx = t119;
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021a8b8;
    }
    eax = t117;
    edx = t119;
E_1021a8a2:;
    ecx = ebp;
L_1021a8a4:;
E_1021a8a4:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t120 = (FDtBrowser_Back((struct o_1010a4a0_0 *)((struct o_1021a240_v1617 *)ecx), &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t121 = (*out_ecx);
    t122 = (*out_edx);
    *out_edx = t122;
    t123 = (XI_AT(-72) CTkMoneyCtrl_fn_10037b90((void **)t121, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t124 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t124;
    return t123;
L_1021a8b8:;
E_1021a8b8:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_14_2 != 0u)
    {
        goto L_1021a8da;
    }
E_1021a8be:;
    *out_eax = eax;
    *out_edx = edx;
    t125 = (XI_AT(-72) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t126 = (*out_ecx);
    t127 = (*out_edx);
    *out_edx = t127;
    {
        pnx_callee_eax = (*out_eax);
        t128 = (FDtXiRemoveGmNotice(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t129 = (*out_edx);
    l_48.f_0 = ebp;
    *out_edx = t129;
    {
        l_48.f_0 = ebp;
        pnx_callee_eax = (*out_eax);
        t130 = ((XI_AT(-76) FaqWndMainW_close_and_return_wrapper((struct o_102197d0_0 *)self, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t131 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t131;
    return t130;
L_1021a8da:;
E_1021a8da:;
    *out_eax = eax;
    t132 = ((struct o_10219f70_v444 *)FDtBrowser_CurNode((struct o_1010a4d0_0 *)((struct o_10219f70_v351 *)ebp)));
    if (t132->f_14 == 0)
    {
        eax = (uintptr_t)t132;
        goto L_1021a8f3;
    }
    eax = (uintptr_t)t132;
    edx = t132->f_14;
E_1021a8e8:;
    if (((struct o_1000d400_0 *)edx)->f_4 == 0u)
    {
        goto L_1021a8f3;
    }
    ecx = ((struct o_1000d400_0 *)edx)->f_4;
E_1021a8ef:;
    edi = ecx;
L_1021a8f8:;
E_1021a8f8:;
    *out_eax = (uintptr_t)((uintptr_t *)eax);
    *out_edx = *((uintptr_t *)eax);
    t133 = *((uintptr_t *)eax);
    t134 = XI_CALL_AT(-68, (uintptr_t)((struct o_100083d0_v160 *)t133)->f_10, 0x12u, (uintptr_t)0u, (uintptr_t)((uintptr_t *)eax), (uintptr_t)0u, 0u);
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
E_1021a908:;
    l_48.f_0 = 0u;
    l_4c.f_0 = eax;
    l_50.f_0 = 2u;
    t137 = ((struct o_102176d0_v456 *)ebp)->f_8f0;
    l_54.f_0 = (uintptr_t)t137;
    *out_eax = (uintptr_t)t137;
    *out_edx = edx;
    t138 = (XI_AT(-88) FaqWndMainW_GetCurrentNode((struct o_1010f350_0 *)(&l_1c), 0u, t137, 2u, eax, (*out_ebx), (*out_edx), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t139 = (*out_edx);
    *out_edx = t139;
    {
        *out_ecx = (uintptr_t)(&l_1c);
        t140 = FDtHistIter_IsDone(t138, out_ecx, out_edx);
    }
    t141 = (*out_ecx);
    t142 = (*out_edx);
    if (((uint8_t)t140) != 0u)
    {
        eax = t140;
        ecx = t141;
        edx = t142;
        goto L_1021a9b2;
    }
    eax = t140;
    edi = 1u;
L_1021a932:;
E_1021a932:;
    if (((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->a_0[0].f_14_2)) == ((uint16_t)edi))
    {
        edx = (uint16_t)edi;
        goto L_1021a95b;
    }
    edx = (uint16_t)edi;
E_1021a942:;
    *out_ebx = 0u;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_ecx = (uintptr_t)(&l_1c);
        t143 = ((XI_AT(-72) FDtHistIter_Next((struct o_1010f520_0 *)(*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t144 = (*out_edx);
    *out_edx = t144;
    {
        *out_ecx = (uintptr_t)(&l_1c);
        t145 = FDtHistIter_IsDone(t143, out_ecx, out_edx);
    }
    t146 = (*out_ecx);
    t147 = (*out_edx);
    if (((uint8_t)t145) == 0u)
    {
        eax = t145;
        edi = ((uint32_t)edi) + 1u;
        goto L_1021a932;
    }
    eax = t145;
    ecx = t146;
    edx = t147;
E_1021a959:;
L_1021a9b2:;
E_1021a9b2:;
    *out_eax = eax;
    *out_edx = edx;
    t155 = (XI_AT(-72) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t156 = (*out_edx);
    *out_edx = t156;
    {
        *out_ecx = (uintptr_t)(&l_1c);
        t157 = FDtHistIter_IsDone(t155, out_ecx, out_edx);
    }
    t158 = (*out_edx);
    if (((uint8_t)t157) == 0u)
    {
        eax = t157;
        edx = t158;
        goto L_1021a9fa;
    }
    edx = t158;
E_1021a9c4:;
    if (((int32_t)(*(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30)))) <= 0)
    {
        eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
        goto L_1021a9f2;
    }
    eax = *(uintptr_t *)((unsigned char *)self + XI_BY(0x18, 0x30));
E_1021a9cb:;
    if ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->a_0[0].f_14_2) != eax)
    {
        goto L_1021a9f2;
    }
E_1021a9d3:;
    t159 = ((struct o_1021a240_1 *)self)->a_0[0].f_1c_2;
    ((struct o_1021a240_1 *)self)->a_0[0].f_20_1 = (uint8_t)1u;
    ((struct o_1021a240_1 *)self)->a_0[0].f_1e_2 = (uint16_t)((uint16_t)t159);
    *out_eax = eax;
    *out_edx = ((uint32_t)edx & 0xffff0000u) | t159;
    {
        *out_ecx = (uintptr_t)(&l_1c);
        t160 = FDtHistIter_dtor((*out_eax), out_ecx, out_edx);
    }
    t161 = (uint32_t)(*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t161;
    return t160;
L_1021a8f3:;
E_1021a8f3:;
    edi = (uintptr_t)(&g_103d3c84);
    goto L_1021a8f8;
L_1021a95b:;
E_1021a95b:;
    if (((struct o_1021a240_1 *)self)->a_2c4_4[32] != 0u)
    {
        eax = ((struct o_1021a240_1 *)self)->a_2c4_4[32];
    E_1021a965:;
        {
            pnx_callee_eax = eax;
            *out_edx = edx;
            pnx_callee_esi = (*out_esi);
            ((XI_AT(-72) TextInputFiles_CloseTextInput((struct o_101c68a0_0 *)g_10662da0, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
E_1021a970:;
    t148 = ((struct o_1021a240_1 *)self)->a_2c4_4[(uint16_t)edi];
    ((struct o_1021a240_1 *)self)->a_2c4_4[32] = t148;
    if (((uint32_t)((int8_t)g_1066469b)) != ((uint16_t)edi))
    {
        eax = (uint16_t)edi;
        ecx = t148;
        edx = (uint32_t)((int8_t)g_1066469b);
    E_1021a996:;
        l_48.f_0 = (uintptr_t)(&g_103d3c84);
        loc_48 = (uintptr_t)(&g_103d3c84);
    }
    else
    {
        eax = (uint16_t)edi;
        ecx = t148;
        edx = (uint32_t)((int8_t)g_1066469b);
    E_1021a98f:;
        l_48.f_0 = (uintptr_t)(&g_10664550);
        loc_48 = (uintptr_t)(&g_10664550);
    }
E_1021a99b:;
    *out_edx = edx;
    (XI_AT(-76) XiTextInputContext_setString((uintptr_t)((struct o_101a6350_18 *)ecx), loc_48, 0u, (*out_edx), &pnx_callee_eax, out_ecx, out_edx));
    t149 = (*out_edx);
    t150 = ((struct o_1021a240_1 *)self)->a_2c4_4[32];
    l_48.f_0 = t150;
    *out_eax = t150;
    *out_edx = t149;
    t151 = (uintptr_t)g_10662da0;
    t152 = ((XI_AT(-76) XiTextInputManager_textInputManagerOn((struct o_101c6870_0 *)t151, (struct o_101c6870_1 *)t150, (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t153 = (*out_ecx);
    t154 = (*out_edx);
    eax = t152;
    ecx = t153;
    edx = t154;
    goto L_1021a9b2;
L_1021a9f2:;
E_1021a9f2:;
    l_48.f_0 = (uintptr_t)((struct o_1021a240_v1797 *)ebp);
    *out_ebx = 0u;
    *out_eax = eax;
    t162 = ((XI_AT(-76) FaqWndMainW_beginFinalOperation_102197f0((struct o_102197d0_0 *)self, edx, (uint32_t)(*out_ebx), (*out_esi), (*out_edi), (struct o_102197f0_5 *)((struct o_1021a240_v1797 *)ebp), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_edi)), pnx_callee_eax);
    t163 = (*out_edx);
    eax = t162;
    edx = t163;
L_1021a9fa:;
E_1021a9fa:;
    *out_eax = eax;
    *out_edx = edx;
    {
        *out_ecx = (uintptr_t)(&l_1c);
        t164 = FDtHistIter_dtor((*out_eax), out_ecx, out_edx);
    }
    t165 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t165;
    return t164;
L_1021aa0d:;
E_1021aa0d:;
    if (edi == 0)
    {
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021a87d;
    }
E_1021aa15:;
    if ((*((uint8_t *)edi)) != 0x23u)
    {
        loc_38 = l_38.f_0;
        loc_3c = l_3c.f_0;
        loc_40 = l_40.f_0;
        loc_44 = l_44.f_0;
        goto L_1021a87d;
    }
E_1021aa1e:;
    *out_eax = eax;
    *out_edx = edx;
    t166 = (XI_AT(-72) CTkMoneyCtrl_fn_10037b90((void **)ecx, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t167 = (*out_edx);
    l_48.f_0 = (uintptr_t)((struct o_1021a240_v1797 *)ebp);
    *out_ebx = 0u;
    t168 = ((XI_AT(-76) FaqWndMainW_beginFinalOperation_102197f0((struct o_102197d0_0 *)self, t167, (uint32_t)(*out_ebx), (*out_esi), (*out_edi), (struct o_102197f0_5 *)((struct o_1021a240_v1797 *)ebp), 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_ebx, &pnx_callee_edi)), pnx_callee_eax);
    t169 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t169;
    return t168;
L_1021aa35:;
E_1021aa35:;
    if (((uint16_t)arg1) == 2u)
    {
        goto L_1021aa45;
    }
E_1021aa3b:;
    if (((uint16_t)arg1) != 1u)
    {
        goto L_1021aafd;
    }
L_1021aa45:;
E_1021aa45:;
    if (((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 == 0u)
    {
        goto L_1021aa69;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1;
E_1021aa4f:;
    l_48.f_0 = ebp;
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_1 = (uint8_t)0u;
    *out_esi = self;
    *out_edi = arg1;
    t208 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t209 = (*out_ecx);
    t210 = (*out_edx);
    *out_edx = t210;
    t211 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)t209, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t212 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t212;
    return t211;
L_1021aa69:;
E_1021aa69:;
    if (((struct o_1021a240_1 *)self)->f_258_2 == 0u)
    {
        eax = 0u;
        edi = arg1;
        goto L_1021aae6;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((struct o_1021a240_1 *)self)->f_258_2;
E_1021aa77:;
    eax = 0u;
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1021a240_1 *)self)->a_0[0].f_14_2;
L_1021aa7b:;
E_1021aa7b:;
    if (((uint16_t)edx) == ((struct o_1021a240_1 *)self)->a_25a[(uint16_t)eax])
    {
        goto L_1021aaaa;
    }
E_1021aa8d:;
    if (((uint16_t)((uint32_t)eax + 1u)) < ((uint16_t)ecx))
    {
        eax = (uint32_t)eax + 1u;
        goto L_1021aa7b;
    }
    eax = (uint32_t)eax + 1u;
E_1021aa93:;
    l_48.f_0 = ebp;
    *out_esi = self;
    *out_edi = arg1;
    t213 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t214 = (*out_ecx);
    t215 = (*out_edx);
    *out_edx = t215;
    t216 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)t214, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t217 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t217;
    return t216;
L_1021aaaa:;
E_1021aaaa:;
    if (((uint16_t)arg1) != 2u)
    {
        edi = arg1;
        goto L_1021aac4;
    }
E_1021aab0:;
    if (((uint16_t)eax) == 0u)
    {
        edi = arg1;
        goto L_1021a482;
    }
E_1021aab9:;
    eax = ((uint16_t)eax) - 1u;
    edi = arg1;
    goto L_1021a48b;
L_1021aac4:;
E_1021aac4:;
    t224 = ((struct o_1021a240_1 *)self)->a_25a[(int32_t)((((uint16_t)eax) + 1u) & ((((int32_t)(((uint16_t)eax) + 1u)) >= ((int32_t)((uint16_t)ecx))) - 1u))];
    ((struct o_1021a240_1 *)self)->a_0[0].f_14_2 = (uint16_t)((uint16_t)t224);
    edx = (((int32_t)(((uint16_t)eax) + 1u)) >= ((int32_t)((uint16_t)ecx))) - 1u;
    eax = (((((uint16_t)eax) + 1u) & ((((int32_t)(((uint16_t)eax) + 1u)) >= ((int32_t)((uint16_t)ecx))) - 1u)) & 0xffff0000u) | t224;
L_1021aae6:;
E_1021aae6:;
    l_48.f_0 = ebp;
    *out_esi = self;
    *out_edi = edi;
    t225 = FaqWndMainW_fixPageOffset((struct o_10217ec0_0 *)self);
    t226 = (*out_ecx);
    t227 = (*out_edx);
    *out_edx = t227;
    t228 = (XI_AT(-72) CTkMouse_fn_10037b30((void *)t226, (*out_edx), (*out_esi), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t229 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t229;
    return t228;
L_1021aafd:;
E_1021aafd:;
    if (((uint16_t)arg1) != 9u)
    {
        goto L_1021ab1e;
    }
L_1021ab03:;
E_1021ab03:;
    ((struct o_1021a240_1 *)self)->a_0[0].f_4a_2 = (uint16_t)(((uint8_t)((struct o_1021a240_1 *)self)->a_0[0].f_4a_2) | ((((((struct o_1021a240_1 *)self)->a_0[0].f_4a_2 & 0xf1ffu) >> 8u) | 1u) << 8u));
    *out_ebx = loc_38;
    *out_esi = loc_40;
    *out_edi = loc_44;
    *out_ebp = loc_3c;
    *out_edx = edx;
    return eax;
L_1021ab1e:;
E_1021ab1e:;
    if (((uint16_t)arg1) != 0x16u)
    {
        goto L_1021ab5a;
    }
E_1021ab24:;
    t179 = ((((struct o_1021a240_1 *)self)->a_0[0].f_38_2 + ((struct o_1021a240_1 *)self)->f_254) + ((struct o_1021a240_1 *)self)->a_0[0].f_48_2) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t179;
    l_4c.f_0 = 0xfu;
    *out_eax = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t180 = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t181 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0xfu, t179, t179));
    t182 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t182;
    return t181;
L_1021ab5a:;
E_1021ab5a:;
    if (((uint16_t)arg1) != 0x17u)
    {
        goto L_1021ab96;
    }
E_1021ab60:;
    t183 = ((((struct o_1021a240_1 *)self)->a_0[0].f_38_2 + ((struct o_1021a240_1 *)self)->f_254) + ((struct o_1021a240_1 *)self)->a_0[0].f_48_2) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t183;
    l_4c.f_0 = 0xfffffff1u;
    *out_eax = ((struct o_1021a240_1 *)self)->a_0[0].f_48_2;
    t184 = ((struct o_1021a240_1 *)self)->a_0[0].f_48_2;
    t185 = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t186 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0xfffffff1u, t183, t185));
    t187 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t187;
    return t186;
L_1021ab96:;
E_1021ab96:;
    if (((uint16_t)arg1) != 0x18u)
    {
        goto L_1021abd5;
    }
E_1021ab9c:;
    t188 = ((((struct o_1021a240_1 *)self)->a_0[0].f_38_2 + ((struct o_1021a240_1 *)self)->f_254) + ((struct o_1021a240_1 *)self)->a_0[0].f_48_2) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t188;
    l_4c.f_0 = 0x96u;
    *out_eax = t188;
    t189 = ((struct o_1021a240_1 *)self)->a_0[0].f_48_2;
    t190 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0x96u, t188, t189));
    t191 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t191;
    return t190;
L_1021abd5:;
E_1021abd5:;
    if (((uint16_t)arg1) != 0x19u)
    {
        goto L_1021ac14;
    }
E_1021abdb:;
    t192 = ((((struct o_1021a240_1 *)self)->a_0[0].f_38_2 + ((struct o_1021a240_1 *)self)->f_254) + ((struct o_1021a240_1 *)self)->a_0[0].f_48_2) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t192;
    l_4c.f_0 = 0xffffff6au;
    *out_eax = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t193 = ((struct o_1021a240_1 *)self)->a_0[0].f_38_2;
    t194 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0xffffff6au, t192, t192));
    t195 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t195;
    return t194;
L_1021ac14:;
E_1021ac14:;
    if (((uint16_t)arg1) != 0x1bu)
    {
        goto L_1021ac64;
    }
L_1021ac1a:;
E_1021ac1a:;
    if ((*(struct o_100db120_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88 == 0u)
    {
        eax = (*(struct o_100db120_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
        goto L_1021acd6;
    }
    eax = (*(struct o_100db120_0 **)((unsigned char *)self + XI_BY(0x8, 0x10)))->f_88;
E_1021ac2b:;
    t196 = ((((struct o_1021a240_1 *)self)->a_0[0].f_36_2 + ((struct o_1021a240_1 *)self)->a_0[0].f_38_2) + ((struct o_1021a240_1 *)self)->f_254) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t196;
    l_4c.f_0 = 0u;
    t197 = ((struct o_100446a0_v234 *)eax)->f_14;
    l_50.f_0 = t197;
    *out_eax = (uintptr_t)((struct o_100446a0_v234 *)eax);
    *out_edx = t197;
    {
        l_4c.f_0 = 0u;
        t198 = (XI_AT(-84) FaqWndMainW_scroll_to((struct o_102180b0_0 *)self, t197, t196, (*out_eax), (*out_edx)));
    }
    t199 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t199;
    return t198;
L_1021ac64:;
E_1021ac64:;
    if (((uint16_t)arg1) != 3u)
    {
        goto L_1021aca3;
    }
E_1021ac6a:;
    t200 = ((((struct o_1021a240_1 *)self)->a_0[0].f_38_2 + ((struct o_1021a240_1 *)self)->f_254) + ((struct o_1021a240_1 *)self)->a_0[0].f_48_2) + ((uint32_t)((int16_t)((struct o_1021a240_1 *)self)->f_250));
    l_48.f_0 = t200;
    l_4c.f_0 = 0xffffff6au;
    *out_eax = t200;
    t201 = ((struct o_1021a240_1 *)self)->a_0[0].f_48_2;
    t202 = (XI_AT(-80) FaqWndMainW_scroll_by((struct o_102180b0_0 *)self, 0xffffff6au, t200, t201));
    t203 = (*out_edx);
    *out_ebx = l_38.f_0;
    *out_esi = l_40.f_0;
    *out_edi = l_44.f_0;
    *out_ebp = l_3c.f_0;
    *out_edx = t203;
    return t202;
L_1021aca3:;
E_1021aca3:;
    goto L_1021a5fb;
L_1021acac:;
E_1021acac:;
    if (((uint16_t)arg1) != 6u)
    {
        goto L_1021acc5;
    }
E_1021acb6:;
    *out_eax = arg1;
    *out_edx = in_edx;
    t230 = (XI_AT(-72) FaqWndMainW_close_and_return());
    t231 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t231;
    return t230;
L_1021acc5:;
E_1021acc5:;
    if (((struct o_1021a240_1 *)self)->f_34a_2 == 0u)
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
    E_1021acce:;
        l_48.f_0 = arg1;
        *out_eax = arg1;
        *out_edx = in_edx;
        t232 = ((XI_AT(-76) FaqWndMainW_onFileViewKeyDown((struct o_1021b1d0_0 *)self, arg1, (*out_edx), &pnx_callee_eax)), (uint32_t)pnx_callee_eax);
        t233 = (*out_edx);
        eax = t232;
        edx = t233;
        loc_38 = in_ebx;
        loc_3c = in_ebp;
        loc_40 = in_esi;
        loc_44 = in_edi;
    }
L_1021acd6:;
E_1021acd6:;
    *out_ebx = loc_38;
    *out_esi = loc_40;
    *out_edi = loc_44;
    *out_ebp = loc_3c;
    *out_edx = edx;
    return eax;
}

#undef fn_10312031
#undef l_1c
#undef l_24
#undef l_2c
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_FaqWndMainW_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a14) FaqWndMainW_FaqWndMainW_OnKeyDown(((a0) == 0x1021a259u ? 1u : (a0) == 0x1021a268u ? 2u : (a0) == 0x1021a273u ? 3u : (a0) == 0x1021a28au ? 4u : (a0) == 0x1021a293u ? 5u : (a0) == 0x1021a29bu ? 6u : (a0) == 0x1021a2acu ? 7u : (a0) == 0x1021a2b3u ? 8u : (a0) == 0x1021a2cau ? 9u : (a0) == 0x1021a2e1u ? 10u : (a0) == 0x1021a2f8u ? 11u : (a0) == 0x1021a30fu ? 12u : (a0) == 0x1021a319u ? 13u : (a0) == 0x1021a326u ? 14u : (a0) == 0x1021a330u ? 15u : (a0) == 0x1021a336u ? 16u : (a0) == 0x1021a341u ? 17u : (a0) == 0x1021a367u ? 18u : (a0) == 0x1021a36du ? 19u : (a0) == 0x1021a378u ? 20u : (a0) == 0x1021a392u ? 21u : (a0) == 0x1021a39bu ? 22u : (a0) == 0x1021a3afu ? 23u : (a0) == 0x1021a3b7u ? 24u : (a0) == 0x1021a3ccu ? 25u : (a0) == 0x1021a3d2u ? 26u : (a0) == 0x1021a3dcu ? 27u : (a0) == 0x1021a3e6u ? 28u : (a0) == 0x1021a405u ? 29u : (a0) == 0x1021a417u ? 30u : (a0) == 0x1021a41bu ? 31u : (a0) == 0x1021a42du ? 32u : (a0) == 0x1021a433u ? 33u : (a0) == 0x1021a44au ? 34u : (a0) == 0x1021a454u ? 35u : (a0) == 0x1021a459u ? 36u : (a0) == 0x1021a482u ? 37u : (a0) == 0x1021a48bu ? 38u : (a0) == 0x1021a4aeu ? 39u : (a0) == 0x1021a4b8u ? 40u : (a0) == 0x1021a4beu ? 41u : (a0) == 0x1021a4f4u ? 42u : (a0) == 0x1021a4fau ? 43u : (a0) == 0x1021a530u ? 44u : (a0) == 0x1021a536u ? 45u : (a0) == 0x1021a56fu ? 46u : (a0) == 0x1021a575u ? 47u : (a0) == 0x1021a5aeu ? 48u : (a0) == 0x1021a5b8u ? 49u : (a0) == 0x1021a5beu ? 50u : (a0) == 0x1021a5f7u ? 51u : (a0) == 0x1021a5fbu ? 52u : (a0) == 0x1021a601u ? 53u : (a0) == 0x1021a63au ? 54u : (a0) == 0x1021a646u ? 55u : (a0) == 0x1021a65au ? 56u : (a0) == 0x1021a662u ? 57u : (a0) == 0x1021a673u ? 58u : (a0) == 0x1021a682u ? 59u : (a0) == 0x1021a69bu ? 60u : (a0) == 0x1021a6a4u ? 61u : (a0) == 0x1021a6b5u ? 62u : (a0) == 0x1021a6bcu ? 63u : (a0) == 0x1021a6d9u ? 64u : (a0) == 0x1021a702u ? 65u : (a0) == 0x1021a780u ? 66u : (a0) == 0x1021a799u ? 67u : (a0) == 0x1021a79du ? 68u : (a0) == 0x1021a7acu ? 69u : (a0) == 0x1021a7b5u ? 70u : (a0) == 0x1021a7c9u ? 71u : (a0) == 0x1021a7dau ? 72u : (a0) == 0x1021a7f3u ? 73u : (a0) == 0x1021a802u ? 74u : (a0) == 0x1021a80cu ? 75u : (a0) == 0x1021a819u ? 76u : (a0) == 0x1021a827u ? 77u : (a0) == 0x1021a82du ? 78u : (a0) == 0x1021a836u ? 79u : (a0) == 0x1021a85cu ? 80u : (a0) == 0x1021a866u ? 81u : (a0) == 0x1021a874u ? 82u : (a0) == 0x1021a87du ? 83u : (a0) == 0x1021a894u ? 84u : (a0) == 0x1021a896u ? 85u : (a0) == 0x1021a8a2u ? 86u : (a0) == 0x1021a8a4u ? 87u : (a0) == 0x1021a8b8u ? 88u : (a0) == 0x1021a8beu ? 89u : (a0) == 0x1021a8dau ? 90u : (a0) == 0x1021a8e8u ? 91u : (a0) == 0x1021a8efu ? 92u : (a0) == 0x1021a8f3u ? 93u : (a0) == 0x1021a8f8u ? 94u : (a0) == 0x1021a908u ? 95u : (a0) == 0x1021a932u ? 96u : (a0) == 0x1021a942u ? 97u : (a0) == 0x1021a959u ? 98u : (a0) == 0x1021a95bu ? 99u : (a0) == 0x1021a965u ? 100u : (a0) == 0x1021a970u ? 101u : (a0) == 0x1021a98fu ? 102u : (a0) == 0x1021a996u ? 103u : (a0) == 0x1021a99bu ? 104u : (a0) == 0x1021a9b2u ? 105u : (a0) == 0x1021a9c4u ? 106u : (a0) == 0x1021a9cbu ? 107u : (a0) == 0x1021a9d3u ? 108u : (a0) == 0x1021a9f2u ? 109u : (a0) == 0x1021a9fau ? 110u : (a0) == 0x1021aa0du ? 111u : (a0) == 0x1021aa15u ? 112u : (a0) == 0x1021aa1eu ? 113u : (a0) == 0x1021aa35u ? 114u : (a0) == 0x1021aa3bu ? 115u : (a0) == 0x1021aa45u ? 116u : (a0) == 0x1021aa4fu ? 117u : (a0) == 0x1021aa69u ? 118u : (a0) == 0x1021aa77u ? 119u : (a0) == 0x1021aa7bu ? 120u : (a0) == 0x1021aa8du ? 121u : (a0) == 0x1021aa93u ? 122u : (a0) == 0x1021aaaau ? 123u : (a0) == 0x1021aab0u ? 124u : (a0) == 0x1021aab9u ? 125u : (a0) == 0x1021aac4u ? 126u : (a0) == 0x1021aae6u ? 127u : (a0) == 0x1021aafdu ? 128u : (a0) == 0x1021ab03u ? 129u : (a0) == 0x1021ab1eu ? 130u : (a0) == 0x1021ab24u ? 131u : (a0) == 0x1021ab5au ? 132u : (a0) == 0x1021ab60u ? 133u : (a0) == 0x1021ab96u ? 134u : (a0) == 0x1021ab9cu ? 135u : (a0) == 0x1021abd5u ? 136u : (a0) == 0x1021abdbu ? 137u : (a0) == 0x1021ac14u ? 138u : (a0) == 0x1021ac1au ? 139u : (a0) == 0x1021ac2bu ? 140u : (a0) == 0x1021ac64u ? 141u : (a0) == 0x1021ac6au ? 142u : (a0) == 0x1021aca3u ? 143u : (a0) == 0x1021acacu ? 144u : (a0) == 0x1021acb6u ? 145u : (a0) == 0x1021acc5u ? 146u : (a0) == 0x1021acceu ? 147u : (a0) == 0x1021acd6u ? 148u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
