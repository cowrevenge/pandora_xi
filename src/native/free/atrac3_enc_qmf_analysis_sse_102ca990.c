/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_qmf_analysis_sse_102ca990.h"
#include "atrac3_bitwriter_put_bits_24_102cb1f0.h"
#include "atrac3_bitwriter_put_bits_32_102cb220.h"
#include "pnx_simd.h"

uint32_t atrac3_enc_qmf_analysis_sse(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t ecx, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint64_t pnx_mm[8];
    PnxXmm pnx_xmm[8];
    memset(pnx_mm, 0, sizeof pnx_mm);
    memset(pnx_xmm, 0, sizeof pnx_xmm);
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x108u;
uint32_t al_m34;
    uint32_t al_m38;
    uint32_t al_m80;
    uint32_t al_m84;
    uint32_t al_m88;
    uint32_t al_m8c;
    uint32_t al_m90;
    uint32_t al_m98;
    uint32_t al_m9c;
    uint32_t al_ma0;
    uint32_t al_mac;
    uint32_t al_mb0;
    uint32_t cf;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t of;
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
    uint32_t t12;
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
    uint32_t zf;
    ;
    const unsigned char *sp1 = pnx_sp0 + (-16);
;
    switch (pnx_entry)
    {
    case 0x102ca9cbu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); al_m90 = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_102ca9cb;
    case 0x102ca9cfu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-192)); in_esi = xi_ld32(pnx_sp0 + (-188)); al_m90 = xi_ld32(pnx_sp0 + (-160)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-192)); *out_esi = xi_ld32(pnx_sp0 + (-188)); goto E_102ca9cf;
    case 0x102ca9e1u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ca9e1;
    case 0x102ca9efu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ca9ef;
    case 0x102caa9eu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_m9c = xi_ld32(pnx_sp0 + (-172)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102caa9e;
    case 0x102cab33u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cab33;
    case 0x102cab4bu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_m9c = xi_ld32(pnx_sp0 + (-172)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cab4b;
    case 0x102cab7eu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cab7e;
    case 0x102cabc3u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cabc3;
    case 0x102cac08u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cac08;
    case 0x102cac4du: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cac4d;
    case 0x102cac62u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cac62;
    case 0x102cac6du: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cac6d;
    case 0x102cac8du: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cac8d;
    case 0x102cac99u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cac99;
    case 0x102cacabu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_ma0 = xi_ld32(pnx_sp0 + (-176)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m8c = xi_ld32(pnx_sp0 + (-156)); al_m88 = xi_ld32(pnx_sp0 + (-152)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); al_m34 = xi_ld32(pnx_sp0 + (-68)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cacab;
    case 0x102cacb9u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_ma0 = xi_ld32(pnx_sp0 + (-176)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m8c = xi_ld32(pnx_sp0 + (-156)); al_m88 = xi_ld32(pnx_sp0 + (-152)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); al_m34 = xi_ld32(pnx_sp0 + (-68)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cacb9;
    case 0x102cad69u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_ma0 = xi_ld32(pnx_sp0 + (-176)); al_m9c = xi_ld32(pnx_sp0 + (-172)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m8c = xi_ld32(pnx_sp0 + (-156)); al_m88 = xi_ld32(pnx_sp0 + (-152)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m80 = xi_ld32(pnx_sp0 + (-144)); al_m38 = xi_ld32(pnx_sp0 + (-72)); al_m34 = xi_ld32(pnx_sp0 + (-68)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cad69;
    case 0x102cad6bu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_m88 = xi_ld32(pnx_sp0 + (-152)); goto E_102cad6b;
    case 0x102cad87u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_ma0 = xi_ld32(pnx_sp0 + (-176)); al_m9c = xi_ld32(pnx_sp0 + (-172)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m8c = xi_ld32(pnx_sp0 + (-156)); al_m88 = xi_ld32(pnx_sp0 + (-152)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m80 = xi_ld32(pnx_sp0 + (-144)); al_m38 = xi_ld32(pnx_sp0 + (-72)); al_m34 = xi_ld32(pnx_sp0 + (-68)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cad87;
    case 0x102cae65u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cae65;
    case 0x102caf06u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102caf06;
    case 0x102caf30u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_m88 = xi_ld32(pnx_sp0 + (-152)); goto E_102caf30;
    case 0x102caf35u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_m88 = xi_ld32(pnx_sp0 + (-152)); goto E_102caf35;
    case 0x102caf51u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_ma0 = xi_ld32(pnx_sp0 + (-176)); al_m9c = xi_ld32(pnx_sp0 + (-172)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m8c = xi_ld32(pnx_sp0 + (-156)); al_m88 = xi_ld32(pnx_sp0 + (-152)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m80 = xi_ld32(pnx_sp0 + (-144)); al_m38 = xi_ld32(pnx_sp0 + (-72)); al_m34 = xi_ld32(pnx_sp0 + (-68)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102caf51;
    case 0x102cafc9u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cafc9;
    case 0x102cb006u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cb006;
    case 0x102cb043u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cb043;
    case 0x102cb080u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cb080;
    case 0x102cb0c3u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cb0c3;
    case 0x102cb109u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cb109;
    case 0x102cb14cu: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cb14c;
    case 0x102cb189u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102cb189;
    case 0x102cb1b8u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_m88 = xi_ld32(pnx_sp0 + (-152)); goto E_102cb1b8;
    case 0x102cb1c7u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_ma0 = xi_ld32(pnx_sp0 + (-176)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m8c = xi_ld32(pnx_sp0 + (-156)); al_m88 = xi_ld32(pnx_sp0 + (-152)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); al_m34 = xi_ld32(pnx_sp0 + (-68)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cb1c7;
    case 0x102cb1e5u: eax = in_eax; edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; al_mb0 = xi_ld32(pnx_sp0 + (-192)); al_mac = xi_ld32(pnx_sp0 + (-188)); al_ma0 = xi_ld32(pnx_sp0 + (-176)); al_m98 = xi_ld32(pnx_sp0 + (-168)); al_m90 = xi_ld32(pnx_sp0 + (-160)); al_m8c = xi_ld32(pnx_sp0 + (-156)); al_m88 = xi_ld32(pnx_sp0 + (-152)); al_m84 = xi_ld32(pnx_sp0 + (-148)); al_m38 = xi_ld32(pnx_sp0 + (-72)); al_m34 = xi_ld32(pnx_sp0 + (-68)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102cb1e5;
    default: break;
    }
E_102ca990:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    { /* movaps xmm1, xmmword ptr [0x10343a20] */ uint32_t A = 0x10343a20u; pnx_xmm[1] = pnx_ld128(A); }
    xi_st32(pnx_sp0 + (-188), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (256));
    { /* movaps xmmword ptr [esp + 0x80], xmm1 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_st128(A, pnx_xmm[1]); }
    xi_st32(pnx_sp0 + (-160), (uint32_t)(8u));
    if ((int32_t)t1 >= 8)
    {
        al_m90 = 8u;
    }
    else
    {
        eax = t1;
E_102ca9cb:
        xi_st32(pnx_sp0 + (-160), (uint32_t)(eax));
        al_m90 = eax;
    }
E_102ca9cf:
    xi_st32(pnx_sp0 + (-168), (uint32_t)(arg1));
    t2 = 0x10344dc8u - arg1;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t2));
    edi = arg2;
    loc_4 = in_ebp;
    al_mac = in_esi;
    al_mb0 = in_edi;
    al_m84 = 0u;
    al_m98 = arg1;
    al_m38 = t2;
L_102ca9e1: ;
E_102ca9e1:
    if (xi_ld32(XI_PTR(unsigned char *, al_m98) + (0)) != 0u)
    {
        eax = al_m98;
        edx = xi_ld32(XI_PTR(unsigned char *, al_m98) + (0));
E_102ca9ef:
        t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (128)) * 0x2bu << 0x10u;
        t4 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + edx * 0xcu + (t3 >> 0x17u) * 0xcu - xi_ld32(XI_PTR(unsigned char *, al_m98) + (128)) * 4u)) - (t3 & 0x7f800000u);
        xi_st32(pnx_sp0 + (-172), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-144), (uint32_t)(t4));
        t5 = xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + edx * 8u));
        { /* movss xmm0, dword ptr [ecx] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
        t6 = xi_ld32(XI_PTR(unsigned char *, al_m98) + (0));
        { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
        { /* movaps xmm2, xmmword ptr [edx + 0x10343a20] */ uint32_t A = 0x10343a20u + t6 * 0x10u; pnx_xmm[2] = pnx_ld128(A); }
        t7 = xi_ld32(XI_PTR(unsigned char *, al_m38 + al_m98));
        { /* movaps xmm3, xmmword ptr [edx + eax*4 + 0xc80] */ uint32_t A = arg1 + t7 * 4u + 0xc80u; pnx_xmm[3] = pnx_ld128(A); }
        { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
        { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
        { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
        { /* movaps xmmword ptr [esp + 0x30], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_st128(A, pnx_xmm[3]); }
        { /* movaps xmm3, xmmword ptr [eax] */ uint32_t A = arg1 + t7 * 4u + 0xc90u; pnx_xmm[3] = pnx_ld128(A); }
        { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
        { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
        { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
        { /* movaps xmmword ptr [esp + 0x40], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_st128(A, pnx_xmm[3]); }
        if (t6 != 1u)
        {
            esi = t5;
            cf = t6 < 1u;
            pf = PARITY((uint8_t)(t6 - 1u));
            zf = t6 == 1u;
            sf = (int32_t)(t6 - 1u) < 0;
            of = ((t6 ^ 1u) & (t6 ^ t6 - 1u)) >> 0x1fu;
E_102cab4b:
            t16 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(t16));
            t17 = esi + xi_ld32(pnx_sp0 + (-144)) * 8u + 4u;
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t17));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
            t18 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-140)) * 8u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t18));
            t19 = t18 >> (xi_ld32(XI_PTR(unsigned char *, t17) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-144)) * 8u));
            xi_st32(pnx_sp0 + (-204), (uint32_t)(t19));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc0u);

            (atrac3_bitwriter_put_bits_24(t19, edi, t16, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_102cab7e:
            t20 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
            xi_st32(pnx_sp0 + (-208), (uint32_t)(t20));
            t21 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-140)) * 8u + 4u));
            xi_st32(pnx_sp0 + (-212), (uint32_t)(t21));
            t22 = esi + xi_ld32(pnx_sp0 + (-136)) * 8u + 4u;
            t23 = xi_ld32(pnx_sp0 + (-176));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t22));
            t24 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-132)) * 8u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t24));
            t25 = t24 >> (xi_ld32(XI_PTR(unsigned char *, t22) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-136)) * 8u));
            xi_st32(pnx_sp0 + (-216), (uint32_t)(t25));
            pnx_esp = pnx_sp0_src - 0xccu;

            (atrac3_bitwriter_put_bits_24(t25, t21, t20, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            edi = t21;
E_102cabc3:
            t26 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
            xi_st32(pnx_sp0 + (-220), (uint32_t)(t26));
            t27 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-132)) * 8u + 4u));
            xi_st32(pnx_sp0 + (-224), (uint32_t)(t27));
            t28 = esi + xi_ld32(pnx_sp0 + (-128)) * 8u + 4u;
            t29 = xi_ld32(pnx_sp0 + (-176));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t28));
            t30 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-124)) * 8u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t30));
            t31 = t30 >> (xi_ld32(XI_PTR(unsigned char *, t28) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-128)) * 8u));
            xi_st32(pnx_sp0 + (-228), (uint32_t)(t31));
            pnx_esp = pnx_sp0_src - 0xd8u;

            (atrac3_bitwriter_put_bits_24(t31, t27, t26, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            edi = t27;
E_102cac08:
            t32 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
            xi_st32(pnx_sp0 + (-232), (uint32_t)(t32));
            t33 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-124)) * 8u + 4u));
            xi_st32(pnx_sp0 + (-236), (uint32_t)(t33));
            t34 = esi + xi_ld32(pnx_sp0 + (-120)) * 8u + 4u;
            t35 = xi_ld32(pnx_sp0 + (-176));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t34));
            t36 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-116)) * 8u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t36));
            t37 = t36 >> (xi_ld32(XI_PTR(unsigned char *, t34) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-120)) * 8u));
            xi_st32(pnx_sp0 + (-240), (uint32_t)(t37));
            pnx_esp = pnx_sp0_src - 0xe4u;

            (atrac3_bitwriter_put_bits_24(t37, t33, t32, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            edi = t33;
E_102cac4d:
            edi = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-116)) * 8u + 4u));
        }
        else
        {
            esi = t5;
            cf = t6 < 1u;
            pf = PARITY((uint8_t)(t6 - 1u));
            zf = t6 == 1u;
            sf = (int32_t)(t6 - 1u) < 0;
            of = ((t6 ^ 1u) & (t6 ^ t6 - 1u)) >> 0x1fu;
E_102caa9e:
            t8 = xi_ld32(pnx_sp0 + (-140)) + xi_ld32(pnx_sp0 + (-144)) * 4u;
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t8));
            t9 = xi_ld32(pnx_sp0 + (-132)) + xi_ld32(pnx_sp0 + (-136)) * 4u;
            xi_st32(pnx_sp0 + (-156), (uint32_t)(t9));
            t10 = xi_ld32(pnx_sp0 + (-124)) + xi_ld32(pnx_sp0 + (-128)) * 4u;
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t10));
            t11 = xi_ld32(pnx_sp0 + (-116)) + xi_ld32(pnx_sp0 + (-120)) * 4u;
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t11));
            t12 = xi_ld32(XI_PTR(unsigned char *, esi + t9 * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, esi + t8 * 8u + 4u)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + t8 * 8u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t12));
            t13 = xi_ld32(XI_PTR(unsigned char *, esi + t10 * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, esi + t8 * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, esi + t9 * 8u + 4u));
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t13));
            t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(t14));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
            t15 = xi_ld32(XI_PTR(unsigned char *, esi + t11 * 8u)) >> (t13 & 0x1fu) | t12 | xi_ld32(XI_PTR(unsigned char *, esi + t10 * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, esi + t8 * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, esi + t9 * 8u + 4u)) & 0x1fu);
            xi_st32(pnx_sp0 + (-204), (uint32_t)(t15));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc0u);

            (atrac3_bitwriter_put_bits_32(t15, edi, t14, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_102cab33:
            edi = edi + xi_ld32(pnx_sp0 + (-172)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-164)) * 8u + 4u));
        }
E_102cac62:
        { /* movaps xmm1, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_xmm[1] = pnx_ld128(A); }
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        al_mac = xi_ld32(pnx_sp0 + (-188));
        al_mb0 = xi_ld32(pnx_sp0 + (-192));
        al_m84 = xi_ld32(pnx_sp0 + (-148));
        al_m90 = xi_ld32(pnx_sp0 + (-160));
        al_m98 = xi_ld32(pnx_sp0 + (-168));
        al_m38 = xi_ld32(pnx_sp0 + (-72));
    }
E_102cac6d:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(al_m84 + 1u));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(al_m98 + 4u));
    if (al_m84 + 1u != al_m90)
    {
        al_m84 = al_m84 + 1u;
        al_m98 = al_m98 + 4u;
        goto L_102ca9e1;
    }
    eax = al_m84 + 1u;
    edx = al_m90;
    al_m84 = al_m84 + 1u;
E_102cac8d:
    if (eax != xi_ld32(XI_PTR(unsigned char *, arg1) + (256)))
    {
E_102cac99:
        t38 = arg1 + eax * 4u;
        xi_st32(pnx_sp0 + (-156), (uint32_t)(t38));
        t39 = 0x10344dccu - arg1;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t39));
        eax = t38;
        al_m8c = t38;
        al_m34 = t39;
L_102cacab: ;
E_102cacab:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-176), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
        {
            edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            al_ma0 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_102cacb9:
            t40 = xi_ld32(XI_PTR(unsigned char *, eax) + (128)) * 0x2bu << 0x10u;
            t41 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + edx * 0xcu + (t40 >> 0x17u) * 0xcu - xi_ld32(XI_PTR(unsigned char *, al_m8c) + (128)) * 4u)) - (t40 & 0x7f800000u);
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t41));
            xi_st32(pnx_sp0 + (-144), (uint32_t)(t41));
            t42 = xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + edx * 8u));
            { /* movss xmm0, dword ptr [ecx] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_xmm[0] = xmm_q((uint64_t)xi_ld32(XI_PTR(unsigned char *, A) + (0)), 0); }
            { /* shufps xmm0, xmm0, 0 */ pnx_xmm[0] = sse_shufps(pnx_xmm[0], pnx_xmm[0], 0); }
            { /* movaps xmmword ptr [esp + 0xa0], xmm0 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_st128(A, pnx_xmm[0]); }
            { /* movaps xmm2, xmmword ptr [edx + 0x10343a20] */ uint32_t A = 0x10343a20u + al_ma0 * 0x10u; pnx_xmm[2] = pnx_ld128(A); }
            t43 = xi_ld32(XI_PTR(unsigned char *, al_m38 + al_m8c));
            { /* movaps xmmword ptr [esp + 0x90], xmm2 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_st128(A, pnx_xmm[2]); }
            t44 = arg1 + t43 * 4u + 0xc80u;
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t44));
            t45 = arg1 + xi_ld32(XI_PTR(unsigned char *, al_m34 + al_m8c)) * 4u + 0xc80u;
            xi_st32(pnx_sp0 + (-172), (uint32_t)(t45));
            if (al_ma0 != 1u)
            {
                eax = t44;
                esi = t42;
                al_m9c = t45;
                al_m80 = t41;
                al_m88 = t44;
                goto L_102caf51;
            }
            eax = t44;
            esi = t42;
            al_m9c = t45;
            al_m80 = t41;
            al_m88 = t44;
E_102cad69:
L_102cad87: ;
E_102cad87:
            { /* movaps xmm3, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[3] = pnx_ld128(A); }
            { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
            { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
            { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
            { /* movaps xmmword ptr [esp + 0x30], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_st128(A, pnx_xmm[3]); }
            { /* movaps xmm3, xmmword ptr [edx] */ uint32_t A = eax + 0x10u; pnx_xmm[3] = pnx_ld128(A); }
            t46 = xi_ld32(pnx_sp0 + (-144));
            { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
            { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
            { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
            { /* movaps xmmword ptr [esp + 0x40], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_st128(A, pnx_xmm[3]); }
            { /* movaps xmm3, xmmword ptr [ecx] */ uint32_t A = eax + 0x20u; pnx_xmm[3] = pnx_ld128(A); }
            t47 = xi_ld32(pnx_sp0 + (-136));
            { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
            { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
            { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
            { /* movaps xmmword ptr [esp + 0x50], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_st128(A, pnx_xmm[3]); }
            { /* movaps xmm3, xmmword ptr [eax] */ uint32_t A = eax + 0x30u; pnx_xmm[3] = pnx_ld128(A); }
            t48 = xi_ld32(pnx_sp0 + (-140));
            { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
            t49 = xi_ld32(pnx_sp0 + (-132));
            { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
            t50 = t47 * 4u + t49;
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t50));
            t51 = xi_ld32(pnx_sp0 + (-128));
            t52 = xi_ld32(pnx_sp0 + (-124));
            { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
            { /* movaps xmmword ptr [esp + 0x60], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_st128(A, pnx_xmm[3]); }
            t53 = t51 * 4u + t52;
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t53));
            t54 = xi_ld32(pnx_sp0 + (-116)) + xi_ld32(pnx_sp0 + (-120)) * 4u;
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t54));
            t55 = xi_ld32(XI_PTR(unsigned char *, esi + t46 * 0x20u + t48 * 8u + 4u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t55));
            t56 = t55 + xi_ld32(XI_PTR(unsigned char *, esi + t50 * 8u + 4u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t56));
            t57 = t56 + xi_ld32(XI_PTR(unsigned char *, esi + t53 * 8u + 4u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t57));
            t58 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
            xi_st32(pnx_sp0 + (-196), (uint32_t)(t58));
            xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
            t59 = xi_ld32(XI_PTR(unsigned char *, esi + t54 * 8u)) >> (t57 & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + t50 * 8u)) >> (t55 & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + t46 * 0x20u + t48 * 8u)) | xi_ld32(XI_PTR(unsigned char *, esi + t53 * 8u)) >> (t56 & 0x1fu);
            xi_st32(pnx_sp0 + (-204), (uint32_t)(t59));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xc0u);

            (atrac3_bitwriter_put_bits_32(t59, edi, t58, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_102cae65:
            t60 = xi_ld32(pnx_sp0 + (-100)) + xi_ld32(pnx_sp0 + (-104)) * 4u;
            xi_st32(pnx_sp0 + (-160), (uint32_t)(t60));
            t61 = xi_ld32(pnx_sp0 + (-92)) + xi_ld32(pnx_sp0 + (-96)) * 4u;
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t61));
            t62 = xi_ld32(pnx_sp0 + (-84)) + xi_ld32(pnx_sp0 + (-88)) * 4u;
            t63 = xi_ld32(pnx_sp0 + (-176));
            xi_st32(pnx_sp0 + (-176), (uint32_t)(t62));
            t64 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-108)) * 8u + xi_ld32(pnx_sp0 + (-112)) * 0x20u + 4u));
            t65 = xi_ld32(pnx_sp0 + (-168));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t64));
            t66 = t64 + xi_ld32(XI_PTR(unsigned char *, esi + t60 * 8u + 4u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t66));
            t67 = t66 + xi_ld32(XI_PTR(unsigned char *, esi + t61 * 8u + 4u));
            xi_st32(pnx_sp0 + (-168), (uint32_t)(t67));
            t68 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
            xi_st32(pnx_sp0 + (-208), (uint32_t)(t68));
            t69 = edi + t65 + xi_ld32(XI_PTR(unsigned char *, esi + t63 * 8u + 4u));
            xi_st32(pnx_sp0 + (-212), (uint32_t)(t69));
            t70 = xi_ld32(XI_PTR(unsigned char *, esi + t62 * 8u)) >> (t67 & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + t60 * 8u)) >> (t64 & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-108)) * 8u + xi_ld32(pnx_sp0 + (-112)) * 0x20u)) | xi_ld32(XI_PTR(unsigned char *, esi + t61 * 8u)) >> (t66 & 0x1fu);
            xi_st32(pnx_sp0 + (-216), (uint32_t)(t70));
            pnx_esp = pnx_sp0_src - 0xccu;

            (atrac3_bitwriter_put_bits_32(t70, t69, t68, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
            edi = t69;
E_102caf06:
            t71 = xi_ld32(pnx_sp0 + (-152)) + 0x40u;
            t72 = xi_ld32(pnx_sp0 + (-152));
            xi_st32(pnx_sp0 + (-152), (uint32_t)(t71));
            if (t72 + 0x40u != xi_ld32(pnx_sp0 + (-172)))
            {
                edi = edi + xi_ld32(pnx_sp0 + (-168)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-176)) * 8u + 4u));
                al_m88 = t71;
                goto L_102cad6b;
            }
            edi = edi + xi_ld32(pnx_sp0 + (-168)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-176)) * 8u + 4u));
E_102caf30:
L_102cb1b8: ;
E_102cb1b8:
            { /* movaps xmm1, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_xmm[1] = pnx_ld128(A); }
            eax = xi_ld32(pnx_sp0 + (-156));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            al_mac = xi_ld32(pnx_sp0 + (-188));
            al_mb0 = xi_ld32(pnx_sp0 + (-192));
            al_m84 = xi_ld32(pnx_sp0 + (-148));
            al_m38 = xi_ld32(pnx_sp0 + (-72));
            al_m34 = xi_ld32(pnx_sp0 + (-68));
        }
E_102cb1c7:
        xi_st32(pnx_sp0 + (-148), (uint32_t)(al_m84 + 1u));
        xi_st32(pnx_sp0 + (-156), (uint32_t)(eax + 4u));
        if (al_m84 + 1u != xi_ld32(XI_PTR(unsigned char *, arg1) + (256)))
        {
            al_m84 = al_m84 + 1u;
            al_m8c = eax + 4u;
            eax = eax + 4u;
            goto L_102cacab;
        }
        edx = al_m84 + 1u;
    }
E_102cb1e5:
    *out_esi = al_mac;
    *out_edi = al_mb0;
    *out_ebp = loc_4;
    *out_edx = edx;
    return edi;
L_102cad6b: ;
E_102cad6b:
    { /* movaps xmm0, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_xmm[1] = pnx_ld128(A); }
    eax = al_m88;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mac = xi_ld32(pnx_sp0 + (-188));
    al_mb0 = xi_ld32(pnx_sp0 + (-192));
    al_m84 = xi_ld32(pnx_sp0 + (-148));
    al_m38 = xi_ld32(pnx_sp0 + (-72));
    al_m8c = xi_ld32(pnx_sp0 + (-156));
    al_m34 = xi_ld32(pnx_sp0 + (-68));
    al_m9c = xi_ld32(pnx_sp0 + (-172));
    al_m80 = xi_ld32(pnx_sp0 + (-144));
    goto L_102cad87;
L_102caf35: ;
E_102caf35:
    { /* movaps xmm0, xmmword ptr [esp + 0xa0] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-32)); pnx_xmm[0] = pnx_ld128(A); }
    { /* movaps xmm2, xmmword ptr [esp + 0x90] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-48)); pnx_xmm[2] = pnx_ld128(A); }
    { /* movaps xmm1, xmmword ptr [esp + 0x80] */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-64)); pnx_xmm[1] = pnx_ld128(A); }
    eax = al_m88;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    al_mac = xi_ld32(pnx_sp0 + (-188));
    al_mb0 = xi_ld32(pnx_sp0 + (-192));
    al_m84 = xi_ld32(pnx_sp0 + (-148));
    al_m38 = xi_ld32(pnx_sp0 + (-72));
    al_m8c = xi_ld32(pnx_sp0 + (-156));
    al_m34 = xi_ld32(pnx_sp0 + (-68));
    al_m9c = xi_ld32(pnx_sp0 + (-172));
    al_m80 = xi_ld32(pnx_sp0 + (-144));
L_102caf51: ;
E_102caf51:
    { /* movaps xmm3, xmmword ptr [eax] */ uint32_t A = eax; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
    { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmmword ptr [esp + 0x30], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-144)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [edx] */ uint32_t A = eax + 0x10u; pnx_xmm[3] = pnx_ld128(A); }
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
    t73 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmmword ptr [esp + 0x40], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-128)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [ecx] */ uint32_t A = eax + 0x20u; pnx_xmm[3] = pnx_ld128(A); }
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t73));
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    t74 = xi_ld32(pnx_sp0 + (-140));
    { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
    xi_st32(pnx_sp0 + (-200), (uint32_t)(edi));
    { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
    { /* movaps xmmword ptr [esp + 0x58], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-112)); pnx_st128(A, pnx_xmm[3]); }
    { /* movaps xmm3, xmmword ptr [eax] */ uint32_t A = eax + 0x30u; pnx_xmm[3] = pnx_ld128(A); }
    t75 = xi_ld32(pnx_sp0 + (-144));
    t76 = xi_ld32(XI_PTR(unsigned char *, esi + t74 * 8u));
    { /* mulps xmm3, xmm0 */ pnx_xmm[3] = sse_mulps(pnx_xmm[3], pnx_xmm[0]); }
    { /* addps xmm3, xmm1 */ pnx_xmm[3] = sse_addps(pnx_xmm[3], pnx_xmm[1]); }
    t77 = esi + t75 * 8u + 4u;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t77));
    { /* andps xmm3, xmm2 */ pnx_xmm[3] = sse_andps(pnx_xmm[3], pnx_xmm[2]); }
    t78 = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
    { /* movaps xmmword ptr [esp + 0x68], xmm3 */ uint32_t A = (uint32_t)(pnx_sp0_src + (uint32_t)(-96)); pnx_st128(A, pnx_xmm[3]); }
    t79 = t76 >> (t78 & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + t75 * 8u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t79));
    pnx_esp = pnx_sp0_src - 0xc0u;

    (atrac3_bitwriter_put_bits_24(t79, edi, t73, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
E_102cafc9:
    t80 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t80));
    t81 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-140)) * 8u + 4u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t81));
    t82 = esi + xi_ld32(pnx_sp0 + (-136)) * 8u + 4u;
    t83 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t82));
    t84 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-132)) * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, t82) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-136)) * 8u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t84));
    pnx_esp = pnx_sp0_src - 0xccu;

    (atrac3_bitwriter_put_bits_24(t84, t81, t80, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    edi = t81;
E_102cb006:
    t85 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    xi_st32(pnx_sp0 + (-220), (uint32_t)(t85));
    t86 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-132)) * 8u + 4u));
    xi_st32(pnx_sp0 + (-224), (uint32_t)(t86));
    t87 = esi + xi_ld32(pnx_sp0 + (-128)) * 8u + 4u;
    t88 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t87));
    t89 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-124)) * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, t87) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-128)) * 8u));
    xi_st32(pnx_sp0 + (-228), (uint32_t)(t89));
    pnx_esp = pnx_sp0_src - 0xd8u;

    (atrac3_bitwriter_put_bits_24(t89, t86, t85, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    edi = t86;
E_102cb043:
    t90 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t90));
    t91 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-124)) * 8u + 4u));
    xi_st32(pnx_sp0 + (-236), (uint32_t)(t91));
    t92 = esi + xi_ld32(pnx_sp0 + (-120)) * 8u + 4u;
    t93 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t92));
    t94 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-116)) * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, t92) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-120)) * 8u));
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t94));
    pnx_esp = pnx_sp0_src - 0xe4u;

    (atrac3_bitwriter_put_bits_24(t94, t91, t90, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    edi = t91;
E_102cb080:
    t95 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(t95));
    t96 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-116)) * 8u + 4u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(t96));
    t97 = esi + xi_ld32(pnx_sp0 + (-112)) * 8u + 4u;
    t98 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t97));
    t99 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-108)) * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, t97) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-112)) * 8u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(t99));
    pnx_esp = pnx_sp0_src - 0xf0u;

    (atrac3_bitwriter_put_bits_24(t99, t96, t95, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    edi = t96;
E_102cb0c3:
    t100 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(t100));
    t101 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-108)) * 8u + 4u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(t101));
    t102 = esi + xi_ld32(pnx_sp0 + (-104)) * 8u + 4u;
    t103 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t102));
    t104 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-100)) * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, t102) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-104)) * 8u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(t104));
    pnx_esp = pnx_sp0_src - 0xfcu;

    (atrac3_bitwriter_put_bits_24(t104, t101, t100, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    edi = t101;
E_102cb109:
    t105 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t105));
    t106 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-100)) * 8u + 4u));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t106));
    t107 = esi + xi_ld32(pnx_sp0 + (-96)) * 8u + 4u;
    t108 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t107));
    t109 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-92)) * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, t107) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-96)) * 8u));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(t109));
    pnx_esp = pnx_sp0_src - 0xc0u;

    (atrac3_bitwriter_put_bits_24(t109, t106, t105, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    edi = t106;
E_102cb14c:
    t110 = xi_ld32(XI_PTR(unsigned char *, arg1) + (2904));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(t110));
    t111 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-92)) * 8u + 4u));
    xi_st32(pnx_sp0 + (-212), (uint32_t)(t111));
    t112 = esi + xi_ld32(pnx_sp0 + (-88)) * 8u + 4u;
    t113 = xi_ld32(pnx_sp0 + (-176));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t112));
    t114 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) * 8u)) >> (xi_ld32(XI_PTR(unsigned char *, t112) + (0)) & 0x1fu) | xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-88)) * 8u));
    xi_st32(pnx_sp0 + (-216), (uint32_t)(t114));
    pnx_esp = pnx_sp0_src - 0xccu;

    (atrac3_bitwriter_put_bits_24(t114, t111, t110, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    edi = t111;
E_102cb189:
    t115 = xi_ld32(pnx_sp0 + (-152)) + 0x40u;
    t116 = xi_ld32(pnx_sp0 + (-152));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(t115));
    if (t116 + 0x40u != xi_ld32(pnx_sp0 + (-172)))
    {
        edi = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) * 8u + 4u));
        al_m88 = t115;
        goto L_102caf35;
    }
    edi = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-176))) + (0)) + xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(pnx_sp0 + (-84)) * 8u + 4u));
    goto L_102cb1b8;
    return eax;
}
