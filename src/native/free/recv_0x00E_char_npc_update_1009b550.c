/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009b550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "recv_0x00E_char_npc_update_1009b550.h"
#include "Acter_CopySixDwordsTo7C_10093430.h"
#include "CodeCHOCOBO_7XiEventFv_shared_step_10097a20.h"
#include "Mem_AllocDefault_1002c890.h"
#include "MesConv_1008a930.h"
#include "SetPctypeEquip_1009b3f0.h"
#include "VCalibrate2_fn_10181300_10181300.h"
#include "XiActor_CXiActor_Construct_1008a120.h"
#include "XiAtelBuff_EventDelete_1008ee30.h"
#include "XiAtelBuff_Reset_1008a350.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_1008aba0.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_a_1008ab70.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_b_1008ab20.h"
#include "XiEvent_CodeEntityRenderFlagsMulti_shared_step_c_1008aad0.h"
#include "ZoneSetUp_do_IdleDefMotionReset_1008cd20.h"
#include "ZoneSetUp_do_npc_table_set_name_display_mode_1009afe0.h"
#include "ZoneSetUp_shared_step_a_1008aa30.h"
#include "ZoneSetUp_shared_step_b_1008a9e0.h"
#include "actor_index_is_npc_like_1009ceb0.h"
#include "npc_table_set_name_display_mode_1008aa80.h"
#include "packet_byte_to_radians_100dd990.h"
#include "recv_do_ReleaseSlotA8_1009ad20.h"

uint32_t recv_0x00E_char_npc_update(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x78u;
uint32_t cf;
    double d176;
    double d57;
    double d58;
    double d65;
    double d66;
    double d69;
    double d70;
    double d73;
    double d77;
    double d80;
    uint32_t eax = in_eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_54;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t67;
    uint32_t t68;
    uint32_t t7;
    uint32_t t71;
    uint32_t t72;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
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
    case 0x1009b562u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); in_ebx = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1009b562;
    case 0x1009b56cu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebp = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1009b56c;
    case 0x1009b57fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1009b57f;
    case 0x1009b587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1009b587;
    case 0x1009b598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1009b598;
    case 0x1009b5a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b5a9;
    case 0x1009b5b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b5b2;
    case 0x1009b5b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b5b4;
    case 0x1009b5c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b5c1;
    case 0x1009b5dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b5df;
    case 0x1009b5e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b5e3;
    case 0x1009b60eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b60e;
    case 0x1009b61fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b61f;
    case 0x1009b647u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b647;
    case 0x1009b64eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b64e;
    case 0x1009b650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b650;
    case 0x1009b659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b659;
    case 0x1009b666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b666;
    case 0x1009b67fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b67f;
    case 0x1009b685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b685;
    case 0x1009b68bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b68b;
    case 0x1009b691u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b691;
    case 0x1009b697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b697;
    case 0x1009b69du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b69d;
    case 0x1009b6a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b6a4;
    case 0x1009b6d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b6d9;
    case 0x1009b6e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b6e3;
    case 0x1009b6e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b6e9;
    case 0x1009b6f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b6f0;
    case 0x1009b724u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b724;
    case 0x1009b72au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b72a;
    case 0x1009b730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b730;
    case 0x1009b737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b737;
    case 0x1009b742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b742;
    case 0x1009b771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b771;
    case 0x1009b778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b778;
    case 0x1009b77eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b77e;
    case 0x1009b784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b784;
    case 0x1009b78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b78f;
    case 0x1009b796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b796;
    case 0x1009b7a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1009b7a3;
    case 0x1009b7a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b7a8;
    case 0x1009b7afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b7af;
    case 0x1009b7b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b7b0;
    case 0x1009b7b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b7b5;
    case 0x1009b7f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b7f0;
    case 0x1009b7f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b7f8;
    case 0x1009b806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b806;
    case 0x1009b80cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b80c;
    case 0x1009b812u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b812;
    case 0x1009b869u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b869;
    case 0x1009b887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b887;
    case 0x1009b933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b933;
    case 0x1009b94cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b94c;
    case 0x1009b963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b963;
    case 0x1009b967u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b967;
    case 0x1009b975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b975;
    case 0x1009b97bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b97b;
    case 0x1009b983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b983;
    case 0x1009b989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b989;
    case 0x1009b98bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b98b;
    case 0x1009b9dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b9dc;
    case 0x1009b9e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b9e2;
    case 0x1009b9e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b9e6;
    case 0x1009b9fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009b9fc;
    case 0x1009ba00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ba00;
    case 0x1009ba02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ba02;
    case 0x1009ba0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ba0c;
    case 0x1009ba14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ba14;
    case 0x1009ba4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ba4e;
    case 0x1009ba55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ba55;
    case 0x1009ba63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ba63;
    case 0x1009ba69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ba69;
    case 0x1009baa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1009baa1;
    case 0x1009baa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009baa8;
    case 0x1009bc37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1009bc37;
    case 0x1009bce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009bce7;
    case 0x1009bce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009bce9;
    case 0x1009bcf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009bcf3;
    case 0x1009bcfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009bcfb;
    case 0x1009bd9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009bd9f;
    case 0x1009bda9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009bda9;
    case 0x1009bdb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009bdb1;
    case 0x1009be4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009be4c;
    case 0x1009be55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009be55;
    case 0x1009be78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009be78;
    case 0x1009be95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009be95;
    case 0x1009c0d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c0d4;
    case 0x1009c0ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c0ec;
    case 0x1009c112u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c112;
    case 0x1009c148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c148;
    case 0x1009c14eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c14e;
    case 0x1009c155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c155;
    case 0x1009c159u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c159;
    case 0x1009c168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c168;
    case 0x1009c173u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c173;
    case 0x1009c62du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c62d;
    case 0x1009c645u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c645;
    case 0x1009c65bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c65b;
    case 0x1009c668u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c668;
    case 0x1009c6a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1009c6a1;
    case 0x1009c6f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c6f2;
    case 0x1009c740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c740;
    case 0x1009c75bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c75b;
    case 0x1009c784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c784;
    case 0x1009c79fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c79f;
    case 0x1009c7aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c7aa;
    case 0x1009c7c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; goto E_1009c7c7;
    case 0x1009c8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c8f5;
    case 0x1009c8fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c8fd;
    case 0x1009c907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c907;
    case 0x1009c916u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c916;
    case 0x1009c91du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c91d;
    case 0x1009c938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c938;
    case 0x1009c946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c946;
    case 0x1009c94fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c94f;
    case 0x1009c958u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c958;
    case 0x1009c966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c966;
    case 0x1009c96fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c96f;
    case 0x1009c976u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c976;
    case 0x1009c980u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c980;
    case 0x1009c99cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c99c;
    case 0x1009c9b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c9b7;
    case 0x1009c9beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c9be;
    case 0x1009c9d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c9d9;
    case 0x1009c9e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c9e4;
    case 0x1009c9ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c9eb;
    case 0x1009c9f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c9f4;
    case 0x1009c9fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009c9fd;
    case 0x1009ca07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca07;
    case 0x1009ca0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca0e;
    case 0x1009ca14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca14;
    case 0x1009ca2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca2e;
    case 0x1009ca3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca3c;
    case 0x1009ca46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca46;
    case 0x1009ca4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca4c;
    case 0x1009ca5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca5e;
    case 0x1009ca64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca64;
    case 0x1009ca6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca6e;
    case 0x1009ca74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca74;
    case 0x1009ca7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca7a;
    case 0x1009ca89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca89;
    case 0x1009ca8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca8f;
    case 0x1009ca95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ca95;
    case 0x1009caa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009caa4;
    case 0x1009caaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009caaa;
    case 0x1009cab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cab0;
    case 0x1009cab6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cab6;
    case 0x1009cabcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cabc;
    case 0x1009cacbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cacb;
    case 0x1009cad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cad1;
    case 0x1009cad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cad7;
    case 0x1009cae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cae6;
    case 0x1009caecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009caec;
    case 0x1009caf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009caf2;
    case 0x1009caffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009caff;
    case 0x1009cb05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cb05;
    case 0x1009cb13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cb13;
    case 0x1009cb19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cb19;
    case 0x1009cb37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cb37;
    case 0x1009cb4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cb4e;
    case 0x1009cb63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cb63;
    case 0x1009cb8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cb8d;
    case 0x1009cb9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cb9b;
    case 0x1009cbd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cbd6;
    case 0x1009cbedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cbed;
    case 0x1009cc02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cc02;
    case 0x1009cc30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cc30;
    case 0x1009cc43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cc43;
    case 0x1009cc5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cc5a;
    case 0x1009cc6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cc6f;
    case 0x1009cc99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cc99;
    case 0x1009cca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cca7;
    case 0x1009ccbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ccbe;
    case 0x1009ccc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ccc3;
    case 0x1009ccc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ccc9;
    case 0x1009cd38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cd38;
    case 0x1009cd69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cd69;
    case 0x1009cd77u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cd77;
    case 0x1009cd91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cd91;
    case 0x1009cda2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cda2;
    case 0x1009cdd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cdd3;
    case 0x1009cde1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cde1;
    case 0x1009cdf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cdf7;
    case 0x1009cdfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009cdfe;
    case 0x1009ce08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ce08;
    case 0x1009ce0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ce0e;
    case 0x1009ce22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ce22;
    case 0x1009ce2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ce2c;
    case 0x1009ce32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ce32;
    case 0x1009ce50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ce50;
    case 0x1009ce6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ce6b;
    case 0x1009ce7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_54 = xi_ld32(pnx_sp0 + (-84)); goto E_1009ce7c;
    default: break;
    }
E_1009b550:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (10)) != 0u)
    {
        esi = arg_0xc;
        goto L_1009b56c;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0xc) + (10));
E_1009b562:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
L_1009b56c: ;
E_1009b56c:
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t2 = (actor_index_is_npc_like(t1, eax, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t3 = (*out_edx);
    if ((uint8_t)t2 != 0u)
    {
        edx = t3;
        goto L_1009b587;
    }
    eax = t2;
E_1009b57f:
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return eax;
L_1009b587: ;
E_1009b587:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_1009b598:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x2acu));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
        t4 = Mem_AllocDefault(0x2acu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if (t4 == 0u)
        {
E_1009b5b2:
            eax = 0u;
        }
        else
        {
            eax = t4;
            edx = t5;
E_1009b5a9:
            *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
            t6 = (XiActor_CXiActor_Construct(eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            eax = t6;
        }
E_1009b5b4:
        xi_st32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u), (uint32_t)(eax));
    }
E_1009b5c1:
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (116));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t7));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (120)) == xi_ld32(XI_PTR(unsigned char *, esi) + (4)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (120));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1009b5df:
        if (eax != 0u)
        {
E_1009b5e3:
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
            *out_eax = (XiAtelBuff_EventDelete(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t8 = (*out_edx);
            *out_eax = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
            t9 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
            t10 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t9 * 4u))), t8, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
            t11 = (*out_edx);
            xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
            t12 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
            t13 = (XiAtelBuff_Reset(XI_CAST(unsigned char *, t12), 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
            t14 = (*out_ecx);
            eax = t13;
            ecx = t14;
        }
E_1009b60e:
        t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t15));
        t16 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t16));
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x3cu;
        *out_eax = pnx_gcall_at(pnx_esp, 0x10099a40u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t16), (uint32_t)(uintptr_t)(t15), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))));
        t17 = (*out_ecx);
        ecx = t17;
    }
E_1009b61f:
    t18 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (48)) & 7u) == 1u)
    {
        eax = (xi_ld8(XI_PTR(unsigned char *, esi) + (48)) & 7u) - 1u;
        ecx = t18;
        edx = (uint16_t)t18;
        ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t18 * 4u))) + (312)) >> 0x1fu;
        goto L_1009b64e;
    }
    eax = (xi_ld8(XI_PTR(unsigned char *, esi) + (48)) & 7u) - 1u;
    ecx = t18;
    edx = (uint16_t)t18;
    ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)t18 * 4u))) + (312)) >> 0x1fu;
E_1009b647:
    if (eax != 6u)
    {
        eax = (eax - 6u & 0xffffff00u) | 7u;
        goto L_1009b650;
    }
    eax = (eax - 6u & 0xffffff00u) | 7u;
L_1009b64e: ;
E_1009b64e:
    eax = (eax & 0xffffff00u) | 0x17u;
L_1009b650: ;
E_1009b650:
    if (((uint8_t)eax & xi_ld8(XI_PTR(unsigned char *, esi) + (10))) != (uint8_t)eax)
    {
        edx = (edx & 0xffffff00u) | ((uint8_t)eax & xi_ld8(XI_PTR(unsigned char *, esi) + (10)));
    }
    else
    {
        edx = (edx & 0xffffff00u) | ((uint8_t)eax & xi_ld8(XI_PTR(unsigned char *, esi) + (10)));
E_1009b659:
        t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(ecx));
        *out_eax = t19;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x3cu;
        t20 = pnx_gcall_at(pnx_esp, 0x10099a40u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
    }
E_1009b666:
    t23 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    if ((xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u);
        ecx = t23;
        ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        edi = (uint16_t)t23;
        goto L_1009b697;
    }
    eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u);
    ecx = t23;
    ebp = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    edi = (uint16_t)t23;
E_1009b67f:
    if ((uint16_t)eax == 1u) goto L_1009b697;
E_1009b685:
    if ((uint16_t)eax == 7u) goto L_1009b697;
E_1009b68b:
    if ((uint16_t)eax == 5u) goto L_1009b697;
E_1009b691:
    if ((uint16_t)eax != 6u) goto L_1009b6d9;
L_1009b697: ;
E_1009b697:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 8u) == 0u) goto L_1009b6d9;
E_1009b69d:
    if ((uint16_t)ecx < 0x700u) goto L_1009b6d9;
E_1009b6a4:
    t24 = xi_ld16(XI_PTR(unsigned char *, esi) + (0)) >> 9u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x38u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi + 0x34u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    pnx_esp = pnx_sp0_src - 0x4cu;
    t25 = pnx_gcall_at(pnx_esp, 0x100dde40u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x10u, (uint32_t)(uintptr_t)(esi + 0x34u), 0x38u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    eax = t25;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    edx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    loc_54 = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
L_1009b7b0: ;
E_1009b7b0:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    *out_eax = (Acter_CopySixDwordsTo7C(ecx, loc_54), 0u);
    t32 = (*out_edx);
    edx = t32;
L_1009b7b5: ;
E_1009b7b5:
    t33 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t33) + (116), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, t33) + (120), (uint32_t)(ebp));
    t34 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) >> 8u & 0xefu) << 8u;
    t35 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t35) + (292), (uint32_t)(t34));
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x20u) == 0u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (10));
        goto L_1009b94c;
    }
    eax = t35;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (10));
E_1009b7f0:
    if ((uint8_t)ebx != 0u) goto L_1009b94c;
E_1009b7f8:
    if ((xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u) == 5u) goto L_1009b812;
    eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u);
E_1009b806:
    if ((uint16_t)eax == 6u) goto L_1009b812;
E_1009b80c:
    if ((uint16_t)eax != 7u) goto L_1009b887;
L_1009b812: ;
E_1009b812:
    t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) & 0xfffffffeu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t36));
    t37 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t38 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300));
    xi_st8(XI_PTR(unsigned char *, t37) + (239), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t37) + (300), (uint32_t)(t38 & 0xffffffbfu));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (244), (uint16_t)(0u));
    eax = 0u;
L_1009b869: ;
E_1009b869:
    xi_st16(XI_PTR(unsigned char *, eax * 2u + xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u)) + 0xfcu), (uint16_t)(0u));
    if ((int32_t)(eax + 1u) < 16)
    {
        eax = eax + 1u;
        goto L_1009b869;
    }
L_1009b887: ;
E_1009b887:
    t39 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xfffffff1u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t39));
    t40 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0x8fu) | 0x80u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t40));
    t41 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) >> 8u & 0xf8u) << 8u >> 8u | 8u) << 8u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t41));
    t42 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) | 0x1000u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t42));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325), (uint8_t)(0u));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) >> 8u & 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        goto L_1009ce7c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009b933:
    t43 = (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 8u | 0x40u) << 8u;
    t44 = xi_ld32(pnx_sp0 + (-76));
    t45 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t43));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = t44;
    *out_edi = t45;
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return (eax & 0xffffff00u) | 1u;
L_1009b6d9: ;
E_1009b6d9:
    if ((uint16_t)eax != 1u) goto L_1009b771;
E_1009b6e3:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x40u) == 0u) goto L_1009b724;
E_1009b6e9:
    if ((uint16_t)ecx < 0x700u) goto L_1009b724;
E_1009b6f0:
    t26 = xi_ld16(XI_PTR(unsigned char *, esi) + (0)) >> 9u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x48u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(esi + 0x44u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    pnx_esp = pnx_sp0_src - 0x4cu;
    *out_eax = pnx_gcall_at(pnx_esp, 0x100dde40u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x10u, (uint32_t)(uintptr_t)(esi + 0x44u), 0x48u, (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))));
    t27 = (*out_edx);
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    edx = t27;
L_1009b7af: ;
E_1009b7af:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(eax));
    loc_54 = eax;
    goto L_1009b7b0;
L_1009b724: ;
E_1009b724:
    if ((uint16_t)eax != 1u) goto L_1009b771;
E_1009b72a:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x40u) == 0u) goto L_1009b771;
E_1009b730:
    if ((uint16_t)ecx >= 0x400u) goto L_1009b78f;
E_1009b737:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (68)) <= 0x20u)
    {
        eax = esi + 0x44u;
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (68));
        goto L_1009b771;
    }
    eax = esi + 0x44u;
E_1009b742:
    t28 = xi_ld16(XI_PTR(unsigned char *, esi) + (0)) >> 9u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x48u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    pnx_esp = pnx_sp0_src - 0x4cu;
    t29 = pnx_gcall_at(pnx_esp, 0x100dde40u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))), 0x10u, (uint32_t)(uintptr_t)(eax), 0x48u, (uint32_t)(uintptr_t)(t28), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
    eax = t29;
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    edx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    loc_54 = (uint32_t)(pnx_sp0_src + (uint32_t)(-32));
    goto L_1009b7b0;
L_1009b771: ;
E_1009b771:
    if ((uint16_t)ecx >= 0x400u) goto L_1009b78f;
E_1009b778:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 8u) == 0u) goto L_1009b78f;
E_1009b77e:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (52)) != 1u) goto L_1009b78f;
E_1009b784:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (53)) > 0x20u)
    {
        eax = esi + 0x35u;
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (53));
        goto L_1009b7a8;
    }
    eax = esi + 0x35u;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (53));
L_1009b78f: ;
E_1009b78f:
    if ((uint16_t)ecx >= 0x700u) goto L_1009b7b5;
E_1009b796:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t30 = (MesConv(ebp, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t31 = (*out_edx);
    if (t30 != 0u)
    {
        eax = t30;
        edx = t31;
    }
    else
    {
        edx = t31;
E_1009b7a3:
        eax = 0x1035bb44u;
    }
L_1009b7a8: ;
E_1009b7a8:
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + edi * 4u));
    goto L_1009b7af;
L_1009b94c: ;
E_1009b94c:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325)) != 0u)
    {
        eax = (xi_ld16(XI_PTR(unsigned char *, esi) + (8)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        goto L_1009b9e2;
    }
    eax = (xi_ld16(XI_PTR(unsigned char *, esi) + (8)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (325));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009b963:
    if ((uint8_t)ebx != 0u) goto L_1009b9dc;
E_1009b967:
    if ((xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u) == 1u)
    {
        eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u);
        goto L_1009b983;
    }
    eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u);
E_1009b975:
    if ((uint16_t)eax == 7u) goto L_1009b983;
E_1009b97b:
    eax = (eax & 0xffffff00u) | (edx & 7u);
    zf = (uint8_t)((edx & 7u) - 7u) == 0u;
L_1009b989: ;
E_1009b989:
    if (zf) goto L_1009b9dc;
E_1009b98b:
    *out_ebx = ebx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t46 = (XiAtelBuff_EventDelete(XI_CAST(unsigned char *, ecx), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t47 = (*out_edx);
    t48 = XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), t47, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    *out_eax = (XiAtelBuff_Reset(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t49 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 8u | 0x80u) << 8u;
    t50 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t51 = xi_ld32(pnx_sp0 + (-68));
    t52 = xi_ld32(pnx_sp0 + (-72));
    t53 = xi_ld32(pnx_sp0 + (-76));
    t54 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(XI_PTR(unsigned char *, t50) + (300), (uint32_t)(t49));
    *out_ebx = t51;
    *out_esi = t53;
    *out_edi = t54;
    *out_ebp = t52;
    return t50 & 0xffffff00u;
L_1009b983: ;
E_1009b983:
    eax = (eax & 0xffffff00u) | (edx & 0x17u);
    zf = (uint8_t)((edx & 0x17u) - 0x17u) == 0u;
    goto L_1009b989;
L_1009b9dc: ;
E_1009b9dc:
    xi_st8(XI_PTR(unsigned char *, ecx) + (325), (uint8_t)((uint8_t)edx));
L_1009b9e2: ;
E_1009b9e2:
    if ((uint8_t)ebx == 0u) goto L_1009ba00;
E_1009b9e6:
    if (!(xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316)) & 1u))
    {
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        goto L_1009ba00;
    }
    ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_1009b9fc:
    eax = (eax & 0xffffff00u) | 1u;
L_1009ba02: ;
E_1009ba02:
    if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 1u)) goto L_1009bce7;
E_1009ba0c:
    if ((uint8_t)eax != 0u) goto L_1009bce7;
E_1009ba14:
    t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t55));
    t56 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    d57 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
    d58 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16));
    xi_stf32(XI_PTR(unsigned char *, t56) + (68), (float)((float)d57));
    xi_stf32(XI_PTR(unsigned char *, t56) + (72), (float)((float)d58));
    xi_st32(XI_PTR(unsigned char *, t56) + (76), (uint32_t)(t55));
    if ((ebp & 0xff000000u) == 0x1000000u)
    {
E_1009ba4e:
        if ((int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 8u) >= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
E_1009ba55:
            if ((xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u) != 2u)
            {
                eax = (eax & 0xffff0000u) | (xi_ld16(XI_PTR(unsigned char *, esi) + (48)) & 7u);
E_1009ba63:
                if ((uint16_t)eax != 3u)
                {
E_1009ba69:
                    t59 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
                    t60 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                    t61 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                    arg_0xc = (uint32_t)(t59);
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(t60));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t61));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
                    t62 = arg_0xc;
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(t62));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(t60));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(t61));
                    *out_eax = t61;
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
                    t63 = (VCalibrate2_fn_10181300(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t61, t60, t62, (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), edi, edx, esi, (pnx_esp - 0x14u), t60, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
                    if ((uint8_t)t63 == 1u)
                    {
E_1009baa1:
                        t64 = xi_ld32(pnx_sp0 + (-52));
                        xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t64));
                    }
                }
            }
        }
    }
E_1009baa8:
    d65 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20));
    xi_stf32(pnx_sp0 + (-40), (float)((float)d65));
    d66 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (12));
    t67 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t68 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    d69 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (20));
    d70 = (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (16));
    xi_stf32(XI_PTR(unsigned char *, t67) + (36), (float)((float)d66));
    xi_stf32(XI_PTR(unsigned char *, t67) + (40), (float)((float)d70));
    xi_stf32(XI_PTR(unsigned char *, t67) + (44), (float)((float)d69));
    t71 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_stf32(XI_PTR(unsigned char *, t71) + (4), (float)((float)d66));
    xi_stf32(XI_PTR(unsigned char *, t71) + (8), (float)((float)d70));
    xi_st32(XI_PTR(unsigned char *, t71) + (12), (uint32_t)(cow_f2bits(d65)));
    t72 = (t68 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (11));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t72));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    *out_eax = packet_byte_to_radians(t72, t72, pnx_st, pnx_top, 0u);
    d73 = xi_fpop(pnx_st, pnx_top);
    t74 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t74) + (52), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, t74) + (56), (float)((float)d73));
    xi_st32(XI_PTR(unsigned char *, t74) + (60), (uint32_t)(0u));
    t75 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t75) + (20), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, t75) + (24), (float)((float)d73));
    xi_st32(XI_PTR(unsigned char *, t75) + (28), (uint32_t)(0u));
    t76 = xi_ld8(XI_PTR(unsigned char *, esi) + (28));
    arg_0xc = (uint32_t)(t76);
    d77 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (348), (float)((float)d77));
    t78 = xi_ld8(XI_PTR(unsigned char *, esi) + (29));
    t79 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    arg_0xc = (uint32_t)(t78);
    d80 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t79 * 4u))) + (156), (float)((float)d80));
    t81 = xi_ld16(XI_PTR(unsigned char *, esi) + (24)) & 0x1fffu;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t81));
    *out_eax = (ZoneSetUp_do_IdleDefMotionReset(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), t81, edx, esi, (pnx_esp - 0x8u)), 0u);
    t82 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 0xdu << 0x13u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x80000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t82));
    t83 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 0xeu << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x40000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t83));
    t84 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 0xfu << 0x14u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x100000u);
    t85 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t86 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    t87 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288));
    xi_st32(XI_PTR(unsigned char *, t85) + (288), (uint32_t)(t84));
    if ((uint8_t)ebx != 0u)
    {
        eax = t85;
        ecx = (t86 >> 0xfu << 0x14u ^ t87) & 0x100000u;
    }
    else
    {
E_1009bc37:
        xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (504), (uint16_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (24)) >> 0x11u));
        t88 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (32)) << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x2000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t88));
        t89 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 1u << 0xeu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x4000u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t89));
        t90 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 2u << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x40000u);
        t91 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        t92 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        t93 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288));
        xi_st32(XI_PTR(unsigned char *, t91) + (288), (uint32_t)(t90));
        eax = t91;
        ecx = (t92 >> 2u << 0x12u ^ t93) & 0x40000u;
    }
L_1009bce9: ;
E_1009bce9:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 2u) != 0u)
    {
E_1009bcf3:
        if ((uint8_t)ebx == 0u)
        {
E_1009bcfb:
            t94 = xi_ld32(XI_PTR(unsigned char *, esi) + (44));
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (392), (uint32_t)(t94));
            t95 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (32)) << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x2000u);
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t95));
            t96 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 1u << 0xeu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x4000u);
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t96));
            t97 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 2u << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x40000u);
            t98 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
            t99 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
            t100 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288));
            xi_st32(XI_PTR(unsigned char *, t98) + (288), (uint32_t)(t97));
            eax = t98;
            ecx = (t99 >> 2u << 0x12u ^ t100) & 0x40000u;
        }
    }
E_1009bd9f:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 4u) == 0u) goto L_1009c8f5;
E_1009bda9:
    if ((uint8_t)ebx != 0u) goto L_1009ce7c;
E_1009bdb1:
    t101 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288));
    t102 = t101 ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (32)) << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x2000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t102));
    t103 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288));
    t104 = t103 ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 1u << 0xeu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x4000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t104));
    t105 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288));
    t106 = t105 ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 2u << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x40000u);
    t107 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t107) + (288), (uint32_t)(t106));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (32)) & 1u) goto L_1009be78;
E_1009be4c:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) & 0x4000000u) != 0u) goto L_1009be78;
E_1009be55:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    ecx = ((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (42)) << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x6000u;
L_1009be95: ;
E_1009be95:
    t108 = xi_ld32(XI_PTR(unsigned char *, eax) + (292)) ^ ecx;
    xi_st32(XI_PTR(unsigned char *, eax) + (292), (uint32_t)(t108));
    t109 = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 5u & 7u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t109));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    *out_eax = (CodeCHOCOBO_7XiEventFv_shared_step(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), t109), 0u);
    t110 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288));
    t111 = t110 ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 8u << 0x16u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288))) & 0x400000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288), (uint32_t)(t111));
    t112 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (12), (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 9u & 3u));
    t113 = (xi_ld32(XI_PTR(unsigned char *, t112) + (288)) & 0x3fffffffu) ^ (uint32_t)(uint8_t)arg_0xc << 0x1eu;
    xi_st32(XI_PTR(unsigned char *, t112) + (288), (uint32_t)(t113));
    t114 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xffefffffu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t114));
    t115 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xffdfffffu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t115));
    t116 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xff7fffffu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t116));
    t117 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292));
    t118 = t117 ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xdu << 0x18u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x1000000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t118));
    t119 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292));
    t120 = t119 ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xeu << 0x16u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x400000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t120));
    t121 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292));
    t122 = t121 ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xfu) << 0x19u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0x2000000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t122));
    t123 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xfbffffffu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t123));
    t124 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xf7ffffffu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t124));
    t125 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292)) & 0xefffffffu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292), (uint32_t)(t125));
    t126 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (320)) & 0xfffffff7u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (320), (uint32_t)(t126));
    t127 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x13u) << 4u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x10u);
    t128 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st32(XI_PTR(unsigned char *, t128) + (296), (uint32_t)(t127));
    if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (40)) & 1u))
    {
E_1009c0ec:
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x14u) << 5u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x20u);
        edx = ((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x14u) << 5u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x20u;
    }
    else
    {
E_1009c0d4:
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) | 0x20u;
        edx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    }
E_1009c112:
    xi_st32(XI_PTR(unsigned char *, eax) + (296), (uint32_t)(ecx));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (236), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (30))));
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) >> 1u & 1u))
    {
        eax = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) >> 1u;
E_1009c148:
        if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (40)) & 1u)) goto L_1009c168;
E_1009c14e:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (31)) == 0x21u) goto L_1009c173;
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (31));
E_1009c155:
        if ((uint8_t)eax == 0x2fu) goto L_1009c173;
E_1009c159:
        xi_st32(pnx_sp0 + (-84), (uint32_t)((uint8_t)eax));
        *out_eax = (uint8_t)eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
        t129 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, ecx), (uint8_t)eax);
        t130 = (*out_ecx);
        if ((uint8_t)t129 != 0u) goto L_1009c173;
        ecx = t130;
L_1009c168: ;
E_1009c168:
        t131 = xi_ld8(XI_PTR(unsigned char *, esi) + (31));
        xi_st32(XI_PTR(unsigned char *, ecx) + (364), (uint32_t)(t131));
    }
L_1009c173: ;
E_1009c173:
    t132 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (35)) << 0xbu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x3800u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t132));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (468), (uint32_t)(0u));
    t133 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) >> 8u & 0xbfu) << 8u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t133));
    t134 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1cu << 0x10u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x10000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t134));
    t135 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1du << 6u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x40u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t135));
    t136 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x15u) << 8u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x100u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t136));
    t137 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1eu << 2u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 4u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t137));
    t138 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (39)) << 8u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x100u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t138));
    t139 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 4u << 9u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x200u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t139));
    t140 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x16u << 0xau ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x400u);
    t141 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    t142 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t140));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (511), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (41))));
    t143 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x1fu << 9u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 0x200u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t143));
    t144 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x19u << 0xau ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x400u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t144));
    t145 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1bu << 0xdu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x2000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t145));
    t146 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1cu << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x40000u);
    t147 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
    t148 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t146));
    t149 = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1du & 1u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t149));
    t150 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t150));
    *out_eax = t150;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    t151 = (ZoneSetUp_shared_step_b(t150, t149), 0u);
    t152 = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1eu & 1u;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t152));
    t153 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t153));
    pnx_esp = pnx_sp0_src - 0x58u;
    *out_eax = (ZoneSetUp_shared_step_a(t153, t152), 0u);
    t154 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) >> 0x1fu << 0x17u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316))) & 0x800000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316), (uint32_t)(t154));
    t155 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 2u << 0x17u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x800000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t155));
    t156 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 3u << 0x18u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x1000000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t156));
    t157 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 4u << 0x19u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x2000000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t157));
    t158 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 5u << 0x1bu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x8000000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t158));
    t159 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ (((uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 6u) << 0x1eu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x40000000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t159));
    t160 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) & 0x7fffffffu) ^ (uint32_t)(int8_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x19u & 1u) << 0x1fu;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t160));
    t161 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) ^ (((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, esi) + (40)) << 0x16u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300))) & 0x400000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t161));
    t162 = (xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 7u & 1u) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) & 0xfffffffeu);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t162));
    t163 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x1au << 2u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 4u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t163));
    t164 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x1bu << 7u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x80u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t164));
    t165 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x1eu << 0xfu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x8000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t165));
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) & 0x10000000u) == 0u)
    {
E_1009c645:
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) & 0xffffffbfu;
    }
    else
    {
E_1009c62d:
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) | 0x40u;
    }
E_1009c65b:
    xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(ecx));
    if (!(xi_ld8(XI_PTR(unsigned char *, esi) + (34)) & 1u))
    {
E_1009c6a1:
        t167 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x1du << 3u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296))) & 8u);
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t167));
        t168 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) & 0xffefffffu;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t168));
    }
    else
    {
E_1009c668:
        t166 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) & 0xfffffff7u;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296), (uint32_t)(t166));
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) | 0x100000u));
    }
E_1009c6f2:
    t169 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ (((uint32_t)xi_ld8(XI_PTR(unsigned char *, esi) + (43)) << 0xcu ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x1000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t169));
    t170 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) >> 8u & 0xdfu) << 8u;
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t170));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (26)) & 1u)
    {
E_1009c740:
        if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 0xeu & 1u))
        {
E_1009c75b:
            t171 = (XI_GLOBAL(uint32_t, 0x10485630u)) + 1u;
            XI_GLOBAL(uint32_t, 0x10485630u) = (uint32_t)(t171);
;
            t172 = (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) & 0xffff00ffu) | (uint32_t)(uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 8u | 0x40u) << 8u;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300), (uint32_t)(t172));
        }
    }
E_1009c784:
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 0x1eu & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_1009c7aa:
        xi_st8(XI_PTR(unsigned char *, eax) + (660), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (475), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (36))));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_1009c79f:
        xi_st8(XI_PTR(unsigned char *, eax) + (660), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (36))));
    }
E_1009c7c7:
    t173 = xi_ld8(XI_PTR(unsigned char *, esi) + (37));
    t174 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    arg_0xc = (uint32_t)(t173);
    t175 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t174 * 4u));
    d176 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * (double)(XI_GLOBAL(float, 0x1032a378u)));
    xi_stf32(XI_PTR(unsigned char *, t175) + (520), (float)((float)d176));
    t177 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316)) ^ ((xi_ld16(XI_PTR(unsigned char *, esi) + (38)) >> 4u << 0x18u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316))) & 0xf000000u);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (316), (uint32_t)(t177));
    xi_st8(XI_PTR(unsigned char *, pnx_sp0_src) + (12), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (38)) & 0xfu));
    t178 = (uint8_t)arg_0xc;
    t179 = t178 >> 6u & 1u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t179));
    t180 = t178 >> 4u & 3u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t180));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t178 & 0xfu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
    *out_eax = (recv_do_ReleaseSlotA8(XI_CAST(uint32_t *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))), t178 & 0xfu, t180, t179, eax, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t181 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304)) ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x1fu << 0x12u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304))) & 0x40000u);
    t182 = xi_ld32(XI_PTR(unsigned char *, esi) + (40));
    t183 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (304), (uint32_t)(t181));
    t184 = xi_ld32(XI_PTR(unsigned char *, esi) + (40)) >> 0x13u & 3u;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t184));
    t185 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t185));
    *out_ecx = t185;
    *out_eax = (npc_table_set_name_display_mode(t185, t184), 0u);
    t186 = (*out_ecx);
    t187 = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x11u & 1u;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t187));
    t188 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t188));
    *out_eax = t188;
    pnx_esp = pnx_sp0_src - 0x58u;
    t189 = (XiEvent_CodeEntityRenderFlagsMulti_shared_step_c(t188, t187), 0u);
    t190 = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0x12u & 1u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t190));
    t191 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t191));
    pnx_esp = pnx_sp0_src - 0x60u;
    *out_eax = (XiEvent_CodeEntityRenderFlagsMulti_shared_step_b(t191, t190), 0u);
    t192 = (*out_edx);
    t193 = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xbu & 1u;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t193));
    t194 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t194));
    pnx_esp = pnx_sp0_src - 0x68u;
    *out_eax = (XiEvent_CodeEntityRenderFlagsMulti_shared_step_a(t194, t193), 0u);
    t195 = (*out_ecx);
    t196 = xi_ld32(XI_PTR(unsigned char *, esi) + (32)) >> 0xcu & 1u;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t196));
    t197 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t197));
    *out_eax = t197;
    *out_ecx = t195;
    pnx_esp = pnx_sp0_src - 0x70u;
    t198 = (XiEvent_CodeEntityRenderFlagsMulti_shared_step(t197, t196), 0u);
    t199 = (*out_ecx);
    eax = t198;
    ecx = t199;
L_1009c907: ;
E_1009c907:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (48)) & 7u) > 7u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (48)) & 7u;
        goto L_1009ce7c;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (48)) & 7u;
E_1009c916:
    t200 = xi_ld32(XI_PTR(unsigned char *, 0x1009ce88u + eax * 4u));
    switch (t200 - XI_RD)
    {
    case 0x1009c91du: goto L_1009c91d;
    case 0x1009c99cu: goto L_1009c99c;
    case 0x1009cb37u: goto L_1009cb37;
    case 0x1009cbd6u: goto L_1009cbd6;
    case 0x1009cc43u: goto L_1009cc43;
    case 0x1009cd38u: goto L_1009cd38;
    case 0x1009cda2u: goto L_1009cda2;
    case 0x1009ce50u: goto L_1009ce50;
    default: XI_TRAP(0x1009c916u, "switch");
    }
    return 0;
L_1009ba00: ;
E_1009ba00:
    eax = eax & 0xffffff00u;
    goto L_1009ba02;
L_1009bce7: ;
E_1009bce7:
    goto L_1009bce9;
L_1009be78: ;
E_1009be78:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    ecx = (xi_ld8(XI_PTR(unsigned char *, esi) + (42)) * 2u ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (292))) & 0xeu;
    goto L_1009be95;
L_1009c8f5: ;
E_1009c8f5:
    if ((uint8_t)ebx != 0u) goto L_1009ce7c;
E_1009c8fd:
    goto L_1009c907;
L_1009c91d: ;
E_1009c91d:
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 0x1eu & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
E_1009c958:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u & 1u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u;
        }
        else
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u;
E_1009c966:
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
            {
E_1009c96f:
                xi_st8(XI_PTR(unsigned char *, eax) + (238), (uint8_t)(1u));
            }
        }
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 0x1eu;
E_1009c938:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u & 1u)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (288)) >> 5u;
E_1009c946:
            if (xi_ld16(XI_PTR(unsigned char *, eax) + (528)) == 0u)
            {
E_1009c94f:
                xi_st8(XI_PTR(unsigned char *, eax) + (238), (uint8_t)(0u));
            }
        }
    }
E_1009c976:
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x10u) == 0u) goto L_1009ce7c;
E_1009c980:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(esi + 0x32u));
    t233 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t233));
    *out_eax = esi + 0x32u;
    pnx_esp = pnx_sp0_src - 0x40u;
    t234 = (ZoneSetUp_do_npc_table_set_name_display_mode(XI_CAST(unsigned char *, t233), t233, esi + 0x32u, 1u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return (t234 & 0xffffff00u) | 1u;
L_1009c99c: ;
E_1009c99c:
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (288)) >> 5u & 1u))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009c9b7:
        xi_st8(XI_PTR(unsigned char *, eax) + (238), (uint8_t)(2u));
    }
E_1009c9be:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 6u & 1u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 6u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (300)) >> 6u;
E_1009c9d9:
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) < 0x213u)
        {
            ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
            goto L_1009c9fd;
        }
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
E_1009c9e4:
        if ((uint16_t)ecx > 0x228u) goto L_1009c9fd;
E_1009c9eb:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (239)) == 3u) goto L_1009ca14;
E_1009c9f4:
        xi_st8(XI_PTR(unsigned char *, eax) + (239), (uint8_t)(3u));
L_1009ca0e: ;
E_1009ca0e:
        xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) | 1u));
    }
L_1009ca14: ;
E_1009ca14:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (252)) == xi_ld16(XI_PTR(unsigned char *, esi) + (50)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
E_1009ca2e:
        xi_st16(XI_PTR(unsigned char *, eax) + (244), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (244)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)((uint16_t)ecx));
    }
E_1009ca3c:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) < 0x32u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
        goto L_1009ca5e;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
E_1009ca46:
    if ((uint16_t)eax > 0x3bu) goto L_1009ca5e;
E_1009ca4c:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
L_1009caff: ;
E_1009caff:
    xi_st32(XI_PTR(unsigned char *, eax) + (296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (296)) | 8u));
L_1009cb05: ;
E_1009cb05:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) < 0x18u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
        goto L_1009ce7c;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
    cf = xi_ld16(XI_PTR(unsigned char *, esi) + (50)) < 0x18u;
    zf = (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (50)) - 0x18u) == 0u;
E_1009cb13:
    if (!cf && !zf) goto L_1009ce7c;
E_1009cb19:
    t228 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t229 = xi_ld32(pnx_sp0 + (-68));
    t230 = xi_ld32(pnx_sp0 + (-72));
    t231 = xi_ld32(pnx_sp0 + (-76));
    t232 = xi_ld32(pnx_sp0 + (-80));
    xi_st8(XI_PTR(unsigned char *, t228) + (246), (uint8_t)(1u));
    *out_ebx = t229;
    *out_esi = t231;
    *out_edi = t232;
    *out_ebp = t230;
    return (t228 & 0xffffff00u) | 1u;
L_1009c9fd: ;
E_1009c9fd:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (239)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (239));
        goto L_1009ca14;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (239));
E_1009ca07:
    xi_st8(XI_PTR(unsigned char *, eax) + (239), (uint8_t)(0u));
    goto L_1009ca0e;
L_1009ca5e: ;
E_1009ca5e:
    if ((uint16_t)eax < 0x974u) goto L_1009ca6e;
E_1009ca64:
    if ((uint16_t)eax <= 0x978u) goto L_1009caf2;
L_1009ca6e: ;
E_1009ca6e:
    if ((uint16_t)eax < 0x737u) goto L_1009ca89;
E_1009ca74:
    if ((uint16_t)eax > 0x746u) goto L_1009ca89;
E_1009ca7a:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    goto L_1009caff;
L_1009ca89: ;
E_1009ca89:
    if ((uint16_t)eax < 0x9bau) goto L_1009caa4;
E_1009ca8f:
    if ((uint16_t)eax > 0x9beu) goto L_1009caa4;
E_1009ca95:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    goto L_1009caff;
L_1009caa4: ;
E_1009caa4:
    if ((uint16_t)eax < 0x3c0u) goto L_1009cab0;
E_1009caaa:
    if ((uint16_t)eax <= 0x3c9u) goto L_1009caf2;
L_1009cab0: ;
E_1009cab0:
    if ((uint16_t)eax < 0x32eu) goto L_1009cacb;
E_1009cab6:
    if ((uint16_t)eax > 0x331u) goto L_1009cacb;
E_1009cabc:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    goto L_1009caff;
L_1009cacb: ;
E_1009cacb:
    if ((uint16_t)eax < 0x979u) goto L_1009cae6;
E_1009cad1:
    if ((uint16_t)eax > 0x97du) goto L_1009cae6;
E_1009cad7:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    goto L_1009caff;
L_1009cae6: ;
E_1009cae6:
    if ((uint16_t)eax < 0x9bfu) goto L_1009cb05;
E_1009caec:
    if ((uint16_t)eax > 0x9c3u) goto L_1009cb05;
L_1009caf2: ;
E_1009caf2:
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    goto L_1009caff;
L_1009cb37: ;
E_1009cb37:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (239)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cb4e:
        t222 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
        xi_st8(XI_PTR(unsigned char *, eax) + (239), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t222 | 1u));
    }
E_1009cb63:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (238), (uint8_t)(3u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (252)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cb8d:
        xi_st16(XI_PTR(unsigned char *, eax) + (244), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (244)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)(0u));
    }
E_1009cb9b:
    t223 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (248), (uint32_t)(t223));
    t224 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) | 8u;
    t225 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t226 = xi_ld32(pnx_sp0 + (-76));
    t227 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(XI_PTR(unsigned char *, t225) + (296), (uint32_t)(t224));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = t226;
    *out_edi = t227;
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return (t225 & 0xffffff00u) | 1u;
L_1009cbd6: ;
E_1009cbd6:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (239)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cbed:
        t214 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
        xi_st8(XI_PTR(unsigned char *, eax) + (239), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t214 | 1u));
    }
E_1009cc02:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (238), (uint8_t)(4u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (252)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cc30:
        xi_st16(XI_PTR(unsigned char *, eax) + (244), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (244)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)(0u));
    }
L_1009ccc9: ;
E_1009ccc9:
    t215 = xi_ld32(XI_PTR(unsigned char *, esi) + (52));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (248), (uint32_t)(t215));
    t216 = xi_ld32(XI_PTR(unsigned char *, esi) + (56));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (388), (uint32_t)(t216));
    t217 = xi_ld16(XI_PTR(unsigned char *, esi) + (60)) + xi_ld32(XI_PTR(unsigned char *, esi) + (56));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (384), (uint32_t)(t217));
    t218 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (296)) | 8u;
    t219 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t220 = xi_ld32(pnx_sp0 + (-76));
    t221 = xi_ld32(pnx_sp0 + (-80));
    xi_st32(XI_PTR(unsigned char *, t219) + (296), (uint32_t)(t218));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = t220;
    *out_edi = t221;
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return (t219 & 0xffffff00u) | 1u;
L_1009cc43: ;
E_1009cc43:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (239)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cc5a:
        t213 = xi_ld32(XI_PTR(unsigned char *, eax) + (288));
        xi_st8(XI_PTR(unsigned char *, eax) + (239), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(t213 | 1u));
    }
E_1009cc6f:
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (238), (uint8_t)(5u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (252)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cc99:
        xi_st16(XI_PTR(unsigned char *, eax) + (244), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (244)) | 1u));
        xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)(0u));
    }
E_1009cca7:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (248)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (248));
E_1009ccbe:
        if (ecx != xi_ld32(XI_PTR(unsigned char *, esi) + (52)))
        {
E_1009ccc3:
            xi_st32(XI_PTR(unsigned char *, eax) + (288), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (288)) | 1u));
        }
    }
    goto L_1009ccc9;
L_1009cd38: ;
E_1009cd38:
    t211 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    xi_st8(XI_PTR(unsigned char *, t211) + (238), (uint8_t)(6u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (270)) != ((xi_ld16(XI_PTR(unsigned char *, esi) + (50)) & 0xffff00ffu) | (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) >> 8u | 0x90u) << 8u))
    {
        eax = (((t211 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50))) & 0xffff00ffu) | (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) >> 8u | 0x90u) << 8u;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cd69:
        xi_st8(XI_PTR(unsigned char *, ecx) + (245), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (245)) | 2u));
        xi_st16(XI_PTR(unsigned char *, ecx) + (270), (uint16_t)((uint16_t)eax));
    }
E_1009cd77:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (244)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
        goto L_1009ce7c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cd91:
    t212 = xi_ld32(pnx_sp0 + (-80));
    xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = t212;
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return (eax & 0xffffff00u) | 1u;
L_1009cda2: ;
E_1009cda2:
    t205 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t205 * 4u))) + (238), (uint8_t)(7u));
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (270)) != ((xi_ld16(XI_PTR(unsigned char *, esi) + (50)) & 0xffff00ffu) | (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) >> 8u | 0x90u) << 8u))
    {
        eax = (((t205 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50))) & 0xffff00ffu) | (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) >> 8u | 0x90u) << 8u;
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cdd3:
        xi_st8(XI_PTR(unsigned char *, ecx) + (245), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, ecx) + (245)) | 2u));
        xi_st16(XI_PTR(unsigned char *, ecx) + (270), (uint16_t)((uint16_t)eax));
    }
E_1009cde1:
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (244)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
E_1009cdf7:
        xi_st16(XI_PTR(unsigned char *, eax) + (252), (uint16_t)(0u));
    }
E_1009cdfe:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) < 0x7b8u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
    }
    else
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
E_1009ce08:
        if ((uint16_t)eax <= 0x7cbu)
        {
E_1009ce0e:
            xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u))) + (246), (uint8_t)(2u));
        }
    }
E_1009ce22:
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (50)) < 0x7d3u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
        goto L_1009ce7c;
    }
    eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (50));
E_1009ce2c:
    if ((uint16_t)eax > 0x7dau) goto L_1009ce7c;
E_1009ce32:
    t206 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    t207 = xi_ld32(pnx_sp0 + (-68));
    t208 = xi_ld32(pnx_sp0 + (-72));
    t209 = xi_ld32(pnx_sp0 + (-76));
    t210 = xi_ld32(pnx_sp0 + (-80));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + t206 * 4u))) + (246), (uint8_t)(2u));
    *out_ebx = t207;
    *out_esi = t209;
    *out_edi = t210;
    *out_ebp = t208;
    return (t206 & 0xffffff00u) | 1u;
L_1009ce50: ;
E_1009ce50:
    t201 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, esi) + (8)) * 4u));
    t202 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    xi_st8(XI_PTR(unsigned char *, t201) + (238), (uint8_t)(8u));
    if ((xi_ld8(XI_PTR(unsigned char *, esi) + (10)) & 0x10u) == 0u)
    {
        eax = (t201 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (10));
    }
    else
    {
        eax = (t201 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (10));
        edx = t202;
E_1009ce6b:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(esi + 0x32u));
        t203 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t203));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x50u);
        t204 = (SetPctypeEquip(t203, esi + 0x32u, (pnx_esp - 0xcu), t203), 0u);
        eax = t204;
    }
L_1009ce7c: ;
E_1009ce7c:
    *out_ebx = xi_ld32(pnx_sp0 + (-68));
    *out_esi = xi_ld32(pnx_sp0 + (-76));
    *out_edi = xi_ld32(pnx_sp0 + (-80));
    *out_ebp = xi_ld32(pnx_sp0 + (-72));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
