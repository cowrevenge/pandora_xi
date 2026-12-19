/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef619.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_png_read_row_102ef619.h"
#include "D3DX_png_combine_row_102f77ea.h"
#include "D3DX_png_do_read_interlace_102f7a00.h"
#include "D3DX_png_error_102ef234.h"
#include "D3DX_png_get_uint_32_102f76da.h"
#include "D3DX_png_read_finish_row_102f87d1.h"
#include "D3DX_png_read_start_row_102f7e44.h"
#include "D3DX_png_reset_crc_102f20e1.h"

void D3DX_png_read_row(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
;
    switch (pnx_entry)
    {
    case 0x102ef627u: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_102ef627;
    case 0x102ef62du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef62d;
    case 0x102ef62eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef62e;
    case 0x102ef63bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef63b;
    case 0x102ef645u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef645;
    case 0x102ef656u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef656;
    case 0x102ef65du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef65d;
    case 0x102ef664u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef664;
    case 0x102ef667u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef667;
    case 0x102ef66au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef66a;
    case 0x102ef66du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef66d;
    case 0x102ef674u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef674;
    case 0x102ef681u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef681;
    case 0x102ef687u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef687;
    case 0x102ef68du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef68d;
    case 0x102ef696u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef696;
    case 0x102ef6a3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6a3;
    case 0x102ef6a8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6a8;
    case 0x102ef6afu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6af;
    case 0x102ef6c3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6c3;
    case 0x102ef6c8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6c8;
    case 0x102ef6ccu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6cc;
    case 0x102ef6d5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6d5;
    case 0x102ef6deu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6de;
    case 0x102ef6e3u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6e3;
    case 0x102ef6e7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6e7;
    case 0x102ef6f7u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6f7;
    case 0x102ef6fcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef6fc;
    case 0x102ef700u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef700;
    case 0x102ef709u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef709;
    case 0x102ef712u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef712;
    case 0x102ef71bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef71b;
    case 0x102ef71fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef71f;
    case 0x102ef728u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef728;
    case 0x102ef72bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef72b;
    case 0x102ef731u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef731;
    case 0x102ef736u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef736;
    case 0x102ef73fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef73f;
    case 0x102ef747u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef747;
    case 0x102ef749u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef749;
    case 0x102ef74fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef74f;
    case 0x102ef75cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ef75c;
    case 0x102ef772u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef772;
    case 0x102ef77bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef77b;
    case 0x102ef783u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef783;
    case 0x102ef789u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef789;
    case 0x102ef791u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef791;
    case 0x102ef79du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef79d;
    case 0x102ef7a6u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef7a6;
    case 0x102ef7b2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef7b2;
    case 0x102ef7bbu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef7bb;
    case 0x102ef7c9u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef7c9;
    case 0x102ef7d6u: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef7d6;
    case 0x102ef7dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef7df;
    case 0x102ef7e1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef7e1;
    case 0x102ef7fcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_102ef7fc;
    case 0x102ef7ffu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_102ef7ff;
    case 0x102ef809u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_102ef809;
    case 0x102ef815u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef815;
    case 0x102ef81du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; goto E_102ef81d;
    case 0x102ef824u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef824;
    case 0x102ef828u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef828;
    case 0x102ef82fu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef82f;
    case 0x102ef834u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef834;
    case 0x102ef83du: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef83d;
    case 0x102ef846u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef846;
    case 0x102ef848u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef848;
    case 0x102ef84du: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef84d;
    case 0x102ef852u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef852;
    case 0x102ef85au: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef85a;
    case 0x102ef867u: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef867;
    case 0x102ef86fu: eax = machine_eax; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef86f;
    case 0x102ef8dau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef8da;
    case 0x102ef8f4u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef8f4;
    case 0x102ef8feu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef8fe;
    case 0x102ef904u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef904;
    case 0x102ef905u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef905;
    case 0x102ef90eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef90e;
    case 0x102ef915u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef915;
    case 0x102ef920u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef920;
    case 0x102ef933u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef933;
    case 0x102ef936u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef936;
    case 0x102ef93bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef93b;
    case 0x102ef952u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef952;
    case 0x102ef955u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef955;
    case 0x102ef95au: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef95a;
    case 0x102ef96du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef96d;
    case 0x102ef977u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; zf = in_zf; goto E_102ef977;
    case 0x102ef981u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; zf = in_zf; goto E_102ef981;
    case 0x102ef984u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; zf = in_zf; goto E_102ef984;
    case 0x102ef989u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; zf = in_zf; goto E_102ef989;
    case 0x102ef98du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102ef98d;
    case 0x102ef993u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef993;
    case 0x102ef996u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef996;
    case 0x102ef99cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef99c;
    case 0x102ef9a8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef9a8;
    case 0x102ef9b9u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef9b9;
    case 0x102ef9bcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102ef9bc;
    default: break;
    }
E_102ef619:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (92));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if ((t1 & 0x40u) != 0u)
    {
        eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg_0x4;
        loc_4 = in_ebp;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        esi = arg_0x4;
E_102ef627:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-12)));
    t2 = (uint32_t)(uintptr_t)((D3DX_png_read_start_row(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), esi, in_eax, ebx, (uint32_t)(uintptr_t)(self), edi, machine_edx, esi, in_of, in_pf, in_sf, zf, in_eax, ebx, edi, machine_edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
        t3 = machine_edx;
        eax = t2;
        edx = t3;
E_102ef62d:
        ecx = xi_ld32(pnx_sp0 + (-16));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_102ef62e:
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (275));
    if ((uint8_t)t4 == 0u) goto L_102ef747;
E_102ef63b:
    t5 = xi_ld8(XI_PTR(unsigned char *, esi) + (96));
    if ((t5 & 2u) == 0u) goto L_102ef747;
E_102ef645:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (276)) == 0u)
    {
        eax = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
        goto L_102ef71f;
    }
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
E_102ef656:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102ef700;
    }
    eax = eax - 1u;
E_102ef65d:
    if (eax == 1u) goto L_102ef6e7;
    eax = eax - 1u;
E_102ef664:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102ef6cc;
    }
    eax = eax - 1u;
E_102ef667:
    if (eax == 1u) goto L_102ef6af;
    eax = eax - 1u;
E_102ef66a:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102ef68d;
    }
    eax = eax - 1u;
E_102ef66d:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_102ef749;
    }
    eax = eax - 1u;
E_102ef674:
    t6 = xi_ld8(XI_PTR(unsigned char *, esi) + (212));
    if (t6 & 1u) goto L_102ef749;
L_102ef681: ;
E_102ef681:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    (D3DX_png_read_finish_row(0u, XI_CAST(unsigned char *, ecx), esi, machine_eax, in_ebp, ebx, ecx, edi, edx, esi, in_ebp, ebx, edi, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t26 = machine_edx;
    edx = t26;
E_102ef687:
    ebx = in_ebx;
L_102ef9bc: ;
E_102ef9bc:
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102ef68d: ;
E_102ef68d:
    t7 = xi_ld8(XI_PTR(unsigned char *, esi) + (212));
    if (t7 & 1u) goto L_102ef6a3;
E_102ef696:
    t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    if (t8 >= 2u) goto L_102ef749;
L_102ef6a3: ;
E_102ef6a3:
    t9 = arg_0xc;
    if (t9 == 0u) goto L_102ef681;
E_102ef6a8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x55u));
    loc_10 = 0x55u;
L_102ef736: ;
E_102ef736:
    t22 = arg_0xc;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    t23 = (D3DX_png_combine_row(0u, esi, t22, loc_10, in_df, eax, ebx, ecx, edi, edx, esi, in_pf, in_sf, zf, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t24 = in_ecx;
    t25 = machine_edx;
    eax = t23;
    ecx = t24;
    edx = t25;
E_102ef73f:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_102ef681;
L_102ef6af: ;
E_102ef6af:
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (212));
    if ((t10 & 3u) == 2u)
    {
        eax = t10;
        ecx = (t10 & 0xffffff00u) | (t10 & 3u);
        goto L_102ef749;
    }
    eax = t10;
    ecx = (t10 & 0xffffff00u) | (t10 & 3u);
E_102ef6c3:
    t11 = arg_0xc;
    if (t11 == 0u) goto L_102ef681;
E_102ef6c8:
    zf = (eax & 2u) == 0u;
L_102ef72b: ;
E_102ef72b:
    if (zf) goto L_102ef681;
E_102ef731:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffu));
    loc_10 = 0xffu;
    goto L_102ef736;
L_102ef6cc: ;
E_102ef6cc:
    t12 = xi_ld8(XI_PTR(unsigned char *, esi) + (212));
    if ((t12 & 3u) != 0u) goto L_102ef6de;
E_102ef6d5:
    t13 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    if (t13 >= 3u) goto L_102ef749;
L_102ef6de: ;
E_102ef6de:
    t14 = arg_0xc;
    if (t14 == 0u) goto L_102ef681;
E_102ef6e3:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x33u));
    loc_10 = 0x33u;
    goto L_102ef736;
L_102ef6e7: ;
E_102ef6e7:
    t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (212));
    if ((t15 & 7u) == 4u)
    {
        eax = t15;
        ecx = (t15 & 0xffffff00u) | (t15 & 7u);
        goto L_102ef749;
    }
    eax = t15;
    ecx = (t15 & 0xffffff00u) | (t15 & 7u);
E_102ef6f7:
    t16 = arg_0xc;
    if (t16 == 0u) goto L_102ef681;
E_102ef6fc:
    zf = (eax & 4u) == 0u;
    goto L_102ef72b;
L_102ef700: ;
E_102ef700:
    t17 = xi_ld8(XI_PTR(unsigned char *, esi) + (212));
    if ((t17 & 7u) != 0u) goto L_102ef712;
E_102ef709:
    t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (184));
    if (t18 >= 5u) goto L_102ef749;
L_102ef712: ;
E_102ef712:
    t19 = arg_0xc;
    if (t19 == 0u) goto L_102ef681;
E_102ef71b:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xfu));
    loc_10 = 0xfu;
    goto L_102ef736;
L_102ef71f: ;
E_102ef71f:
    t20 = xi_ld8(XI_PTR(unsigned char *, esi) + (212));
    if ((t20 & 7u) == 0u) goto L_102ef749;
E_102ef728:
    t21 = arg_0xc;
    zf = t21 == 0u;
    goto L_102ef72b;
L_102ef747: ;
E_102ef747:
L_102ef749: ;
E_102ef749:
    t27 = xi_ld8(XI_PTR(unsigned char *, esi) + (88));
    if ((t27 & 4u) != 0u) goto L_102ef75c;
E_102ef74f:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x10348058u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10348058u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102ef755u, "no way on");
L_102ef75c: ;
E_102ef75c:
    t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (220));
    xi_st32(XI_PTR(unsigned char *, esi) + (112), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (204));
    xi_st32(XI_PTR(unsigned char *, esi) + (116), (uint32_t)(t29));
    eax = t29;
    ebx = esi + 0x64u;
L_102ef772: ;
E_102ef772:
    t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    if (t30 != 0u) goto L_102ef815;
E_102ef77b:
    t31 = xi_ld32(XI_PTR(unsigned char *, esi) + (252));
    if (t31 != 0u) goto L_102ef7e1;
E_102ef783:
    edi = esi + 0x10cu;
L_102ef789: ;
E_102ef789:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));

    pnx_gcall(0x102f7fe0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(esi), 0u);
    t32 = in_ecx;
    t33 = machine_edx;
    ecx = t32;
    edx = t33;
E_102ef791:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));

    pnx_gcall(0x102f1f8fu, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), 4u);
    t34 = in_ecx;
    t35 = machine_edx;
    ecx = t34;
    edx = t35;
E_102ef79d:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-36)));

    t36 = (D3DX_png_get_uint_32(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), &pnx_callee_eax), 0u);
    t37 = in_ecx;
    t38 = machine_edx;
    eax = t36;
    ecx = t37;
    edx = t38;
E_102ef7a6:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, esi) + (252), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));

    t39 = (D3DX_png_reset_crc(XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-44))), eax, ecx, edx), 0u);
    t40 = in_ecx;
    t41 = machine_edx;
    eax = t39;
    ecx = t40;
    edx = t41;
E_102ef7b2:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-44)));

    pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), 4u);
    t42 = machine_edx;
    edx = t42;
E_102ef7bb:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == (XI_GLOBAL(uint32_t, 0x10347edcu)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        goto L_102ef7d6;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_102ef7c9:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10348040u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-16)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, ecx), esi, 0x10348040u, eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102ef7cfu, "no way on");
L_102ef7d6: ;
E_102ef7d6:
    t43 = xi_ld32(XI_PTR(unsigned char *, esi) + (252));
    if (t43 == 0u)
    {
        eax = 0x10347edcu;
        goto L_102ef789;
    }
E_102ef7df:
L_102ef7e1: ;
E_102ef7e1:
    t44 = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
    t45 = xi_ld32(XI_PTR(unsigned char *, esi) + (156));
    t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (252));
    t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (160));
    xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(t44));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t45));
    if (t47 <= t46)
    {
        eax = t44;
        ecx = t45;
        edx = t46;
    }
    else
    {
        eax = t44;
        ecx = t45;
        edx = t46;
E_102ef7fc:
        xi_st32(XI_PTR(unsigned char *, esi) + (104), (uint32_t)(edx));
    }
E_102ef7ff:
    t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t48));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    pnx_gcall(0x102f7710u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t48));
    t49 = in_ecx;
    t50 = machine_edx;
    ecx = t49;
    edx = t50;
E_102ef809:
    t51 = xi_ld32(XI_PTR(unsigned char *, esi) + (252));
    t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    xi_st32(XI_PTR(unsigned char *, esi) + (252), (uint32_t)(t51 - t52));
    eax = t52;
L_102ef815: ;
E_102ef815:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(ebx));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t53 = pnx_gcall(0x102f7138u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebx), 1u);
    t54 = machine_edx;
    eax = t53;
    edx = t54;
E_102ef81d:
    if (eax == 1u) goto L_102ef848;
E_102ef824:
    if (eax == 0u) goto L_102ef83d;
E_102ef828:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (124)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (124));
    }
    else
    {
E_102ef82f:
        eax = 0x1034802cu;
    }
E_102ef834:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, 1u), esi, eax, eax, 1u, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102ef836u, "no way on");
L_102ef83d: ;
E_102ef83d:
    t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (116));
    if (t55 != 0u)
    {
        ecx = 1u;
        goto L_102ef772;
    }
E_102ef846:
L_102ef86f: ;
E_102ef86f:
    t61 = xi_ld8(XI_PTR(unsigned char *, esi) + (278));
    t62 = xi_ld8(XI_PTR(unsigned char *, esi) + (282));
    xi_st8(XI_PTR(unsigned char *, esi) + (250), (uint8_t)((uint8_t)t62));
    t63 = xi_ld8(XI_PTR(unsigned char *, esi) + (279));
    xi_st8(XI_PTR(unsigned char *, esi) + (249), (uint8_t)((uint8_t)t63));
    t64 = xi_ld8(XI_PTR(unsigned char *, esi) + (281));
    xi_st8(XI_PTR(unsigned char *, esi) + (251), (uint8_t)((uint8_t)t64));
    xi_st8(XI_PTR(unsigned char *, esi) + (248), (uint8_t)((uint8_t)t61));
    t65 = xi_ld32(XI_PTR(unsigned char *, esi) + (208));
    t66 = xi_ld32(XI_PTR(unsigned char *, esi) + (208));
    xi_st32(XI_PTR(unsigned char *, esi) + (240), (uint32_t)(t65));
    t67 = ((uint8_t)t64 * t66 + 7u) >> 3u;
    t68 = xi_ld32(XI_PTR(unsigned char *, esi) + (220));
    xi_st32(XI_PTR(unsigned char *, esi) + (244), (uint32_t)(t67));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-20), (uint32_t)(xi_ld8(XI_PTR(unsigned char *, t68) + (0))));
    t69 = xi_ld32(XI_PTR(unsigned char *, esi) + (216)) + 1u;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t69));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t68 + 1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0xf0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_ecx = t69;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    pnx_gcall(0x102f7cc9u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(esi + 0xf0u), (uint32_t)(uintptr_t)(t68 + 1u), (uint32_t)(uintptr_t)(t69), (uint32_t)(uintptr_t)(xi_ld8(XI_PTR(unsigned char *, t68) + (0))));
    t70 = in_ecx;
    t71 = machine_edx;
    ecx = t70;
    edx = t71;
    edi = esi + 0xf0u;
E_102ef8da:
    t72 = xi_ld32(XI_PTR(unsigned char *, esi) + (200)) + 1u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t72));
    t73 = xi_ld32(XI_PTR(unsigned char *, esi) + (220));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t73));
    t74 = xi_ld32(XI_PTR(unsigned char *, esi) + (216));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t74));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    *out_eax = t72;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-36)));

    t75 = pnx_gcall(0x102f7686u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t74), (uint32_t)(uintptr_t)(t73), (uint32_t)(uintptr_t)(t72));
    t76 = in_ecx;
    t77 = machine_edx;
    eax = t75;
    ecx = t76;
    edx = t77;
E_102ef8f4:
    t78 = xi_ld32(XI_PTR(unsigned char *, esi) + (96));
    if (t78 != 0u)
    {
E_102ef8fe:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
        *out_ebx = 0u;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-16)));

        t79 = pnx_gcall(0x102f1c49u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t80 = machine_edx;
        eax = t79;
        edx = t80;
E_102ef904:
        ecx = xi_ld32(pnx_sp0 + (-20));
    }
E_102ef905:
    t81 = xi_ld8(XI_PTR(unsigned char *, esi) + (275));
    if ((uint8_t)t81 == 0u) goto L_102ef96d;
E_102ef90e:
    if ((xi_ld32(XI_PTR(unsigned char *, esi) + (96)) & 2u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (96));
        goto L_102ef96d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (96));
E_102ef915:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (276)) >= 6u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (276));
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (276));
E_102ef920:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint8_t)ecx));
        t82 = xi_ld32(XI_PTR(unsigned char *, esi) + (220)) + 1u;
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t82));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        *out_eax = t82;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t83 = pnx_gcall(0x102f7a00u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t82), (uint32_t)(uintptr_t)((uint8_t)ecx), (uint32_t)(uintptr_t)(eax));
        t84 = in_ecx;
        t85 = machine_edx;
        eax = t83;
        ecx = t84;
        edx = t85;
E_102ef933: ;
    }
E_102ef936:
    t86 = arg_0xc;
    if (t86 != 0u)
    {
E_102ef93b:
        t87 = xi_ld32(XI_PTR(unsigned char *, 0x10347eb8u + xi_ld8(XI_PTR(unsigned char *, esi) + (276)) * 4u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t87));
        t88 = arg_0xc;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t88));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
        *out_ecx = ecx;
        *out_edx = edx;
        t89 = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t90 = (D3DX_png_combine_row(0u, esi, t88, t87, in_df, eax, ebx, ecx, edi, edx, esi, in_pf, in_sf, zf, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t91 = in_ecx;
        t92 = machine_edx;
        eax = t90;
        ecx = t91;
        edx = t92;
E_102ef952: ;
    }
E_102ef955:
    t93 = arg_0x8;
    if (t93 == 0u) goto L_102ef996;
E_102ef95a:
    t94 = xi_ld32(XI_PTR(unsigned char *, 0x10347e9cu + xi_ld8(XI_PTR(unsigned char *, esi) + (276)) * 4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t94));
    t95 = arg_0x8;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t95));
    eax = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
    loc_14 = t94;
    loc_18 = t95;
L_102ef98d: ;
E_102ef98d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    t103 = (D3DX_png_combine_row(0u, esi, loc_18, loc_14, in_df, eax, ebx, ecx, edi, edx, esi, in_pf, in_sf, zf, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t104 = in_ecx;
    t105 = machine_edx;
    eax = t103;
    ecx = t104;
    edx = t105;
E_102ef993:
L_102ef996: ;
E_102ef996:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    *out_ebx = 0u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

    (D3DX_png_read_finish_row(0u, XI_CAST(unsigned char *, ecx), esi, machine_eax, in_ebp, ebx, ecx, edi, edx, esi, in_ebp, ebx, edi, edx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t106 = machine_edx;
    edx = t106;
E_102ef99c:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (364)) == 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (364));
        ebx = xi_ld32(pnx_sp0 + (-16));
E_102ef9a8:
        t107 = xi_ld8(XI_PTR(unsigned char *, esi) + (276));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t107));
        t108 = xi_ld32(XI_PTR(unsigned char *, esi) + (212));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t108));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-12)));

        pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t107), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(t108), (uint32_t)(uintptr_t)(t107));
        t109 = machine_edx;
        edx = t109;
E_102ef9b9: ;
    }
    goto L_102ef9bc;
L_102ef848: ;
E_102ef848:
    t56 = xi_ld32(XI_PTR(unsigned char *, esi) + (116));
    if (t56 != 0u) goto L_102ef85a;
E_102ef84d:
    t57 = xi_ld32(XI_PTR(unsigned char *, esi) + (104));
    if (t57 != 0u) goto L_102ef85a;
E_102ef852:
    t58 = xi_ld32(XI_PTR(unsigned char *, esi) + (252));
    if (t58 == 0u) goto L_102ef867;
L_102ef85a: ;
E_102ef85a:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10348014u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_esi = esi;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));

    (D3DX_png_error(0u, XI_CAST(unsigned char *, 1u), esi, 0x10348014u, eax, 1u, edx, edx, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_TRAP(0x102ef860u, "no way on");
L_102ef867: ;
E_102ef867:
    t59 = xi_ld32(XI_PTR(unsigned char *, esi) + (88));
    xi_st32(XI_PTR(unsigned char *, esi) + (88), (uint32_t)(t59 | 8u));
    t60 = xi_ld32(XI_PTR(unsigned char *, esi) + (92));
    xi_st32(XI_PTR(unsigned char *, esi) + (92), (uint32_t)(t60 | 0x20u));
    goto L_102ef86f;
L_102ef96d: ;
E_102ef96d:
    t96 = arg_0x8;
    if (t96 != 0u)
    {
E_102ef977:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffu));
        t97 = arg_0x8;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t97));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));

        t98 = (D3DX_png_combine_row(0u, esi, t97, 0xffu, in_df, eax, ebx, ecx, edi, edx, esi, in_pf, in_sf, zf, edx, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t99 = in_ecx;
        t100 = machine_edx;
        eax = t98;
        ecx = t99;
        edx = t100;
E_102ef981: ;
    }
E_102ef984:
    t101 = arg_0xc;
    if (t101 == 0u) goto L_102ef996;
E_102ef989:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xffu));
    t102 = arg_0xc;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t102));
    loc_14 = 0xffu;
    loc_18 = t102;
    goto L_102ef98d;
}
