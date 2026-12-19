/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103085d2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflate_blocks_103085d2.h"
#include "D3DX_inflate_codes_1030b4b5.h"
#include "D3DX_inflate_codes_free_1030ba19.h"
#include "D3DX_inflate_codes_new_1030b481.h"
#include "D3DX_inflate_flush_1030bf60.h"
#include "D3DX_inflate_trees_bits_1030bdaf.h"
#include "D3DX_inflate_trees_dynamic_1030be2e.h"
#include "D3DX_inflate_trees_fixed_1030bf31.h"

void D3DX_inflate_blocks(uint32_t pnx_entry, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_30;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_8;
    uint32_t loc_c;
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
;
    switch (pnx_entry)
    {
    case 0x10308605u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_10308605;
    case 0x1030860au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1030860a;
    case 0x1030860fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-68)); in_esi = xi_ld32(pnx_sp0 + (-64)); in_ebx = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-60)); *out_edi = xi_ld32(pnx_sp0 + (-68)); *out_esi = xi_ld32(pnx_sp0 + (-64)); goto E_1030860f;
    case 0x10308619u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308619;
    case 0x1030861bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030861b;
    case 0x10308624u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308624;
    case 0x1030862du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030862d;
    case 0x10308637u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308637;
    case 0x1030863cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030863c;
    case 0x10308646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10308646;
    case 0x1030864bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030864b;
    case 0x1030864eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030864e;
    case 0x10308655u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308655;
    case 0x1030865fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030865f;
    case 0x10308679u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308679;
    case 0x1030867fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030867f;
    case 0x1030869au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030869a;
    case 0x1030869du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030869d;
    case 0x103086a0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103086a0;
    case 0x103086a7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103086a7;
    case 0x103086cau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103086ca;
    case 0x103086d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103086d4;
    case 0x103086dbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103086db;
    case 0x10308711u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10308711;
    case 0x10308724u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308724;
    case 0x10308743u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308743;
    case 0x10308748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308748;
    case 0x10308752u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308752;
    case 0x1030876bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030876b;
    case 0x10308770u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308770;
    case 0x10308788u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308788;
    case 0x1030879cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030879c;
    case 0x103087a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087a4;
    case 0x103087aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087ae;
    case 0x103087b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087b6;
    case 0x103087beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087be;
    case 0x103087c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087c8;
    case 0x103087cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087cd;
    case 0x103087d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087d4;
    case 0x103087d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087d6;
    case 0x103087ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103087dd;
    case 0x10308803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308803;
    case 0x10308808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308808;
    case 0x1030880du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1030880d;
    case 0x1030881au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1030881a;
    case 0x10308824u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308824;
    case 0x10308829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308829;
    case 0x10308830u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308830;
    case 0x10308835u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308835;
    case 0x1030883au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1030883a;
    case 0x1030883du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1030883d;
    case 0x10308845u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308845;
    case 0x10308851u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308851;
    case 0x10308854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308854;
    case 0x10308858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308858;
    case 0x1030885au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030885a;
    case 0x10308885u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308885;
    case 0x10308894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308894;
    case 0x10308899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308899;
    case 0x103088a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103088a3;
    case 0x103088b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103088b9;
    case 0x103088beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103088be;
    case 0x103088d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103088d7;
    case 0x103088e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103088e6;
    case 0x10308904u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10308904;
    case 0x10308918u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308918;
    case 0x1030891du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030891d;
    case 0x10308927u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308927;
    case 0x1030893du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030893d;
    case 0x10308942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308942;
    case 0x10308963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308963;
    case 0x10308971u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308971;
    case 0x10308973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308973;
    case 0x10308987u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308987;
    case 0x1030898du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030898d;
    case 0x103089b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_103089b5;
    case 0x103089c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103089c3;
    case 0x103089c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103089c8;
    case 0x103089d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103089d2;
    case 0x103089e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103089e9;
    case 0x103089eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103089ee;
    case 0x10308a10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a10;
    case 0x10308a29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a29;
    case 0x10308a2eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a2e;
    case 0x10308a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a33;
    case 0x10308a36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a36;
    case 0x10308a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a4a;
    case 0x10308a54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a54;
    case 0x10308a6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a6b;
    case 0x10308a76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308a76;
    case 0x10308ab8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308ab8;
    case 0x10308abeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308abe;
    case 0x10308ac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308ac7;
    case 0x10308ad0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308ad0;
    case 0x10308ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308ad2;
    case 0x10308adeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308ade;
    case 0x10308ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308ae1;
    case 0x10308affu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308aff;
    case 0x10308b5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10308b5c;
    case 0x10308b79u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10308b79;
    case 0x10308b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308b82;
    case 0x10308bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10308bb9;
    case 0x10308becu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10308bec;
    case 0x10308bf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10308bf1;
    case 0x10308bf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10308bf7;
    case 0x10308c04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10308c04;
    case 0x10308c07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308c07;
    case 0x10308c18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308c18;
    case 0x10308c1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308c1d;
    case 0x10308c2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308c2a;
    case 0x10308c31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308c31;
    case 0x10308c52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308c52;
    case 0x10308c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10308c61;
    case 0x10308c72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308c72;
    case 0x10308c8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308c8a;
    case 0x10308cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10308cd2;
    case 0x10308cd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10308cd6;
    case 0x10308cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10308cd8;
    case 0x10308cdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10308cde;
    case 0x10308ce6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10308ce6;
    case 0x10308cedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10308ced;
    case 0x10308cf3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308cf3;
    case 0x10308d11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308d11;
    case 0x10308d32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308d32;
    case 0x10308d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10308d38;
    case 0x10308d3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10308d3e;
    default: break;
    }
E_103085d2:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(in_esi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (28));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (48));
    t5 = arg_0x4;
    arg_0x4 = (uint32_t)(t3);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_edi));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t6 = xi_ld32(XI_PTR(unsigned char *, t5) + (52));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
    if (xi_ld32(XI_PTR(unsigned char *, t5) + (52)) >= t4)
    {
        eax = t6;
        ebx = t5;
        edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_c = t1;
        loc_8 = t2;
        loc_18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_10 = t6;
E_1030860a:
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (44)) - eax;
    }
    else
    {
        eax = t6;
        ecx = t4;
        ebx = t5;
        edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_c = t1;
        loc_8 = t2;
        loc_18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_10 = t6;
E_10308605:
        ecx = ecx - eax - 1u;
    }
E_1030860f:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) <= 9u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        edx = in_edx;
        loc_4 = in_ebp;
        loc_3c = in_ebx;
        loc_40 = in_esi;
        loc_44 = in_edi;
        loc_14 = ecx;
        goto L_1030864e;
    }
    edx = in_edx;
    loc_4 = in_ebp;
    loc_3c = in_ebx;
    loc_40 = in_esi;
    loc_44 = in_edi;
L_10308619: ;
E_10308619:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xfffffffeu));
    loc_48 = 0xfffffffeu;
L_1030861b: ;
E_1030861b:
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(loc_8));
    eax = arg_0x4;
L_10308624: ;
E_10308624:
    xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(loc_c));
L_1030862d: ;
E_1030862d:
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) - xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    eax = loc_10;
L_10308637: ;
E_10308637:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(eax));
L_1030863c: ;
E_1030863c:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-64)));
    D3DX_inflate_flush(ecx, XI_CAST(unsigned char *, ebx), arg2, loc_48, loc_44, edi, esi, ebx, edi, esi, ebx, loc_48, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t125 = (*out_edx);
    edx = t125;
L_10308646: ;
E_10308646:
    *out_ebx = xi_ld32(pnx_sp0 + (-60));
    *out_esi = xi_ld32(pnx_sp0 + (-64));
    *out_edi = xi_ld32(pnx_sp0 + (-68));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_1030864b: ;
E_1030864b:
    ecx = loc_14;
L_1030864e: ;
E_1030864e:
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10308d45u + eax * 4u));
    switch (t7 - XI_RD)
    {
    case 0x10308679u: goto L_10308679;
    case 0x10308743u: goto L_10308743;
    case 0x103087a4u: goto L_103087a4;
    case 0x10308894u: goto L_10308894;
    case 0x10308963u: goto L_10308963;
    case 0x10308ae1u: goto L_10308ae1;
    case 0x10308b82u: goto L_10308b82;
    case 0x10308c2au: goto L_10308c2a;
    case 0x10308cf3u: goto L_10308cf3;
    case 0x10308d3eu: goto L_10308d3e;
    default: XI_TRAP(0x1030864eu, "switch");
    }
    return;
L_10308655: ;
E_10308655:
    if (loc_c == 0u) goto L_10308c72;
E_1030865f:
    t120 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    t121 = arg_0x4;
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    t122 = loc_8 | t120 << (t121 & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t122));
    arg_0x4 = (uint32_t)(arg_0x4 + 8u);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 1u));
    ecx = t121;
    loc_c = loc_c - 1u;
    loc_8 = t122;
    loc_18 = edi + 1u;
    edi = edi + 1u;
L_10308679: ;
E_10308679:
    if (arg_0x4 < 3u) goto L_10308655;
E_1030867f:
    xi_st32(XI_PTR(unsigned char *, ebx) + (24), (uint32_t)(loc_8 & 1u));
    if ((loc_8 & 7u) >> 1u == 0u) goto L_10308724;
    eax = (loc_8 & 7u) >> 1u;
    ecx = loc_8 & 1u;
E_1030869a:
    if (eax == 1u) goto L_103086db;
    eax = eax - 1u;
E_1030869d:
    if (eax == 1u) goto L_103086ca;
    eax = eax - 1u;
E_103086a0:
    if (eax != 1u)
    {
        edx = 1u;
        goto L_10308c07;
    }
E_103086a7:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(0x1034960cu));
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(loc_8 >> 3u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xfffffffdu));
    eax = arg_0x4 - 3u;
    edx = 1u;
    loc_48 = 0xfffffffdu;
    goto L_10308624;
L_103086ca: ;
E_103086ca:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 >> 3u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(3u));
    arg_0x4 = (uint32_t)(arg_0x4 - 3u);
    eax = 3u;
    edx = 1u;
    loc_8 = loc_8 >> 3u;
L_103086d4: ;
E_103086d4:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(eax));
L_10308c07: ;
E_10308c07:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) <= 9u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        edi = loc_18;
        goto L_1030864b;
    }
    edi = loc_18;
E_10308c18:
    goto L_10308619;
L_103086db: ;
E_103086db:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44));
    *out_ecx = ecx;
    *out_edx = 1u;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-72)));
    t107 = (D3DX_inflate_trees_fixed(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t108 = (*out_ecx);
    t109 = (*out_edx);
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    t110 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t110));
    t111 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t111));
    t112 = xi_ld32(pnx_sp0 + (-40));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t112));
    t113 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t113));
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-80)));
    t114 = (D3DX_inflate_codes_new(0u, XI_CAST(unsigned char *, t108), t113, t112, t111, t110, arg2, in_ebp, t109, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t115 = (*out_ecx);
    t116 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t114));
    if (t114 == 0u)
    {
        ecx = t115;
        edx = t116;
        goto L_10308ce6;
    }
    ecx = t115;
    edx = t116;
E_10308711:
    t117 = xi_ld32(pnx_sp0 + (-8)) >> 3u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t117));
    arg_0x4 = (uint32_t)(arg_0x4 - 3u);
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(6u));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = t117;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_10308c07;
L_10308724: ;
E_10308724:
    arg_0x4 = (uint32_t)(arg_0x4 - 3u);
    t118 = arg_0x4;
    arg_0x4 = (uint32_t)(t118 - (t118 & 7u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(1u));
    t119 = loc_8 >> 3u >> (t118 & 7u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t119));
    ecx = t118 & 7u;
    edx = 1u;
    loc_8 = t119;
    goto L_10308c07;
L_10308743: ;
E_10308743:
    ecx = arg_0x4;
L_1030876b: ;
E_1030876b:
    if (ecx < 0x20u) goto L_10308748;
E_10308770:
    if (~loc_8 >> 0x10u != (uint16_t)loc_8)
    {
        ecx = ~loc_8 >> 0x10u;
        goto L_10308c1d;
    }
    eax = (uint16_t)loc_8;
    ecx = ~loc_8 >> 0x10u;
E_10308788:
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(eax));
    t104 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (t104 == 0u)
    {
        loc_8 = 0u;
        goto L_10308885;
    }
E_1030879c:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(2u));
    eax = 2u;
    loc_8 = 0u;
    goto L_103086d4;
L_10308748: ;
E_10308748:
    if (loc_c == 0u) goto L_10308c72;
E_10308752:
    t105 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    t106 = loc_8 | t105 << (ecx & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t106));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 1u));
    arg_0x4 = (uint32_t)(ecx + 8u);
    ecx = ecx + 8u;
    loc_c = loc_c - 1u;
    loc_8 = t106;
    loc_18 = edi + 1u;
    edi = edi + 1u;
    goto L_1030876b;
L_103087a4: ;
E_103087a4:
    if (loc_c == 0u) goto L_10308c72;
E_103087ae:
    if (ecx != 0u) goto L_10308845;
E_103087b6:
    if (loc_10 != xi_ld32(XI_PTR(unsigned char *, ebx) + (44)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
        goto L_103087dd;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
E_103087be:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) == xi_ld32(XI_PTR(unsigned char *, ebx) + (48)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
        goto L_103087dd;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
    cf = xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) < xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
E_103087c8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edx));
    if (!cf)
    {
        loc_10 = edx;
E_103087d4:
        ecx = ecx - edx;
    }
    else
    {
        loc_10 = edx;
E_103087cd:
        t91 = eax - edx - 1u;
        ecx = t91;
    }
E_103087d6:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    if (ecx != 0u)
    {
        loc_14 = ecx;
        goto L_10308845;
    }
L_103087dd: ;
E_103087dd:
    t92 = arg_0xc;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t92));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(loc_10));
    *out_eax = loc_10;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-64)));
    t93 = D3DX_inflate_flush(ecx, XI_CAST(unsigned char *, ebx), arg2, t92, loc_44, edi, esi, ebx, edi, esi, ebx, t92, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t94 = xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
    arg_0xc = (uint32_t)(t93);
    t95 = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t94));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (52)) >= t94)
    {
        eax = t95;
        loc_10 = t95;
        loc_1c = t94;
E_10308808:
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (44)) - eax;
    }
    else
    {
        eax = t95;
        ecx = t94;
        loc_10 = t95;
        loc_1c = t94;
E_10308803:
        ecx = ecx - eax - 1u;
    }
E_1030880d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
    t96 = xi_ld32(XI_PTR(unsigned char *, ebx) + (44));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t96));
    if (eax != xi_ld32(XI_PTR(unsigned char *, ebx) + (44)))
    {
        edx = t96;
        loc_14 = ecx;
    }
    else
    {
        loc_14 = ecx;
        loc_30 = t96;
E_1030881a:
        if (xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) == loc_1c)
        {
            edx = loc_1c;
E_1030883a:
            eax = loc_10;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (40));
            edx = loc_1c;
            cf = xi_ld32(XI_PTR(unsigned char *, ebx) + (40)) < loc_1c;
E_10308824:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
            if (!cf)
            {
                loc_10 = eax;
E_10308830:
                ecx = loc_30 - eax;
            }
            else
            {
                loc_10 = eax;
E_10308829:
                t97 = edx - eax - 1u;
                ecx = t97;
                edx = t97;
            }
E_10308835:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
            loc_14 = ecx;
        }
    }
E_1030883d:
    if (ecx == 0u) goto L_10308c31;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10308845: ;
E_10308845:
    t103 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    arg_0xc = (uint32_t)(0u);
    if (t103 <= loc_c)
    {
        eax = t103;
    }
    else
    {
E_10308851:
        eax = loc_c;
    }
E_10308854:
    if (eax > ecx)
    {
E_10308858:
        eax = ecx;
    }
E_1030885a:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax + loc_18));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax + loc_10));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 - eax));
    esi = loc_18;
    edi = loc_10;
    ecx = eax >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = eax & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) - eax));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) != eax)
    {
        edx = eax;
        loc_c = loc_c - eax;
        loc_18 = eax + loc_18;
        loc_10 = eax + loc_10;
        loc_14 = loc_14 - eax;
        goto L_10308c07;
    }
    edx = eax;
    loc_c = loc_c - eax;
    loc_18 = eax + loc_18;
    loc_10 = eax + loc_10;
    loc_14 = loc_14 - eax;
L_10308885: ;
E_10308885:
    eax = -(xi_ld32(XI_PTR(unsigned char *, ebx) + (24)) != 0u) & 7u;
    goto L_103086d4;
L_10308894: ;
E_10308894:
    ecx = arg_0x4;
L_103088b9: ;
E_103088b9:
    if (ecx < 0xeu) goto L_10308899;
E_103088be:
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(loc_8 & 0x3fffu));
    if ((loc_8 & 0x1fu) > 0x1du)
    {
        ecx = loc_8 & 0x1fu;
        goto L_10308c52;
    }
    eax = loc_8 & 0x3fffu;
    ecx = loc_8 & 0x1fu;
E_103088d7:
    if ((eax >> 5u & 0x1fu) > 0x1du) goto L_10308c52;
    eax = eax >> 5u & 0x1fu;
E_103088e6:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(4u));
    t8 = eax + ecx + 0x102u;
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t9));
    *out_eax = t8;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-68)));
    t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (32))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(t8), 4u);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(t10));
    if (t10 == 0u)
    {
        ecx = t11;
        edx = t12;
        goto L_10308ce6;
    }
    edx = t12;
E_10308904:
    t13 = xi_ld32(pnx_sp0 + (-8)) >> 0xeu;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
    arg_0x4 = (uint32_t)(arg_0x4 - 0xeu);
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(4u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = t13;
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_10308963: ;
E_10308963:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) < (xi_ld32(XI_PTR(unsigned char *, ebx) + (4)) >> 0xau) + 4u) goto L_10308918;
E_10308971:
L_10308987: ;
E_10308987:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) < 0x13u) goto L_10308973;
E_1030898d:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    t14 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx + 0x14u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(ebx + 0x10u));
    t15 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t15));
    xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(7u));
    *out_eax = ebx + 0x10u;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-60)));
    t16 = D3DX_inflate_trees_bits(XI_CAST(unsigned char *, ebx + 0x14u), t15, ebx + 0x10u, ebx + 0x14u, t14, arg2, ebx, edi, edx, esi, of, pf, sf, zf, arg2, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t16));
    if (t16 != 0u)
    {
        eax = t16;
        ecx = t17;
        edx = t18;
        loc_14 = t16;
        goto L_10308c61;
    }
    eax = t16;
    edx = t18;
E_103089b5:
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) & eax));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(5u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_10308ae1: ;
E_10308ae1:
    t19 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) < (t19 & 0x1fu) + (t19 >> 5u & 0x1fu) + 0x102u)
    {
        ecx = t19 >> 5u & 0x1fu;
        goto L_103089c3;
    }
E_10308aff:
    t20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56))));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    t22 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t22));
    t23 = (t20 >> 5u & 0x1fu) + 1u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t23));
    t24 = (t20 & 0x1fu) + 0x101u;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(6u));
    *out_eax = t24;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    t25 = D3DX_inflate_trees_dynamic(0u, XI_CAST(unsigned char *, t23), t24, t23, t22, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), t21, arg2, zf, ebx, edi, esi, t24, t23, t22, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)), t21, arg2, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    t28 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t25));
    t29 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(t29));
    *out_edx = t27;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-104)));
    t30 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t26), (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t28));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-20)) != 0u)
    {
        ecx = t31;
        edx = t32;
        goto L_10308cd2;
    }
    eax = t30;
    ecx = t31;
    edx = t32;
E_10308b5c:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    t33 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t33));
    t34 = xi_ld32(pnx_sp0 + (-56));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t34));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(9u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-60)));
    t35 = (D3DX_inflate_codes_new(0u, XI_CAST(unsigned char *, ecx), 9u, 6u, t34, t33, arg2, in_ebp, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    if (t35 == 0u)
    {
        ecx = t36;
        edx = t37;
        goto L_10308ce6;
    }
    eax = t35;
    ecx = t36;
    edx = t37;
E_10308b79:
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(6u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_10308b82: ;
E_10308b82:
    t38 = arg_0xc;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t38));
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(loc_8));
    t39 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(t39));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) - xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(loc_10));
    *out_eax = loc_10;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-64)));
    t40 = (D3DX_inflate_codes(ebx, arg2, t38, loc_44, pf, sf, zf, ebx, edi, esi, ebx, arg2, t38, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if (t40 != 1u)
    {
        eax = t40;
        ecx = t41;
        edx = t42;
        goto L_10308d32;
    }
    eax = t40;
    ecx = t41;
    edx = t42;
E_10308bb9:
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg2));
    t43 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t43));
    xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-60)));
    (D3DX_inflate_codes_free(0u, XI_CAST(unsigned char *, ecx), t43, arg2, edx, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = (*out_edx);
    t45 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t45));
    t46 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t46));
    t47 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
    t48 = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
    t49 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    arg_0x4 = (uint32_t)(t47);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t49));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t48));
    if (t48 >= xi_ld32(XI_PTR(unsigned char *, ebx) + (48)))
    {
        ecx = t48;
        edx = t44;
        edi = t49;
        loc_c = t45;
        loc_8 = t46;
        loc_18 = t49;
        loc_10 = t48;
E_10308bf1:
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (44)) - loc_10;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (48));
        ecx = t48;
        edx = t44;
        edi = t49;
        loc_c = t45;
        loc_8 = t46;
        loc_18 = t49;
        loc_10 = t48;
E_10308bec:
        eax = eax - ecx - 1u;
    }
E_10308bf7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (24)) != 0u) goto L_10308ced;
    loc_14 = eax;
E_10308c04:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_10308c07;
L_10308899: ;
E_10308899:
    if (loc_c == 0u) goto L_10308c72;
E_103088a3:
    t89 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    t90 = loc_8 | t89 << (ecx & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t90));
    arg_0x4 = (uint32_t)(ecx + 8u);
    ecx = ecx + 8u;
    edi = edi + 1u;
    loc_c = loc_c - 1u;
    loc_8 = t90;
    goto L_103088b9;
L_10308918: ;
E_10308918:
    ecx = arg_0x4;
L_1030893d: ;
E_1030893d:
    if (ecx < 3u) goto L_1030891d;
E_10308942:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 >> 3u));
    t86 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(XI_PTR(unsigned char *, t86 + xi_ld32(XI_PTR(unsigned char *, 0x10349560u + xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) * 4u)) * 4u), (uint32_t)(loc_8 & 7u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) + 1u));
    arg_0x4 = (uint32_t)(arg_0x4 - 3u);
    edx = t86;
    loc_8 = loc_8 >> 3u;
    goto L_10308963;
L_1030891d: ;
E_1030891d:
    if (loc_c == 0u) goto L_10308c72;
E_10308927:
    t87 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    t88 = loc_8 | t87 << (ecx & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t88));
    arg_0x4 = (uint32_t)(ecx + 8u);
    ecx = ecx + 8u;
    edi = edi + 1u;
    loc_c = loc_c - 1u;
    loc_8 = t88;
    goto L_1030893d;
L_10308973: ;
E_10308973:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) + xi_ld32(XI_PTR(unsigned char *, 0x10349560u + xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) * 4u)) * 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) + 1u));
    goto L_10308987;
L_103089c3: ;
E_103089c3:
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
L_103089e9: ;
E_103089e9:
    if (arg_0x4 < eax) goto L_103089c8;
E_103089ee:
    t58 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t58));
    t59 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t59));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u)) >= 0x10u)
    {
        edx = t59;
        loc_14 = t58;
        loc_30 = t59;
        goto L_10308a29;
    }
    ecx = t58;
    edx = t59;
    cf = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u)) < 0x10u;
    pf = PARITY((uint8_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u)) - 0x10u));
    zf = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u)) == 0x10u;
    sf = (int32_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u)) - 0x10u) < 0;
    of = ((xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u)) ^ 0x10u) & (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u)) ^ xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & loc_8) * 8u + 4u)) - 0x10u)) >> 0x1fu;
E_10308a10:
    t60 = loc_8 >> (ecx & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t60));
    arg_0x4 = (uint32_t)(arg_0x4 - ecx);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) + xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) * 4u), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) + 1u));
    loc_8 = t60;
    goto L_10308ae1;
L_103089c8: ;
E_103089c8:
    if (loc_c == 0u) goto L_10308c72;
E_103089d2:
    t79 = arg_0x4;
    t80 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    t81 = loc_8 | t80 << (t79 & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t81));
    arg_0x4 = (uint32_t)(arg_0x4 + 8u);
    ecx = t79;
    edx = t80 << (t79 & 0x1fu);
    edi = edi + 1u;
    loc_c = loc_c - 1u;
    loc_8 = t81;
    goto L_103089e9;
L_10308a29: ;
E_10308a29:
    if (edx != 0x12u)
    {
E_10308a33:
        eax = edx - 0xeu;
    }
    else
    {
E_10308a2e:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(7u));
        eax = 7u;
    }
E_10308a36:
    t61 = (edx == 0x12u) * 8u + 3u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t61));
    loc_18 = t61;
L_10308a6b: ;
E_10308a6b:
    if (arg_0x4 < eax + loc_14)
    {
        ecx = loc_14;
        edx = eax + loc_14;
        goto L_10308a4a;
    }
    ecx = loc_14;
    cf = arg_0x4 < eax + loc_14;
    pf = PARITY((uint8_t)(arg_0x4 - (eax + loc_14)));
    zf = arg_0x4 == eax + loc_14;
    sf = (int32_t)(arg_0x4 - (eax + loc_14)) < 0;
    of = ((arg_0x4 ^ eax + loc_14) & (arg_0x4 ^ arg_0x4 - (eax + loc_14))) >> 0x1fu;
E_10308a76:
    t62 = loc_8 >> (ecx & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t62));
    t63 = loc_18 + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + eax * 4u)) & t62);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t63));
    t64 = t62 >> (eax & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t64));
    arg_0x4 = (uint32_t)(arg_0x4 - (eax + loc_14));
    t65 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    if (t63 + xi_ld32(XI_PTR(unsigned char *, ebx) + (8)) > (t65 & 0x1fu) + (t65 >> 5u & 0x1fu) + 0x102u)
    {
        eax = (t65 & 0x1fu) + (t65 >> 5u & 0x1fu) + 0x102u;
        ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        edx = t63 + xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        loc_8 = t64;
        goto L_10308c8a;
    }
    eax = (t65 & 0x1fu) + (t65 >> 5u & 0x1fu) + 0x102u;
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    edx = t63 + xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    loc_8 = t64;
    loc_18 = t63;
E_10308ab8:
    if (loc_30 != 0x10u) goto L_10308ad0;
E_10308abe:
    if (ecx < 1u) goto L_10308c8a;
E_10308ac7:
    eax = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + xi_ld32(XI_PTR(unsigned char *, ebx) + (12)) - 4u));
L_10308ad2: ;
E_10308ad2:
    t66 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(XI_PTR(unsigned char *, ecx * 4u + t66), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18 - 1u));
    if (loc_18 != 1u)
    {
        ecx = ecx + 1u;
        loc_18 = loc_18 - 1u;
        goto L_10308ad2;
    }
    ecx = ecx + 1u;
    edx = t66;
E_10308ade:
    xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(ecx));
    goto L_10308ae1;
L_10308a4a: ;
E_10308a4a:
    if (loc_c == 0u) goto L_10308c72;
E_10308a54:
    t76 = arg_0x4;
    t77 = xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    t78 = loc_8 | t77 << (t76 & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t78));
    arg_0x4 = (uint32_t)(arg_0x4 + 8u);
    edi = edi + 1u;
    loc_c = loc_c - 1u;
    loc_8 = t78;
    goto L_10308a6b;
L_10308ad0: ;
E_10308ad0:
    eax = 0u;
    goto L_10308ad2;
L_10308c1d: ;
E_10308c1d:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(0x103495ecu));
L_10308c2a: ;
E_10308c2a:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xfffffffdu));
    loc_48 = 0xfffffffdu;
    goto L_1030861b;
L_10308c31: ;
E_10308c31:
    t98 = arg_0xc;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t98));
    t99 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t99));
    t100 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(t100));
    t101 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t101));
    t102 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) - t102));
    ecx = edi - t102;
    loc_48 = t98;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_10308637;
L_10308c52: ;
E_10308c52:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(0x103495c8u));
    goto L_10308c2a;
L_10308c61: ;
E_10308c61:
    t82 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t82));
    t83 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t83));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t83), (uint32_t)(uintptr_t)(t82));
    t84 = (*out_edx);
    ecx = xi_ld32(pnx_sp0 + (-72));
    edx = t84;
    zf = xi_ld32(pnx_sp0 + (-20)) + 3u == 0u;
L_10308cd6: ;
E_10308cd6:
    if (zf)
    {
E_10308cd8:
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(9u));
    }
E_10308cde:
    t85 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t85));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_48 = t85;
    goto L_1030861b;
L_10308c72: ;
E_10308c72:
    t123 = arg_0xc;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t123));
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(loc_8));
    t124 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(t124));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(0u));
    loc_48 = t123;
    goto L_1030862d;
L_10308c8a: ;
E_10308c8a:
    t67 = xi_ld32(XI_PTR(unsigned char *, ebx) + (12));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t67));
    t68 = xi_ld32(XI_PTR(unsigned char *, arg2) + (40));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t68));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t68), (uint32_t)(uintptr_t)(t67));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    t71 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(9u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(0x103495acu));
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t71));
    t72 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(t72));
    t73 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t73));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0xfffffffdu));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) - xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg2));
    t74 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(t74));
    *out_edx = t70;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-72)));
    D3DX_inflate_flush(t69, XI_CAST(unsigned char *, ebx), arg2, 0xfffffffdu, xi_ld32(pnx_sp0 + (-76)), edi, esi, ebx, edi, esi, ebx, 0xfffffffdu, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t75 = (*out_edx);
    edx = t75;
    goto L_10308646;
L_10308cd2: ;
E_10308cd2:
    zf = xi_ld32(pnx_sp0 + (-20)) + 3u == 0u;
    goto L_10308cd6;
L_10308ce6: ;
E_10308ce6:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0xfffffffcu));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_48 = 0xfffffffcu;
    goto L_1030861b;
L_10308ced: ;
E_10308ced:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(7u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_10308cf3: ;
E_10308cf3:
    t50 = arg_0xc;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t50));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(loc_10));
    *out_eax = loc_10;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (72), xi_ld32(pnx_sp0 + (-64)));
    t51 = D3DX_inflate_flush(ecx, XI_CAST(unsigned char *, ebx), arg2, t50, loc_44, edi, esi, ebx, edi, esi, ebx, t50, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t52 = (*out_edx);
    t53 = xi_ld32(XI_PTR(unsigned char *, ebx) + (52));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t53));
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (48)) == xi_ld32(XI_PTR(unsigned char *, ebx) + (52)))
    {
        ecx = t53;
        edx = t52;
        loc_10 = t53;
        goto L_10308d38;
    }
    eax = t51;
    edx = t52;
    loc_10 = t53;
E_10308d11:
    t54 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t54));
    t55 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(t55));
    t56 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)(t56));
    t57 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)(edi + xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) - t57));
    xi_st32(XI_PTR(unsigned char *, ebx) + (52), (uint32_t)(loc_10));
    ecx = loc_10;
L_10308d32: ;
E_10308d32:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
    loc_48 = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_1030863c;
L_10308d38: ;
E_10308d38:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(8u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_10308d3e: ;
E_10308d3e:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(1u));
    loc_48 = 1u;
    goto L_1030861b;
}
