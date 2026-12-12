/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ab820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_HandleMenuKeys_101ab820.h"
#include "CTkMenuMng_OnKeyDown_1015dd00.h"
#include "FsTextInput_isInputOn_101b5c90.h"

void TextInputFiles_HandleMenuKeys(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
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
    case 0x101ab829u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_101ab829;
    case 0x101ab838u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_101ab838;
    case 0x101ab846u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; goto E_101ab846;
    case 0x101ab84bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101ab84b;
    case 0x101ab853u: eax = in_eax; ecx = in_ecx; edx = machine_edx; goto E_101ab853;
    case 0x101ab860u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab860;
    case 0x101ab867u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab867;
    case 0x101ab86bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab86b;
    case 0x101ab878u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab878;
    case 0x101ab87fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab87f;
    case 0x101ab883u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab883;
    case 0x101ab890u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab890;
    case 0x101ab897u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab897;
    case 0x101ab89bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab89b;
    case 0x101ab8a8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8a8;
    case 0x101ab8afu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8af;
    case 0x101ab8b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8b1;
    case 0x101ab8bbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8bb;
    case 0x101ab8cbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8cb;
    case 0x101ab8d2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8d2;
    case 0x101ab8deu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8de;
    case 0x101ab8eeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8ee;
    case 0x101ab8f5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab8f5;
    case 0x101ab901u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab901;
    case 0x101ab911u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab911;
    case 0x101ab918u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab918;
    case 0x101ab924u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab924;
    case 0x101ab934u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab934;
    case 0x101ab93bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab93b;
    case 0x101ab947u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab947;
    case 0x101ab957u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab957;
    case 0x101ab95eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab95e;
    case 0x101ab96eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab96e;
    case 0x101ab975u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab975;
    case 0x101ab981u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab981;
    case 0x101ab986u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab986;
    case 0x101ab98cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ab98c;
    case 0x101ab990u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ab990;
    case 0x101ab992u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_101ab992;
    case 0x101ab99eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab99e;
    case 0x101ab9a5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9a5;
    case 0x101ab9b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9b1;
    case 0x101ab9beu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9be;
    case 0x101ab9c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9c5;
    case 0x101ab9d1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9d1;
    case 0x101ab9deu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9de;
    case 0x101ab9e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9e5;
    case 0x101ab9f1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9f1;
    case 0x101ab9feu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101ab9fe;
    case 0x101aba05u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba05;
    case 0x101aba11u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba11;
    case 0x101aba1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba1e;
    case 0x101aba25u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba25;
    case 0x101aba31u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba31;
    case 0x101aba3eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba3e;
    case 0x101aba45u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba45;
    case 0x101aba51u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba51;
    case 0x101aba61u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba61;
    case 0x101aba68u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba68;
    case 0x101aba74u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba74;
    case 0x101aba84u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba84;
    case 0x101aba8bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba8b;
    case 0x101aba97u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101aba97;
    case 0x101abaa4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abaa4;
    case 0x101abaabu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abaab;
    case 0x101abab7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abab7;
    case 0x101abac4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abac4;
    case 0x101abacbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abacb;
    case 0x101abad7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abad7;
    case 0x101abae4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abae4;
    case 0x101abaebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abaeb;
    case 0x101abaf7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abaf7;
    case 0x101abb04u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb04;
    case 0x101abb0bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb0b;
    case 0x101abb17u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb17;
    case 0x101abb24u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb24;
    case 0x101abb2bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb2b;
    case 0x101abb37u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101abb37;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t2 = (FsTextInput_isInputOn(XI_CAST(uint32_t *, ecx), &pnx_callee_eax), 0u);
        t3 = in_ecx;
        t4 = machine_edx;
        eax = t2;
        ecx = t3;
        edx = t4;
E_101ab84b:
        if ((uint8_t)eax == 0u) goto L_101abb37;
L_101ab853: ;
E_101ab853:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t5 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x2bu, 0u, 0xffffffffu);
        t6 = in_ecx;
        t7 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t17 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), loc_4, edx, edx, &pnx_callee_edx);
        t18 = in_ecx;
        t19 = machine_edx;
        eax = t17;
        ecx = t18;
        edx = t19;
L_101ab8bb: ;
E_101ab8bb:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t20 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x93u, 1u, 0xffffffffu);
        t21 = in_ecx;
        t22 = machine_edx;
        eax = t20;
        ecx = t21;
        edx = t22;
E_101ab8cb:
        if ((uint8_t)eax != 0u)
        {
E_101ab8d2:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t23 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 5u, edx, edx, &pnx_callee_edx);
            t24 = in_ecx;
            t25 = machine_edx;
            eax = t23;
            ecx = t24;
            edx = t25;
        }
E_101ab8de:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t26 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x93u, 0u, 0xffffffffu);
        t27 = in_ecx;
        t28 = machine_edx;
        eax = t26;
        ecx = t27;
        edx = t28;
E_101ab8ee:
        if ((uint8_t)eax != 0u)
        {
E_101ab8f5:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t29 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x1du, edx, edx, &pnx_callee_edx);
            t30 = in_ecx;
            t31 = machine_edx;
            eax = t29;
            ecx = t30;
            edx = t31;
        }
E_101ab901:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t32 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x93u, 5u, 0xffffffffu);
        t33 = in_ecx;
        t34 = machine_edx;
        eax = t32;
        ecx = t33;
        edx = t34;
E_101ab911:
        if ((uint8_t)eax != 0u)
        {
E_101ab918:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t35 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x20u, edx, edx, &pnx_callee_edx);
            t36 = in_ecx;
            t37 = machine_edx;
            eax = t35;
            ecx = t36;
            edx = t37;
        }
E_101ab924:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t38 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x94u, 1u, 0xffffffffu);
        t39 = in_ecx;
        t40 = machine_edx;
        eax = t38;
        ecx = t39;
        edx = t40;
E_101ab934:
        if ((uint8_t)eax != 0u)
        {
E_101ab93b:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t41 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 6u, edx, edx, &pnx_callee_edx);
            t42 = in_ecx;
            t43 = machine_edx;
            eax = t41;
            ecx = t42;
            edx = t43;
        }
E_101ab947:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t44 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x94u, 1u, 0u);
        t45 = in_ecx;
        t46 = machine_edx;
        eax = t44;
        ecx = t45;
        edx = t46;
E_101ab957:
        if ((uint8_t)eax != 0u) goto L_101ab975;
E_101ab95e:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t47 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x8cu, 1u, 0xffffffffu);
        t48 = in_ecx;
        t49 = machine_edx;
        eax = t47;
        ecx = t48;
        edx = t49;
E_101ab96e:
        if ((uint8_t)eax == 0u) goto L_101ab981;
L_101ab975: ;
E_101ab975:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t50 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x1eu, edx, edx, &pnx_callee_edx);
        t51 = in_ecx;
        t52 = machine_edx;
        eax = t50;
        ecx = t51;
        edx = t52;
L_101ab981: ;
E_101ab981:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t53 = ((uint32_t (*)(void))(uintptr_t)0x1025e040u)();
        t54 = in_ecx;
        t55 = machine_edx;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t56 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x94u, loc_8, 1u);
        t57 = in_ecx;
        t58 = machine_edx;
        eax = t56;
        ecx = t57;
        edx = t58;
E_101ab99e:
        if ((uint8_t)eax != 0u)
        {
E_101ab9a5:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t59 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x1fu, edx, edx, &pnx_callee_edx);
            t60 = in_ecx;
            t61 = machine_edx;
            eax = t59;
            ecx = t60;
            edx = t61;
        }
E_101ab9b1:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t62 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x18u, 1u, 0xffffffffu);
        t63 = in_ecx;
        t64 = machine_edx;
        eax = t62;
        ecx = t63;
        edx = t64;
E_101ab9be:
        if ((uint8_t)eax != 0u)
        {
E_101ab9c5:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t65 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 7u, edx, edx, &pnx_callee_edx);
            t66 = in_ecx;
            t67 = machine_edx;
            eax = t65;
            ecx = t66;
            edx = t67;
        }
E_101ab9d1:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t68 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x11u, 1u, 0xffffffffu);
        t69 = in_ecx;
        t70 = machine_edx;
        eax = t68;
        ecx = t69;
        edx = t70;
E_101ab9de:
        if ((uint8_t)eax != 0u)
        {
E_101ab9e5:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t71 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 8u, edx, edx, &pnx_callee_edx);
            t72 = in_ecx;
            t73 = machine_edx;
            eax = t71;
            ecx = t72;
            edx = t73;
        }
E_101ab9f1:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t74 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x1eu, 1u, 0xffffffffu);
        t75 = in_ecx;
        t76 = machine_edx;
        eax = t74;
        ecx = t75;
        edx = t76;
E_101ab9fe:
        if ((uint8_t)eax != 0u)
        {
E_101aba05:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t77 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x11u, edx, edx, &pnx_callee_edx);
            t78 = in_ecx;
            t79 = machine_edx;
            eax = t77;
            ecx = t78;
            edx = t79;
        }
E_101aba11:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t80 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x1fu, 1u, 0xffffffffu);
        t81 = in_ecx;
        t82 = machine_edx;
        eax = t80;
        ecx = t81;
        edx = t82;
E_101aba1e:
        if ((uint8_t)eax != 0u)
        {
E_101aba25:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t83 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x15u, edx, edx, &pnx_callee_edx);
            t84 = in_ecx;
            t85 = machine_edx;
            eax = t83;
            ecx = t84;
            edx = t85;
        }
E_101aba31:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t86 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x14u, 1u, 0xffffffffu);
        t87 = in_ecx;
        t88 = machine_edx;
        eax = t86;
        ecx = t87;
        edx = t88;
E_101aba3e:
        if ((uint8_t)eax != 0u)
        {
E_101aba45:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t89 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x12u, edx, edx, &pnx_callee_edx);
            t90 = in_ecx;
            t91 = machine_edx;
            eax = t89;
            ecx = t90;
            edx = t91;
        }
E_101aba51:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t92 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x86u, 1u, 0xffffffffu);
        t93 = in_ecx;
        t94 = machine_edx;
        eax = t92;
        ecx = t93;
        edx = t94;
E_101aba61:
        if ((uint8_t)eax != 0u)
        {
E_101aba68:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t95 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xau, edx, edx, &pnx_callee_edx);
            t96 = in_ecx;
            t97 = machine_edx;
            eax = t95;
            ecx = t96;
            edx = t97;
        }
E_101aba74:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t98 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x85u, 1u, 0xffffffffu);
        t99 = in_ecx;
        t100 = machine_edx;
        eax = t98;
        ecx = t99;
        edx = t100;
E_101aba84:
        if ((uint8_t)eax != 0u)
        {
E_101aba8b:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t101 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xbu, edx, edx, &pnx_callee_edx);
            t102 = in_ecx;
            t103 = machine_edx;
            eax = t101;
            ecx = t102;
            edx = t103;
        }
E_101aba97:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t104 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x22u, 1u, 0xffffffffu);
        t105 = in_ecx;
        t106 = machine_edx;
        eax = t104;
        ecx = t105;
        edx = t106;
E_101abaa4:
        if ((uint8_t)eax != 0u)
        {
E_101abaab:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t107 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xcu, edx, edx, &pnx_callee_edx);
            t108 = in_ecx;
            t109 = machine_edx;
            eax = t107;
            ecx = t108;
            edx = t109;
        }
E_101abab7:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t110 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x24u, 1u, 0xffffffffu);
        t111 = in_ecx;
        t112 = machine_edx;
        eax = t110;
        ecx = t111;
        edx = t112;
E_101abac4:
        if ((uint8_t)eax != 0u)
        {
E_101abacb:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t113 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xeu, edx, edx, &pnx_callee_edx);
            t114 = in_ecx;
            t115 = machine_edx;
            eax = t113;
            ecx = t114;
            edx = t115;
        }
E_101abad7:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t116 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x25u, 1u, 0xffffffffu);
        t117 = in_ecx;
        t118 = machine_edx;
        eax = t116;
        ecx = t117;
        edx = t118;
E_101abae4:
        if ((uint8_t)eax != 0u)
        {
E_101abaeb:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t119 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0xfu, edx, edx, &pnx_callee_edx);
            t120 = in_ecx;
            t121 = machine_edx;
            eax = t119;
            ecx = t120;
            edx = t121;
        }
E_101abaf7:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t122 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x26u, 1u, 0xffffffffu);
        t123 = in_ecx;
        t124 = machine_edx;
        eax = t122;
        ecx = t123;
        edx = t124;
E_101abb04:
        if ((uint8_t)eax != 0u)
        {
E_101abb0b:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            t125 = CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x10u, edx, edx, &pnx_callee_edx);
            t126 = in_ecx;
            t127 = machine_edx;
            eax = t125;
            ecx = t126;
            edx = t127;
        }
E_101abb17:
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t128 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x2fu, 1u, 0xffffffffu);
        t129 = machine_edx;
        eax = t128;
        edx = t129;
E_101abb24:
        if ((uint8_t)eax != 0u)
        {
E_101abb2b:
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

            CTkMenuMng_OnKeyDown(XI_CAST(unsigned char *, 0x10621838u), 0x13u, edx, edx, &pnx_callee_edx);
        }
    }
L_101abb37: ;
E_101abb37:
    return;
L_101ab86b: ;
E_101ab86b:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t8 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x2cu, 0u, 0xffffffffu);
    t9 = in_ecx;
    t10 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t11 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x2eu, 0u, 0xffffffffu);
    t12 = in_ecx;
    t13 = machine_edx;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10123a70u)(0x3eu, 0x2du, 0u, 0xffffffffu);
    t15 = in_ecx;
    t16 = machine_edx;
    eax = t14;
    ecx = t15;
    edx = t16;
E_101ab8a8:
    if ((uint8_t)eax == 0u) goto L_101ab8bb;
E_101ab8af:
    loc_4 = 3u;
    goto L_101ab8b1;
}
