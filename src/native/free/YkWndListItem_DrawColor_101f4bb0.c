/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f4bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndListItem_DrawColor_101f4bb0.h"
#include "CTkEquip_CanEquipment_10132050.h"
#include "CTkEquip_IsEquipmentNo_10131fa0.h"
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "CTkItemData_CTkItemData_do_GetItemDataMenber_1015bdb0.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#include "CTkItemData_IsLoaded_1015bd70.h"
#include "CTkMenuMng_fn_101614c0_101614c0.h"
#include "CTkMenuMng_fn_10161720_10161720.h"
#include "CTkPersonaProf_OnDrawPrimitive_touch_globals_helper_10087b20.h"
#include "CTkSubWindow_do_strstr_101c9fa0.h"
#include "DrawAbilityList_do_GetCell_10223b10.h"
#include "DrawAbilityList_do_config_flag_get_10220d40.h"
#include "MenuPanels_GetRowFirstCell_1022bf00.h"
#include "MenuPanels_do_known_abilities_bits_get_10223360.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step_10161250.h"
#include "XiAtelMess_fn_10223930_10223930.h"
#include "XiAtelMess_fn_1022bda0_1022bda0.h"
#include "YkCommon_DrawTruncated_101ca180.h"
#include "YkGetTimeString_101c8fd0.h"
#include "YkWndBazarMessage_draw_text_line_101ca250.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_1022b680.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_a_1022b570.h"
#include "YkWndGuildBuyCtrl_DispFilter_shared_step_b_102092b0.h"
#include "YkWndListItem_DrawColor_compute_helper_10144670.h"
#include "YkWndListItem_DrawColor_inner_step_101d8a80.h"
#include "YkWndListItem_DrawColor_inner_step_a_10144620.h"
#include "YkWndListItem_DrawColor_shared_step_a_10142070.h"
#include "YkWndListItem_DrawColor_step_Draw_101caa10.h"
#include "YkWndListItem_do_Draw_101ca6c0.h"
#include "YkWndListItem_do_GetItemDataMenber_10141ed0.h"
#include "YkWndListItem_do_reset_thunk_a_10161070.h"
#include "YkWndListItem_wraps_InitFourSlots_101f7120.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"
#include "draw_string_101c9780.h"
#include "draw_string_right_101c9b50.h"
#include "fn_10312031_10312031.h"
#include "format_game_date_time_string_101c92b0.h"
#include "format_level_range_1020e820.h"
#include "format_number_with_separators_101c9440.h"
#include "gcGroupComlinkActiveGet_100e9730.h"
#include "get_font_by_index_101c8c30.h"
#include "search_menu_column_width_get_1020a3f0.h"

void YkWndListItem_DrawColor(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x19cu;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_14c;
    uint32_t loc_150;
    uint32_t loc_158;
    uint32_t loc_15c;
    uint32_t loc_160;
    uint32_t loc_164;
    uint32_t loc_168;
    uint32_t loc_16c;
    uint32_t loc_19c;
    uint32_t pf;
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
    case 0x101f4bcfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4bcf;
    case 0x101f4bddu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4bdd;
    case 0x101f4be4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4be4;
    case 0x101f4c09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4c09;
    case 0x101f4c16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4c16;
    case 0x101f4c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4c46;
    case 0x101f4c53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4c53;
    case 0x101f4c75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4c75;
    case 0x101f4c85u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4c85;
    case 0x101f4c8fu: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_16c = xi_ld32(pnx_sp0 + (-364)); in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4c8f;
    case 0x101f4c95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4c95;
    case 0x101f4cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4cb1;
    case 0x101f4cc1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4cc1;
    case 0x101f4ccdu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4ccd;
    case 0x101f4ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4ce2;
    case 0x101f4ceau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4cea;
    case 0x101f4cfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4cfa;
    case 0x101f4d36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4d36;
    case 0x101f4d46u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4d46;
    case 0x101f4d57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4d57;
    case 0x101f4d93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4d93;
    case 0x101f4da3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4da3;
    case 0x101f4db3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4db3;
    case 0x101f4defu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4def;
    case 0x101f4dffu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4dff;
    case 0x101f4e08u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4e08;
    case 0x101f4e26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4e26;
    case 0x101f4e4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4e4d;
    case 0x101f4e5du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4e5d;
    case 0x101f4e6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4e6e;
    case 0x101f4e9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4e9e;
    case 0x101f4eaeu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4eae;
    case 0x101f4ec0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4ec0;
    case 0x101f4ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4ee7;
    case 0x101f4ef7u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4ef7;
    case 0x101f4efcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4efc;
    case 0x101f4f06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4f06;
    case 0x101f4f16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4f16;
    case 0x101f4f1bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4f1b;
    case 0x101f4f1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_101f4f1d;
    case 0x101f4f2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4f2c;
    case 0x101f4f68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4f68;
    case 0x101f4f78u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4f78;
    case 0x101f4f85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4f85;
    case 0x101f4f8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4f8a;
    case 0x101f4fb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4fb3;
    case 0x101f4fc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4fc0;
    case 0x101f4fedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f4fed;
    case 0x101f4ffau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f4ffa;
    case 0x101f502au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f502a;
    case 0x101f5037u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5037;
    case 0x101f5089u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5089;
    case 0x101f5096u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5096;
    case 0x101f50b2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f50b2;
    case 0x101f50bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f50bb;
    case 0x101f50cbu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f50cb;
    case 0x101f50d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f50d6;
    case 0x101f50e6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f50e6;
    case 0x101f5169u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5169;
    case 0x101f5179u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5179;
    case 0x101f5180u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5180;
    case 0x101f5196u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5196;
    case 0x101f51aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f51aa;
    case 0x101f51d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f51d1;
    case 0x101f51deu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f51de;
    case 0x101f51e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f51e5;
    case 0x101f51f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_101f51f9;
    case 0x101f5206u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_101f5206;
    case 0x101f5215u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_101f5215;
    case 0x101f523au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_101f523a;
    case 0x101f525fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_150 = xi_ld32(pnx_sp0 + (-336)); loc_14c = xi_ld32(pnx_sp0 + (-332)); goto E_101f525f;
    case 0x101f526cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f526c;
    case 0x101f527fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f527f;
    case 0x101f52a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f52a9;
    case 0x101f52b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f52b6;
    case 0x101f52d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f52d3;
    case 0x101f52e0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f52e0;
    case 0x101f52ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f52ec;
    case 0x101f5301u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5301;
    case 0x101f531cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f531c;
    case 0x101f5340u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5340;
    case 0x101f534du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f534d;
    case 0x101f5359u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5359;
    case 0x101f536eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f536e;
    case 0x101f5389u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5389;
    case 0x101f53adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f53ad;
    case 0x101f53c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f53c2;
    case 0x101f53d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f53d5;
    case 0x101f53dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f53dc;
    case 0x101f53e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f53e6;
    case 0x101f53f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f53f1;
    case 0x101f5409u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5409;
    case 0x101f5419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5419;
    case 0x101f542cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f542c;
    case 0x101f5437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5437;
    case 0x101f5445u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5445;
    case 0x101f5454u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5454;
    case 0x101f546cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f546c;
    case 0x101f547cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f547c;
    case 0x101f549eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f549e;
    case 0x101f54c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f54c3;
    case 0x101f54d3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f54d3;
    case 0x101f54dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f54df;
    case 0x101f54e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f54e7;
    case 0x101f54fau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f54fa;
    case 0x101f5506u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5506;
    case 0x101f5510u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5510;
    case 0x101f551fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f551f;
    case 0x101f5525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5525;
    case 0x101f5531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5531;
    case 0x101f5535u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5535;
    case 0x101f553cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f553c;
    case 0x101f5548u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5548;
    case 0x101f554cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f554c;
    case 0x101f5551u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5551;
    case 0x101f555bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f555b;
    case 0x101f5561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5561;
    case 0x101f556bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f556b;
    case 0x101f557du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f557d;
    case 0x101f5580u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5580;
    case 0x101f5586u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5586;
    case 0x101f5588u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5588;
    case 0x101f5597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5597;
    case 0x101f559eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f559e;
    case 0x101f55adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f55ad;
    case 0x101f55b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f55b4;
    case 0x101f55bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f55bb;
    case 0x101f55c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f55c5;
    case 0x101f55cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f55ca;
    case 0x101f55d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f55d9;
    case 0x101f55e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f55e0;
    case 0x101f55e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f55e5;
    case 0x101f5609u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5609;
    case 0x101f5616u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5616;
    case 0x101f5622u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5622;
    case 0x101f562au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f562a;
    case 0x101f5638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5638;
    case 0x101f564au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f564a;
    case 0x101f565fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f565f;
    case 0x101f569bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f569b;
    case 0x101f56abu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f56ab;
    case 0x101f56b8u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f56b8;
    case 0x101f56d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f56d0;
    case 0x101f56d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f56d7;
    case 0x101f56edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f56ed;
    case 0x101f56fau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f56fa;
    case 0x101f5703u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5703;
    case 0x101f570eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f570e;
    case 0x101f5733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5733;
    case 0x101f5740u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5740;
    case 0x101f574eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f574e;
    case 0x101f5754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5754;
    case 0x101f575cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f575c;
    case 0x101f5781u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5781;
    case 0x101f578eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f578e;
    case 0x101f5797u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5797;
    case 0x101f57b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f57b2;
    case 0x101f57c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f57c4;
    case 0x101f57d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f57d4;
    case 0x101f57f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f57f8;
    case 0x101f5829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5829;
    case 0x101f5836u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5836;
    case 0x101f5846u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5846;
    case 0x101f586bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f586b;
    case 0x101f587bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f587b;
    case 0x101f589cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f589c;
    case 0x101f58acu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f58ac;
    case 0x101f58bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f58bc;
    case 0x101f58e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f58e1;
    case 0x101f58f1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f58f1;
    case 0x101f5901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5901;
    case 0x101f5931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5931;
    case 0x101f593eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f593e;
    case 0x101f594eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f594e;
    case 0x101f595eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f595e;
    case 0x101f598eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f598e;
    case 0x101f599bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f599b;
    case 0x101f59abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f59ab;
    case 0x101f59d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f59d7;
    case 0x101f59e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f59e7;
    case 0x101f5a15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5a15;
    case 0x101f5a25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5a25;
    case 0x101f5a55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5a55;
    case 0x101f5a65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5a65;
    case 0x101f5a6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5a6c;
    case 0x101f5a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5a73;
    case 0x101f5a7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5a7d;
    case 0x101f5a82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5a82;
    case 0x101f5aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5aaa;
    case 0x101f5abau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5aba;
    case 0x101f5ac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5ac6;
    case 0x101f5aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5ace;
    case 0x101f5ae1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5ae1;
    case 0x101f5ae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5ae6;
    case 0x101f5aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5aee;
    case 0x101f5afeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5afe;
    case 0x101f5b06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5b06;
    case 0x101f5b14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5b14;
    case 0x101f5b4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5b4b;
    case 0x101f5b5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5b5b;
    case 0x101f5b72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5b72;
    case 0x101f5b8du: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5b8d;
    case 0x101f5ba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5ba4;
    case 0x101f5babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5bab;
    case 0x101f5bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5bb0;
    case 0x101f5bcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5bcb;
    case 0x101f5bd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5bd2;
    case 0x101f5bddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5bdd;
    case 0x101f5bffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5bff;
    case 0x101f5c0cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5c0c;
    case 0x101f5c23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5c23;
    case 0x101f5c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5c2a;
    case 0x101f5c2fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5c2f;
    case 0x101f5c3au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5c3a;
    case 0x101f5c44u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5c44;
    case 0x101f5c4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5c4a;
    case 0x101f5c6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5c6f;
    case 0x101f5c97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5c97;
    case 0x101f5caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5caa;
    case 0x101f5cdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5cdb;
    case 0x101f5cebu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5ceb;
    case 0x101f5cf3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5cf3;
    case 0x101f5d0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d0c;
    case 0x101f5d0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d0f;
    case 0x101f5d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d30;
    case 0x101f5d3du: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5d3d;
    case 0x101f5d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d49;
    case 0x101f5d53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d53;
    case 0x101f5d62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d62;
    case 0x101f5d6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d6a;
    case 0x101f5d71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d71;
    case 0x101f5d79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d79;
    case 0x101f5d7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5d7e;
    case 0x101f5d85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_168 = xi_ld32(pnx_sp0 + (-360)); goto E_101f5d85;
    case 0x101f5dadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5dad;
    case 0x101f5dbau: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5dba;
    case 0x101f5dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5dd4;
    case 0x101f5dd9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5dd9;
    case 0x101f5e0au: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_16c = xi_ld32(pnx_sp0 + (-364)); in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5e0a;
    case 0x101f5e0fu: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_16c = xi_ld32(pnx_sp0 + (-364)); in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5e0f;
    case 0x101f5e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5e15;
    case 0x101f5e18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5e18;
    case 0x101f5e39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5e39;
    case 0x101f5e46u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5e46;
    case 0x101f5e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5e56;
    case 0x101f5e77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5e77;
    case 0x101f5e87u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5e87;
    case 0x101f5e95u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5e95;
    case 0x101f5ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5ea0;
    case 0x101f5ea5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5ea5;
    case 0x101f5eb3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5eb3;
    case 0x101f5ebau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5eba;
    case 0x101f5ec2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5ec2;
    case 0x101f5ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5ee7;
    case 0x101f5ef4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5ef4;
    case 0x101f5f05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5f05;
    case 0x101f5f39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5f39;
    case 0x101f5f49u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5f49;
    case 0x101f5f60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5f60;
    case 0x101f5f9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5f9a;
    case 0x101f5fa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5fa1;
    case 0x101f5fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f5fe7;
    case 0x101f5ff4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5ff4;
    case 0x101f5ffcu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f5ffc;
    case 0x101f6006u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f6006;
    case 0x101f6010u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6010;
    case 0x101f601bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f601b;
    case 0x101f602bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f602b;
    case 0x101f6054u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6054;
    case 0x101f6064u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f6064;
    case 0x101f6070u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6070;
    case 0x101f6078u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6078;
    case 0x101f60a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f60a6;
    case 0x101f60b6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f60b6;
    case 0x101f60beu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f60be;
    case 0x101f60c8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f60c8;
    case 0x101f60d3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f60d3;
    case 0x101f60e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f60e9;
    case 0x101f611fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f611f;
    case 0x101f612fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f612f;
    case 0x101f6137u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f6137;
    case 0x101f6141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f6141;
    case 0x101f6154u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6154;
    case 0x101f6190u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6190;
    case 0x101f61a0u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f61a0;
    case 0x101f61a8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f61a8;
    case 0x101f61afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f61af;
    case 0x101f61b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f61b7;
    case 0x101f61c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f61c2;
    case 0x101f61cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f61cb;
    case 0x101f61feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f61fe;
    case 0x101f620eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f620e;
    case 0x101f623cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f623c;
    case 0x101f624cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f624c;
    case 0x101f6280u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6280;
    case 0x101f628du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f628d;
    case 0x101f62a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f62a1;
    case 0x101f62c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f62c2;
    case 0x101f62cfu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f62cf;
    case 0x101f62dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f62db;
    case 0x101f62e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f62e3;
    case 0x101f631cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f631c;
    case 0x101f6329u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f6329;
    case 0x101f6330u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6330;
    case 0x101f636du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f636d;
    case 0x101f637au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f637a;
    case 0x101f638au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f638a;
    case 0x101f63c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f63c6;
    case 0x101f63d6u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f63d6;
    case 0x101f63e2u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f63e2;
    case 0x101f63f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f63f2;
    case 0x101f63f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f63f5;
    case 0x101f640eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f640e;
    case 0x101f641eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f641e;
    case 0x101f642cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f642c;
    case 0x101f6437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6437;
    case 0x101f643fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f643f;
    case 0x101f6464u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6464;
    case 0x101f6471u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f6471;
    case 0x101f6482u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6482;
    case 0x101f64b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f64b3;
    case 0x101f64c3u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f64c3;
    case 0x101f64d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f64d4;
    case 0x101f64f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f64f9;
    case 0x101f6509u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-356)); in_esi = xi_ld32(pnx_sp0 + (-352)); in_ebp = xi_ld32(pnx_sp0 + (-348)); in_ebx = xi_ld32(pnx_sp0 + (-344)); *out_ebp = xi_ld32(pnx_sp0 + (-348)); *out_ebx = xi_ld32(pnx_sp0 + (-344)); *out_edi = xi_ld32(pnx_sp0 + (-356)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_101f6509;
    case 0x101f6525u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6525;
    case 0x101f6537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6537;
    case 0x101f6547u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6547;
    case 0x101f655cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f655c;
    case 0x101f655eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_19c = xi_ld32(pnx_sp0 + (-412)); goto E_101f655e;
    case 0x101f6563u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101f6563;
    case 0x101f6566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_158 = xi_ld32(pnx_sp0 + (-344)); goto E_101f6566;
    default: break;
    }
E_101f4bb0:
    xi_st32(pnx_sp0 + (-344), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u)) == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    ebx = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u));
E_101f4bcf:
    if ((uint32_t)(int8_t)xi_ld8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self))) - 1u > 0x4bu)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self))) - 1u;
E_101f4bdd:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101f6574u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101f4be4u: goto L_101f4be4;
    case 0x101f4c16u: goto L_101f4c16;
    case 0x101f4c53u: goto L_101f4c53;
    case 0x101f4c85u: goto L_101f4c85;
    case 0x101f4cc1u: goto L_101f4cc1;
    case 0x101f4ccdu: goto L_101f4ccd;
    case 0x101f4ceau: goto L_101f4cea;
    case 0x101f4d46u: goto L_101f4d46;
    case 0x101f4da3u: goto L_101f4da3;
    case 0x101f4dffu: goto L_101f4dff;
    case 0x101f4e5du: goto L_101f4e5d;
    case 0x101f4ef7u: goto L_101f4ef7;
    case 0x101f4f78u: goto L_101f4f78;
    case 0x101f5037u: goto L_101f5037;
    case 0x101f5096u: goto L_101f5096;
    case 0x101f50e6u: goto L_101f50e6;
    case 0x101f5179u: goto L_101f5179;
    case 0x101f51deu: goto L_101f51de;
    case 0x101f526cu: goto L_101f526c;
    case 0x101f527fu: goto L_101f527f;
    case 0x101f52b6u: goto L_101f52b6;
    case 0x101f52e0u: goto L_101f52e0;
    case 0x101f534du: goto L_101f534d;
    case 0x101f547cu: goto L_101f547c;
    case 0x101f54d3u: goto L_101f54d3;
    case 0x101f54fau: goto L_101f54fa;
    case 0x101f5616u: goto L_101f5616;
    case 0x101f56abu: goto L_101f56ab;
    case 0x101f56fau: goto L_101f56fa;
    case 0x101f5740u: goto L_101f5740;
    case 0x101f578eu: goto L_101f578e;
    case 0x101f57f8u: goto L_101f57f8;
    case 0x101f5836u: goto L_101f5836;
    case 0x101f587bu: goto L_101f587b;
    case 0x101f58acu: goto L_101f58ac;
    case 0x101f58f1u: goto L_101f58f1;
    case 0x101f594eu: goto L_101f594e;
    case 0x101f59abu: goto L_101f59ab;
    case 0x101f59e7u: goto L_101f59e7;
    case 0x101f5a25u: goto L_101f5a25;
    case 0x101f5a65u: goto L_101f5a65;
    case 0x101f5abau: goto L_101f5aba;
    case 0x101f5ae1u: goto L_101f5ae1;
    case 0x101f5b72u: goto L_101f5b72;
    case 0x101f5b8du: goto L_101f5b8d;
    case 0x101f5bb0u: goto L_101f5bb0;
    case 0x101f5c0cu: goto L_101f5c0c;
    case 0x101f5c2fu: goto L_101f5c2f;
    case 0x101f5d3du: goto L_101f5d3d;
    case 0x101f5dbau: goto L_101f5dba;
    case 0x101f5dd9u: goto L_101f5dd9;
    case 0x101f5e46u: goto L_101f5e46;
    case 0x101f5e87u: goto L_101f5e87;
    case 0x101f5ea5u: goto L_101f5ea5;
    case 0x101f5ef4u: goto L_101f5ef4;
    case 0x101f5f49u: goto L_101f5f49;
    case 0x101f5ff4u: goto L_101f5ff4;
    case 0x101f6064u: goto L_101f6064;
    case 0x101f60b6u: goto L_101f60b6;
    case 0x101f612fu: goto L_101f612f;
    case 0x101f61a0u: goto L_101f61a0;
    case 0x101f624cu: goto L_101f624c;
    case 0x101f628du: goto L_101f628d;
    case 0x101f62cfu: goto L_101f62cf;
    case 0x101f6329u: goto L_101f6329;
    case 0x101f637au: goto L_101f637a;
    case 0x101f63d6u: goto L_101f63d6;
    case 0x101f641eu: goto L_101f641e;
    case 0x101f6471u: goto L_101f6471;
    case 0x101f64c3u: goto L_101f64c3;
    case 0x101f6509u: goto L_101f6509;
    case 0x101f6566u: loc_158 = in_ebx; loc_15c = in_ebp; loc_160 = in_esi; loc_164 = in_edi; goto L_101f6566;
    default: XI_TRAP(0x101f4bddu, "switch");
    }
    return;
L_101f4be4: ;
E_101f4be4:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t259 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t259));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t259), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(arg6));
E_101f4c09:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4c16: ;
E_101f4c16:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t258 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t258));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (100))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t258), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(arg6));
E_101f4c46:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4c53: ;
E_101f4c53:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(int16_t)arg4));
    t257 = (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t257));
    pnx_esp = pnx_sp0_src - 0x14cu;

    *out_eax = pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t257), (uint32_t)(uintptr_t)((uint32_t)(int16_t)arg4), (uint32_t)(uintptr_t)(ebx), 0u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-336))));
E_101f4c75:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4c85: ;
E_101f4c85:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(2u));
    loc_16c = 2u;
L_101f4c8f: ;
E_101f4c8f:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
    *out_edi = arg2;
    *out_eax = arg6;
    pnx_esp = pnx_sp0_src - 0x168u;

    t255 = YkGetTimeString(ebx, loc_16c, ebp, ebx, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t255;
E_101f4c95:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 4u));
    t256 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t256));
    pnx_esp = pnx_sp0_src - 0x150u;

    *out_eax = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t256), (uint32_t)(uintptr_t)(arg4 + 4u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))));
E_101f4cb1:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4cc1: ;
E_101f4cc1:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(7u));
    loc_16c = 7u;
    goto L_101f4c8f;
L_101f4ccd: ;
E_101f4ccd:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(ebx - 1u));
    pnx_esp = pnx_sp0_src - 0x168u;

    t252 = format_game_date_time_string(XI_CAST(unsigned char *, arg6), ebx - 1u, 2u, 1u, ebp, ebx, edi, (*out_edx), esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t253 = (*out_ecx);
    eax = t252;
    ecx = t253;
E_101f4ce2:
L_101f63f5: ;
E_101f63f5:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 4u));
    t254 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t254));
    pnx_esp = pnx_sp0_src - 0x150u;

    *out_eax = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t254), (uint32_t)(uintptr_t)(arg4 + 4u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))));
E_101f640e:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4cea: ;
E_101f4cea:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4cfa:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t251 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t251));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, t251), t251, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t251, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4d36:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4d46: ;
E_101f4d46:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx - 1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx - 1u;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4d57:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t250 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t250));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg5), t250, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t250, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4d93:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4da3: ;
E_101f4da3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1036fe18u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x1036fe18u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4db3:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t249 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t249));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg_0xc), t249, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t249, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4def:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4dff: ;
E_101f4dff:
    if ((int32_t)(ebx - 1u) < 0)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    ebx = ebx - 1u;
E_101f4e08:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(ebx));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x16cu;

    t247 = format_number_with_separators(ebx, 1u, 1u, in_df, ebp, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t247;
E_101f4e26:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 4u));
    t248 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t248));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg5), t248, arg4 + 4u, eax, xi_ld32(pnx_sp0 + (-372)), xi_ld32(pnx_sp0 + (-368)), xi_ld32(pnx_sp0 + (-364)), xi_ld32(pnx_sp0 + (-360)), ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t248, arg4 + 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4e4d:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4e5d: ;
E_101f4e5d:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    if ((int32_t)(ebx - 1u) >= 0)
    {
        ebx = ebx - 1u;
        goto L_101f4eae;
    }
E_101f4e6e:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x1038213cu));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 4u));
    t244 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t244));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, t244), t244, arg4 + 4u, 0x1038213cu, arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t244, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4e9e:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4eae: ;
E_101f4eae:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(ebx));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x16cu;

    t245 = format_number_with_separators(ebx, 1u, 1u, in_df, ebp, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx));
    eax = t245;
E_101f4ec0:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 4u));
    t246 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t246));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg_0xc), t246, arg4 + 4u, eax, xi_ld32(pnx_sp0 + (-372)), xi_ld32(pnx_sp0 + (-368)), xi_ld32(pnx_sp0 + (-364)), xi_ld32(pnx_sp0 + (-360)), ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t246, arg4 + 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4ee7:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4ef7: ;
E_101f4ef7:
    if ((int32_t)(ebx - 1u) < 0)
    {
E_101f4f1b:
        eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
L_101f4f1d: ;
E_101f4f1d:
        t242 = xi_ld8(XI_PTR(unsigned char *, 0x10382134u + eax));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-328))), (uint8_t)((uint8_t)t242));
        if ((uint8_t)t242 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t242;
            loc_158 = xi_ld32(pnx_sp0 + (-344));
            loc_15c = xi_ld32(pnx_sp0 + (-348));
            loc_160 = xi_ld32(pnx_sp0 + (-352));
            loc_164 = xi_ld32(pnx_sp0 + (-356));
            goto L_101f4f1d;
        }
    }
    else
    {
        ebx = ebx - 1u;
E_101f4efc:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
        *out_ebx = ebx;
        *out_edx = in_edx;
        pnx_esp = pnx_sp0_src - 0x15cu;

        t240 = format_number_with_separators(ebx, 1u, 1u, in_df, ebp, edi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_ecx));
        t241 = (*out_edx);
        eax = t240;
        edx = t241;
E_101f4f06:
        xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(0x1037f188u));
        xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x168u;

        *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x1037f188u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4f16: ;
    }
E_101f4f2c:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 4u));
    t243 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t243));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, t243), t243, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t243, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f4f68:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4f78: ;
E_101f4f78:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    if (xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u)) == 0xfffffffeu) goto L_101f4ffa;
    esi = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
E_101f4f85:
    if (esi == 0xffffffffu) goto L_101f4fc0;
E_101f4f8a:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x3f800000u));
    t234 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t234));
    t235 = (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t235));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebx), t235, t234, 0x3f800000u, 0x3f800000u, esi, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f4fb3:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4fc0: ;
E_101f4fc0:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f666666u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x3f666666u));
    t236 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t236));
    t237 = (uint32_t)(int16_t)arg_0xc - 4u;
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t237));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebx), t237, t236, 0x3f666666u, 0x3f666666u, 0xffffffffu, 1u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f666666u, 0x3f666666u, 1u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f4fed:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f4ffa: ;
E_101f4ffa:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f666666u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x3f666666u));
    t238 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t238));
    t239 = (uint32_t)(int16_t)arg_0xc - 4u;
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t239));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebx), t239, t238, 0x3f666666u, 0x3f666666u, 0x80808080u, 1u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f666666u, 0x3f666666u, 1u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f502a:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5037: ;
E_101f5037:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    t231 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t231));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f4ccccdu));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x3f4ccccdu));
    t232 = (uint32_t)(int16_t)arg4 + (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (38)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (36)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (38)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (36))) >> 0x1fu)) >> 1u) + 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t232));
    t233 = (uint32_t)(int16_t)arg_0xc + (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32))) >> 0x1fu)) >> 1u);
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t233));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebx), t233, t232, 0x3f4ccccdu, 0x3f4ccccdu, t231, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f4ccccdu, 0x3f4ccccdu, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f5089:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5096: ;
E_101f5096:
    if (!(xi_ld8(self + (80)) & 1u))
    {
        eax = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
        edx = arg_0xc;
        goto L_101f50cb;
    }
    eax = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    edx = arg_0xc;
E_101f50b2:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 2u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(edx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = YkWndListItem_DrawColor_step_Draw(edx, arg4 + 2u, ebx, eax, ebp, edi, edx, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_101f50bb:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f50cb: ;
E_101f50cb:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg4 + 2u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(edx));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = YkWndListItem_do_Draw(edx, arg4 + 2u, ebx, eax, 0xffffffffu, ebp, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_101f50d6:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f50e6: ;
E_101f50e6:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0xffffffffu));
    t225 = xi_ld8(XI_PTR(unsigned char *, ebx) + (16));
    xi_st8(pnx_sp0 + (-40), (uint8_t)((uint8_t)t225));
    t226 = xi_ld8(XI_PTR(unsigned char *, ebx) + (17));
    xi_st8(pnx_sp0 + (-39), (uint8_t)((uint8_t)t226));
    t227 = xi_ld8(XI_PTR(unsigned char *, ebx) + (18));
    xi_st8(pnx_sp0 + (-38), (uint8_t)((uint8_t)t227));
    t228 = xi_ld8(XI_PTR(unsigned char *, ebx) + (19));
    xi_st8(pnx_sp0 + (-37), (uint8_t)((uint8_t)t228));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-43), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (20))));
    t229 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-42), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (23))));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (-44), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (22))));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t229));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg4 + 2u));
    t230 = arg_0xc;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t230));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0x40u));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = YkWndListItem_do_Draw(t230, arg4 + 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), t229, 0xffffffffu, ebp, ebx, edi, edx, 0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
E_101f5169:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5179: ;
E_101f5179:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t220 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t221 = (*out_ecx);
    eax = t220;
    ecx = t221;
E_101f5180:
    if (xi_ld8(XI_PTRP(unsigned char *, arg2 + (uint32_t)(uintptr_t)(self))) != 0x13u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x300u));
        eax = 0u;
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x300u));
E_101f5196:
        eax = (uint32_t)(int16_t)arg5 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (32)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ebx) + (34));
    }
E_101f51aa:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    t222 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t222));
    t223 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t223));
    t224 = eax + (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t224));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, ebx), t224, t223, t222, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f51d1:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f51de: ;
E_101f51de:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t215 = (get_font_by_index(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t215;
E_101f51e5:
    xi_st32(pnx_sp0 + (-336), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-332), (uint32_t)(0u));
    ebp = 0x94cu;
    loc_150 = eax;
    loc_14c = 0u;
L_101f51f9: ;
E_101f51f9:
    if (xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, loc_150) + (0)))) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, loc_150) + (0))));
        pf = PARITY((uint8_t)xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, loc_150) + (0)))));
        zf = xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, loc_150) + (0)))) == 0u;
        sf = (int32_t)xi_ld32(XI_PTR(unsigned char *, ebp + xi_ld32(XI_PTR(unsigned char *, loc_150) + (0)))) < 0;
E_101f5206:
        if ((ebx & 1u << (loc_14c & 0x1fu)) != 0u)
        {
E_101f5215:
            xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
            t216 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
            xi_st32(pnx_sp0 + (-368), (uint32_t)(t216));
            t217 = (uint32_t)(int16_t)arg4 + 5u;
            xi_st32(pnx_sp0 + (-372), (uint32_t)(t217));
            t218 = (uint32_t)(int16_t)arg_0xc;
            xi_st32(pnx_sp0 + (-376), (uint32_t)(t218));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

            *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), t218, t217, t216, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            loc_150 = xi_ld32(pnx_sp0 + (-336));
            loc_14c = xi_ld32(pnx_sp0 + (-332));
        }
    }
E_101f523a:
    t219 = arg_0xc + 6u;
    arg_0xc = (uint32_t)(t219);
    xi_st32(pnx_sp0 + (-332), (uint32_t)(loc_14c + 1u));
    if ((int32_t)(ebp + 4u) <= 2396)
    {
        ebp = ebp + 4u;
        loc_14c = loc_14c + 1u;
        goto L_101f51f9;
    }
E_101f525f:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f526c: ;
E_101f526c:
    eax = arg4;
    ecx = arg_0xc;
L_101f62a1: ;
E_101f62a1:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    t213 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t213));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(ecx));
    t214 = (t213 & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t214));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), t214, ecx, eax, 0x3f000000u, 0u, t213, ebp, ebx, edi, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_101f62c2:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f527f: ;
E_101f527f:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg4));
    t212 = arg_0xc;
    xi_st32(pnx_sp0 + (-380), (uint32_t)(t212));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(ebx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (CTkItemData_CTkItemData_do_GetItemDataMenber(XI_CAST(struct CTkItemData *, (XI_GLOBAL(uint32_t, 0x10621808u))), ebx, t212, arg4, 0x3f000000u, 0u, 0x80808080u, 0u, eax, ebp, ebx, edi, edx, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
E_101f52a9:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f52b6: ;
E_101f52b6:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg4));
    t211 = arg_0xc;
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t211));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YkWndListItem_wraps_InitFourSlots(XI_CAST(unsigned char *, arg1), ebx, t211, arg4, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_101f52d3:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f52e0: ;
E_101f52e0:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x219u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(4u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t203 = Menu_GetTableEntry(4u, 0x219u);
    t204 = (*out_ecx);
    t205 = (*out_edx);
    eax = t203;
    ecx = t204;
    edx = t205;
E_101f52ec:
    if (eax == 0u)
    {
        ebx = arg_0xc;
    }
    else
    {
        ebx = arg_0xc;
E_101f5301:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0x80808080u));
        t206 = (uint32_t)(int16_t)arg4 + 2u;
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t206));
        xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(int16_t)ebx));
        *out_edx = (uint32_t)(int16_t)ebx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

        *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), (uint32_t)(int16_t)ebx, t206, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t207 = (*out_ecx);
        t208 = (*out_edx);
        ecx = t207;
        edx = t208;
    }
E_101f531c:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    t209 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t209));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg4 + 2u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(ebx));
    t210 = (ecx & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t210));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (CTkItemData_IsLoaded((XI_GLOBAL(uint32_t, 0x10621808u)), t210, ebx, arg4 + 2u, 0x3f000000u, 0u, t209, ebp, ebx, edi, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_101f5340:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f534d: ;
E_101f534d:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x219u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(4u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t188 = Menu_GetTableEntry(4u, 0x219u);
    t189 = (*out_ecx);
    eax = t188;
    ecx = t189;
E_101f5359:
    if (eax == 0u)
    {
        ebx = arg_0xc;
    }
    else
    {
        ebx = arg_0xc;
E_101f536e:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(0x80808080u));
        t190 = (uint32_t)(int16_t)arg4 + 2u;
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t190));
        xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(int16_t)ebx));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

        *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), (uint32_t)(int16_t)ebx, t190, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t191 = (*out_ecx);
        ecx = t191;
    }
E_101f5389:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    t192 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t192));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg4 + 2u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(ebx));
    t193 = (ecx & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t193));
    *out_eax = arg4 + 2u;
    t194 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t195 = (CTkItemData_IsLoaded(t194, t193, ebx, arg4 + 2u, 0x3f000000u, 0u, t192, ebp, ebx, edi, esi, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t196 = (*out_ecx);
    eax = t195;
    ecx = t196;
E_101f53ad:
    t197 = xi_ld32(self + (72));
    xi_st8(pnx_sp0 + (-337), (uint8_t)(0xffu));
    xi_st8(pnx_sp0 + (-338), (uint8_t)(0xffu));
    if (t197 == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
    esi = t197;
E_101f53c2:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-338))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-337))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-337));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-338));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t198 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-337)), (uint32_t)(pnx_sp0_src + (uint32_t)(-338)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t199 = (*out_ecx);
    t200 = (*out_edx);
    eax = t198;
    ecx = t199;
    edx = t200;
E_101f53d5:
    if ((uint8_t)eax == 0u) goto L_101f5419;
E_101f53dc:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != xi_ld8(pnx_sp0 + (-337)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-337));
        goto L_101f5419;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-337));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
E_101f53e6:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != xi_ld8(pnx_sp0 + (-338)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-338));
        goto L_101f5419;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
E_101f53f1:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10354010u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(ebx + 6u));
    pnx_esp = pnx_sp0_src - 0x150u;

    *out_eax = (draw_string(ebx + 6u, arg4 + 1u, 0x10354010u, arg6, ebp, ebx, edi, esi, 0u, in_of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_101f5409:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5419: ;
E_101f5419:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-338))));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-337))));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t201 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-338))), 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-337)), (uint32_t)(pnx_sp0_src + (uint32_t)(-338)), 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t202 = (*out_ecx);
    eax = t201;
    ecx = t202;
E_101f542c:
    if ((uint8_t)eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f5437:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != xi_ld8(pnx_sp0 + (-337)))
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    ecx = (ecx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-337));
E_101f5445:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != xi_ld8(pnx_sp0 + (-338)))
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-338));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (1));
E_101f5454:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10357cccu));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 1u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(ebx + 6u));
    pnx_esp = pnx_sp0_src - 0x150u;

    *out_eax = (draw_string(ebx + 6u, arg4 + 1u, 0x10357cccu, arg6, ebp, ebx, edi, esi, 0u, in_of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_101f546c:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f547c: ;
E_101f547c:
    t184 = xi_ld8(XI_PTR(unsigned char *, ebx) + (22));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t184));
    t185 = xi_ld8(XI_PTR(unsigned char *, ebx) + (23));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t185));
    t186 = xi_ld16(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t186));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10382128u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10382128u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f549e:
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(arg4 + 4u));
    t187 = arg_0xc;
    xi_st32(pnx_sp0 + (-392), (uint32_t)(t187));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t187), (uint32_t)(uintptr_t)(arg4 + 4u), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-376))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-372))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))));
E_101f54c3:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f54d3: ;
E_101f54d3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t182 = CTkItemData_CTkItemData_do_BitFilterCalc(0u, XI_CAST(struct CTkItemData *, (XI_GLOBAL(uint32_t, 0x10621808u))), ebx, eax, ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t182;
E_101f54df:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f54e7:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
    loc_168 = arg6;
L_101f5d85: ;
E_101f5d85:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t183 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t183));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg5 - 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (104))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg5 - 8u), (uint32_t)(uintptr_t)(t183), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(loc_168));
E_101f5dad:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f54fa: ;
E_101f54fa:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = in_edx;
    t158 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t159 = CTkItemData_CTkItemData_do_BitFilterCalc(0u, XI_CAST(struct CTkItemData *, t158), ebx, eax, ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t160 = (*out_ecx);
    t161 = (*out_edx);
    eax = t159;
    ecx = t160;
    edx = t161;
E_101f5506:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
    esi = eax;
E_101f5510:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5328)) == 0u)
    {
        ebp = 0x80808080u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5328));
E_101f551f:
        t162 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        if ((uint16_t)t162 == 0u)
        {
            ebp = 0x80808080u;
        }
        else
        {
E_101f5525:
            xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
            *out_eax = eax;
            *out_edx = edx;
            t163 = (XI_GLOBAL(uint32_t, 0x105781a8u));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

            t164 = CTkEquip_IsEquipmentNo(XI_CAST(unsigned char *, t163), ebx, eax, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t165 = (*out_ecx);
            t166 = (*out_edx);
            eax = t164;
            ecx = t165;
            edx = t166;
E_101f5531:
            if ((uint8_t)eax == 0u)
            {
E_101f553c:
                xi_st32(pnx_sp0 + (-360), (uint32_t)(esi));
                *out_ebx = ebx;
                *out_eax = eax;
                t167 = (XI_GLOBAL(uint32_t, 0x105781a8u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

                t168 = CTkEquip_CanEquipment(XI_CAST(unsigned char *, t167), esi, ebx, edx, (pnx_esp - 0x8u), esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t169 = (*out_ecx);
                eax = t168;
                ecx = t169;
E_101f5548:
                if ((uint8_t)eax == 0u)
                {
                    ebp = 0x80808080u;
                }
                else
                {
E_101f554c:
                    ebp = 0x80909040u;
                }
            }
            else
            {
E_101f5535:
                ebp = 0x80509050u;
            }
        }
    }
E_101f5551:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5300)) == 0u) goto L_101f55bb;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5300));
E_101f555b:
    t170 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    if ((uint16_t)t170 != 7u) goto L_101f55bb;
E_101f5561:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5460)) == 0u) goto L_101f55e5;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5460));
E_101f556b:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (5464));
        edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        edi = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (5464))) + (0));
        goto L_101f5588;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (5464));
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    eax = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 1u;
    edi = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (5464))) + (0));
E_101f557d:
    if (eax != 1u) goto L_101f55e5;
    eax = eax - 1u;
E_101f5580:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(edi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t171 = (MenuPanels_do_known_abilities_bits_get(ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t171;
E_101f5586:
L_101f55d9: ;
E_101f55d9:
    if ((uint8_t)eax == 0u) goto L_101f55e5;
L_101f55e0: ;
E_101f55e0:
    ebp = 0x80509050u;
L_101f55e5: ;
E_101f55e5:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebp));
    t180 = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t180));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t181 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t181));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t181), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t180), (uint32_t)(uintptr_t)(ebp));
E_101f5609:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5588: ;
E_101f5588:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(edi));
    t172 = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t172));
    *out_eax = t172;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t173 = (YkWndGuildBuyCtrl_DispFilter_shared_step(XI_CAST(unsigned char *, ecx), t172, edi, 1u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t174 = (*out_edx);
    eax = t173;
    edx = t174;
E_101f5597:
    if ((uint8_t)eax != 0u) goto L_101f55e0;
E_101f559e:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(edi));
    t175 = xi_ld32(XI_PTR(unsigned char *, esi) + (5320));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t175));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t176 = (YkWndGuildBuyCtrl_DispFilter_shared_step_a(XI_CAST(unsigned char *, t175), t175, edi, 1u, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t176;
E_101f55ad:
    if ((uint8_t)eax != 0u)
    {
E_101f55b4:
        ebp = 0x80909040u;
    }
    goto L_101f55e5;
L_101f55bb: ;
E_101f55bb:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (5460)) == 0u) goto L_101f55e5;
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (5460));
E_101f55c5:
    t177 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)t177 != 3u) goto L_101f55e5;
E_101f55ca:
    t178 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (5464))) + (0));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t178));
    *out_ebx = ebx;
    *out_edi = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t179 = YkWndGuildBuyCtrl_DispFilter_shared_step_b(t178, esi, in_of, pf, sf, zf, (pnx_esp - 0x8u), t178, (uint32_t *)(uintptr_t)(out_eax));
    eax = t179;
    goto L_101f55d9;
L_101f5616: ;
E_101f5616:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = in_edx;
    t153 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t154 = CTkItemData_CTkItemData_do_BitFilterCalc(0u, XI_CAST(struct CTkItemData *, t153), ebx, eax, ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t155 = (*out_ecx);
    t156 = (*out_edx);
    eax = t154;
    ecx = t155;
    edx = t156;
E_101f5622:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f562a:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (5312)) == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5312));
E_101f5638:
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) <= 1u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0)) > 1u;
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
E_101f564a:
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint16_t)eax));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f565f:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t157 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t157));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg_0xc), t157, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t157, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f569b:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f56ab: ;
E_101f56ab:
    if ((XI_GLOBAL(uint32_t, 0x106218fcu)) == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106218fcu));
E_101f56b8:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx - 1u));
    t148 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t149 = (XiAtelMess_fn_1022bda0((pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t150 = (*out_edx);
    eax = t149;
    edx = t150;
    edi = t148;
E_101f56d0:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x168u;

    t151 = (MenuPanels_GetRowFirstCell(eax, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t151;
E_101f56d7:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t152 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t152));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (96))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t152), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))));
E_101f56ed:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f56fa: ;
E_101f56fa:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx - 1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(5u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t144 = Menu_GetTableEntry(5u, ebx - 1u);
    eax = t144;
E_101f5703:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f570e:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    t145 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t145));
    t146 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t146));
    t147 = (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t147));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), t147, t146, t145, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f5733:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5740: ;
E_101f5740:
    if ((XI_GLOBAL(uint32_t, 0x106218fcu)) == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106218fcu));
E_101f574e:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t142 = YkWndListItem_do_reset_thunk_a(XI_CAST(unsigned char *, ecx), ebx, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    eax = t142;
E_101f5754:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f575c:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t143 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t143));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t143), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg6));
E_101f5781:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f578e: ;
E_101f578e:
    if (ebx == 1u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    ebx = ebx - 1u;
E_101f5797:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x5au));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = arg4;
    *out_edx = in_edx;
    pnx_esp = pnx_sp0_src - 0x168u;

    t135 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x5au);
    t136 = (*out_ecx);
    t137 = (*out_edx);
    eax = t135;
    ecx = t136;
    edx = t137;
E_101f57b2:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 4u));
    t138 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t138));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x150u;

    t139 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t138), (uint32_t)(uintptr_t)(arg4 + 4u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))));
    t140 = (*out_ecx);
    eax = t139;
    ecx = t140;
    ebp = t138;
E_101f57c4:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x103719dcu));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x16cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x103719dcu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f57d4:
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-404), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(arg4 + 4u));
    t141 = arg5 + ebp - 2u;
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t141));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-328));
    ecx = arg5;
    edx = t141;
    loc_19c = t141;
L_101f655e: ;
E_101f655e:
    pnx_esp = pnx_sp0_src - 0x180u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, ecx), loc_19c, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), loc_19c, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f6563:
    loc_158 = xi_ld32(pnx_sp0 + (-344));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
L_101f6566: ;
E_101f6566:
    *out_ebx = loc_158;
    *out_esi = loc_160;
    *out_edi = loc_164;
    *out_ebp = loc_15c;
    return;
L_101f57f8: ;
E_101f57f8:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    t133 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t133));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(int16_t)arg4));
    t134 = (uint32_t)(int16_t)arg_0xc - 3u;
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t134));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebx), t134, (uint32_t)(int16_t)arg4, 0x3f800000u, 0x3f800000u, t133, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f5829:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5836: ;
E_101f5836:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10382120u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10382120u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5846:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 2u));
    t132 = arg_0xc;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t132));
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t132), (uint32_t)(uintptr_t)(arg4 + 2u), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
E_101f586b:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f587b: ;
E_101f587b:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 2u));
    t131 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t131));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = YkCommon_DrawTruncated(0u, XI_CAST(unsigned char *, (*out_ecx)), t131, arg4 + 2u, ebx, arg6, in_af, in_cf, in_df, ebp, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f589c:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f58ac: ;
E_101f58ac:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x1034f7e0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f58bc:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 2u));
    t130 = arg_0xc;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t130));
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t130), (uint32_t)(uintptr_t)(arg4 + 2u), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
E_101f58e1:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f58f1: ;
E_101f58f1:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1038211cu));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x1038211cu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5901:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 2u));
    t126 = arg_0xc;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t126));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(arg5 - 0xeu));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-328));
    *out_ecx = t126;
    *out_edx = arg5 - 0xeu;
    pnx_esp = pnx_sp0_src - 0x170u;

    t127 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), arg5 - 0xeu, t126, arg4 + 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, eax, ebp, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, eax, (pnx_esp - 0x18u), arg5 - 0xeu, t126, arg4 + 2u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t128 = (*out_ecx);
    t129 = (*out_edx);
    eax = t127;
    ecx = t128;
    edx = t129;
E_101f5931:
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0x10353df4u));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(arg4 + 2u));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = (draw_string(eax, arg4 + 2u, 0x10353df4u, arg6, ebp, ebx, edi, esi, 0u, in_of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_101f593e:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f594e: ;
E_101f594e:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10382118u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10382118u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f595e:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 4u));
    t122 = arg_0xc;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t122));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(arg5 - 0xeu));
    *out_eax = t122;
    *out_ecx = arg5 - 0xeu;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-328));
    pnx_esp = pnx_sp0_src - 0x170u;

    t123 = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), arg5 - 0xeu, t122, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, eax, ebp, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, eax, (pnx_esp - 0x18u), arg5 - 0xeu, t122, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t124 = (*out_ecx);
    t125 = (*out_edx);
    eax = t123;
    ecx = t124;
    edx = t125;
E_101f598e:
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0x10353e10u));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(arg4 + 4u));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = (draw_string(eax, arg4 + 4u, 0x10353e10u, arg6, ebp, ebx, edi, esi, 0u, in_of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
E_101f599b:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f59ab: ;
E_101f59ab:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 2u));
    t121 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t121));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg5 - 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), arg5 - 8u, t121, arg4 + 2u, ebx, arg6, eax, ebp, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, eax, (pnx_esp - 0x18u), arg5 - 8u, t121, arg4 + 2u, ebx, arg6, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_101f59d7:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f59e7: ;
E_101f59e7:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg4 + 2u));
    t120 = arg_0xc;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t120));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg5 - 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = YkWndBazarMessage_draw_text_line(XI_CAST(unsigned char *, arg4 + 2u), arg5 - 8u, t120, arg4 + 2u, ebx, arg6, 0u, ebp, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5a15:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5a25: ;
E_101f5a25:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg4 + 2u));
    t119 = arg_0xc;
    xi_st32(pnx_sp0 + (-380), (uint32_t)(t119));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg5 - 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = CTkSubWindow_do_strstr(arg5 - 8u, t119, arg4 + 2u, ebx, arg6, 1u, 0u, 0u, ebp, ebx, edi, esi, 0u, (pnx_esp - 0x20u), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5a55:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5a65: ;
E_101f5a65:
    if ((xi_ld32(XI_PTR(unsigned char *, ebx) + (48)) & 8u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
E_101f5a73:
        if ((eax >> 8u & 0x20u) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x104e1b9cu));
        }
        else
        {
E_101f5a7d:
            eax = 0x80808080u;
        }
    }
    else
    {
E_101f5a6c:
        eax = (XI_GLOBAL(uint32_t, 0x104e1bacu));
    }
E_101f5a82:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx + 4u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 2u));
    t118 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t118));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg5 - 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = YkWndFriendMenuMess_fn_101c9d50(0u, XI_CAST(struct YkWndFriendMenuMess *, (*out_ecx)), arg5 - 8u, t118, arg4 + 2u, ebx + 4u, eax, eax, ebp, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, eax, (pnx_esp - 0x18u), arg5 - 8u, t118, arg4 + 2u, ebx + 4u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_101f5aaa:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5aba: ;
E_101f5aba:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t117 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), ebx, eax, ebp, ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t117;
E_101f5ac6:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f5ace:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5432));
    loc_168 = arg6;
    goto L_101f5d85;
L_101f5ae1: ;
E_101f5ae1:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t106 = CTkPersonaProf_OnDrawPrimitive_touch_globals_helper(eax);
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
E_101f5ae6:
    if ((uint8_t)eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f5aee:
    t108 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t108));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t109 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), t108, eax, ebp, ebx, edi, edx, esi, ebp, edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t109;
E_101f5afe:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f5b06:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (5436)) == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (5436));
E_101f5b14:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10382114u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 4u));
    t110 = arg_0xc - 0x20u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t110));
    t111 = xi_ld8(XI_PTR(unsigned char *, 0x10482fecu + xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = arg4;
    *out_ecx = t110;
    t112 = arg_0xc;
    pnx_esp = pnx_sp0_src - 0x150u;

    t113 = (draw_string(t110, arg4 + 4u, 0x10382114u, arg6, ebp, ebx, edi, esi, 0u, in_of, pf, sf, zf, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t114 = (*out_ecx);
    eax = t113;
    ecx = t114;
    ebp = t112;
    edi = t111;
E_101f5b4b:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = arg6;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-328));
    pnx_esp = pnx_sp0_src - 0x16cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t115 = (*out_ecx);
    t116 = (*out_edx);
    ecx = t115;
    edx = t116;
E_101f5b5b:
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-404), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-328));
L_101f655c: ;
E_101f655c:
    xi_st32(pnx_sp0 + (-408), (uint32_t)(arg4 + 4u));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(ebp));
    loc_19c = ebp;
    goto L_101f655e;
L_101f5b72: ;
E_101f5b72:
    ecx = xi_ld16(XI_PTR(unsigned char *, ebx * 0x30u + (XI_GLOBAL(uint32_t, 0x1066714cu)) + 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, ebx * 0x30u + (XI_GLOBAL(uint32_t, 0x1066714cu)) + 3u));
L_101f5bcb: ;
E_101f5bcb:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(edx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t104 = (DrawAbilityList_do_config_flag_get(edx, ecx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t104;
E_101f5bd2:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f5bdd:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x80808080u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(int16_t)arg4));
    t105 = (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t105));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), t105, (uint32_t)(int16_t)arg4, 0x80808080u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f5bff:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5b8d: ;
E_101f5b8d:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    t99 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t100 = (XiAtelMess_fn_10223930((pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
    edi = t99;
E_101f5ba4:
    *out_ebx = ebx;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x168u;

    t102 = DrawAbilityList_do_GetCell(XI_CAST(unsigned char *, (*out_ecx)), xi_ld32(pnx_sp0 + (-364)), esi, (pnx_esp - 0x8u));
    eax = t102;
E_101f5bab:
L_101f5d0f: ;
E_101f5d0f:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t103 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t103));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg5 - 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (104))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg5 - 8u), (uint32_t)(uintptr_t)(t103), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))));
E_101f5d30:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5bb0: ;
E_101f5bb0:
    eax = ebx * 0x64u + (XI_GLOBAL(uint32_t, 0x10667a74u));
    ecx = xi_ld16(XI_PTR(unsigned char *, ebx * 0x64u + (XI_GLOBAL(uint32_t, 0x10667a74u)) + 0x42u));
    edx = xi_ld16(XI_PTR(unsigned char *, ebx * 0x64u + (XI_GLOBAL(uint32_t, 0x10667a74u)) + 0x40u));
    goto L_101f5bcb;
L_101f5c0c: ;
E_101f5c0c:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    t95 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t96 = (XiAtelMess_fn_1022bda0((pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
    edi = t95;
E_101f5c23:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x168u;

    t98 = (MenuPanels_GetRowFirstCell(eax, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t98;
E_101f5c2a:
    goto L_101f5d0f;
L_101f5c2f: ;
E_101f5c2f:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        goto L_101f5cf3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
E_101f5c3a:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) < 0) goto L_101f5ceb;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_101f5c44:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t85 = search_menu_column_width_get(eax);
    t86 = (*out_edx);
    eax = t85;
    edx = t86;
E_101f5c4a:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x13u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-336), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_eax = (uint8_t)eax;
    t87 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x168u;

    t88 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x13u, (uint32_t)(uintptr_t)((uint8_t)eax));
    eax = t88;
E_101f5c6f:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t89 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t89));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg5 - 8u));
    *out_edx = arg5 - 8u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-336))) + (104))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg5 - 8u), (uint32_t)(uintptr_t)(t89), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))));
    t90 = (*out_edx);
    edx = t90;
E_101f5c97:
    t91 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1036fe18u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x1036fe18u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5caa:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t92 = arg5 + arg_0xc + 0x94u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t92));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg5), t92, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t92, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5cdb:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5ceb: ;
E_101f5ceb:
    if ((int32_t)ecx < 0)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
L_101f5cf3: ;
E_101f5cf3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0x14u));
    *out_eax = arg6;
    t93 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x168u;

    t94 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x14u, (uint32_t)(uintptr_t)(ecx));
    eax = t94;
    edi = t93;
E_101f5d0c:
    goto L_101f5d0f;
L_101f5d3d: ;
E_101f5d3d:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = in_edx;
    t76 = (XI_GLOBAL(uint32_t, 0x10621808u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t77 = CTkItemData_CTkItemData_do_BitFilterCalc(0u, XI_CAST(struct CTkItemData *, t76), ebx, eax, ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_101f5d49:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
    ebp = eax;
E_101f5d53:
    *out_esi = xi_ld32(self + (72));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t80 = xi_ld32(self + (72));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t81 = YkWndListItem_DrawColor_inner_step_a(XI_CAST(unsigned char *, (*out_ecx)), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_ecx);
    t83 = (*out_edx);
    eax = t81;
    ecx = t82;
    edx = t83;
    esi = t80;
E_101f5d62:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(esi));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t84 = YkWndListItem_do_GetItemDataMenber(esi, eax, ebp, ebx, edi, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    edi = eax;
    eax = t84;
E_101f5d6a:
    if ((int32_t)edi >= (int32_t)eax)
    {
        ebx = arg6;
    }
    else
    {
E_101f5d71:
        if (arg6 != 0x80808080u)
        {
            ebx = arg6;
        }
        else
        {
E_101f5d79:
            ebx = 0x80404040u;
        }
    }
E_101f5d7e:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (5320));
    loc_168 = ebx;
    goto L_101f5d85;
L_101f5dba: ;
E_101f5dba:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    t72 = xi_ld32(self + (72));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t72));
    *out_eax = eax;
    t73 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    pnx_esp = pnx_sp0_src - 0x168u;

    t74 = (YkWndListItem_DrawColor_compute_helper(t72, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t74;
    ebx = t73;
E_101f5dd4:
L_101f5e18: ;
E_101f5e18:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t75 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t75));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg5 - 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (104))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg5 - 8u), (uint32_t)(uintptr_t)(t75), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))));
E_101f5e39:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5dd9: ;
E_101f5dd9:
    t68 = xi_ld8(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u));
    t69 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    t70 = xi_ld32(self + (72));
    xi_st8(pnx_sp0 + (-336), (uint8_t)((uint8_t)(t68 - 1u)));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t70));
    if ((int32_t)(xi_ld32(pnx_sp0 + (-336)) & 1u) >= 0)
    {
        ecx = xi_ld32(pnx_sp0 + (-336)) & 1u;
        edx = (in_edx & 0xffffff00u) | (uint8_t)(t68 - 1u);
        ebx = t69;
        loc_16c = t70;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-336)) & 1u;
        edx = (in_edx & 0xffffff00u) | (uint8_t)(t68 - 1u);
        ebx = t69;
        loc_16c = t70;
E_101f5e0a:
        ecx = (ecx - 1u | 0xfffffffeu) + 1u;
    }
E_101f5e0f:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ecx));
    *out_eax = arg6;
    pnx_esp = pnx_sp0_src - 0x168u;

    t71 = YkWndListItem_DrawColor_shared_step_a(ecx, loc_16c);
    eax = t71;
E_101f5e15:
    goto L_101f5e18;
L_101f5e46: ;
E_101f5e46:
    t64 = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (72))) + (4));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t64));
    t65 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (72))) + (0));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t65));
    *out_ebx = ebx;
    *out_eax = t65;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t66 = format_level_range(t65, t64, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t66;
E_101f5e56:
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg4 + 2u));
    t67 = arg_0xc;
    xi_st32(pnx_sp0 + (-380), (uint32_t)(t67));
    pnx_esp = pnx_sp0_src - 0x158u;

    *out_eax = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t67), (uint32_t)(uintptr_t)(arg4 + 2u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))));
E_101f5e77:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5e87: ;
E_101f5e87:
    if ((XI_GLOBAL(uint32_t, 0x10578428u)) == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578428u));
E_101f5e95:
    t61 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t61));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t62 = MeritConfirmMenuSubA_OnKey_step_reset_thunk_b_shared_step(XI_CAST(unsigned char *, ecx), t61, ebx, edi, esi, (pnx_esp - 0x8u), t61);
    eax = t62;
E_101f5ea0:
L_101f6437: ;
E_101f6437:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f643f:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t63 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t63));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t63), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg6));
E_101f6464:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5ea5: ;
E_101f5ea5:
    if ((XI_GLOBAL(uint32_t, 0x10621900u)) == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10621900u));
E_101f5eb3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx - 1u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t59 = CTkMenuMng_fn_101614c0(XI_CAST(struct CTkMenuMng *, ecx), ebx - 1u, ebx, edi, esi, (pnx_esp - 0x8u), ebx - 1u, (uint32_t *)(uintptr_t)(out_edx));
    eax = t59;
E_101f5eba:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f5ec2:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t60 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t60));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(t60), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg6));
E_101f5ee7:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5ef4: ;
E_101f5ef4:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx - 1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx - 1u;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5f05:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t58 = arg_0xc + 0x34u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t58));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg4 + 4u), t58, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t58, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5f39:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5f49: ;
E_101f5f49:
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint8_t)ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f5f60:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t50 = arg5 + arg_0xc;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t50));
    *out_eax = arg5;
    *out_edx = t50;
    pnx_esp = pnx_sp0_src - 0x170u;

    t51 = draw_string_right(0u, XI_CAST(unsigned char *, arg4 + 4u), t50, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t50, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    eax = t51;
    ecx = t52;
    edx = t53;
E_101f5f9a:
    xi_st32(pnx_sp0 + (-400), (uint32_t)(1u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18cu;

    t54 = (get_font_by_index(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t54;
E_101f5fa1:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    t55 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t55));
    t56 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t56));
    t57 = (uint32_t)(int16_t)arg5 + (uint32_t)(int16_t)arg_0xc + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint8_t)(ebx >> 8u) * 4u + 0x350u))) + (32)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint8_t)(ebx >> 8u) * 4u + 0x350u))) + (34)) - 0x18u;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t57));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint8_t)(ebx >> 8u) * 4u + 0x350u))), t57, t56, t55, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f5fe7:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f5ff4: ;
E_101f5ff4:
    if (ebx == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
E_101f5ffc:
    t44 = xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    if ((uint16_t)t44 == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
E_101f6006:
    t45 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t45));
    *out_eax = t45;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t46 = YkWndListItem_DrawColor_inner_step(t45, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax));
    t47 = (*out_edx);
    eax = t46;
    edx = t47;
E_101f6010:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f601b:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1037f16cu));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x1037f16cu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f602b:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    t48 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t48));
    t49 = (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t49));
    pnx_esp = pnx_sp0_src - 0x158u;

    *out_eax = pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t49), (uint32_t)(uintptr_t)(t48), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))), 0u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))));
E_101f6054:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f6064: ;
E_101f6064:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t40 = CTkItemData_CTkItemData_do_BitFilterCalc(0u, XI_CAST(struct CTkItemData *, (XI_GLOBAL(uint32_t, 0x10621808u))), ebx, eax, ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t40;
E_101f6070:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f6078:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    t41 = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t41));
    t42 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t42));
    t43 = (uint32_t)(int16_t)arg_0xc + 0x34u;
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t43));
    pnx_esp = pnx_sp0_src - 0x14cu;

    *out_eax = pnx_gcall_at(pnx_esp, 0x10129f00u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(t41), 0u, (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-336))));
E_101f60a6:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f60b6: ;
E_101f60b6:
    if (ebx == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
E_101f60be:
    t38 = xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    if ((uint16_t)t38 == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
E_101f60c8:
    if (xi_ld8(XI_PTR(unsigned char *, ebx) + (10)) == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ebx) + (10));
E_101f60d3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint8_t)ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = (uint8_t)ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f60e9:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t39 = arg_0xc + 0x80u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t39));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-328))), t39, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t39, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f611f:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f612f: ;
E_101f612f:
    if (ebx == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
E_101f6137:
    t35 = xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    if ((uint16_t)t35 == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
E_101f6141:
    t36 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t36));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x1036fe18u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x1036fe18u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f6154:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t37 = arg5 + arg_0xc + 0x5au;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t37));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg5), t37, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t37, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f6190:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f61a0: ;
E_101f61a0:
    if ((int32_t)ebx <= 0)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
E_101f61a8:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(4u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t27 = (get_font_by_index(4u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t27;
E_101f61af:
    if ((int32_t)ebx < 5)
    {
E_101f61c2:
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x2ecu));
    }
    else
    {
E_101f61b7:
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx * 4u + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x31cu));
    }
E_101f61cb:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    t28 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x3f800000u));
    t29 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t29));
    t30 = (uint32_t)(int16_t)arg_0xc;
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t30));
    *out_edx = t30;
    t31 = arg_0xc;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ecx), t30, t29, 0x3f800000u, 0x3f800000u, t28, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t32 = (*out_ecx);
    t33 = (*out_edx);
    ecx = t32;
    edx = t33;
    edi = t31;
E_101f61fe:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f620e:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t34 = arg5 + edi - 5u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t34));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, t34), t34, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t34, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f623c:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f624c: ;
E_101f624c:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    t24 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x3f800000u));
    t25 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t25));
    t26 = (uint32_t)(int16_t)arg_0xc - 0x12u;
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t26));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, ebx), t26, t25, 0x3f800000u, 0x3f800000u, t24, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f6280:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f628d: ;
E_101f628d:
    eax = arg4 + 3u;
    ecx = arg_0xc + 3u;
    goto L_101f62a1;
L_101f62cf: ;
E_101f62cf:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t21 = CTkItemData_CTkItemData_do_BitFilterCalc(0u, XI_CAST(struct CTkItemData *, (XI_GLOBAL(uint32_t, 0x10621808u))), ebx, eax, ebp, ebx, edi, edx, esi, edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t21;
E_101f62db:
    if (eax == 0u)
    {
        loc_158 = xi_ld32(pnx_sp0 + (-344));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        goto L_101f6566;
    }
E_101f62e3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    t22 = xi_ld32(XI_PTR(unsigned char *, eax) + (5320));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4));
    t23 = arg_0xc + 3u;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(arg5 - 8u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (104))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg5 - 8u), (uint32_t)(uintptr_t)(t23), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(t22), (uint32_t)(uintptr_t)(arg6));
E_101f631c:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f6329: ;
E_101f6329:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(2u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t17 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t17;
E_101f6330:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    t18 = xi_ld32(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x3f800000u));
    t19 = (uint32_t)(int16_t)arg4 + 2u;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t19));
    t20 = (uint32_t)(int16_t)arg_0xc - 4u;
    xi_st32(pnx_sp0 + (-388), (uint32_t)(t20));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    *out_eax = (YmMenuShape_ExtraDraw(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (404))), t20, t19, 0x3f800000u, 0x3f800000u, t18, 0u, 0u, 0u, ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x24u), 0x3f800000u, 0x3f800000u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_101f636d:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f637a: ;
E_101f637a:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x103719dcu));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x103719dcu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f638a:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t16 = arg5 + arg_0xc - 2u;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t16));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg_0xc), t16, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t16, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f63c6:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f63d6: ;
E_101f63d6:
    if ((int32_t)ebx < 1017586800)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
E_101f63e2:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
    *out_edi = arg2;
    *out_eax = eax;
    *out_ecx = arg6;
    pnx_esp = pnx_sp0_src - 0x168u;

    t14 = YkGetTimeString(ebx, 7u, ebp, ebx, edi, edx, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    eax = t14;
    ecx = t15;
E_101f63f2:
    goto L_101f63f5;
L_101f641e: ;
E_101f641e:
    if ((XI_GLOBAL(uint32_t, 0x10578448u)) == 0u)
    {
        loc_158 = in_ebx;
        loc_15c = in_ebp;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_101f6566;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x10578448u));
E_101f642c:
    t12 = (in_edx & 0xffff0000u) | xi_ld16(XI_PTRP(unsigned char *, arg2 * 4u + (uint32_t)(uintptr_t)(self) + 0x28u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t12));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);

    t13 = CTkMenuMng_fn_10161720(XI_CAST(struct CTkMenuMng *, ecx), t12, ebx, edi, edx, esi, (pnx_esp - 0x8u), t12);
    eax = t13;
    goto L_101f6437;
L_101f6471: ;
E_101f6471:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx - 1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx - 1u;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x10352ff0u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f6482:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-388), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(arg4 + 4u));
    t11 = arg_0xc;
    xi_st32(pnx_sp0 + (-396), (uint32_t)(t11));
    pnx_esp = pnx_sp0_src - 0x170u;

    *out_eax = draw_string_right(0u, XI_CAST(unsigned char *, arg4 + 4u), t11, arg4 + 4u, (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), arg6, 1u, 0x3f800000u, 0x3f800000u, ebx, edi, esi, in_fswx, in_of, pf, sf, zf, ebp, ebx, edi, esi, (pnx_esp - 0x20u), t11, arg4 + 4u, arg6, 0x3f800000u, 0x3f800000u, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f64b3:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f64c3: ;
E_101f64c3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ebx - 1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x103719d4u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx - 1u;
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x103719d4u, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
E_101f64d4:
    xi_st32(pnx_sp0 + (-372), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(arg4 + 4u));
    t10 = arg_0xc;
    xi_st32(pnx_sp0 + (-384), (uint32_t)(t10));
    pnx_esp = pnx_sp0_src - 0x15cu;

    *out_eax = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t10), (uint32_t)(uintptr_t)(arg4 + 4u), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))), (uint32_t)(uintptr_t)(arg6), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-368))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-364))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))));
E_101f64f9:
    *out_ebx = xi_ld32(pnx_sp0 + (-344));
    *out_esi = xi_ld32(pnx_sp0 + (-352));
    *out_edi = xi_ld32(pnx_sp0 + (-356));
    *out_ebp = xi_ld32(pnx_sp0 + (-348));
    return;
L_101f6509: ;
E_101f6509:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x5au));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg4;
    pnx_esp = pnx_sp0_src - 0x168u;

    t2 = pnx_gcall_at(pnx_esp, 0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0xcu, 0x5au);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    ebx = ebx - 1u;
E_101f6525:
    xi_st32(pnx_sp0 + (-364), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg4 + 4u));
    t5 = arg_0xc;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t5));
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x150u;

    *out_eax = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(arg4 + 4u), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-360))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    ecx = t6;
    edx = t7;
    ebp = t5;
E_101f6537:
    xi_st32(pnx_sp0 + (-376), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0x103719dcu));
    xi_st32(pnx_sp0 + (-384), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-328));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x16cu;

    t8 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-328)), 0x103719dcu, ebp, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_101f6547:
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-404), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-328))));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-328));
    ebp = ebp + 0x43u;
    goto L_101f655c;
}
