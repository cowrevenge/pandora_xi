/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_HandleMenuKeys_101ab820.h"
#include "CTkInputCtrl_fn_10123a70_10123a70.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "FitFont_ReturnFalse_1025e040.h"
#include "FsTextInput_isInputOn_101b5c90.h"

void TextInputFiles_HandleMenuKeys(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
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
    ;
    switch (pnx_entry)
    {
    case 0x101ab829u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101ab829;
    case 0x101ab838u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101ab838;
    case 0x101ab846u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); goto E_101ab846;
    case 0x101ab84bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101ab84b;
    case 0x101ab853u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101ab853;
    case 0x101ab860u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab860;
    case 0x101ab867u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab867;
    case 0x101ab86bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab86b;
    case 0x101ab878u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab878;
    case 0x101ab87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab87f;
    case 0x101ab883u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab883;
    case 0x101ab890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab890;
    case 0x101ab897u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab897;
    case 0x101ab89bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab89b;
    case 0x101ab8a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8a8;
    case 0x101ab8afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8af;
    case 0x101ab8b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8b1;
    case 0x101ab8bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8bb;
    case 0x101ab8cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8cb;
    case 0x101ab8d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8d2;
    case 0x101ab8deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8de;
    case 0x101ab8eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8ee;
    case 0x101ab8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8f5;
    case 0x101ab901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab901;
    case 0x101ab911u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab911;
    case 0x101ab918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab918;
    case 0x101ab924u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab924;
    case 0x101ab934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab934;
    case 0x101ab93bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab93b;
    case 0x101ab947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab947;
    case 0x101ab957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab957;
    case 0x101ab95eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab95e;
    case 0x101ab96eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab96e;
    case 0x101ab975u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab975;
    case 0x101ab981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab981;
    case 0x101ab986u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab986;
    case 0x101ab98cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ab98c;
    case 0x101ab990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ab990;
    case 0x101ab992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ab992;
    case 0x101ab99eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab99e;
    case 0x101ab9a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9a5;
    case 0x101ab9b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9b1;
    case 0x101ab9beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9be;
    case 0x101ab9c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9c5;
    case 0x101ab9d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9d1;
    case 0x101ab9deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9de;
    case 0x101ab9e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9e5;
    case 0x101ab9f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9f1;
    case 0x101ab9feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9fe;
    case 0x101aba05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba05;
    case 0x101aba11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba11;
    case 0x101aba1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba1e;
    case 0x101aba25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba25;
    case 0x101aba31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba31;
    case 0x101aba3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba3e;
    case 0x101aba45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba45;
    case 0x101aba51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba51;
    case 0x101aba61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba61;
    case 0x101aba68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba68;
    case 0x101aba74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba74;
    case 0x101aba84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba84;
    case 0x101aba8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba8b;
    case 0x101aba97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba97;
    case 0x101abaa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abaa4;
    case 0x101abaabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abaab;
    case 0x101abab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abab7;
    case 0x101abac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abac4;
    case 0x101abacbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abacb;
    case 0x101abad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abad7;
    case 0x101abae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abae4;
    case 0x101abaebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abaeb;
    case 0x101abaf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abaf7;
    case 0x101abb04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb04;
    case 0x101abb0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb0b;
    case 0x101abb17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb17;
    case 0x101abb24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb24;
    case 0x101abb2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb2b;
    case 0x101abb37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb37;
    default: break;
    }
E_101ab820:
    t1 = xi_ld8(self + (0));
    if ((uint8_t)t1 != 0u)
    {
E_101ab829:
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (196)) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
            ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (196));
            edx = in_edx;
            goto L_101ab853;
        }
        eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
E_101ab838:
        if ((XI_GLOBAL(uint32_t, 0x10662d40u)) == 0u) goto L_101abb37;
        ecx = (XI_GLOBAL(uint32_t, 0x10662d40u));
E_101ab846:
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t2 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
E_101ab84b:
        if ((uint8_t)eax == 0u) goto L_101abb37;
L_101ab853: ;
E_101ab853:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t5 = CTkInputCtrl_fn_10123a70(0x3eu, 0x2bu, 0u, (*out_edx), (pnx_esp - 0x14u), 0x2bu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        eax = t5;
        ecx = t6;
        edx = t7;
E_101ab860:
        if ((uint8_t)eax == 0u) goto L_101ab86b;
E_101ab867:
        loc_4 = 2u;
L_101ab8b1: ;
E_101ab8b1:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t17 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), loc_4, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
L_101ab8bb: ;
E_101ab8bb:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t20 = CTkInputCtrl_fn_10123a70(0x3eu, 0x93u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x93u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t21 = (*out_ecx);
        t22 = (*out_edx);
        eax = t20;
        ecx = t21;
        edx = t22;
E_101ab8cb:
        if ((uint8_t)eax != 0u)
        {
E_101ab8d2:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t23 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 5u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t24 = (*out_ecx);
            t25 = (*out_edx);
            eax = t23;
            ecx = t24;
            edx = t25;
        }
E_101ab8de:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t26 = CTkInputCtrl_fn_10123a70(0x3eu, 0x93u, 0u, (*out_edx), (pnx_esp - 0x14u), 0x93u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
E_101ab8ee:
        if ((uint8_t)eax != 0u)
        {
E_101ab8f5:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t29 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x1du, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t30 = (*out_ecx);
            t31 = (*out_edx);
            eax = t29;
            ecx = t30;
            edx = t31;
        }
E_101ab901:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t32 = CTkInputCtrl_fn_10123a70(0x3eu, 0x93u, 5u, (*out_edx), (pnx_esp - 0x14u), 0x93u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_ecx);
        t34 = (*out_edx);
        eax = t32;
        ecx = t33;
        edx = t34;
E_101ab911:
        if ((uint8_t)eax != 0u)
        {
E_101ab918:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t35 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x20u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            eax = t35;
            ecx = t36;
            edx = t37;
        }
E_101ab924:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t38 = CTkInputCtrl_fn_10123a70(0x3eu, 0x94u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x94u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t39 = (*out_ecx);
        t40 = (*out_edx);
        eax = t38;
        ecx = t39;
        edx = t40;
E_101ab934:
        if ((uint8_t)eax != 0u)
        {
E_101ab93b:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t41 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 6u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t42 = (*out_ecx);
            t43 = (*out_edx);
            eax = t41;
            ecx = t42;
            edx = t43;
        }
E_101ab947:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t44 = CTkInputCtrl_fn_10123a70(0x3eu, 0x94u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x94u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
E_101ab957:
        if ((uint8_t)eax != 0u) goto L_101ab975;
E_101ab95e:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t47 = CTkInputCtrl_fn_10123a70(0x3eu, 0x8cu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x8cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t48 = (*out_ecx);
        t49 = (*out_edx);
        eax = t47;
        ecx = t48;
        edx = t49;
E_101ab96e:
        if ((uint8_t)eax == 0u) goto L_101ab981;
L_101ab975: ;
E_101ab975:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t50 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x1eu, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        t51 = (*out_ecx);
        t52 = (*out_edx);
        eax = t50;
        ecx = t51;
        edx = t52;
L_101ab981: ;
E_101ab981:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t53 = (FitFont_ReturnFalse((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t54 = (*out_ecx);
        t55 = (*out_edx);
        eax = t53;
        ecx = t54;
        edx = t55;
E_101ab986:
        if ((uint8_t)eax == 0u)
        {
E_101ab990:
            loc_8 = 1u;
        }
        else
        {
E_101ab98c:
            loc_8 = 5u;
        }
E_101ab992:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t56 = CTkInputCtrl_fn_10123a70(0x3eu, 0x94u, loc_8, (*out_edx), (pnx_esp - 0x14u), 0x94u, 1u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_ecx);
        t58 = (*out_edx);
        eax = t56;
        ecx = t57;
        edx = t58;
E_101ab99e:
        if ((uint8_t)eax != 0u)
        {
E_101ab9a5:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t59 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x1fu, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t60 = (*out_ecx);
            t61 = (*out_edx);
            eax = t59;
            ecx = t60;
            edx = t61;
        }
E_101ab9b1:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t62 = CTkInputCtrl_fn_10123a70(0x3eu, 0x18u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x18u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t63 = (*out_ecx);
        t64 = (*out_edx);
        eax = t62;
        ecx = t63;
        edx = t64;
E_101ab9be:
        if ((uint8_t)eax != 0u)
        {
E_101ab9c5:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t65 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 7u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t66 = (*out_ecx);
            t67 = (*out_edx);
            eax = t65;
            ecx = t66;
            edx = t67;
        }
E_101ab9d1:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t68 = CTkInputCtrl_fn_10123a70(0x3eu, 0x11u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x11u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t69 = (*out_ecx);
        t70 = (*out_edx);
        eax = t68;
        ecx = t69;
        edx = t70;
E_101ab9de:
        if ((uint8_t)eax != 0u)
        {
E_101ab9e5:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t71 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 8u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t72 = (*out_ecx);
            t73 = (*out_edx);
            eax = t71;
            ecx = t72;
            edx = t73;
        }
E_101ab9f1:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t74 = CTkInputCtrl_fn_10123a70(0x3eu, 0x1eu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x1eu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t75 = (*out_ecx);
        t76 = (*out_edx);
        eax = t74;
        ecx = t75;
        edx = t76;
E_101ab9fe:
        if ((uint8_t)eax != 0u)
        {
E_101aba05:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t77 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x11u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t78 = (*out_ecx);
            t79 = (*out_edx);
            eax = t77;
            ecx = t78;
            edx = t79;
        }
E_101aba11:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t80 = CTkInputCtrl_fn_10123a70(0x3eu, 0x1fu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x1fu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t81 = (*out_ecx);
        t82 = (*out_edx);
        eax = t80;
        ecx = t81;
        edx = t82;
E_101aba1e:
        if ((uint8_t)eax != 0u)
        {
E_101aba25:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t83 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x15u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t84 = (*out_ecx);
            t85 = (*out_edx);
            eax = t83;
            ecx = t84;
            edx = t85;
        }
E_101aba31:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t86 = CTkInputCtrl_fn_10123a70(0x3eu, 0x14u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x14u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t87 = (*out_ecx);
        t88 = (*out_edx);
        eax = t86;
        ecx = t87;
        edx = t88;
E_101aba3e:
        if ((uint8_t)eax != 0u)
        {
E_101aba45:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t89 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x12u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t90 = (*out_ecx);
            t91 = (*out_edx);
            eax = t89;
            ecx = t90;
            edx = t91;
        }
E_101aba51:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t92 = CTkInputCtrl_fn_10123a70(0x3eu, 0x86u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x86u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t93 = (*out_ecx);
        t94 = (*out_edx);
        eax = t92;
        ecx = t93;
        edx = t94;
E_101aba61:
        if ((uint8_t)eax != 0u)
        {
E_101aba68:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t95 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xau, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t96 = (*out_ecx);
            t97 = (*out_edx);
            eax = t95;
            ecx = t96;
            edx = t97;
        }
E_101aba74:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t98 = CTkInputCtrl_fn_10123a70(0x3eu, 0x85u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x85u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t99 = (*out_ecx);
        t100 = (*out_edx);
        eax = t98;
        ecx = t99;
        edx = t100;
E_101aba84:
        if ((uint8_t)eax != 0u)
        {
E_101aba8b:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t101 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xbu, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t102 = (*out_ecx);
            t103 = (*out_edx);
            eax = t101;
            ecx = t102;
            edx = t103;
        }
E_101aba97:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t104 = CTkInputCtrl_fn_10123a70(0x3eu, 0x22u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x22u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t105 = (*out_ecx);
        t106 = (*out_edx);
        eax = t104;
        ecx = t105;
        edx = t106;
E_101abaa4:
        if ((uint8_t)eax != 0u)
        {
E_101abaab:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t107 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xcu, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t108 = (*out_ecx);
            t109 = (*out_edx);
            eax = t107;
            ecx = t108;
            edx = t109;
        }
E_101abab7:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t110 = CTkInputCtrl_fn_10123a70(0x3eu, 0x24u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x24u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t111 = (*out_ecx);
        t112 = (*out_edx);
        eax = t110;
        ecx = t111;
        edx = t112;
E_101abac4:
        if ((uint8_t)eax != 0u)
        {
E_101abacb:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t113 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xeu, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t114 = (*out_ecx);
            t115 = (*out_edx);
            eax = t113;
            ecx = t114;
            edx = t115;
        }
E_101abad7:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t116 = CTkInputCtrl_fn_10123a70(0x3eu, 0x25u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x25u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t117 = (*out_ecx);
        t118 = (*out_edx);
        eax = t116;
        ecx = t117;
        edx = t118;
E_101abae4:
        if ((uint8_t)eax != 0u)
        {
E_101abaeb:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t119 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xfu, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t120 = (*out_ecx);
            t121 = (*out_edx);
            eax = t119;
            ecx = t120;
            edx = t121;
        }
E_101abaf7:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t122 = CTkInputCtrl_fn_10123a70(0x3eu, 0x26u, 1u, (*out_edx), (pnx_esp - 0x14u), 0x26u, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t123 = (*out_ecx);
        t124 = (*out_edx);
        eax = t122;
        ecx = t123;
        edx = t124;
E_101abb04:
        if ((uint8_t)eax != 0u)
        {
E_101abb0b:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            t125 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x10u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
            t126 = (*out_ecx);
            t127 = (*out_edx);
            eax = t125;
            ecx = t126;
            edx = t127;
        }
E_101abb17:
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t128 = CTkInputCtrl_fn_10123a70(0x3eu, 0x2fu, 1u, (*out_edx), (pnx_esp - 0x14u), 0x2fu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t129 = (*out_edx);
        eax = t128;
        edx = t129;
E_101abb24:
        if ((uint8_t)eax != 0u)
        {
E_101abb2b:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

            CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x13u, 0u, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
        }
    }
L_101abb37: ;
E_101abb37:
    return;
L_101ab86b: ;
E_101ab86b:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;

    t8 = CTkInputCtrl_fn_10123a70(0x3eu, 0x2cu, 0u, (*out_edx), (pnx_esp - 0x14u), 0x2cu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_101ab878:
    if ((uint8_t)eax == 0u) goto L_101ab883;
E_101ab87f:
    loc_4 = 1u;
    goto L_101ab8b1;
L_101ab883: ;
E_101ab883:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;

    t11 = CTkInputCtrl_fn_10123a70(0x3eu, 0x2eu, 0u, (*out_edx), (pnx_esp - 0x14u), 0x2eu, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_101ab890:
    if ((uint8_t)eax == 0u) goto L_101ab89b;
E_101ab897:
    loc_4 = 4u;
    goto L_101ab8b1;
L_101ab89b: ;
E_101ab89b:
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x0u;

    t14 = CTkInputCtrl_fn_10123a70(0x3eu, 0x2du, 0u, (*out_edx), (pnx_esp - 0x14u), 0x2du, 0xffffffffu, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_101ab8a8:
    if ((uint8_t)eax == 0u) goto L_101ab8bb;
E_101ab8af:
    loc_4 = 3u;
    goto L_101ab8b1;
}
