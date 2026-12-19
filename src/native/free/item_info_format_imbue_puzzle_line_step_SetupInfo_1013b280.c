/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013b280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_info_format_imbue_puzzle_line_step_SetupInfo_1013b280.h"
#include "CTkItemInfo_SetupInfo_1013b010.h"
#include "XiAtelMess_expand_entry_text_101c8450.h"
#include "fn_10312031_10312031.h"
#include "item_info_element_tags_1013b9c0.h"

void item_info_format_imbue_puzzle_line_step_SetupInfo(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[180];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 140;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    unsigned of;
    unsigned pf;
    unsigned sf;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1013b29au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b29a;
    case 0x1013b2a8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; in_ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b2a8;
    case 0x1013b2b1u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; in_ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b2b1;
    case 0x1013b2c4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b2c4;
    case 0x1013b2cbu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b2cb;
    case 0x1013b2d2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b2d2;
    case 0x1013b2e6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b2e6;
    case 0x1013b2f4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b2f4;
    case 0x1013b307u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1013b307;
    case 0x1013b31fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b31f;
    case 0x1013b329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b329;
    case 0x1013b332u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b332;
    case 0x1013b343u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1013b343;
    case 0x1013b371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1013b371;
    case 0x1013b3acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b3ac;
    case 0x1013b3c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b3c4;
    case 0x1013b3cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b3cd;
    case 0x1013b3d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b3d1;
    case 0x1013b3eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b3ea;
    case 0x1013b403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b403;
    case 0x1013b408u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b408;
    case 0x1013b41cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-68))); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b41c;
    case 0x1013b42au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b42a;
    case 0x1013b433u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b433;
    case 0x1013b444u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1013b444;
    case 0x1013b472u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1013b472;
    case 0x1013b4adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b4ad;
    case 0x1013b4c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b4c5;
    case 0x1013b4ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b4ce;
    case 0x1013b4d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b4d2;
    case 0x1013b4ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b4eb;
    case 0x1013b504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b504;
    case 0x1013b509u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b509;
    case 0x1013b513u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b513;
    case 0x1013b51fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b51f;
    case 0x1013b529u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b529;
    case 0x1013b53fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b53f;
    case 0x1013b54au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b54a;
    case 0x1013b54fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-68))); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b54f;
    case 0x1013b559u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-68))); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b559;
    case 0x1013b560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b560;
    case 0x1013b575u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1013b575;
    case 0x1013b5a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); goto E_1013b5a3;
    case 0x1013b5edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b5ed;
    case 0x1013b601u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b601;
    case 0x1013b62eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b62e;
    case 0x1013b633u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b633;
    case 0x1013b63fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b63f;
    case 0x1013b66eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b66e;
    case 0x1013b676u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b676;
    case 0x1013b680u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b680;
    case 0x1013b690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b690;
    case 0x1013b6a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b6a3;
    case 0x1013b6a8u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b6a8;
    case 0x1013b6b2u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b6b2;
    case 0x1013b6c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_1013b6c1;
    case 0x1013b6d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_1013b6d0;
    case 0x1013b6d8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b6d8;
    case 0x1013b6e6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b6e6;
    case 0x1013b6f0u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b6f0;
    case 0x1013b6fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b6fa;
    case 0x1013b729u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b729;
    case 0x1013b742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b742;
    case 0x1013b775u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b775;
    case 0x1013b78eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b78e;
    case 0x1013b7aau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b7aa;
    case 0x1013b7b2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b7b2;
    case 0x1013b7bbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b7bb;
    case 0x1013b7c5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b7c5;
    case 0x1013b7dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b7db;
    case 0x1013b7dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b7df;
    case 0x1013b802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_1013b802;
    case 0x1013b80au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b80a;
    case 0x1013b829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_1013b829;
    case 0x1013b831u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b831;
    case 0x1013b83du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b83d;
    case 0x1013b84du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b84d;
    case 0x1013b857u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b857;
    case 0x1013b86du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b86d;
    case 0x1013b87fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b87f;
    case 0x1013b89bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b89b;
    case 0x1013b8a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b8a3;
    case 0x1013b8bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b8bb;
    case 0x1013b8c3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b8c3;
    case 0x1013b8cfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebp = xi_ld32(pnx_sp0 + (-84)); in_edi = xi_ld32(pnx_sp0 + (-80)); in_esi = xi_ld32(pnx_sp0 + (-76)); in_ebx = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-84)); *out_ebx = xi_ld32(pnx_sp0 + (-72)); *out_edi = xi_ld32(pnx_sp0 + (-80)); *out_esi = xi_ld32(pnx_sp0 + (-76)); goto E_1013b8cf;
    case 0x1013b8d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b8d9;
    case 0x1013b8e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b8e7;
    case 0x1013b8eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b8ee;
    case 0x1013b8f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b8f5;
    case 0x1013b8fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b8fc;
    case 0x1013b903u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b903;
    case 0x1013b90au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b90a;
    case 0x1013b90fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b90f;
    case 0x1013b92eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b92e;
    case 0x1013b933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b933;
    case 0x1013b945u: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b945;
    case 0x1013b94cu: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b94c;
    case 0x1013b94du: eax = (*out_eax); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b94d;
    case 0x1013b953u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1013b953;
    case 0x1013b956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_1013b956;
    case 0x1013b968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); goto E_1013b968;
    case 0x1013b991u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b991;
    case 0x1013b99bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); goto E_1013b99b;
    case 0x1013b99fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1013b99f;
    default: break;
    }
E_1013b280:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(uintptr_t)(self));
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
        ebp = in_ebp;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_1013b99f;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
E_1013b29a:
    if (arg_0x14 == 0u)
    {
        ebp = in_ebp;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_1013b99f;
    }
    ebx = arg_0x14;
E_1013b2a8:
    t1 = xi_ld32(self + (24));
    if (t1 == 0u)
    {
        ebp = in_ebp;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        goto L_1013b99f;
    }
E_1013b2b1:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebp));
    if (arg_0x4 == 1u)
    {
        ebp = arg_0xc - 1u;
        goto L_1013b6a8;
    }
    eax = arg_0x4 - 1u;
    ebp = arg_0xc - 1u;
E_1013b2c4:
    if (eax == 1u)
    {
        eax = eax - 1u;
E_1013b676:
        t71 = arg_0x10;
        if ((int32_t)t71 <= 0)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = 0u;
            loc_48 = in_ebx;
            loc_4c = in_esi;
            loc_50 = in_edi;
            loc_54 = in_ebp;
        }
        else
        {
E_1013b680:
            t72 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t72));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-92), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            t73 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
            xi_st32(pnx_sp0 + (-112), xi_ld32(pnx_sp0 + (-84)));
    t74 = (uint32_t)(uintptr_t)(CTkItemInfo_SetupInfo(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, ebp, t73, t72, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
            t75 = (*out_edx);
            eax = t74;
            edx = t75;
E_1013b690:
            t76 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(t76));
            t77 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
            xi_st32(pnx_sp0 + (-92), (uint32_t)(t77));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp - eax));
            xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
            *out_ebx = ebx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
            CTkItemInfo_SetupInfo(0u, (unsigned char *)(uintptr_t)(uintptr_t)(self), arg2, ebp - eax, t77, t76, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t78 = (*out_ecx);
            t79 = (*out_edx);
            ecx = t78;
            edx = t79;
E_1013b6a3:
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
        }
    }
    else
    {
        eax = eax - 1u;
E_1013b2cb:
        if (eax == 1u)
        {
E_1013b633:
            t64 = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
            if ((int32_t)t64 <= 0)
            {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                edx = 0u;
                loc_48 = in_ebx;
                loc_4c = in_esi;
                loc_50 = in_edi;
                loc_54 = in_ebp;
            }
            else
            {
E_1013b63f:
                t65 = xi_ld32(XI_PTR(unsigned char *, ebx) + (272)) + 1u;
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t65));
                t66 = xi_ld32(XI_PTR(unsigned char *, 0x1036fcf0u + xi_ld32(XI_PTR(unsigned char *, ebx) + (260)) * 4u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t66));
                t67 = xi_ld32(XI_PTR(unsigned char *, 0x1036fd28u + xi_ld32(XI_PTR(unsigned char *, ebx) + (284)) * 4u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t67));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1036fe10u));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(arg2));
                *out_ebx = ebx;
                *out_ecx = t66;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (284));
                t68 = xi_ld32(XI_PTR(unsigned char *, ebx) + (284));
                xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
                fn_10312031(0u, XI_CAST(unsigned char *, arg2), 0x1036fe10u, t67, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t69 = (*out_ecx);
                t70 = (*out_edx);
                ecx = t69;
                edx = t70;
E_1013b66e:
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
            }
        }
        else
        {
E_1013b2d2:
            if (xi_ld32(XI_PTR(unsigned char *, ebx) + (324)) == 0u)
            {
E_1013b408:
                if (xi_ld32(XI_PTR(unsigned char *, ebx) + (296)) == 0u)
                {
E_1013b509:
                    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (256)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
E_1013b54f:
                        if ((int32_t)ecx <= 0)
                        {
                            edx = 0u;
                            loc_48 = in_ebx;
                            loc_4c = in_esi;
                            loc_50 = in_edi;
                            loc_54 = in_ebp;
                        }
                        else
                        {
E_1013b559:
                            arg_0xc = (uint32_t)(ebx + 0xcu);
                            eax = 0u;
                            ecx = ebx + 0xcu;
                            loc_48 = in_ebx;
                            loc_4c = in_esi;
                            loc_50 = in_edi;
    loc_44 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                            loc_54 = in_ebp;
L_1013b560: ;
E_1013b560:
                            xi_st32(pnx_sp0 + (-88), (uint32_t)(eax + 1u));
                            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1036fe18u));
                            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                            arg_0x14 = (uint32_t)(eax + 1u);
                            *out_ebx = ebx;
                            *out_ecx = ecx;
                            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-76)));
                            fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1036fe18u, eax + 1u, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t43 = (*out_ecx);
                            ecx = t43;
E_1013b575:
                            edi = 0x10350e4cu;
                            eax = 0u;
                            ecx = 0xffffffffu;
                            cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
                            pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                            af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) >> 4u & 1u;
                            zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x54u;
                            sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) < 0;
                            of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) ^ 0xcu)) >> 0x1fu;
                            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                            t44 = ~ecx - 1u;
                            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                            ecx = 0xffffffffu;
                            cf = 0u;
                            pf = PARITY(0xffu);
                            af = 0u;
                            zf = 0u;
                            sf = 1u;
                            of = 0u;
                            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                            t45 = t44 + ~ecx - 1u;
                            arg_0x10 = (uint32_t)(t45);
                            if ((int32_t)(t44 + ~ecx - 1u) > (int32_t)ebp)
                            {
                                ecx = ~ecx - 1u;
                                edx = t45;
                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                                loc_4c = xi_ld32(pnx_sp0 + (-76));
                                loc_50 = xi_ld32(pnx_sp0 + (-80));
                                loc_54 = xi_ld32(pnx_sp0 + (-84));
                                goto L_1013b991;
                            }
                            ecx = ~ecx - 1u;
E_1013b5a3:
                            t46 = ecx;
                            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                            ecx = 0xffffffffu;
                            cf = 0u;
                            pf = PARITY(0xffu);
                            af = 0u;
                            zf = 0u;
                            sf = 1u;
                            of = 0u;
                            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                            t47 = edi - ~ecx;
                            t48 = ecx;
                            edi = arg2;
                            ecx = 0xffffffffu;
                            cf = 0u;
                            pf = PARITY(0xffu);
                            af = 0u;
                            zf = 0u;
                            sf = 1u;
                            of = 0u;
                            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                            t49 = edi;
                            esi = t47;
                            edi = t49 - 1u;
                            ecx = ~t48 >> 2u;
                            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                            t50 = arg_0x10;
                            ecx = ~t48 & 3u;
                            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                            t51 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (-8));
                            xi_st32(pnx_sp0 + (-88), (uint32_t)(t51));
                            t52 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (-12));
                            xi_st32(pnx_sp0 + (-92), (uint32_t)(t52));
                            xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp - t50));
                            xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
                            *out_ebx = ebx;
                            *out_eax = t51;
                            t53 = arg_0xc;
                            xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
                            t54 = CTkItemInfo_SetupInfo(0u, XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-68))), arg2, ebp - t50, t52, t51, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            eax = t54;
                            ebp = ebp - t50;
                            esi = t53;
E_1013b5ed:
                            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
                            t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (-4));
                            xi_st32(pnx_sp0 + (-92), (uint32_t)(t55));
                            xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp - eax));
                            xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
                            *out_ebx = ebx;
                            *out_eax = t55;
                            *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            t56 = xi_ld32(pnx_sp0 + (-68));
                            t57 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
                            t58 = CTkItemInfo_SetupInfo(0u, XI_CAST(unsigned char *, t56), arg2, ebp - eax, t55, t57, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                            t59 = (*out_ecx);
                            t60 = (*out_edx);
                            ecx = t59;
                            edx = t60;
                            ebp = ebp - eax;
                            eax = t58;
E_1013b601:
                            t61 = eax;
                            edi = arg2;
                            eax = 0u;
                            ecx = 0xffffffffu;
                            cf = esi + 0x10u < esi;
                            pf = PARITY((uint8_t)(esi + 0x10u));
                            af = (esi ^ 0x10u ^ esi + 0x10u) >> 4u & 1u;
                            zf = esi + 0x10u == 0u;
                            sf = (int32_t)(esi + 0x10u) < 0;
                            of = ((esi ^ esi + 0x10u) & (esi + 0x10u ^ 0x10u)) >> 0x1fu;
                            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                            t62 = arg_0x14;
                            xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((XI_GLOBAL(uint16_t, 0x10350e4cu))));
                            t63 = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
                            arg_0xc = (uint32_t)(esi + 0x10u);
                            if ((int32_t)t62 < (int32_t)t63)
                            {
                                eax = t62;
                                ecx = t63;
                                ebp = ebp - t61;
                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                                loc_4c = xi_ld32(pnx_sp0 + (-76));
                                loc_50 = xi_ld32(pnx_sp0 + (-80));
                                loc_44 = xi_ld32(pnx_sp0 + (-68));
                                loc_54 = xi_ld32(pnx_sp0 + (-84));
                                goto L_1013b560;
                            }
                            ecx = t63;
E_1013b62e:
                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                            loc_4c = xi_ld32(pnx_sp0 + (-76));
                            loc_50 = xi_ld32(pnx_sp0 + (-80));
                            loc_54 = xi_ld32(pnx_sp0 + (-84));
                        }
                    }
                    else
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
E_1013b513:
                        if ((int32_t)arg_0x10 <= 0)
                        {
                            edx = 0u;
                            loc_48 = in_ebx;
                            loc_4c = in_esi;
                            loc_50 = in_edi;
                            loc_54 = in_ebp;
                        }
                        else
                        {
                            eax = arg_0x10;
E_1013b51f:
                            if ((int32_t)eax <= 0)
                            {
                                edx = 0u;
                                loc_48 = in_ebx;
                                loc_4c = in_esi;
                                loc_50 = in_edi;
                                loc_54 = in_ebp;
                                goto L_1013b991;
                            }
                            esi = 0u;
                            loc_48 = in_ebx;
                            loc_4c = in_esi;
                            loc_50 = in_edi;
                            loc_54 = in_ebp;
L_1013b529: ;
E_1013b529:
                            t38 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 8u + 4u));
                            xi_st32(pnx_sp0 + (-88), (uint32_t)(t38));
                            t39 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 8u));
                            xi_st32(pnx_sp0 + (-92), (uint32_t)(t39));
                            xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
                            xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
                            *out_ebx = ebx;
                            *out_eax = arg2;
                            *out_edx = t39;
                            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t40 = (uint32_t)(uintptr_t)(CTkItemInfo_SetupInfo(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, ebp, t39, t38, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                            t41 = (*out_ecx);
                            t42 = (*out_edx);
                            eax = t40;
                            ecx = t41;
                            edx = t42;
E_1013b53f:
                            if ((int32_t)(esi + 1u) < (int32_t)arg_0x10)
                            {
                                ebp = ebp - eax;
                                esi = esi + 1u;
                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                                loc_4c = xi_ld32(pnx_sp0 + (-76));
                                loc_50 = xi_ld32(pnx_sp0 + (-80));
                                loc_54 = xi_ld32(pnx_sp0 + (-84));
                                goto L_1013b529;
                            }
E_1013b54a:
                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                            loc_4c = xi_ld32(pnx_sp0 + (-76));
                            loc_50 = xi_ld32(pnx_sp0 + (-80));
                            loc_54 = xi_ld32(pnx_sp0 + (-84));
                        }
                    }
                }
                else
                {
                    ecx = ebx + 0x128u;
E_1013b41c:
                    arg_0x4 = (uint32_t)(0u);
                    arg_0x14 = (uint32_t)(0u);
                    arg_0xc = (uint32_t)(ecx);
                    eax = 0u;
                    edx = 0u;
                    loc_48 = in_ebx;
                    loc_4c = in_esi;
                    loc_50 = in_edi;
    loc_44 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                    loc_54 = in_ebp;
L_1013b42a: ;
E_1013b42a:
                    t23 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
                    if (t23 == 0u) goto L_1013b4eb;
E_1013b433:
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(eax + 1u));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1036fe18u));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                    *out_ebx = ebx;
                    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-76)));
                    fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1036fe18u, eax + 1u, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t24 = (*out_ecx);
                    ecx = t24;
E_1013b444:
                    edi = 0x10350e4cu;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
                    pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                    af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) >> 4u & 1u;
                    zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x54u;
                    sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) < 0;
                    of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) ^ 0xcu)) >> 0x1fu;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t25 = ~ecx - 1u;
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0xffu);
                    af = 0u;
                    zf = 0u;
                    sf = 1u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t26 = t25 + ~ecx - 1u;
                    arg_0x10 = (uint32_t)(t26);
                    if ((int32_t)(t25 + ~ecx - 1u) > (int32_t)ebp)
                    {
                        ecx = ~ecx - 1u;
                        edx = t26;
                        loc_48 = xi_ld32(pnx_sp0 + (-72));
                        loc_4c = xi_ld32(pnx_sp0 + (-76));
                        loc_50 = xi_ld32(pnx_sp0 + (-80));
                        loc_54 = xi_ld32(pnx_sp0 + (-84));
                        goto L_1013b991;
                    }
                    ecx = ~ecx - 1u;
E_1013b472:
                    t27 = ecx;
                    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0xffu);
                    af = 0u;
                    zf = 0u;
                    sf = 1u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t28 = edi - ~ecx;
                    t29 = ecx;
                    edi = arg2;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0xffu);
                    af = 0u;
                    zf = 0u;
                    sf = 1u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    t30 = edi;
                    esi = t28;
                    edi = t30 - 1u;
                    ecx = ~t29 >> 2u;
                    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                    ecx = ~t29 & 3u;
                    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                    if ((int32_t)arg_0x4 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0)))
                    {
                        ecx = arg_0x10;
                        edx = ~t29;
                        ebp = ebp - arg_0x10;
                        goto L_1013b4d2;
                    }
                    ebp = ebp - arg_0x10;
                    esi = arg_0x4;
                    edi = arg_0xc;
L_1013b4ad: ;
E_1013b4ad:
                    t31 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 8u + 4u));
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(t31));
                    t32 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 8u));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(t32));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
                    *out_ebx = ebx;
                    *out_eax = t31;
                    *out_edx = arg2;
                    t33 = xi_ld32(pnx_sp0 + (-68));
                    xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
                    t34 = CTkItemInfo_SetupInfo(0u, XI_CAST(unsigned char *, t33), arg2, ebp, t32, t31, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                    t35 = (*out_ecx);
                    t36 = (*out_edx);
                    eax = t34;
                    ecx = t35;
                    edx = t36;
E_1013b4c5:
                    if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)))
                    {
                        ebp = ebp - eax;
                        esi = esi + 1u;
                        goto L_1013b4ad;
                    }
                    ebp = ebp - eax;
                    esi = esi + 1u;
E_1013b4ce:
                    arg_0x4 = (uint32_t)(esi);
L_1013b4d2: ;
E_1013b4d2:
                    edi = arg2;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((XI_GLOBAL(uint16_t, 0x10350e4cu))));
                    eax = arg_0x14;
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_54 = xi_ld32(pnx_sp0 + (-84));
L_1013b4eb: ;
E_1013b4eb:
                    t37 = arg_0xc;
                    arg_0x14 = (uint32_t)(eax + 1u);
                    arg_0xc = (uint32_t)(t37 + 4u);
                    if ((int32_t)(eax + 1u) < 3)
                    {
                        eax = eax + 1u;
                        ecx = t37 + 4u;
                        goto L_1013b42a;
                    }
                    ecx = t37 + 4u;
E_1013b504: ;
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (324));
                esi = ebx + 0x144u;
E_1013b2e6:
                t2 = xi_ld8(XI_PTR(unsigned char *, ebx) + (340));
                arg_0x4 = (uint32_t)(0u);
                if (!(t2 & 1u))
                {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                    edx = 0u;
                    loc_48 = in_ebx;
                    loc_4c = in_esi;
                    loc_50 = in_edi;
    loc_44 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
                    loc_54 = in_ebp;
                }
                else
                {
                    eax = (eax & 0xffffff00u) | t2;
E_1013b2f4:
                    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-92), (uint32_t)(0x520u));
                    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_edx = 0u;
                    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t3 = (uint32_t)(uintptr_t)(CTkItemInfo_SetupInfo(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, ebp, 0x520u, 0u, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
                    t4 = (*out_ecx);
                    t5 = (*out_edx);
                    eax = t3;
                    ecx = t4;
                    edx = t5;
E_1013b307:
                    t6 = (XI_GLOBAL(uint16_t, 0x10350e4cu));
                    t7 = eax;
                    edi = arg2;
                    eax = 0u;
                    ecx = 0xffffffffu;
                    cf = 0u;
                    pf = PARITY(0u);
                    af = 0u;
                    zf = 1u;
                    sf = 0u;
                    of = 0u;
                    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                    xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((uint16_t)t6));
                    edx = (edx & 0xffff0000u) | t6;
                    ebp = ebp - t7;
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_54 = xi_ld32(pnx_sp0 + (-84));
                }
E_1013b31f:
                arg_0xc = (uint32_t)(esi);
                arg_0x14 = (uint32_t)(0u);
                eax = 0u;
L_1013b329: ;
E_1013b329:
                t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                if (t8 == 0u) goto L_1013b3ea;
E_1013b332:
                xi_st32(pnx_sp0 + (-88), (uint32_t)(eax + 1u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(0x1036fe18u));
                xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
                *out_ebx = ebx;
                *out_ecx = ecx;
                xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-76)));
                fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1036fe18u, eax + 1u, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t9 = (*out_ecx);
                ecx = t9;
E_1013b343:
                edi = 0x10350e4cu;
                eax = 0u;
                ecx = 0xffffffffu;
                cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
                pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
                af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) >> 4u & 1u;
                zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x54u;
                sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) < 0;
                of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) ^ 0xcu)) >> 0x1fu;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                t10 = ~ecx - 1u;
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                ecx = 0xffffffffu;
                cf = 0u;
                pf = PARITY(0xffu);
                af = 0u;
                zf = 0u;
                sf = 1u;
                of = 0u;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                t11 = t10 + ~ecx - 1u;
                arg_0x10 = (uint32_t)(t11);
                if ((int32_t)(t10 + ~ecx - 1u) > (int32_t)ebp)
                {
                    ecx = ~ecx - 1u;
                    edx = t11;
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                    loc_54 = xi_ld32(pnx_sp0 + (-84));
                    goto L_1013b991;
                }
                ecx = ~ecx - 1u;
E_1013b371:
                t12 = ecx;
                edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
                ecx = 0xffffffffu;
                cf = 0u;
                pf = PARITY(0xffu);
                af = 0u;
                zf = 0u;
                sf = 1u;
                of = 0u;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                t13 = edi - ~ecx;
                t14 = ecx;
                edi = arg2;
                ecx = 0xffffffffu;
                cf = 0u;
                pf = PARITY(0xffu);
                af = 0u;
                zf = 0u;
                sf = 1u;
                of = 0u;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                t15 = edi;
                esi = t13;
                edi = t15 - 1u;
                ecx = ~t14 >> 2u;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                ecx = ~t14 & 3u;
                while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
                if ((int32_t)arg_0x4 >= (int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (0)))
                {
                    ecx = arg_0x10;
                    edx = ~t14;
                    ebp = ebp - arg_0x10;
                    goto L_1013b3d1;
                }
                ebp = ebp - arg_0x10;
                esi = arg_0x4;
                edi = arg_0xc;
L_1013b3ac: ;
E_1013b3ac:
                t16 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 8u + 4u));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t16));
                t17 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 8u));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t17));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(ebp));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
                *out_ebx = ebx;
                *out_eax = t16;
                *out_edx = arg2;
                t18 = xi_ld32(pnx_sp0 + (-68));
                xi_st32(pnx_sp0 + (76), xi_ld32(pnx_sp0 + (-84)));
                t19 = CTkItemInfo_SetupInfo(0u, XI_CAST(unsigned char *, t18), arg2, ebp, t17, t16, af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t20 = (*out_ecx);
                t21 = (*out_edx);
                eax = t19;
                ecx = t20;
                edx = t21;
E_1013b3c4:
                if ((int32_t)(esi + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (0)))
                {
                    ebp = ebp - eax;
                    esi = esi + 1u;
                    goto L_1013b3ac;
                }
                ebp = ebp - eax;
                esi = esi + 1u;
E_1013b3cd:
                arg_0x4 = (uint32_t)(esi);
L_1013b3d1: ;
E_1013b3d1:
                edi = arg2;
                eax = 0u;
                ecx = 0xffffffffu;
                cf = 0u;
                pf = PARITY(0u);
                af = 0u;
                zf = 1u;
                sf = 0u;
                of = 0u;
                while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
                xi_st16(XI_PTR(unsigned char *, edi) + (-1), (uint16_t)((XI_GLOBAL(uint16_t, 0x10350e4cu))));
                eax = arg_0x14;
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
                loc_50 = xi_ld32(pnx_sp0 + (-80));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
L_1013b3ea: ;
E_1013b3ea:
                t22 = arg_0xc;
                arg_0x14 = (uint32_t)(eax + 1u);
                arg_0xc = (uint32_t)(t22 + 4u);
                if ((int32_t)(eax + 1u) < 4)
                {
                    eax = eax + 1u;
                    esi = t22 + 4u;
                    goto L_1013b329;
                }
E_1013b403: ;
            }
        }
    }
L_1013b991: ;
E_1013b991:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_eax = arg2;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t143 = (item_info_element_tags(XI_CAST(unsigned char *, ecx), arg2, eax, edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t143;
E_1013b99b:
    ebp = xi_ld32(pnx_sp0 + (-84));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
L_1013b99f: ;
E_1013b99f:
    *out_ebx = loc_48;
    *out_esi = loc_4c;
    *out_edi = loc_50;
    *out_ebp = ebp;
    return;
L_1013b6a8: ;
E_1013b6a8:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (344)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (344));
        goto L_1013b6d8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (344));
E_1013b6b2:
    t80 = xi_ld32(XI_PTR(unsigned char *, ebx) + (348));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t80));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x16u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = t80;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
    t81 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 0x16u, (uint32_t)(uintptr_t)(eax));
    t82 = (*out_ecx);
    t83 = (*out_edx);
    eax = t81;
    ecx = t82;
    edx = t83;
E_1013b6c1:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1036fe04u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg2));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-80)));
    fn_10312031(0u, XI_CAST(unsigned char *, arg2), 0x1036fe04u, eax, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t84 = (*out_ecx);
    t85 = (*out_edx);
    ecx = t84;
    edx = t85;
E_1013b6d0:
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_1013b991;
L_1013b6d8: ;
E_1013b6d8:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (256)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
        goto L_1013b7aa;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
E_1013b6e6:
    if ((int32_t)ecx <= 0)
    {
        edx = 0u;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        loc_54 = in_ebp;
    }
    else
    {
E_1013b6f0:
        arg_0xc = (uint32_t)(ebx + 0x104u);
        eax = 0u;
        esi = ebx + 0x104u;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        loc_54 = in_ebp;
L_1013b6fa: ;
E_1013b6fa:
        t86 = xi_ld32(XI_PTR(unsigned char *, esi) + (12)) + 1u;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t86));
        t87 = xi_ld32(XI_PTR(unsigned char *, 0x1036fcf0u + xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 4u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t87));
        t88 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        arg_0x14 = (uint32_t)(eax + 1u);
        t89 = xi_ld32(XI_PTR(unsigned char *, 0x1036fd28u + t88 * 4u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t89));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax + 1u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1036fdf8u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ebx = ebx;
        *out_ecx = t89;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-88)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1036fdf8u, eax + 1u, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t90 = (*out_ecx);
        t91 = (*out_edx);
        ecx = t90;
        edx = t91;
E_1013b729:
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        eax = 0u;
        ecx = 0xffffffffu;
        cf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) < (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
        pf = PARITY((uint8_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        af = ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108)) ^ 0x18u ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) >> 4u & 1u;
        zf = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) == 0x54u;
        sf = (int32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) < 0;
        of = (((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108)) ^ (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))) & ((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)) ^ 0x18u)) >> 0x1fu;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t92 = ~ecx - 1u;
        arg_0x10 = (uint32_t)(t92);
        if ((int32_t)(~ecx - 1u) < (int32_t)ebp)
        {
            ecx = t92;
E_1013b742:
            t93 = ecx;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0xffu);
            af = 0u;
            zf = 0u;
            sf = 1u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t94 = edi - ~ecx;
            t95 = ecx;
            edi = arg2;
            ecx = 0xffffffffu;
            cf = 0u;
            pf = PARITY(0xffu);
            af = 0u;
            zf = 0u;
            sf = 1u;
            of = 0u;
            while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
            t96 = edi;
            esi = t94;
            edi = t96 - 1u;
            ecx = ~t95 >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            t97 = arg_0x10;
            ecx = ~t95 & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            edx = ~t95;
            ebp = ebp - t97;
            esi = arg_0xc;
        }
E_1013b775:
        t98 = arg_0x14;
        t99 = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
        arg_0xc = (uint32_t)(esi + 4u);
        if ((int32_t)t98 < (int32_t)t99)
        {
            eax = t98;
            esi = esi + 4u;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = xi_ld32(pnx_sp0 + (-80));
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            goto L_1013b6fa;
        }
        ecx = t99;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
    }
E_1013b78e:
    edi = arg2;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    xi_st8(XI_PTR(unsigned char *, arg2 + ~ecx - 2u), (uint8_t)(0u));
    ecx = ~ecx - 1u;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    goto L_1013b991;
L_1013b7aa: ;
E_1013b7aa:
    t100 = xi_ld32(XI_PTR(unsigned char *, ebx) + (296));
    if (t100 == 0u) goto L_1013b831;
E_1013b7b2:
    t101 = xi_ld32(XI_PTR(unsigned char *, ebx) + (312));
    if ((int32_t)t101 < 15)
    {
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        loc_54 = in_ebp;
    }
    else
    {
E_1013b7bb:
        xi_st32(self + (824), (uint32_t)(0x80407090u));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
    }
E_1013b7c5:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3fu));
    t102 = xi_ld8(XI_PTR(unsigned char *, ebx) + (308));
    t103 = xi_ld32(self + (20));
    arg_0x10 = (uint32_t)((uint8_t)(t102 + 0x41u));
    *out_eax = (eax & 0xffffff00u) | (uint8_t)(t102 + 0x41u);
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-84)));
    t104 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t103), 0x3fu, ebp, ebx, edi, esi, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t104;
E_1013b7db:
    if (eax != 0u)
    {
E_1013b80a:
        t110 = xi_ld32(XI_PTR(unsigned char *, ebx) + (316));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t110));
        t111 = xi_ld32(XI_PTR(unsigned char *, ebx) + (312));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t111));
        t112 = (uint32_t)(int8_t)arg_0x10;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t112));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ebx = ebx;
        *out_ecx = t111;
        *out_edx = t112;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t112), (uint32_t)(uintptr_t)(t111), (uint32_t)(uintptr_t)(t110));
        t113 = (*out_ecx);
        t114 = (*out_edx);
        ecx = t113;
        edx = t114;
E_1013b829: ;
    }
    else
    {
E_1013b7df:
        t105 = xi_ld32(XI_PTR(unsigned char *, ebx) + (316));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t105));
        t106 = xi_ld32(XI_PTR(unsigned char *, ebx) + (312));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t106));
        t107 = (uint32_t)(int8_t)arg_0x10;
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t107));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1036fdecu));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ebx = ebx;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        *out_edx = t106;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1036fdecu, t107, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t108 = (*out_ecx);
        t109 = (*out_edx);
        ecx = t108;
        edx = t109;
E_1013b802: ;
    }
L_1013b956: ;
E_1013b956:
    t138 = ecx;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if ((int32_t)(~ecx - 1u) >= (int32_t)ebp)
    {
        ecx = ~ecx - 1u;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
    }
    else
    {
        ecx = ~ecx - 1u;
E_1013b968:
        t139 = ecx;
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t140 = edi - ~ecx;
        t141 = ecx;
        edi = arg2;
        ecx = 0xffffffffu;
        cf = 0u;
        pf = PARITY(0xffu);
        af = 0u;
        zf = 0u;
        sf = 1u;
        of = 0u;
        while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
        t142 = edi;
        esi = t140;
        edi = t142 - 1u;
        ecx = ~t141 >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ~t141 & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        edx = ~t141;
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
    }
    goto L_1013b991;
L_1013b831: ;
E_1013b831:
    t115 = xi_ld32(XI_PTR(unsigned char *, ebx) + (324));
    if (t115 == 0u) goto L_1013b8c3;
E_1013b83d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (312)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (320)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (312));
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        loc_54 = in_ebp;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (312));
E_1013b84d:
        xi_st32(self + (824), (uint32_t)(0x80407090u));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
    }
E_1013b857:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3bu));
    t116 = xi_ld8(XI_PTR(unsigned char *, ebx) + (308));
    t117 = xi_ld32(self + (20));
    arg_0x10 = (uint32_t)((uint8_t)(t116 + 0x41u));
    *out_eax = (eax & 0xffffff00u) | (uint8_t)(t116 + 0x41u);
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t118 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, t117), 0x3bu, ebp, ebx, edi, esi, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t118;
E_1013b86d:
    t119 = xi_ld32(XI_PTR(unsigned char *, ebx) + (316));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t119));
    t120 = xi_ld32(XI_PTR(unsigned char *, ebx) + (320));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t120));
    if (eax != 0u)
    {
        loc_5c = t120;
E_1013b8a3:
        t125 = xi_ld32(XI_PTR(unsigned char *, ebx) + (312));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t125));
        t126 = (uint32_t)(int8_t)arg_0x10;
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t126));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ebx = ebx;
        *out_ecx = t125;
        *out_edx = t126;
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
        pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t126), (uint32_t)(uintptr_t)(t125), (uint32_t)(uintptr_t)(loc_5c));
        t127 = (*out_ecx);
        t128 = (*out_edx);
        ecx = t127;
        edx = t128;
E_1013b8bb: ;
    }
    else
    {
        loc_5c = t120;
E_1013b87f:
        t121 = xi_ld32(XI_PTR(unsigned char *, ebx) + (312));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t121));
        t122 = (uint32_t)(int8_t)arg_0x10;
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t122));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x1036fddcu));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        *out_ebx = ebx;
        *out_ecx = t122;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
        xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-88)));
        fn_10312031(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), 0x1036fddcu, t122, eax, ebp, ecx, edx, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t123 = (*out_ecx);
        t124 = (*out_edx);
        ecx = t123;
        edx = t124;
E_1013b89b: ;
    }
    goto L_1013b956;
L_1013b8c3: ;
E_1013b8c3:
    t129 = xi_ld32(XI_PTR(unsigned char *, ebx) + (352));
    if (t129 == 0u)
    {
        edx = 0u;
        loc_48 = in_ebx;
        loc_4c = in_esi;
        loc_50 = in_edi;
        loc_54 = in_ebp;
        goto L_1013b991;
    }
E_1013b8cf:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0x3du));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-84)));
    t130 = XiAtelMess_expand_entry_text(0u, XI_CAST(unsigned char *, xi_ld32(self + (20))), 0x3du, ebp, ebx, edi, esi, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    eax = t130;
E_1013b8d9:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (352)) - 1u > 3u)
    {
        esi = eax;
        goto L_1013b90a;
    }
    esi = eax;
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (352)) - 1u;
E_1013b8e7:
    t131 = xi_ld32(XI_PTR(unsigned char *, 0x1013b9a8u + eax * 4u));
    switch (t131 - XI_RD)
    {
    case 0x1013b8eeu: goto L_1013b8ee;
    case 0x1013b8f5u: goto L_1013b8f5;
    case 0x1013b8fcu: goto L_1013b8fc;
    case 0x1013b903u: goto L_1013b903;
    default: XI_TRAP(0x1013b8e7u, "switch");
    }
    return;
L_1013b8ee: ;
E_1013b8ee:
    ecx = 0xbb8u;
L_1013b90f: ;
E_1013b90f:
    t132 = xi_divs(xi_ld32(XI_PTR(unsigned char *, ebx) + (356)) * 0x2710u, ecx);
    t133 = xi_mods(xi_ld32(XI_PTR(unsigned char *, ebx) + (356)) * 0x2710u, ecx);
    if ((int32_t)t132 <= 10000)
    {
        eax = t132;
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (356));
    }
    else
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, ebx) + (356));
E_1013b92e:
        eax = 0x2710u;
    }
E_1013b933:
    t134 = xi_divs(eax, 0x64u);
    t135 = xi_mods(eax, 0x64u);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t135));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t134));
    if (esi != 0u)
    {
        eax = t134;
        loc_58 = t135;
        loc_5c = t134;
E_1013b94c:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
        loc_60 = esi;
    }
    else
    {
        eax = t134;
        loc_58 = t135;
        loc_5c = t134;
E_1013b945:
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x1036fdd4u));
        loc_60 = 0x1036fdd4u;
    }
E_1013b94d:
    xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    *out_ebx = ebx;
    *out_ecx = 0x64u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-80)));
    pnx_gcall(0x10312031u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-64))), (uint32_t)(uintptr_t)(loc_60), (uint32_t)(uintptr_t)(loc_5c), (uint32_t)(uintptr_t)(loc_58), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))));
    t136 = (*out_ecx);
    t137 = (*out_edx);
    ecx = t136;
    edx = t137;
E_1013b953:
    goto L_1013b956;
L_1013b8f5: ;
E_1013b8f5:
    ecx = 0x1388u;
    goto L_1013b90f;
L_1013b8fc: ;
E_1013b8fc:
    ecx = 0x2710u;
    goto L_1013b90f;
L_1013b903: ;
E_1013b903:
    ecx = 0x7530u;
    goto L_1013b90f;
L_1013b90a: ;
E_1013b90a:
    ecx = 0x270fu;
    goto L_1013b90f;
}
