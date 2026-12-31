/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023b550.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwNetLoginPhase_1023b550.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "IwClearCharInfo_1023df00.h"
#include "IwErrorConst_1023e4a0.h"
#include "IwLoadCharInfo_1023dbb0.h"
#include "IwNetLoginPhase_wait_mode_1023bb60.h"
#include "IwSetCharInfo_1023df20.h"
#include "LobbyUi_WaitForState1_1023e4d0.h"
#include "NT_NT_SYS_modeGet_100db140.h"
#include "NT_NT_SYS_modeSet_100db170.h"
#include "NT_SYS_getChrName_100db6d0.h"
#include "NT_SYS_getTotalModePhase_100dbac0.h"
#include "NT_SYS_setChrName_100db810.h"
#include "gcLoginGetXiError_100ef920.h"
#include "gcLoginIsConnect_100ed7a0.h"

uint32_t IwNetLoginPhase(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x124u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_110;
    uint32_t loc_114;
    uint32_t loc_118;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x1023b56du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); in_edi = xi_ld32(pnx_sp0 + (-276)); in_esi = xi_ld32(pnx_sp0 + (-272)); in_ebx = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-272)); goto E_1023b56d;
    case 0x1023b57au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); in_edi = xi_ld32(pnx_sp0 + (-276)); in_esi = xi_ld32(pnx_sp0 + (-272)); in_ebx = xi_ld32(pnx_sp0 + (-264)); *out_ebx = xi_ld32(pnx_sp0 + (-264)); *out_edi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-272)); goto E_1023b57a;
    case 0x1023b587u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b587;
    case 0x1023b589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b589;
    case 0x1023b599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b599;
    case 0x1023b59eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b59e;
    case 0x1023b5a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b5a5;
    case 0x1023b5aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b5aa;
    case 0x1023b5b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1023b5b5;
    case 0x1023b5bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1023b5bf;
    case 0x1023b5c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b5c6;
    case 0x1023b5d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b5d5;
    case 0x1023b5deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1023b5de;
    case 0x1023b5e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b5e5;
    case 0x1023b5f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b5f4;
    case 0x1023b603u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b603;
    case 0x1023b612u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b612;
    case 0x1023b61cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b61c;
    case 0x1023b621u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b621;
    case 0x1023b625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b625;
    case 0x1023b62au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b62a;
    case 0x1023b62cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b62c;
    case 0x1023b637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1023b637;
    case 0x1023b646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b646;
    case 0x1023b64cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b64c;
    case 0x1023b651u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b651;
    case 0x1023b65eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b65e;
    case 0x1023b66du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b66d;
    case 0x1023b67cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b67c;
    case 0x1023b67eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b67e;
    case 0x1023b680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b680;
    case 0x1023b68bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b68b;
    case 0x1023b68du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); goto E_1023b68d;
    case 0x1023b6b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1023b6b1;
    case 0x1023b6c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1023b6c3;
    case 0x1023b6ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1023b6cc;
    case 0x1023b6d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; goto E_1023b6d2;
    case 0x1023b6e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b6e2;
    case 0x1023b6e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b6e8;
    case 0x1023b6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b6f3;
    case 0x1023b6feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b6fe;
    case 0x1023b702u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b702;
    case 0x1023b70du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b70d;
    case 0x1023b713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b713;
    case 0x1023b71au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b71a;
    case 0x1023b71fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b71f;
    case 0x1023b72bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b72b;
    case 0x1023b737u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b737;
    case 0x1023b73bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b73b;
    case 0x1023b745u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1023b745;
    case 0x1023b74fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b74f;
    case 0x1023b75au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b75a;
    case 0x1023b767u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b767;
    case 0x1023b774u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b774;
    case 0x1023b77fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b77f;
    case 0x1023b78au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b78a;
    case 0x1023b797u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b797;
    case 0x1023b799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b799;
    case 0x1023b79eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b79e;
    case 0x1023b7a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b7a8;
    case 0x1023b7b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b7b3;
    case 0x1023b7b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b7b5;
    case 0x1023b7c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b7c0;
    case 0x1023b7c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b7c5;
    case 0x1023b7d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b7d6;
    case 0x1023b7ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b7dd;
    case 0x1023b7e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b7e3;
    case 0x1023b7f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b7f2;
    case 0x1023b801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b801;
    case 0x1023b80eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b80e;
    case 0x1023b813u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b813;
    case 0x1023b81du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b81d;
    case 0x1023b828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b828;
    case 0x1023b82fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b82f;
    case 0x1023b838u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b838;
    case 0x1023b83du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b83d;
    case 0x1023b843u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b843;
    case 0x1023b852u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b852;
    case 0x1023b861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b861;
    case 0x1023b868u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b868;
    case 0x1023b879u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b879;
    case 0x1023b881u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b881;
    case 0x1023b88bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b88b;
    case 0x1023b892u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b892;
    case 0x1023b898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b898;
    case 0x1023b8a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8a0;
    case 0x1023b8adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b8ad;
    case 0x1023b8afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b8af;
    case 0x1023b8b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8b9;
    case 0x1023b8c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8c0;
    case 0x1023b8c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8c6;
    case 0x1023b8ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8ce;
    case 0x1023b8dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b8db;
    case 0x1023b8e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8e8;
    case 0x1023b8efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8ef;
    case 0x1023b8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8f5;
    case 0x1023b8fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b8fd;
    case 0x1023b90au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b90a;
    case 0x1023b917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b917;
    case 0x1023b91eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b91e;
    case 0x1023b924u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b924;
    case 0x1023b92cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b92c;
    case 0x1023b933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b933;
    case 0x1023b938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b938;
    case 0x1023b93du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b93d;
    case 0x1023b943u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b943;
    case 0x1023b952u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b952;
    case 0x1023b961u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b961;
    case 0x1023b968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b968;
    case 0x1023b979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b979;
    case 0x1023b983u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b983;
    case 0x1023b98au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b98a;
    case 0x1023b990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b990;
    case 0x1023b998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b998;
    case 0x1023b9a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b9a5;
    case 0x1023b9abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b9ab;
    case 0x1023b9b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b9b3;
    case 0x1023b9b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b9b8;
    case 0x1023b9c9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b9c9;
    case 0x1023b9d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b9d3;
    case 0x1023b9deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b9de;
    case 0x1023b9e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023b9e0;
    case 0x1023b9ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b9eb;
    case 0x1023b9f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023b9f8;
    case 0x1023ba03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba03;
    case 0x1023ba10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023ba10;
    case 0x1023ba1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba1d;
    case 0x1023ba24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba24;
    case 0x1023ba31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023ba31;
    case 0x1023ba36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023ba36;
    case 0x1023ba3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023ba3f;
    case 0x1023ba49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba49;
    case 0x1023ba54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba54;
    case 0x1023ba61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023ba61;
    case 0x1023ba6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba6e;
    case 0x1023ba75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba75;
    case 0x1023ba82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023ba82;
    case 0x1023ba8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba8f;
    case 0x1023ba96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023ba96;
    case 0x1023baa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023baa5;
    case 0x1023bab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023bab4;
    case 0x1023babfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023babf;
    case 0x1023bac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bac5;
    case 0x1023baccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bacc;
    case 0x1023bad3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bad3;
    case 0x1023bae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bae6;
    case 0x1023baf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023baf3;
    case 0x1023baffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023baff;
    case 0x1023bb06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bb06;
    case 0x1023bb15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023bb15;
    case 0x1023bb24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023bb24;
    case 0x1023bb2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bb2f;
    case 0x1023bb35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bb35;
    case 0x1023bb3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bb3c;
    case 0x1023bb4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1023bb4d;
    case 0x1023bb5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); goto E_1023bb5a;
    default: break;
    }
E_1023b550:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t1 = (NT_SYS_getTotalModePhase(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1023b56d:
    if (arg_0xc == 0u)
    {
        esi = eax;
        eax = arg_0xc;
        loc_108 = in_ebx;
        loc_10c = in_ebp;
        loc_110 = in_esi;
        loc_114 = in_edi;
        loc_104 = 0u;
    }
    else
    {
        esi = eax;
        eax = arg_0xc;
E_1023b57a:
        xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

        t3 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
E_1023b587:
        esi = eax + esi;
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_10c = xi_ld32(pnx_sp0 + (-268));
        loc_110 = xi_ld32(pnx_sp0 + (-272));
        loc_114 = xi_ld32(pnx_sp0 + (-276));
        loc_104 = xi_ld32(pnx_sp0 + (-260));
    }
E_1023b589:
    if (arg_0x10 == 1u)
    {
        ebx = arg_0x10;
        goto L_1023b67e;
    }
    ebx = arg_0x10;
E_1023b599:
    if (ebx != 2u) goto L_1023b5a5;
E_1023b59e:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(5u));
    loc_118 = 5u;
L_1023b62c: ;
E_1023b62c:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t19 = (NT_SYS_getTotalModePhase(loc_118, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_1023b637:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t21 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t22 = (*out_edx);
    edx = t22;
    esi = eax + esi;
    eax = t21;
E_1023b646:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(2u));
    esi = eax + esi;
    loc_118 = 2u;
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_104 = xi_ld32(pnx_sp0 + (-260));
L_1023b680: ;
E_1023b680:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t29 = (NT_SYS_getTotalModePhase(loc_118, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    loc_104 = xi_ld32(pnx_sp0 + (-260));
L_1023b68b: ;
E_1023b68b:
    esi = eax + esi;
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
L_1023b68d: ;
E_1023b68d:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x10388354u));
    t31 = (XI_GLOBAL(uint32_t, 0x10669058u));
    xi_st8(XI_PTR(unsigned char *, t31) + (20), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066905cu))) + (20), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = t31;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t32 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, 1u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x10388354u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_1023b6b1:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0x10388340u));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t34 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, 1u, 0u, edi, esi, in_zf, ebx, edi, esi, (pnx_esp - 0x10u), 0x10388340u, 1u, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t35 = (*out_ecx);
    t36 = (*out_edx);
    eax = t34;
    ecx = t35;
    edx = t36;
E_1023b6c3:
    t37 = arg_0x4;
    if (t37 == 0u) goto L_1023b71f;
E_1023b6cc:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t38 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_1023b6d2:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    t40 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t41 = NT_NT_SYS_modeSet(XI_CAST(struct NT *, t40), 0u, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    eax = t41;
    ecx = t42;
    edx = t43;
E_1023b6e2:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t44 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_edx);
    eax = t44;
    edx = t45;
E_1023b6e8:
    if ((int32_t)eax < 0) goto L_1023bb06;
L_1023b6f3: ;
E_1023b6f3:
    *out_eax = eax;
    *out_edx = edx;
    t46 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t47 = (NT_NT_SYS_modeGet(XI_CAST(uint32_t *, t46), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_1023b6fe:
    if (eax == 0u) goto L_1023b71f;
E_1023b702:
    if ((int32_t)eax > 200) goto L_1023bb06;
E_1023b70d:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t50 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t51 = (*out_edx);
    eax = t50;
    edx = t51;
E_1023b713:
    if ((int32_t)eax >= 0) goto L_1023b6f3;
E_1023b71a:
L_1023bb06: ;
E_1023bb06:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388354u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t204 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t205 = (*out_edx);
    eax = t204;
    edx = t205;
E_1023bb15:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388340u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t206 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t207 = (*out_edx);
    eax = t206;
    edx = t207;
E_1023bb24:
    *out_eax = eax;
    *out_edx = edx;
    t208 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t209 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t210 = (*out_ecx);
    t211 = (*out_edx);
    eax = t209;
    ecx = t210;
    edx = t211;
E_1023bb2f:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t212 = (IwErrorConst(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t213 = (*out_ecx);
    t214 = (*out_edx);
    eax = t212;
    ecx = t213;
    edx = t214;
E_1023bb35:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x118u;

    t215 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t215;
E_1023bb3c:
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    return 0xffffffffu;
L_1023b5a5: ;
E_1023b5a5:
    if (ebx != 3u) goto L_1023b61c;
E_1023b5aa:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t5 = (gcLoginIsConnect((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1023b5b5:
    if (eax != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
        goto L_1023b5de;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_1023b5bf:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t7 = (NT_SYS_getTotalModePhase(4u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_1023b5c6:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t9 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t10 = (*out_edx);
    edx = t10;
    esi = eax + esi;
    eax = t9;
E_1023b5d5:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(2u));
    esi = eax + esi;
    loc_118 = 2u;
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_104 = xi_ld32(pnx_sp0 + (-260));
    goto L_1023b680;
L_1023b5de: ;
E_1023b5de:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t11 = (NT_SYS_getTotalModePhase(0x14u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_1023b5e5:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(4u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t13 = (NT_SYS_getTotalModePhase(4u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t14 = (*out_edx);
    edx = t14;
    esi = eax + esi;
    eax = t13;
E_1023b5f4:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t15 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t16 = (*out_edx);
    edx = t16;
    esi = eax + esi;
    eax = t15;
E_1023b603:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t17 = (NT_SYS_getTotalModePhase(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t18 = (*out_edx);
    edx = t18;
    esi = eax + esi;
    eax = t17;
E_1023b612:
    xi_st32(pnx_sp0 + (-260), (uint32_t)(1u));
    loc_104 = 1u;
    goto L_1023b68b;
L_1023b61c: ;
E_1023b61c:
    if (ebx != 4u) goto L_1023b625;
E_1023b621:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x14u));
    loc_118 = 0x14u;
    goto L_1023b680;
L_1023b625: ;
E_1023b625:
    if (ebx != 5u) goto L_1023b64c;
E_1023b62a:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x16u));
    loc_118 = 0x16u;
    goto L_1023b62c;
L_1023b64c: ;
E_1023b64c:
    if (ebx != 6u) goto L_1023b68d;
E_1023b651:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x17u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t23 = (NT_SYS_getTotalModePhase(0x17u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1023b65e:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t25 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t26 = (*out_edx);
    edx = t26;
    esi = eax + esi;
    eax = t25;
E_1023b66d:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(2u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t27 = (NT_SYS_getTotalModePhase(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t28 = (*out_edx);
    edx = t28;
    esi = eax + esi;
    eax = t27;
E_1023b67c:
    esi = eax + esi;
    loc_108 = xi_ld32(pnx_sp0 + (-264));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    loc_104 = xi_ld32(pnx_sp0 + (-260));
L_1023b67e: ;
E_1023b67e:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(3u));
    loc_118 = 3u;
    goto L_1023b680;
L_1023b71f: ;
E_1023b71f:
    if (ebx != 5u)
    {
        ebp = arg_0x14;
    }
    else
    {
        ebp = arg_0x14;
E_1023b72b:
        xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
        *out_eax = eax;
        *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
        t52 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

        t53 = (NT_SYS_getChrName(ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t54 = (*out_ecx);
        eax = t53;
        ecx = t54;
E_1023b737:
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
L_1023b73b: ;
E_1023b73b:
        t55 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, edx) + (0), (uint8_t)((uint8_t)t55));
        if ((uint8_t)t55 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t55;
            edx = edx + 1u;
            goto L_1023b73b;
        }
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t55;
        edx = edx + 1u;
    }
E_1023b745:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(1u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t56 = IwNetLoginPhase_wait_mode(esi, 0u, 0u, esi, esi, (pnx_esp - 0x14u), 1u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t57 = (*out_edx);
    eax = t56;
    edx = t57;
E_1023b74f:
    if ((int32_t)eax < 0) goto L_1023bb06;
E_1023b75a:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t58 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t59 = (NT_SYS_getTotalModePhase(1u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
E_1023b767:
    if (arg_0xc == 0u)
    {
        edi = eax;
        eax = arg_0xc;
        goto L_1023b799;
    }
    edi = eax;
    eax = arg_0xc;
E_1023b774:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x13u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t62 = IwNetLoginPhase_wait_mode(esi, edi, edi, esi, esi, (pnx_esp - 0x14u), 0x13u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t63 = (*out_edx);
    eax = t62;
    edx = t63;
E_1023b77f:
    if ((int32_t)eax < 0) goto L_1023ba96;
E_1023b78a:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t64 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t65 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
E_1023b797:
    edi = eax + edi;
L_1023b799: ;
E_1023b799:
    if (ebx != 1u) goto L_1023b80e;
E_1023b79e:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t68 = IwNetLoginPhase_wait_mode(esi, edi, edi, esi, esi, (pnx_esp - 0x14u), 3u, ebp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t69 = (*out_edx);
    eax = t68;
    edx = t69;
E_1023b7a8:
    if ((int32_t)eax < 0) goto L_1023bb06;
E_1023b7b3:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(3u));
    loc_118 = 3u;
L_1023b7b5: ;
E_1023b7b5:
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t113 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t114 = (NT_SYS_getTotalModePhase(loc_118, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t115 = (*out_ecx);
    t116 = (*out_edx);
    eax = t114;
    ecx = t115;
    edx = t116;
L_1023b7c0: ;
E_1023b7c0:
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    IwLoadCharInfo(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t196 = (*out_ecx);
    t197 = (*out_edx);
    ecx = t196;
    edx = t197;
L_1023b7c5: ;
E_1023b7c5:
    t198 = (XI_GLOBAL(uint32_t, 0x1066905cu));
    xi_st32(XI_PTR(unsigned char *, t198) + (20), (uint32_t)(0x3f800000u));
    eax = t198;
    esi = 0xau;
L_1023b7d6: ;
E_1023b7d6:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t199 = LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t200 = (*out_ecx);
    t201 = (*out_edx);
    eax = t199;
    ecx = t200;
    edx = t201;
E_1023b7dd:
    if (esi != 1u)
    {
        esi = esi - 1u;
        goto L_1023b7d6;
    }
E_1023b7e3:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388354u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t202 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t203 = (*out_edx);
    eax = t202;
    edx = t203;
E_1023b7f2:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388340u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    (CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_1023b801:
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    return 0u;
L_1023b80e: ;
E_1023b80e:
    if (ebx != 2u) goto L_1023b82f;
E_1023b813:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(5u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t70 = IwNetLoginPhase_wait_mode(esi, edi, edi, esi, esi, (pnx_esp - 0x14u), 5u, ebp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_edx);
    eax = t70;
    edx = t71;
E_1023b81d:
    if ((int32_t)eax < 0) goto L_1023bb06;
E_1023b828:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(5u));
    loc_118 = 5u;
L_1023b9e0: ;
E_1023b9e0:
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t144 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t145 = (NT_SYS_getTotalModePhase(loc_118, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t146 = (*out_ecx);
    t147 = (*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
E_1023b9eb:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x13u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t148 = IwNetLoginPhase_wait_mode(esi, eax + edi, eax + edi, esi, esi, (pnx_esp - 0x14u), 0x13u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t149 = (*out_edx);
    edx = t149;
    edi = eax + edi;
    eax = t148;
E_1023b9f8:
    if ((int32_t)eax < 0) goto L_1023ba96;
E_1023ba03:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t150 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t151 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t152 = (*out_ecx);
    t153 = (*out_edx);
    eax = t151;
    ecx = t152;
    edx = t153;
E_1023ba10:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t154 = IwNetLoginPhase_wait_mode(esi, eax + edi, eax + edi, esi, esi, (pnx_esp - 0x14u), 2u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t155 = (*out_edx);
    eax = t154;
    edx = t155;
E_1023ba1d:
    if ((int32_t)eax < 0) goto L_1023ba96;
E_1023ba24:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(2u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t156 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    (NT_SYS_getTotalModePhase(2u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t157 = (*out_ecx);
    t158 = (*out_edx);
    ecx = t157;
    edx = t158;
E_1023ba31:
    goto L_1023b7c5;
L_1023b82f: ;
E_1023b82f:
    if (ebx != 3u) goto L_1023b933;
E_1023b838:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t72 = IwSetCharInfo(0u, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_1023b83d:
    if ((int32_t)eax >= 0)
    {
        ebp = eax;
        goto L_1023b879;
    }
E_1023b843:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388354u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t75 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_edx);
    eax = t75;
    edx = t76;
E_1023b852:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388340u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t77 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_1023b861:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x67u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t80 = (IwErrorConst(0x67u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t80;
E_1023b868:
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    return 0xffffffffu;
L_1023b879: ;
E_1023b879:
    if (xi_ld32(pnx_sp0 + (-260)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-260));
        goto L_1023b8af;
    }
    eax = xi_ld32(pnx_sp0 + (-260));
E_1023b881:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x14u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t81 = IwNetLoginPhase_wait_mode(esi, edi, edi, esi, esi, (pnx_esp - 0x14u), 0x14u, ebp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_ecx);
    t83 = (*out_edx);
    eax = t81;
    ecx = t82;
    edx = t83;
E_1023b88b:
    if ((int32_t)eax >= 0) goto L_1023b8a0;
E_1023b892:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t84 = (IwClearCharInfo(ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t85 = (*out_edx);
    eax = t84;
    edx = t85;
E_1023b898:
    goto L_1023bb06;
L_1023b8a0: ;
E_1023b8a0:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t86 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t87 = (NT_SYS_getTotalModePhase(0x14u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
E_1023b8ad:
    edi = eax + edi;
L_1023b8af: ;
E_1023b8af:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(4u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t90 = IwNetLoginPhase_wait_mode(esi, edi, edi, esi, esi, (pnx_esp - 0x14u), 4u, ebp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t91 = (*out_ecx);
    t92 = (*out_edx);
    eax = t90;
    ecx = t91;
    edx = t92;
E_1023b8b9:
    if ((int32_t)eax >= 0) goto L_1023b8ce;
E_1023b8c0:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t93 = (IwClearCharInfo(ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t94 = (*out_edx);
    eax = t93;
    edx = t94;
E_1023b8c6:
    goto L_1023bb06;
L_1023b8ce: ;
E_1023b8ce:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(4u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t95 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t96 = (NT_SYS_getTotalModePhase(4u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    eax = t96;
    ecx = t97;
    edx = t98;
E_1023b8db:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x13u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t99 = IwNetLoginPhase_wait_mode(esi, eax + edi, eax + edi, esi, esi, (pnx_esp - 0x14u), 0x13u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t100 = (*out_ecx);
    t101 = (*out_edx);
    ecx = t100;
    edx = t101;
    edi = eax + edi;
    eax = t99;
E_1023b8e8:
    if ((int32_t)eax >= 0) goto L_1023b8fd;
E_1023b8ef:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t102 = (IwClearCharInfo(ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t103 = (*out_edx);
    eax = t102;
    edx = t103;
E_1023b8f5:
L_1023ba96: ;
E_1023ba96:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388354u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t182 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t183 = (*out_edx);
    eax = t182;
    edx = t183;
E_1023baa5:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388340u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t184 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t185 = (*out_edx);
    eax = t184;
    edx = t185;
E_1023bab4:
    *out_eax = eax;
    *out_edx = edx;
    t186 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t187 = (gcLoginGetXiError((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t188 = (*out_ecx);
    t189 = (*out_edx);
    eax = t187;
    ecx = t188;
    edx = t189;
E_1023babf:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t190 = (IwErrorConst(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t191 = (*out_ecx);
    t192 = (*out_edx);
    eax = t190;
    ecx = t191;
    edx = t192;
E_1023bac5:
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0x73u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x118u;

    t193 = (IwErrorConst(0x73u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t194 = (*out_ecx);
    t195 = (*out_edx);
    eax = t193;
    ecx = t194;
    edx = t195;
E_1023bacc:
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x11cu;

    LobbyUi_WaitForState1(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1023bad3:
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    return 0xfffffffeu;
L_1023b8fd: ;
E_1023b8fd:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t104 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t105 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t106 = (*out_ecx);
    t107 = (*out_edx);
    eax = t105;
    ecx = t106;
    edx = t107;
E_1023b90a:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t108 = IwNetLoginPhase_wait_mode(esi, eax + edi, eax + edi, esi, esi, (pnx_esp - 0x14u), 2u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t109 = (*out_ecx);
    t110 = (*out_edx);
    eax = t108;
    ecx = t109;
    edx = t110;
E_1023b917:
    if ((int32_t)eax >= 0) goto L_1023b92c;
E_1023b91e:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t111 = (IwClearCharInfo(ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t112 = (*out_edx);
    eax = t111;
    edx = t112;
E_1023b924:
    goto L_1023ba96;
L_1023b92c: ;
E_1023b92c:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(2u));
    loc_118 = 2u;
    goto L_1023b7b5;
L_1023b933: ;
E_1023b933:
    if (ebx != 4u) goto L_1023b9b3;
E_1023b938:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t117 = IwSetCharInfo(0u, 0u, 0u, 0u, ebx, edi, edx, esi, 0u, 0u, 0u, 0u, ebx, edi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t118 = (*out_ecx);
    t119 = (*out_edx);
    eax = t117;
    ecx = t118;
    edx = t119;
E_1023b93d:
    if ((int32_t)eax >= 0)
    {
        ebp = eax;
        goto L_1023b979;
    }
E_1023b943:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388354u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t120 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388354u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t121 = (*out_edx);
    eax = t120;
    edx = t121;
E_1023b952:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x10388340u));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t122 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10388340u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t123 = (*out_ecx);
    t124 = (*out_edx);
    eax = t122;
    ecx = t123;
    edx = t124;
E_1023b961:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x67u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t125 = (IwErrorConst(0x67u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t125;
E_1023b968:
    *out_ebx = xi_ld32(pnx_sp0 + (-264));
    *out_esi = xi_ld32(pnx_sp0 + (-272));
    *out_edi = xi_ld32(pnx_sp0 + (-276));
    *out_ebp = xi_ld32(pnx_sp0 + (-268));
    return 0xffffffffu;
L_1023b979: ;
E_1023b979:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x14u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t126 = IwNetLoginPhase_wait_mode(esi, edi, edi, esi, esi, (pnx_esp - 0x14u), 0x14u, ebp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t127 = (*out_ecx);
    t128 = (*out_edx);
    eax = t126;
    ecx = t127;
    edx = t128;
E_1023b983:
    if ((int32_t)eax >= 0) goto L_1023b998;
E_1023b98a:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t129 = (IwClearCharInfo(ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t130 = (*out_edx);
    eax = t129;
    edx = t130;
E_1023b990:
    goto L_1023bb06;
L_1023b998: ;
E_1023b998:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x14u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t131 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t132 = (NT_SYS_getTotalModePhase(0x14u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t133 = (*out_ecx);
    t134 = (*out_edx);
    eax = t132;
    ecx = t133;
    edx = t134;
E_1023b9a5:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t135 = (IwClearCharInfo(ebp, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t136 = (*out_ecx);
    t137 = (*out_edx);
    eax = t135;
    ecx = t136;
    edx = t137;
E_1023b9ab:
    goto L_1023b7c0;
L_1023b9b3: ;
E_1023b9b3:
    if (ebx != 5u) goto L_1023ba36;
E_1023b9b8:
    xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    t138 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t139 = (NT_SYS_setChrName(ebp, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t140 = (*out_ecx);
    t141 = (*out_edx);
    eax = t139;
    ecx = t140;
    edx = t141;
E_1023b9c9:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x16u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t142 = IwNetLoginPhase_wait_mode(esi, edi, edi, esi, esi, (pnx_esp - 0x14u), 0x16u, ebp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t143 = (*out_edx);
    eax = t142;
    edx = t143;
E_1023b9d3:
    if ((int32_t)eax < 0) goto L_1023bb06;
E_1023b9de:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x16u));
    loc_118 = 0x16u;
    goto L_1023b9e0;
L_1023ba36: ;
E_1023ba36:
    if (ebx != 6u) goto L_1023b7c0;
E_1023ba3f:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x17u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t159 = IwNetLoginPhase_wait_mode(esi, edi, edi, esi, esi, (pnx_esp - 0x14u), 0x17u, ebp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t160 = (*out_edx);
    eax = t159;
    edx = t160;
E_1023ba49:
    if ((int32_t)eax < 0) goto L_1023bb06;
E_1023ba54:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x17u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t161 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t162 = (NT_SYS_getTotalModePhase(0x17u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t163 = (*out_ecx);
    t164 = (*out_edx);
    eax = t162;
    ecx = t163;
    edx = t164;
E_1023ba61:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x13u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t165 = IwNetLoginPhase_wait_mode(esi, eax + edi, eax + edi, esi, esi, (pnx_esp - 0x14u), 0x13u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t166 = (*out_edx);
    edx = t166;
    edi = eax + edi;
    eax = t165;
E_1023ba6e:
    if ((int32_t)eax < 0) goto L_1023ba96;
E_1023ba75:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0x13u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t167 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t168 = (NT_SYS_getTotalModePhase(0x13u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t169 = (*out_ecx);
    t170 = (*out_edx);
    eax = t168;
    ecx = t169;
    edx = t170;
E_1023ba82:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(2u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t171 = IwNetLoginPhase_wait_mode(esi, eax + edi, eax + edi, esi, esi, (pnx_esp - 0x14u), 2u, 0u, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t172 = (*out_edx);
    edx = t172;
    edi = eax + edi;
    eax = t171;
E_1023ba8f:
    if ((int32_t)eax >= 0) goto L_1023bae6;
    goto L_1023ba96;
L_1023bae6: ;
E_1023bae6:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t173 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t174 = (NT_SYS_getTotalModePhase(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t175 = (*out_ecx);
    t176 = (*out_edx);
    eax = t174;
    ecx = t175;
    edx = t176;
E_1023baf3:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(eax + edi));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
    *out_ebx = ebx;
    *out_ebp = ebp;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    t177 = IwNetLoginPhase_wait_mode(esi, eax + edi, eax + edi, esi, esi, (pnx_esp - 0x14u), 3u, ebp, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t178 = (*out_edx);
    eax = t177;
    edx = t178;
E_1023baff:
    if ((int32_t)eax >= 0) goto L_1023bb4d;
    goto L_1023bb06;
L_1023bb4d: ;
E_1023bb4d:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(3u));
    *out_ecx = (XI_GLOBAL(uint32_t, 0x103601bcu));
    *out_edx = edx;
    t179 = (XI_GLOBAL(uint32_t, 0x103601bcu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x114u);

    (NT_SYS_getTotalModePhase(3u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t180 = (*out_ecx);
    t181 = (*out_edx);
    ecx = t180;
    edx = t181;
E_1023bb5a:
    goto L_1023b7c5;
    return eax;
}
