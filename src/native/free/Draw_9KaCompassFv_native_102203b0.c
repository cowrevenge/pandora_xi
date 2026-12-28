/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102203b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Draw_9KaCompassFv_native_102203b0.h"
#include "ActerBuff_DrawNearby_1021fce0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "Camera_GetWrappedYaw_10220c20.h"
#include "GetMonsterName_1008a8e0.h"
#include "KaCompass_DrawTime_102201f0.h"
#include "KaCompass_SearchNearestYell_1021f030.h"
#include "KzObject_GetTargetableElemPos_10028170.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "MenuPanels_DrawPanelForActor_1021f410.h"
#include "MenuPanels_DrawStrongholdPanel_1021fe10.h"
#include "Menu_GetTableEntry_10220cf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiAtelBuff_IsCompassAct_10098210.h"
#include "XiEvent_IsIdOutsideList_100ad7c0.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "gcTrackingPosGet_100f94d0.h"
#include "get_font_by_index_101c8c30.h"
#include "matrix44_rotate_x_10027b80.h"
#include "matrix44_rotate_z_10027c20.h"
#include "matrix44_set_identity_100279b0.h"

void Draw_9KaCompassFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x104u;
double d115;
    double d116;
    double d117;
    double d118;
    double d119;
    double d120;
    double d121;
    double d122;
    double d123;
    double d125;
    double d129;
    double d130;
    double d131;
    double d138;
    double d143;
    double d16;
    double d165;
    double d166;
    double d17;
    double d170;
    double d171;
    double d172;
    double d173;
    double d174;
    double d175;
    double d176;
    double d177;
    double d182;
    double d188;
    double d202;
    double d210;
    double d211;
    double d214;
    double d215;
    double d216;
    double d217;
    double d222;
    double d228;
    double d23;
    double d24;
    double d37;
    double d41;
    double d51;
    double d55;
    double d65;
    double d69;
    double d78;
    double d82;
    double d92;
    double d94;
    double d95;
    double d96;
    uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_64;
    uint32_t loc_80;
    uint32_t loc_88;
    double loc_88_f;
    double loc_94_f;
    double loc_98_f;
    double loc_9c_f;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t loc_b8;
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
    uint32_t t12;
    uint32_t t124;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t13;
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
    uint32_t t160;
    uint32_t t161;
    uint32_t t162;
    uint32_t t163;
    uint32_t t164;
    uint32_t t167;
    uint32_t t168;
    uint32_t t169;
    uint32_t t178;
    uint32_t t179;
    uint32_t t18;
    uint32_t t180;
    uint32_t t181;
    uint32_t t183;
    uint32_t t184;
    uint32_t t185;
    uint32_t t186;
    uint32_t t187;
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
    uint32_t t203;
    uint32_t t204;
    uint32_t t205;
    uint32_t t206;
    uint32_t t207;
    uint32_t t208;
    uint32_t t209;
    uint32_t t21;
    uint32_t t212;
    uint32_t t213;
    uint32_t t218;
    uint32_t t219;
    uint32_t t22;
    uint32_t t220;
    uint32_t t221;
    uint32_t t223;
    uint32_t t224;
    uint32_t t225;
    uint32_t t226;
    uint32_t t227;
    uint32_t t229;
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
    uint32_t t240;
    uint32_t t241;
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
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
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
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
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
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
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
    uint32_t t93;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x102203c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-172)); in_esi = xi_ld32(pnx_sp0 + (-168)); in_ebp = xi_ld32(pnx_sp0 + (-164)); in_ebx = xi_ld32(pnx_sp0 + (-160)); *out_ebp = xi_ld32(pnx_sp0 + (-164)); *out_ebx = xi_ld32(pnx_sp0 + (-160)); *out_edi = xi_ld32(pnx_sp0 + (-172)); *out_esi = xi_ld32(pnx_sp0 + (-168)); goto E_102203c5;
    case 0x102203ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102203cc;
    case 0x102203d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102203d3;
    case 0x102203deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102203de;
    case 0x102203f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102203f9;
    case 0x102203fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102203fd;
    case 0x10220406u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220406;
    case 0x10220411u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220411;
    case 0x10220416u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220416;
    case 0x10220450u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220450;
    case 0x10220458u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220458;
    case 0x10220465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); goto E_10220465;
    case 0x1022046fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1022046f;
    case 0x10220473u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); goto E_10220473;
    case 0x1022047cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022047c;
    case 0x10220485u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220485;
    case 0x102204b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102204b1;
    case 0x102204bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102204bf;
    case 0x102204f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102204f4;
    case 0x102204feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102204fe;
    case 0x10220531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220531;
    case 0x1022053fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022053f;
    case 0x1022054bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022054b;
    case 0x10220557u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220557;
    case 0x10220561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220561;
    case 0x10220584u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220584;
    case 0x10220592u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220592;
    case 0x1022059eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022059e;
    case 0x102205aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102205aa;
    case 0x102205b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102205b4;
    case 0x102205d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102205d7;
    case 0x102205e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102205e5;
    case 0x102205f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102205f1;
    case 0x102205fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102205fd;
    case 0x10220607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220607;
    case 0x1022062au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022062a;
    case 0x10220638u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220638;
    case 0x10220644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220644;
    case 0x10220650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220650;
    case 0x1022065au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022065a;
    case 0x10220663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220663;
    case 0x10220688u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220688;
    case 0x10220696u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220696;
    case 0x102206a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102206a0;
    case 0x102206aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102206aa;
    case 0x102206b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102206b4;
    case 0x102206c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102206c4;
    case 0x102206d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102206d5;
    case 0x102206e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102206e6;
    case 0x102206ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_102206ec;
    case 0x102206fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_102206fb;
    case 0x1022070eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1022070e;
    case 0x10220717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220717;
    case 0x1022071fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1022071f;
    case 0x10220729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220729;
    case 0x10220737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220737;
    case 0x1022073bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1022073b;
    case 0x10220748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220748;
    case 0x10220756u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220756;
    case 0x102207c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102207c9;
    case 0x102207e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102207e0;
    case 0x102207f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102207f6;
    case 0x102207fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102207fd;
    case 0x1022082fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022082f;
    case 0x10220831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_10220831;
    case 0x1022084au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1022084a;
    case 0x10220877u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220877;
    case 0x1022087bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1022087b;
    case 0x1022087du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_1022087d;
    case 0x10220882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_10220882;
    case 0x1022088cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_1022088c;
    case 0x102208a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208a1;
    case 0x102208a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208a6;
    case 0x102208adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208ad;
    case 0x102208b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208b2;
    case 0x102208bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208bb;
    case 0x102208c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208c2;
    case 0x102208c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208c9;
    case 0x102208d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208d4;
    case 0x102208deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208de;
    case 0x102208e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_102208e3;
    case 0x102208f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102208f6;
    case 0x10220909u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220909;
    case 0x10220919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220919;
    case 0x10220927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220927;
    case 0x10220931u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_10220931;
    case 0x10220939u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); goto E_10220939;
    case 0x1022093du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1022093d;
    case 0x1022094du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_88_f = xi_ldf32(pnx_sp0 + (-136)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_64 = xi_ld32(pnx_sp0 + (-100)); goto E_1022094d;
    case 0x1022095au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022095a;
    case 0x1022095fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1022095f;
    case 0x1022096bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_1022096b;
    case 0x10220974u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10220974;
    case 0x1022097bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_1022097b;
    case 0x10220988u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220988;
    case 0x1022099du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1022099d;
    case 0x102209a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102209a6;
    case 0x102209adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102209ad;
    case 0x102209b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102209b9;
    case 0x102209c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102209c7;
    case 0x102209d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_102209d8;
    case 0x10220a23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220a23;
    case 0x10220a57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220a57;
    case 0x10220a73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220a73;
    case 0x10220a96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220a96;
    case 0x10220aa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220aa2;
    case 0x10220aa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220aa4;
    case 0x10220aa6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); goto E_10220aa6;
    case 0x10220ab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220ab9;
    case 0x10220acau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_10220aca;
    case 0x10220adbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220adb;
    case 0x10220af0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); goto E_10220af0;
    case 0x10220af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220af7;
    case 0x10220b04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220b04;
    case 0x10220b19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10220b19;
    case 0x10220b22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220b22;
    case 0x10220b29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220b29;
    case 0x10220b35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220b35;
    case 0x10220b43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220b43;
    case 0x10220b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220b54;
    case 0x10220b8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220b8c;
    case 0x10220ba8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220ba8;
    case 0x10220bcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220bcb;
    case 0x10220bd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220bd7;
    case 0x10220bebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220beb;
    case 0x10220bf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_10220bf7;
    case 0x10220c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220c00;
    case 0x10220c03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); goto E_10220c03;
    case 0x10220c0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10220c0c;
    default: break;
    }
E_102203b0:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(uintptr_t)(self));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t1 = (uint32_t)(uintptr_t)((MenuPanels_DrawPanelForActor((uint32_t)(uintptr_t)(self), ebp, ebx, (uint32_t)(uintptr_t)(self), edi, esi, 0u, 0u, 0u, 0u, in_zf, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102203c5:
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t3 = (uint32_t)(uintptr_t)((ActerBuff_DrawNearby((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebx, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_102203cc:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t5 = (uint32_t)(uintptr_t)((MenuPanels_DrawStrongholdPanel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), ebp, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, in_zf, (pnx_esp - 0x4u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_102203d3:
    if (xi_ld8(self + (13)) == 0u) goto L_10220c0c;
E_102203de:
    t8 = (uint32_t)(int16_t)xi_ld16(self + (40));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t8));
    t9 = (uint32_t)(int16_t)xi_ld16(self + (42)) - (uint32_t)(int16_t)xi_ld16(self + (44));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t9));
    *out_ecx = ecx;
    *out_edx = edx;
    t10 = xi_ld16(self + (44));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t11 = XiEvent_IsIdOutsideList((uint32_t)(int16_t)t10);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
    esi = t9;
    edi = t8;
E_102203f9:
    if ((uint8_t)eax != 0u) goto L_10220411;
E_102203fd:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(edi));
    *out_ebx = (uint32_t)(uintptr_t)(self);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    *out_eax = (uint32_t)(uintptr_t)((KaCompass_DrawTime(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, esi, eax, ebp, ebx, edi, (*out_edx), esi, in_fswx, in_zf, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
E_10220406:
    *out_ebx = xi_ld32(pnx_sp0 + (-160));
    *out_esi = xi_ld32(pnx_sp0 + (-168));
    *out_edi = xi_ld32(pnx_sp0 + (-172));
    *out_ebp = xi_ld32(pnx_sp0 + (-164));
    return;
L_10220411: ;
E_10220411:
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xa8u;
    t14 = Camera_GetWrappedYaw(ecx, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-172))), edx, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_edx);
    d16 = xi_fpop(pnx_st, pnx_top);
    eax = t14;
    edx = t15;
    x0 = d16;
E_10220416:
    d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(self + (36))) * (double)(XI_GLOBAL(float, 0x1032df98u))) + xi_fr(pnx_fcw, (double)xi_ldf32(self + (36)) * (double)(XI_GLOBAL(float, 0x103295d8u)))) + x0);
    xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d17));
    if ((xi_fsw((double)(float)d17, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)(float)d17, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
        loc_9c_f = (double)(float)d17;
        x0 = (double)(float)d17;
        goto L_10220458;
    }
    eax = xi_fsw((double)(float)d17, (double)(XI_GLOBAL(float, 0x1032df98u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
    x0 = (double)(float)d17;
E_10220450:
    x0 = xi_fr(pnx_fcw, x0 - (double)(XI_GLOBAL(float, 0x1032df90u)));
L_1022046f: ;
E_1022046f:
    xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)x0));
    loc_9c_f = (double)(float)x0;
L_10220473: ;
E_10220473:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t18 = (MathVector_ReturnThis((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t19 = (*out_edx);
    eax = t18;
    edx = t19;
E_1022047c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t20 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))), 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_10220485:
    t22 = xi_ld32(pnx_sp0 + (-156));
    d23 = xi_fr(pnx_fcw, (double)xi_ldf32(self + (48)) * (double)xi_ldf32(self + (36)));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t22));
    d24 = xi_fr(pnx_fcw, d23 * (double)(XI_GLOBAL(float, 0x1032df40u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d24));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)d24));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d24));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t25 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t22, t22, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
E_102204b1:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0xbf8cbe4cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t27 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 0xbf8cbe4cu, 0xbf8cbe4cu, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_102204bf:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    t29 = (xi_ld32(self + (32)) << 0x18u) + 0x808080u;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t29));
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-244));
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t30 = xi_ld32(pnx_sp0 + (-132));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t30));
    t31 = xi_ld32(pnx_sp0 + (-104));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xfcu;
    t32 = Menu_GetTableEntry(1u, 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
    ebp = t29;
    esi = t30;
    edi = t31;
E_102204f4:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    pnx_gcall_at(pnx_esp, 0x1011ff70u, 0x7u, (uint32_t)(uintptr_t)((*out_eax)), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((*out_edx)), 20u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-252))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-248))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-244))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-240))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-236))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-232))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-228))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-224))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-220))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-216))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-212))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-208))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-204))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-200))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-196))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-192))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-188))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-180))), 0u);
E_102204fe:
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
    xi_st32(pnx_sp0 + (-144), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x430c0000u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t34 = (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), pnx_st, pnx_top, 0u), 0u);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_10220531:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp));
    *out_ecx = ecx;
    *out_edx = edx;
    d37 = (double)xi_ldf32(pnx_sp0 + (-120));
    xi_fpush(pnx_st, pnx_top, d37);
    pnx_esp = pnx_sp0_src - 0xb8u;
    t38 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_1022053f:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(eax + esi));
    *out_ecx = ecx;
    *out_edx = edx;
    d41 = (double)xi_ldf32(pnx_sp0 + (-124));
    xi_fpush(pnx_st, pnx_top, d41);
    pnx_esp = pnx_sp0_src - 0xbcu;
    t42 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_1022054b:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    *out_eax = eax + edi;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xc0u;
    t45 = Menu_GetTableEntry(1u, 4u);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
E_10220557:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t47 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-192)), xi_ld32(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-184)), xi_ld32(pnx_sp0 + (-180)), xi_ld32(pnx_sp0 + (-176)), ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    eax = t47;
E_10220561:
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0xc30c0000u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t48 = (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), pnx_st, pnx_top, 0u), 0u);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    eax = t48;
    ecx = t49;
    edx = t50;
E_10220584:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp));
    *out_ecx = ecx;
    *out_edx = edx;
    d51 = (double)xi_ldf32(pnx_sp0 + (-120));
    xi_fpush(pnx_st, pnx_top, d51);
    pnx_esp = pnx_sp0_src - 0xb8u;
    t52 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_10220592:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(eax + esi));
    *out_ecx = ecx;
    *out_edx = edx;
    d55 = (double)xi_ldf32(pnx_sp0 + (-124));
    xi_fpush(pnx_st, pnx_top, d55);
    pnx_esp = pnx_sp0_src - 0xbcu;
    t56 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
E_1022059e:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    *out_eax = eax + edi;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xc0u;
    t59 = Menu_GetTableEntry(1u, 1u);
    t60 = (*out_edx);
    eax = t59;
    edx = t60;
E_102205aa:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-192)), xi_ld32(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-184)), xi_ld32(pnx_sp0 + (-180)), xi_ld32(pnx_sp0 + (-176)), ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t61 = (*out_edx);
    edx = t61;
E_102205b4:
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0xc30c0000u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t62 = (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), pnx_st, pnx_top, 0u), 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    eax = t62;
    ecx = t63;
    edx = t64;
E_102205d7:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp));
    *out_ecx = ecx;
    *out_edx = edx;
    d65 = (double)xi_ldf32(pnx_sp0 + (-120));
    xi_fpush(pnx_st, pnx_top, d65);
    pnx_esp = pnx_sp0_src - 0xb8u;
    t66 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    eax = t66;
    ecx = t67;
    edx = t68;
E_102205e5:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(eax + esi));
    *out_ecx = ecx;
    *out_edx = edx;
    d69 = (double)xi_ldf32(pnx_sp0 + (-124));
    xi_fpush(pnx_st, pnx_top, d69);
    pnx_esp = pnx_sp0_src - 0xbcu;
    t70 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_102205f1:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    *out_eax = eax + edi;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xc0u;
    t73 = Menu_GetTableEntry(1u, 3u);
    t74 = (*out_edx);
    eax = t73;
    edx = t74;
E_102205fd:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-192)), xi_ld32(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-184)), xi_ld32(pnx_sp0 + (-180)), xi_ld32(pnx_sp0 + (-176)), ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
E_10220607:
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x430c0000u));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t75 = (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), pnx_st, pnx_top, 0u), 0u);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_1022062a:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-184), (uint32_t)(ebp));
    *out_ecx = ecx;
    *out_edx = edx;
    d78 = (double)xi_ldf32(pnx_sp0 + (-120));
    xi_fpush(pnx_st, pnx_top, d78);
    pnx_esp = pnx_sp0_src - 0xb8u;
    t79 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t80 = (*out_ecx);
    t81 = (*out_edx);
    eax = t79;
    ecx = t80;
    edx = t81;
E_10220638:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(eax + esi));
    *out_ecx = ecx;
    *out_edx = edx;
    d82 = (double)xi_ldf32(pnx_sp0 + (-124));
    xi_fpush(pnx_st, pnx_top, d82);
    pnx_esp = pnx_sp0_src - 0xbcu;
    t83 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_10220644:
    xi_st32(pnx_sp0 + (-192), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
    *out_eax = eax + edi;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xc0u;
    t86 = Menu_GetTableEntry(1u, 2u);
    t87 = (*out_edx);
    eax = t86;
    edx = t87;
E_10220650:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t88 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-192)), xi_ld32(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-184)), xi_ld32(pnx_sp0 + (-180)), xi_ld32(pnx_sp0 + (-176)), ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t89 = (*out_edx);
    eax = t88;
    edx = t89;
E_1022065a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t90 = (matrix44_set_identity(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)))), 0u);
    t91 = (*out_edx);
    eax = t90;
    edx = t91;
E_10220663:
    d92 = (double)xi_ldf32(self + (36));
    t93 = xi_ld32(pnx_sp0 + (-156));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t93));
    d94 = (double)(float)xi_fr(pnx_fcw, d92 + d92);
    xi_stf32(pnx_sp0 + (-24), (float)((float)d94));
    d95 = (double)(float)xi_fr(pnx_fcw, d92 + d92);
    xi_stf32(pnx_sp0 + (-44), (float)((float)d95));
    d96 = (double)(float)xi_fr(pnx_fcw, d92 + d92);
    xi_stf32(pnx_sp0 + (-64), (float)((float)d96));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t97 = matrix44_rotate_z(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), t93, t93, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t98 = (*out_edx);
    eax = t97;
    edx = t98;
E_10220688:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0xbf8cbe4cu));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t99 = matrix44_rotate_x(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), 0xbf8cbe4cu, 0xbf8cbe4cu, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t100 = (*out_edx);
    eax = t99;
    edx = t100;
E_10220696:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t101 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_102206a0:
    if (eax != 0u)
    {
        esi = eax;
E_102206aa:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t103 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        eax = t103;
E_102206b4:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-96), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t104 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t105 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        eax = t105;
E_102206c4:
        t106 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t106));
        *out_eax = t106;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t107 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        eax = t107;
E_102206d5:
        t108 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t108));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t109 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t109) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t110 = (*out_edx);
        edx = t110;
E_102206e6:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
        eax = 0u;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        loc_64 = 0u;
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
        loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
        loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
L_102206ec: ;
E_102206ec:
        if (eax != (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)))
        {
E_102206fb:
            t111 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t111));
            if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + eax * 4u)) == 0u)
            {
                loc_80 = t111;
            }
            else
            {
                ebp = t111;
                loc_80 = t111;
E_1022070e:
                xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
                t112 = XiAtelBuff_IsCompassAct(XI_CAST(unsigned char *, ebp), 0u, eax, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t113 = (*out_ecx);
                t114 = (*out_edx);
                eax = t112;
                ecx = t113;
                edx = t114;
E_10220717:
                if ((uint8_t)eax == 0u)
                {
                    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                    loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                    loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                }
                else
                {
E_1022071f:
                    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (160)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
                        goto L_10220748;
                    }
                    eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (160));
E_10220729:
                    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, eax) + (178)) < 0)
                    {
                        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                        loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                        loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                        goto L_10220939;
                    }
                    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (178));
E_10220737:
                    if (eax == 0u) goto L_10220748;
E_1022073b:
                    if (xi_ld8(XI_PTR(unsigned char *, eax) + (179)) & 1u)
                    {
                        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                        loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                        loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                        goto L_10220939;
                    }
L_10220748: ;
E_10220748:
                    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (464)) == 0u)
                    {
                        loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                        loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                        loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                    }
                    else
                    {
                        ebx = xi_ld32(XI_PTR(unsigned char *, ebp) + (464));
E_10220756:
                        d115 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (4)));
                        xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d115));
                        d116 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (12))) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
                        xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d116));
                        d117 = (double)xi_ldf32(pnx_sp0 + (-144));
                        d118 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d116 * (double)(float)d116) + xi_fr(pnx_fcw, (double)(float)d115 * (double)(float)d115)) + xi_fr(pnx_fcw, d117 * d117))));
                        xi_stf32(pnx_sp0 + (-156), (float)((float)d118));
                        d119 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-92)) - (double)xi_ldf32(XI_PTR(unsigned char *, ebp) + (8)));
                        d120 = (double)(float)xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, d119 * d119)));
                        xi_stf32(pnx_sp0 + (-136), (float)((float)d120));
                        d121 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-108))) + (52));
                        if ((xi_fsw(d118, d121, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
                        {
                            edx = xi_ld32(pnx_sp0 + (-108));
                            loc_98_f = (double)(float)d115;
                            loc_94_f = (double)(float)d116;
                            loc_9c_f = d118;
                        }
                        else
                        {
                            eax = xi_fsw(d118, d121, (*pnx_top), 0u, in_fswx) & 0x4100u;
                            edx = xi_ld32(pnx_sp0 + (-108));
                            loc_98_f = (double)(float)d115;
                            loc_94_f = (double)(float)d116;
                            loc_9c_f = d118;
                            loc_88_f = d120;
E_102207c9:
                            if ((xi_fsw(loc_88_f, (double)(XI_GLOBAL(float, 0x1032a3a0u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
                            {
                                eax = xi_fsw(loc_88_f, (double)(XI_GLOBAL(float, 0x1032a3a0u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102207e0:
                                d122 = xi_fr(pnx_fcw, loc_9c_f - (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (56)));
                                if (!(d122 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
                                {
                                    edi = edx;
                                    x0 = d122;
E_102207fd:
                                    d123 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (52)) - (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (56)));
                                    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
                                    t124 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
                                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t124));
                                    *out_ecx = ecx;
                                    *out_edx = edx;
                                    d125 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, x0 / d123)) * (double)(int32_t)t124) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 / d123) * (double)(XI_GLOBAL(float, 0x103295d8u))));
                                    xi_fpush(pnx_st, pnx_top, d125);
                                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
                                    t126 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                    t127 = (*out_ecx);
                                    t128 = (*out_edx);
                                    eax = t126;
                                    ecx = t127;
                                    edx = t128;
E_1022082f:
                                    esi = eax;
                                    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                                    loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                                    loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                                    loc_88_f = (double)xi_ldf32(pnx_sp0 + (-136));
                                }
                                else
                                {
                                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d122, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                                    edi = edx;
                                    x0 = d122;
E_102207f6:
                                    esi = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
                                }
E_10220831:
                                d129 = xi_fr(pnx_fcw, loc_88_f - (double)(XI_GLOBAL(float, 0x10329990u)));
                                if ((xi_fsw(d129, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
                                {
                                    eax = xi_fsw(d129, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                                    x0 = d129;
E_1022087b: ;
                                }
                                else
                                {
                                    eax = xi_fsw(d129, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) & 0x4100u;
                                    x0 = d129;
E_1022084a:
                                    d130 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x10329a08u)));
                                    xi_st32(pnx_sp0 + (-80), (uint32_t)(esi));
                                    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                                    *out_edx = edx;
                                    d131 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - d130) * (double)(int32_t)esi) + xi_fr(pnx_fcw, d130 * (double)(XI_GLOBAL(float, 0x103295d8u))));
                                    xi_fpush(pnx_st, pnx_top, d131);
                                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
                                    t132 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                    t133 = (*out_edx);
                                    eax = t132;
                                    edx = t133;
E_10220877:
                                    esi = eax;
                                    loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                                    loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                                    loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                                }
E_1022087d:
                                if (!(ebx & 1u)) goto L_102208a1;
E_10220882:
                                if (xi_ld16(XI_PTR(unsigned char *, ebp) + (528)) != 0u) goto L_102208a1;
E_1022088c:
                                ebx = (-((ebx & 0xcu) != 0u) & 0x301ff0u) + 0x40f0u;
L_102208e3: ;
E_102208e3:
                                xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
                                xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
                                *out_eax = eax;
                                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
                                t134 = (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), pnx_st, pnx_top, 0u), 0u);
                                t135 = (*out_ecx);
                                t136 = (*out_edx);
                                eax = t134;
                                ecx = t135;
                                edx = t136;
E_102208f6:
                                xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
                                t137 = esi << 0x18u | ebx;
                                xi_st32(pnx_sp0 + (-184), (uint32_t)(t137));
                                *out_edx = edx;
                                d138 = (double)xi_ldf32(pnx_sp0 + (-120));
                                xi_fpush(pnx_st, pnx_top, d138);
                                pnx_esp = pnx_sp0_src - 0xb8u;
                                t139 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                t140 = (*out_edx);
                                eax = t139;
                                edx = t140;
E_10220909:
                                t141 = eax + xi_ld32(pnx_sp0 + (-132));
                                xi_st32(pnx_sp0 + (-188), (uint32_t)(t141));
                                *out_ecx = xi_ld32(pnx_sp0 + (-132));
                                *out_edx = edx;
                                t142 = xi_ld32(pnx_sp0 + (-132));
                                d143 = (double)xi_ldf32(pnx_sp0 + (-124));
                                xi_fpush(pnx_st, pnx_top, d143);
                                pnx_esp = pnx_sp0_src - 0xbcu;
                                t144 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                                t145 = (*out_ecx);
                                t146 = (*out_edx);
                                eax = t144;
                                ecx = t145;
                                edx = t146;
E_10220919:
                                t147 = eax + xi_ld32(pnx_sp0 + (-104));
                                xi_st32(pnx_sp0 + (-192), (uint32_t)(t147));
                                xi_st32(pnx_sp0 + (-196), (uint32_t)(5u));
                                xi_st32(pnx_sp0 + (-200), (uint32_t)(1u));
                                *out_eax = t147;
                                *out_edx = edx;
                                pnx_esp = pnx_sp0_src - 0xc0u;
                                t148 = Menu_GetTableEntry(1u, 5u);
                                t149 = (*out_edx);
                                eax = t148;
                                edx = t149;
E_10220927:
                                *out_edx = edx;
                            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
                                *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, eax), xi_ld32(pnx_sp0 + (-192)), xi_ld32(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-184)), xi_ld32(pnx_sp0 + (-180)), xi_ld32(pnx_sp0 + (-176)), ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                                t150 = (*out_edx);
                                edx = t150;
                                loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                                loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                                loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                            }
                        }
                    }
L_10220931: ;
E_10220931:
                    ebx = xi_ld32(pnx_sp0 + (-108));
                    edi = xi_ld32(pnx_sp0 + (-104));
                }
L_10220939: ;
E_10220939:
                eax = xi_ld32(pnx_sp0 + (-100));
                loc_80 = xi_ld32(pnx_sp0 + (-128));
            }
        }
E_1022093d:
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
        if ((int32_t)(eax + 1u) < 2304)
        {
            loc_64 = eax + 1u;
            eax = eax + 1u;
            goto L_102206ec;
        }
E_1022094d:
        t151 = xi_ld32(pnx_sp0 + (-132));
        xi_st32(pnx_sp0 + (-176), (uint32_t)(t151));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(edi));
        *out_ebx = ebx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t152 = (KaCompass_DrawTime(0u, XI_CAST(unsigned char *, ebx), edi, t151, t151, ebp, ebx, edi, (*out_edx), esi, in_fswx, in_zf, ebx, edi, esi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t153 = (*out_ecx);
        t154 = (*out_edx);
        eax = t152;
        ecx = t153;
        edx = t154;
E_1022095a:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t155 = (gcTrackingPosGet((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t156 = (*out_ecx);
        t157 = (*out_edx);
        eax = t155;
        ecx = t156;
        edx = t157;
E_1022095f:
        xi_st32(pnx_sp0 + (-136), (uint32_t)(eax));
        if (eax == 0u) goto L_10220aca;
        loc_88 = eax;
E_1022096b:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 1u) goto L_10220aca;
E_10220974:
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0xcu));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t158 = (get_font_by_index(0xcu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t159 = (*out_ecx);
        t160 = (*out_edx);
        eax = t158;
        ecx = t159;
        edx = t160;
E_1022097b:
        if (eax != 0u)
        {
            ebp = eax;
E_10220988:
            t161 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (15));
            xi_st32(pnx_sp0 + (-128), (uint32_t)(t161));
            xi_stf32(pnx_sp0 + (-128), (float)((float)(double)(float)(double)(int32_t)t161));
            *out_ecx = t161;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
            t162 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
            t163 = (*out_ecx);
            t164 = (*out_edx);
            d165 = xi_fpop(pnx_st, pnx_top);
            eax = t162;
            ecx = t163;
            edx = t164;
            x0 = d165;
E_1022099d:
            *out_ecx = ecx;
            d166 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-128)) - x0);
            xi_fpush(pnx_st, pnx_top, d166);
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
            t167 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
            t168 = (*out_ecx);
            eax = t167;
            ecx = t168;
E_102209a6:
            xi_st8(XI_PTR(unsigned char *, ebx) + (15), (uint8_t)((uint8_t)eax));
            if ((int8_t)eax < 0)
            {
E_102209ad:
                t169 = xi_ld8(XI_PTR(unsigned char *, ebx) + (14));
                xi_st8(XI_PTR(unsigned char *, ebx) + (15), (uint8_t)(5u));
                xi_st8(XI_PTR(unsigned char *, ebx) + (14), (uint8_t)((uint8_t)((uint8_t)t169 + 1u)));
            }
E_102209b9:
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (14)) * 4u)) != 0u)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (14)) * 4u));
                goto L_102209d8;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_102209c7:
            xi_st8(XI_PTR(unsigned char *, ebx) + (14), (uint8_t)(0u));
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0)) == 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                goto L_10220aa6;
            }
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0));
L_102209d8: ;
E_102209d8:
            d170 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-136))) + (4)));
            xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d170));
            d171 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) - (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-136))) + (12))) * (double)(XI_GLOBAL(float, 0x1032a3f0u)));
            xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d171));
            d172 = (double)xi_ldf32(pnx_sp0 + (-144));
            d173 = xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d171 * (double)(float)d171) + xi_fr(pnx_fcw, (double)(float)d170 * (double)(float)d170)) + xi_fr(pnx_fcw, d172 * d172))));
            if (d173 == (double)(XI_GLOBAL(float, 0x103295d8u)))
            {
                eax = (xi_ld32(pnx_sp0 + (-136)) & 0xffff0000u) | (uint16_t)xi_fsw(d173, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
                x0 = d173;
E_10220aa4: ;
            }
            else
            {
                loc_98_f = (double)(float)d170;
                loc_94_f = (double)(float)d171;
                x0 = d173;
E_10220a23:
                d174 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / x0);
                xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
                xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
                d175 = xi_fr(pnx_fcw, loc_98_f * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d174 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (52))) * (double)(XI_GLOBAL(float, 0x10329a34u))));
                d176 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d174 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (52))) * (double)(XI_GLOBAL(float, 0x10329a34u)));
                xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d175));
                d177 = (double)(float)xi_fr(pnx_fcw, d176 * loc_94_f);
                xi_stf32(pnx_sp0 + (-148), (float)((float)d177));
                *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
                *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
                t178 = (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), pnx_st, pnx_top, 0u), 0u);
                t179 = (*out_edx);
                eax = t178;
                edx = t179;
E_10220a57:
                xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-184), (uint32_t)(0x802080f0u));
                t180 = xi_ld16(XI_PTR(unsigned char *, esi) + (36));
                t181 = xi_ld16(XI_PTR(unsigned char *, esi) + (38));
                d182 = (double)xi_ldf32(pnx_sp0 + (-120));
                xi_fpush(pnx_st, pnx_top, d182);
                pnx_esp = pnx_sp0_src - 0xb8u;
                t183 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                eax = t183;
                ebx = (uint32_t)(int16_t)t180 - (uint32_t)(int16_t)t181;
E_10220a73:
                t184 = eax + ebx + xi_ld32(pnx_sp0 + (-132));
                xi_st32(pnx_sp0 + (-188), (uint32_t)(t184));
                t185 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32))) >> 0x1fu);
                *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32))) >> 0x1fu);
                t186 = xi_ld16(XI_PTR(unsigned char *, esi) + (34));
                t187 = xi_ld16(XI_PTR(unsigned char *, esi) + (32));
                d188 = (double)xi_ldf32(pnx_sp0 + (-124));
                xi_fpush(pnx_st, pnx_top, d188);
                pnx_esp = pnx_sp0_src - 0xbcu;
                t189 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
                t190 = (*out_edx);
                eax = t189;
                edx = t190;
                ebx = (uint32_t)((int32_t)t185 >> 1u);
E_10220a96:
                t191 = eax + edi - ebx;
                xi_st32(pnx_sp0 + (-192), (uint32_t)(t191));
                *out_eax = t191;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
                t192 = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), t191, xi_ld32(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-184)), xi_ld32(pnx_sp0 + (-180)), xi_ld32(pnx_sp0 + (-176)), ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
                t193 = (*out_ecx);
                eax = t192;
                ecx = t193;
E_10220aa2: ;
            }
        }
L_10220aa6: ;
E_10220aa6:
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0x80808080u));
        t194 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-136))) + (16));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(t194));
        *out_eax = t194;
        *out_edx = xi_ld32(pnx_sp0 + (-136));
        t195 = xi_ld32(pnx_sp0 + (-136));
        pnx_esp = pnx_sp0_src - 0xb0u;
        t196 = (GetMonsterName(t194, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t197 = (*out_edx);
        eax = t196;
        edx = t197;
E_10220ab9:
        xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
        t198 = xi_ld32(pnx_sp0 + (-132)) + 0x1au;
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t198));
        ecx = t198;
        loc_b0 = 0x80808080u;
        loc_b4 = eax;
        loc_b8 = t198;
L_10220bf7: ;
E_10220bf7:
        xi_st32(pnx_sp0 + (-188), (uint32_t)(edi + 0x24u));
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x98u;
        t240 = pnx_gcall_at(pnx_esp, 0x101c9780u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(edi + 0x24u), (uint32_t)(uintptr_t)(loc_b8), (uint32_t)(uintptr_t)(loc_b4), (uint32_t)(uintptr_t)(loc_b0), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-168))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-164))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-160))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-156))));
        t241 = (*out_edx);
        eax = t240;
        edx = t241;
E_10220c00: ;
    }
L_10220c03: ;
E_10220c03:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    *out_eax = (MathVector_Nop(), 0u);
L_10220c0c: ;
E_10220c0c:
    *out_ebx = xi_ld32(pnx_sp0 + (-160));
    *out_esi = xi_ld32(pnx_sp0 + (-168));
    *out_edi = xi_ld32(pnx_sp0 + (-172));
    *out_ebp = xi_ld32(pnx_sp0 + (-164));
    return;
L_10220458: ;
E_10220458:
    if (!(x0 < (double)(XI_GLOBAL(float, 0x1033bf74u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1033bf74u)), (*pnx_top), 0u, in_fswx);
        goto L_10220473;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x1033bf74u)), (*pnx_top), 0u, in_fswx);
E_10220465:
    x0 = xi_fr(pnx_fcw, loc_9c_f + (double)(XI_GLOBAL(float, 0x1032df90u)));
    goto L_1022046f;
L_102208a1: ;
E_102208a1:
    if (!(ebx >> 8u & 1u)) goto L_102208ad;
E_102208a6:
    ebx = 0x30d000u;
    goto L_102208e3;
L_102208ad: ;
E_102208ad:
    if ((ebx & 2u) == 0u) goto L_102208c2;
E_102208b2:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (368)) == 0x31u) goto L_10220931;
E_102208bb:
    ebx = 0xb040u;
    goto L_102208e3;
L_102208c2: ;
E_102208c2:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (47)) == 0u) goto L_10220931;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (47));
E_102208c9:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (368)) == 2u) goto L_102208de;
    ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (368));
E_102208d4:
    if (ebp != 3u)
    {
        ebx = 0x808080u;
        goto L_102208e3;
    }
L_102208de: ;
E_102208de:
    ebx = 0x206060u;
    goto L_102208e3;
L_10220aca: ;
E_10220aca:
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
    *out_ecx = ebx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t199 = KaCompass_SearchNearestYell(0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), eax, ecx, edi, esi, in_fswx, edi, esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t200 = (*out_ecx);
    t201 = (*out_edx);
    d202 = xi_fpop(pnx_st, pnx_top);
    eax = t199;
    ecx = t200;
    edx = t201;
    x0 = d202;
E_10220adb:
    xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)x0));
    if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_10220c03;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    loc_9c_f = (double)(float)x0;
E_10220af0:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0xcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
    t203 = (get_font_by_index(0xcu, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t204 = (*out_ecx);
    t205 = (*out_edx);
    eax = t203;
    ecx = t204;
    edx = t205;
E_10220af7:
    if (eax != 0u)
    {
        ebp = eax;
E_10220b04:
        t206 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (15));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t206));
        xi_stf32(pnx_sp0 + (-136), (float)((float)(double)(float)(double)(int32_t)t206));
        *out_ecx = t206;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t207 = CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
        t208 = (*out_ecx);
        t209 = (*out_edx);
        d210 = xi_fpop(pnx_st, pnx_top);
        eax = t207;
        ecx = t208;
        edx = t209;
        x0 = d210;
E_10220b19:
        d211 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-136)) - x0);
        xi_fpush(pnx_st, pnx_top, d211);
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t212 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        eax = t212;
E_10220b22:
        xi_st8(XI_PTR(unsigned char *, ebx) + (15), (uint8_t)((uint8_t)eax));
        if ((int8_t)eax < 0)
        {
E_10220b29:
            t213 = xi_ld8(XI_PTR(unsigned char *, ebx) + (14));
            xi_st8(XI_PTR(unsigned char *, ebx) + (15), (uint8_t)(5u));
            xi_st8(XI_PTR(unsigned char *, ebx) + (14), (uint8_t)((uint8_t)((uint8_t)t213 + 1u)));
        }
E_10220b35:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (14)) * 4u)) != 0u)
        {
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (14)) * 4u));
            goto L_10220b54;
        }
E_10220b43:
        xi_st8(XI_PTR(unsigned char *, ebx) + (14), (uint8_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0)) == 0u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            goto L_10220bd7;
        }
        esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0));
L_10220b54: ;
E_10220b54:
        d214 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) / (double)xi_ldf32(pnx_sp0 + (-156)));
        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-152))));
        xi_st32(pnx_sp0 + (-180), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-124))));
        d215 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-152)) * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d214 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (52))) * (double)(XI_GLOBAL(float, 0x10329a34u))));
        d216 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d214 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (52))) * (double)(XI_GLOBAL(float, 0x10329a34u)));
        xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d215));
        d217 = xi_fr(pnx_fcw, d216 * (double)xi_ldf32(pnx_sp0 + (-148)));
        xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d217));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-124));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-152));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        t218 = (KzObject_GetTargetableElemPos(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), (uint32_t)(pnx_sp0_src + (uint32_t)(-124)), (uint32_t)(pnx_sp0_src + (uint32_t)(-152)), pnx_st, pnx_top, 0u), 0u);
        t219 = (*out_edx);
        eax = t218;
        edx = t219;
E_10220b8c:
        xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0x80802020u));
        t220 = xi_ld16(XI_PTR(unsigned char *, esi) + (36));
        t221 = xi_ld16(XI_PTR(unsigned char *, esi) + (38));
        d222 = (double)xi_ldf32(pnx_sp0 + (-120));
        xi_fpush(pnx_st, pnx_top, d222);
        pnx_esp = pnx_sp0_src - 0xb8u;
        t223 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        eax = t223;
        ebx = (uint32_t)(int16_t)t220 - (uint32_t)(int16_t)t221;
E_10220ba8:
        t224 = eax + ebx + xi_ld32(pnx_sp0 + (-132));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t224));
        t225 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32)) - (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32))) >> 0x1fu);
        *out_edx = (uint32_t)((int32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (34)) - (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi) + (32))) >> 0x1fu);
        t226 = xi_ld16(XI_PTR(unsigned char *, esi) + (34));
        t227 = xi_ld16(XI_PTR(unsigned char *, esi) + (32));
        d228 = (double)xi_ldf32(pnx_sp0 + (-124));
        xi_fpush(pnx_st, pnx_top, d228);
        pnx_esp = pnx_sp0_src - 0xbcu;
        t229 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        t230 = (*out_edx);
        eax = t229;
        edx = t230;
        ebx = (uint32_t)((int32_t)t225 >> 1u);
E_10220bcb:
        t231 = eax + edi - ebx;
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t231));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xacu);
        *out_eax = (YmMenuShape_Draw(0u, XI_CAST(unsigned char *, esi), t231, xi_ld32(pnx_sp0 + (-188)), xi_ld32(pnx_sp0 + (-184)), xi_ld32(pnx_sp0 + (-180)), xi_ld32(pnx_sp0 + (-176)), ebx, edi, edx, esi, in_fswx, ebp, ebx, edi, esi, (pnx_esp - 0x18u), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t232 = (*out_ecx);
        ecx = t232;
    }
L_10220bd7: ;
E_10220bd7:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-176), (uint32_t)((XI_GLOBAL(uint32_t, 0x104e1bb8u))));
    t233 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-128))) + (116));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t233));
    *out_eax = (XI_GLOBAL(uint32_t, 0x104e1bb8u));
    *out_ecx = t233;
    *out_edx = xi_ld32(pnx_sp0 + (-128));
    t234 = (XI_GLOBAL(uint32_t, 0x104e1bb8u));
    t235 = xi_ld32(pnx_sp0 + (-128));
    pnx_esp = pnx_sp0_src - 0xb0u;
    t236 = (GetMonsterName(t233, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t237 = (*out_ecx);
    t238 = (*out_edx);
    eax = t236;
    ecx = t237;
    edx = t238;
E_10220beb:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(eax));
    t239 = xi_ld32(pnx_sp0 + (-132)) + 0x1au;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t239));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_b4 = eax;
    eax = t239;
    loc_b8 = t239;
    goto L_10220bf7;
}
