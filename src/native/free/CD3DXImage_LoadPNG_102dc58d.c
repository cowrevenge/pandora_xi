/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102dc58d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXImage_LoadPNG_102dc58d.h"
#include "Allocator_Generic_10311bfb.h"
#include "D3DX_png_create_info_struct_102f2163.h"
#include "D3DX_png_create_read_struct_102ef2b1.h"
#include "D3DX_png_destroy_read_struct_102efcb9.h"
#include "D3DX_png_get_IHDR_102efdea.h"
#include "D3DX_png_get_PLTE_102efebb.h"
#include "D3DX_png_get_channels_102efd6a.h"
#include "D3DX_png_get_gAMA_102efd96.h"
#include "D3DX_png_get_rowbytes_102efd54.h"
#include "D3DX_png_get_sRGB_102efdbf.h"
#include "D3DX_png_get_tRNS_102efeee.h"
#include "D3DX_png_get_valid_102efd3a.h"
#include "D3DX_png_read_image_102efa3a.h"
#include "D3DX_png_read_info_102ef474.h"
#include "D3DX_png_read_update_info_102ef5e7.h"
#include "D3DX_png_set_bgr_102eff55.h"
#include "D3DX_png_set_filler_102effbb.h"
#include "D3DX_png_set_gamma_102f07cf.h"
#include "D3DX_png_set_gray_1_2_4_to_8_102f0817.h"
#include "D3DX_png_set_packing_102eff70.h"
#include "D3DX_png_set_read_fn_102f1fb7.h"
#include "D3DX_png_set_sRGB_102f1ee1.h"
#include "D3DX_png_set_swap_102eff5e.h"
#include "D3DX_png_set_tRNS_to_alpha_102f0820.h"
#include "D3DX_png_sig_cmp_102f2029.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXImage_LoadPNG(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x19cu;
double d110;
    double d111;
    double d112;
    double d113;
    double d117;
    double d47;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_15c;
    uint32_t loc_160;
    uint32_t loc_164;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_4;
    double loc_50_d;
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
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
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
    case 0x102dc5beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-352)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-56))); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-352)); goto E_102dc5be;
    case 0x102dc5e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dc5e1;
    case 0x102dc5f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102dc5f3;
    case 0x102dc606u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; zf = in_zf; goto E_102dc606;
    case 0x102dc659u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc659;
    case 0x102dc65du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc65d;
    case 0x102dc660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc660;
    case 0x102dc663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc663;
    case 0x102dc667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc667;
    case 0x102dc66fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc66f;
    case 0x102dc677u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc677;
    case 0x102dc67fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc67f;
    case 0x102dc687u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc687;
    case 0x102dc68du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc68d;
    case 0x102dc69du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc69d;
    case 0x102dc6adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6ad;
    case 0x102dc6b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6b0;
    case 0x102dc6b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6b5;
    case 0x102dc6b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dc6b8;
    case 0x102dc6c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6c2;
    case 0x102dc6c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6c6;
    case 0x102dc6ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6ce;
    case 0x102dc6d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6d6;
    case 0x102dc6d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6d8;
    case 0x102dc6deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6de;
    case 0x102dc6e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6e7;
    case 0x102dc6edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6ed;
    case 0x102dc6f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6f3;
    case 0x102dc6fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc6fc;
    case 0x102dc712u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc712;
    case 0x102dc725u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc725;
    case 0x102dc73bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc73b;
    case 0x102dc759u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc759;
    case 0x102dc75eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc75e;
    case 0x102dc772u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc772;
    case 0x102dc782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc782;
    case 0x102dc787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc787;
    case 0x102dc78eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc78e;
    case 0x102dc792u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc792;
    case 0x102dc79au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc79a;
    case 0x102dc79eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc79e;
    case 0x102dc7a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc7a6;
    case 0x102dc7acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc7ac;
    case 0x102dc7b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc7b3;
    case 0x102dc7b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc7b7;
    case 0x102dc7bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc7bc;
    case 0x102dc7c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc7c3;
    case 0x102dc7ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc7cc;
    case 0x102dc7d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc7d4;
    case 0x102dc7ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc7eb;
    case 0x102dc805u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc805;
    case 0x102dc807u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc807;
    case 0x102dc80cu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc80c;
    case 0x102dc80fu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc80f;
    case 0x102dc812u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc812;
    case 0x102dc817u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc817;
    case 0x102dc81cu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc81c;
    case 0x102dc81fu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102dc81f;
    case 0x102dc834u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc834;
    case 0x102dc83eu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc83e;
    case 0x102dc845u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc845;
    case 0x102dc84au: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc84a;
    case 0x102dc851u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc851;
    case 0x102dc856u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc856;
    case 0x102dc85bu: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc85b;
    case 0x102dc860u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc860;
    case 0x102dc869u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dc869;
    case 0x102dc896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc896;
    case 0x102dc8acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc8ac;
    case 0x102dc8c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102dc8c7;
    case 0x102dc8ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102dc8ce;
    case 0x102dc8e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102dc8e3;
    case 0x102dc8f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc8f9;
    case 0x102dc913u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc913;
    case 0x102dc929u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc929;
    case 0x102dc93du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc93d;
    case 0x102dc954u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc954;
    case 0x102dc96au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc96a;
    case 0x102dc97fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc97f;
    case 0x102dc993u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; loc_50_d = xi_ldf64(pnx_sp0 + (-80)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dc993;
    case 0x102dc9cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dc9cb;
    case 0x102dc9cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc9cd;
    case 0x102dc9cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc9cf;
    case 0x102dc9deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102dc9de;
    case 0x102dc9f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dc9f0;
    case 0x102dc9fau: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; zf = in_zf; goto E_102dc9fa;
    case 0x102dca04u: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dca04;
    case 0x102dca06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dca06;
    case 0x102dca61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dca61;
    case 0x102dca66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dca66;
    case 0x102dca69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dca69;
    case 0x102dcabfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dcabf;
    case 0x102dcac6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dcac6;
    case 0x102dcac9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dcac9;
    case 0x102dcaf2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102dcaf2;
    case 0x102dcaf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcaf4;
    case 0x102dcafbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcafb;
    case 0x102dcb0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcb0c;
    case 0x102dcb11u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcb11;
    case 0x102dcb1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102dcb1a;
    case 0x102dcb1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; zf = in_zf; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102dcb1c;
    default: break;
    }
E_102dc58d:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t1 = D3DX_png_sig_cmp(arg1, 0u, arg2, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        edx = t3;
        loc_4 = in_ebp;
        loc_15c = in_ebx;
        loc_160 = in_esi;
        loc_164 = in_edi;
        goto L_102dc6b8;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_102dc5be:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x102dc58cu));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(0x102dc580u));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(0x10346138u));
    *out_esi = 0u;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t4 = D3DX_png_create_read_struct(0u, XI_CAST(unsigned char *, ecx), 0x102dc58cu, 0x10346138u, 0u, 0x102dc580u, in_ebp, edx, esi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t4));
    if (t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        loc_8 = t4;
        loc_20 = 0u;
        goto L_102dc9f0;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    loc_8 = t4;
E_102dc5e1:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t7 = D3DX_png_create_info_struct(eax, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
    if (t7 == 0u)
    {
        eax = t7;
        ecx = xi_ld32(pnx_sp0 + (-360));
        edx = t8;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_102dc9f0;
    }
    eax = t7;
    ecx = xi_ld32(pnx_sp0 + (-360));
    edx = t8;
    loc_c = t7;
E_102dc5f3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    t9 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t9));
    *out_esi = 0u;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x168u;
    t10 = pnx_gcall_at(pnx_esp, 0x10316224u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
    t11 = (*out_edx);
    if (t10 != 0u)
    {
        eax = t10;
        ecx = 0u;
        edx = t11;
        goto L_102dc834;
    }
    edx = t11;
E_102dc606:
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x102dc53du));
    xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
    t12 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t12));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    *out_ecx = 0u;
    pnx_esp = pnx_sp0_src - 0x15cu;
    t13 = (D3DX_png_set_read_fn(XI_CAST(uint32_t *, t12), (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), 0x102dc53du, esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    t16 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t16));
    t17 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-376), (uint32_t)(t17));
    *out_ecx = t14;
    pnx_esp = pnx_sp0_src - 0x16cu;
    *out_eax = (D3DX_png_read_info((*out_ecx), XI_CAST(unsigned char *, t17), t16, xi_ld32(pnx_sp0 + (-368)), t13, 0u, 0u, (*out_ecx), edi, t15, esi, t13, 0u, edi, t15, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-380), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-384), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-388), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-48))));
    xi_st32(pnx_sp0 + (-396), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-40))));
    xi_st32(pnx_sp0 + (-400), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-28))));
    xi_st32(pnx_sp0 + (-404), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-52))));
    t20 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(t20));
    t21 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t21));
    *out_ecx = t18;
    *out_edx = t19;
    pnx_esp = pnx_sp0_src - 0x178u;
    *out_eax = D3DX_png_get_IHDR((uint32_t)(pnx_sp0_src + (uint32_t)(-28)), (uint32_t)(pnx_sp0_src + (uint32_t)(-40)), (uint32_t)(pnx_sp0_src + (uint32_t)(-48)), 0u, 0u, 0u, t21, t20, (uint32_t)(pnx_sp0_src + (uint32_t)(-52)), eax, edx, (pnx_esp - 0x28u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-48)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-48));
        ecx = t22;
        edx = t23;
        esi = xi_ld32(pnx_sp0 + (-56));
E_102dc687:
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x32u));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-48));
        ecx = t22;
        edx = t23;
        esi = xi_ld32(pnx_sp0 + (-56));
E_102dc659:
        if (eax == 2u)
        {
            eax = eax - 2u;
E_102dc67f:
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x14u));
        }
        else
        {
            eax = eax - 2u;
E_102dc65d:
            if (eax == 1u)
            {
                eax = eax - 1u;
E_102dc677:
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x29u));
            }
            else
            {
                eax = eax - 1u;
E_102dc660:
                if (eax == 1u)
                {
                    eax = eax - 1u;
E_102dc66f:
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x33u));
                }
                else
                {
                    eax = eax - 1u;
E_102dc663:
                    if (eax != 2u)
                    {
                        eax = eax - 2u;
                    }
                    else
                    {
                        eax = eax - 2u;
E_102dc667:
                        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x15u));
                    }
                }
            }
        }
    }
E_102dc68d:
    if (xi_ld32(pnx_sp0 + (-40)) != 0x10u) goto L_102dc6d8;
E_102dc69d:
    t24 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t24));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    *out_eax = (D3DX_png_set_swap(XI_CAST(uint32_t *, t24)), 0u);
    t25 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0x14u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0x14u;
        ecx = xi_ld32(pnx_sp0 + (-360));
        edx = t25;
        goto L_102dc6d6;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - 0x14u;
    ecx = xi_ld32(pnx_sp0 + (-360));
    edx = t25;
E_102dc6ad:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dc6ce;
    }
    eax = eax - 1u;
E_102dc6b0:
    if (eax == 0x1du)
    {
        eax = eax - 0x1du;
        goto L_102dc6c6;
    }
    eax = eax - 0x1du;
E_102dc6b5:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dc6c2;
    }
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
L_102dc6b8: ;
E_102dc6b8:
    eax = 0x80004005u;
L_102dcb1c: ;
E_102dcb1c:
    *out_ebx = loc_15c;
    *out_esi = loc_160;
    *out_edi = loc_164;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102dc6c2: ;
E_102dc6c2:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x36314c41u));
L_102dc6d8: ;
E_102dc6d8:
    if ((int32_t)xi_ld32(pnx_sp0 + (-40)) < 8)
    {
E_102dc6de:
        t26 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-360), (uint32_t)(t26));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        t27 = (D3DX_png_set_packing(t26, &pnx_callee_eax), 0u);
        t28 = (*out_edx);
        eax = t27;
        ecx = xi_ld32(pnx_sp0 + (-360));
        edx = t28;
    }
E_102dc6e7:
    if (xi_ld32(pnx_sp0 + (-48)) == 0u)
    {
E_102dc6ed:
        if ((int32_t)xi_ld32(pnx_sp0 + (-40)) < 8)
        {
E_102dc6f3:
            t29 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-360), (uint32_t)(t29));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
            *out_eax = (D3DX_png_set_gray_1_2_4_to_8(t29, &pnx_callee_eax), 0u);
            t30 = (*out_edx);
            ecx = xi_ld32(pnx_sp0 + (-360));
            edx = t30;
        }
    }
E_102dc6fc:
    xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
    t31 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t31));
    t32 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t32));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-60));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t33 = D3DX_png_get_sRGB(t32, t31, (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), edx, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (t33 == 0u)
    {
        ecx = t34;
        edx = t35;
E_102dc725:
        xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
        t42 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t42));
        t43 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t43));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-88));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        t44 = (D3DX_png_get_gAMA(t43, t42, (uint32_t)(pnx_sp0_src + (uint32_t)(-88)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        if (t44 == 0u)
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
E_102dc73b:
            d47 = xi_ldf64(pnx_sp0 + (-88));
            xi_stf64(pnx_sp0 + (-364), (double)(d47));
            xi_stf64(XI_PTR(unsigned char *, pnx_sp0_src) + (-372), (double)((XI_GLOBAL(double, 0x10346130u))));
            t48 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-376), (uint32_t)(t48));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x168u;
            t49 = (D3DX_png_set_gamma(t48, cow_dlo((XI_GLOBAL(double, 0x10346130u))), cow_dhi((XI_GLOBAL(double, 0x10346130u))), cow_dlo(d47), cow_dlo(d47), pnx_st, pnx_top, 0u), 0u);
            t50 = (*out_ecx);
            t51 = (*out_edx);
            eax = t49;
            ecx = t50;
            edx = t51;
        }
    }
    else
    {
        eax = t33;
        ecx = t34;
        edx = t35;
E_102dc712:
        t36 = xi_ld32(pnx_sp0 + (-60));
        xi_st32(pnx_sp0 + (-360), (uint32_t)(t36));
        t37 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t37));
        t38 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t38));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        t39 = D3DX_png_set_sRGB(ecx, t38, t37, t36, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t40 = (*out_ecx);
        t41 = (*out_edx);
        eax = t39;
        ecx = t40;
        edx = t41;
    }
E_102dc759:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0x29u)
    {
E_102dc75e:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(0x10u));
        t52 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(t52));
        t53 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t53));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        t54 = D3DX_png_get_valid(0x10u, t52, 0x10u, t53, t52, (uint32_t *)(uintptr_t)(out_edx));
        t55 = (*out_ecx);
        t56 = (*out_edx);
        if (t54 == 0u)
        {
            ecx = t55;
            edx = t56;
        }
        else
        {
            eax = t54;
            ecx = t55;
            edx = t56;
E_102dc772:
            t57 = xi_ld32(pnx_sp0 + (-8));
            xi_st32(pnx_sp0 + (-360), (uint32_t)(t57));
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
            *out_eax = (D3DX_png_set_tRNS_to_alpha(XI_CAST(uint32_t *, t57)), 0u);
            t58 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0x14u)
            {
                ecx = xi_ld32(pnx_sp0 + (-360));
                edx = t58;
E_102dc7a6:
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x15u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
                ecx = xi_ld32(pnx_sp0 + (-360));
                edx = t58;
E_102dc782:
                if (eax == 0x32u)
                {
E_102dc79e:
                    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x33u));
                }
                else
                {
E_102dc787:
                    if (eax == 0x36314c20u)
                    {
E_102dc79a:
                        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x36314c41u));
                    }
                    else
                    {
E_102dc78e:
                        if (eax == 0x36315220u)
                        {
E_102dc792:
                            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x36315241u));
                        }
                    }
                }
            }
        }
    }
E_102dc7ac:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0x14u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_102dc7c3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102dc7b3:
    if (eax == 0x36315220u) goto L_102dc7c3;
E_102dc7b7:
    if (eax == 0x15u) goto L_102dc7c3;
E_102dc7bc:
    if (eax != 0x36315241u) goto L_102dc7cc;
L_102dc7c3: ;
E_102dc7c3:
    t59 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t59));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t60 = (D3DX_png_set_bgr(t59, &pnx_callee_eax), 0u);
    t61 = (*out_edx);
    eax = t60;
    ecx = xi_ld32(pnx_sp0 + (-360));
    edx = t61;
L_102dc7cc: ;
E_102dc7cc:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0x14u)
    {
E_102dc7d4:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(0xffu));
        t62 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t62));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        t63 = (D3DX_png_set_filler(XI_CAST(unsigned char *, ecx), t62, 0xffu, 1u), 0u);
        t64 = (*out_ecx);
        t65 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x16u));
        eax = t63;
        ecx = t64;
        edx = t65;
    }
E_102dc7eb:
    t66 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t66));
    t67 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t67));
    pnx_esp = pnx_sp0_src - 0x160u;
    *out_eax = (D3DX_png_read_update_info(ecx, XI_CAST(unsigned char *, t67), t66, xi_ld32(pnx_sp0 + (-356)), (*out_eax), 0u, edi, edx, esi, 0u, 0u, 0u, 0u, zf, (*out_eax), (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(pnx_sp0 + (-360), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(3u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) > 51)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_102dc83e;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    zf = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == 0x33u;
E_102dc805:
    if (zf) goto L_102dc860;
E_102dc807:
    if (eax == 0x14u)
    {
        eax = eax - 0x14u;
        goto L_102dc85b;
    }
    eax = eax - 0x14u;
E_102dc80c:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dc856;
    }
    eax = eax - 1u;
E_102dc80f:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_102dc856;
    }
    eax = eax - 1u;
E_102dc812:
    if (eax == 0x13u)
    {
        eax = eax - 0x13u;
        goto L_102dc81c;
    }
    eax = eax - 0x13u;
E_102dc817:
    if (eax != 9u)
    {
        eax = eax - 9u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_102dc81f;
    }
    eax = eax - 9u;
L_102dc81c: ;
E_102dc81c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    loc_10 = 1u;
L_102dc81f: ;
E_102dc81f:
    t68 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t68));
    t69 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t69));
    *out_eax = eax;
    *out_edx = 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t70 = (D3DX_png_get_channels(t69, t68, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t71 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-16)) == (uint8_t)t70)
    {
        ecx = xi_ld32(pnx_sp0 + (-360));
        edx = t71;
        goto L_102dc869;
    }
    eax = (uint8_t)t70;
    ecx = xi_ld32(pnx_sp0 + (-360));
    edx = t71;
L_102dc834: ;
E_102dc834:
    esi = 0x80004005u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102dcaf4: ;
E_102dcaf4:
    if (loc_8 != 0u)
    {
E_102dcafb:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        t127 = (D3DX_png_destroy_read_struct((uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), 0u, edi, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t128 = (*out_ecx);
        t129 = (*out_edx);
        eax = t127;
        ecx = t128;
        edx = t129;
        loc_20 = xi_ld32(pnx_sp0 + (-32));
    }
E_102dcb0c:
    if (loc_20 != 0u)
    {
E_102dcb11:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(loc_20));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        *out_eax = operator_delete(loc_20, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t130 = (*out_edx);
        edx = t130;
    }
E_102dcb1a:
    eax = esi;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    goto L_102dcb1c;
L_102dc6c6: ;
E_102dc6c6:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x36314c20u));
    goto L_102dc6d8;
L_102dc6ce: ;
E_102dc6ce:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x36315241u));
    goto L_102dc6d8;
L_102dc6d6: ;
E_102dc6d6:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x36315220u));
    goto L_102dc6d8;
L_102dc83e: ;
E_102dc83e:
    if (eax == 0x36314c20u)
    {
        eax = eax - 0x36314c20u;
        goto L_102dc81c;
    }
    eax = eax - 0x36314c20u;
E_102dc845:
    if (eax == 0x21u)
    {
        eax = eax - 0x21u;
        goto L_102dc860;
    }
    eax = eax - 0x21u;
E_102dc84a:
    if (eax == 0x5dfu)
    {
        eax = eax - 0x5dfu;
        goto L_102dc85b;
    }
    eax = eax - 0x5dfu;
E_102dc851:
    if (eax != 0x21u)
    {
        eax = eax - 0x21u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_102dc81f;
    }
    eax = eax - 0x21u;
L_102dc856: ;
E_102dc856:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    loc_10 = 4u;
    goto L_102dc81f;
L_102dc85b: ;
E_102dc85b:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(3u));
    loc_10 = 3u;
    goto L_102dc81f;
L_102dc860: ;
E_102dc860:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(2u));
    loc_10 = 2u;
    goto L_102dc81f;
L_102dc869: ;
E_102dc869:
    t72 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t72));
    t73 = xi_ld32(pnx_sp0 + (-52));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(t73));
    t74 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t74));
    t75 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t75));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(1u));
    *out_eax = t75;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t76 = (D3DX_png_get_rowbytes(t74, t72, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t77 = (*out_edx);
    t78 = xi_ld32(pnx_sp0 + (-360));
    t79 = xi_ld32(XI_PTR(unsigned char *, esi) + (64));
    xi_st32(XI_PTR(unsigned char *, esi) + (48), (uint32_t)(t76));
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(0u));
    if (t79 == 0u)
    {
        eax = t76;
        ecx = t78;
        edx = t77;
        goto L_102dcaf2;
    }
    eax = t76;
    ecx = t78;
    edx = t77;
E_102dc896:
    t80 = eax * xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t80));
    *out_eax = t80;
    pnx_esp = pnx_sp0_src - 0x15cu;
    t81 = Allocator_Generic(t80, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t82 = (*out_edx);
    t83 = xi_ld32(pnx_sp0 + (-360));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t81));
    if (t81 == 0u)
    {
        eax = t81;
        ecx = t83;
        edx = t82;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        goto L_102dc9f0;
    }
    ecx = t83;
    edx = t82;
E_102dc8ac:
    t84 = xi_ld32(pnx_sp0 + (-28)) << 2u;
    xi_st32(pnx_sp0 + (-360), (uint32_t)(t84));
    xi_st32(XI_PTR(unsigned char *, esi) + (56), (uint32_t)(1u));
    *out_eax = t84;
    pnx_esp = pnx_sp0_src - 0x15cu;
    t85 = Allocator_Generic(t84, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t86 = (*out_edx);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t85));
    if (t85 == 0u)
    {
        eax = t85;
        ecx = xi_ld32(pnx_sp0 + (-360));
        edx = t86;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_20 = t85;
        goto L_102dc9f0;
    }
    ecx = xi_ld32(pnx_sp0 + (-360));
    edx = t86;
    loc_20 = t85;
E_102dc8c7:
    if (xi_ld32(pnx_sp0 + (-28)) == 0u)
    {
        eax = 0u;
        goto L_102dc8e3;
    }
    eax = 0u;
L_102dc8ce: ;
E_102dc8ce:
    t87 = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) + xi_ld32(XI_PTR(unsigned char *, esi) + (48)) * eax;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + loc_20), (uint32_t)(t87));
    if (eax + 1u < xi_ld32(pnx_sp0 + (-28)))
    {
        eax = eax + 1u;
        goto L_102dc8ce;
    }
    eax = eax + 1u;
    ecx = t87;
    edx = loc_20;
L_102dc8e3: ;
E_102dc8e3:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(loc_20));
    t88 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t88));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x160u;
    t89 = (D3DX_png_read_image(loc_20, t88, edx, 0u, 0u, 0u, zf, (pnx_esp - 0x10u), t88, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t90 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0x29u)
    {
        eax = t89;
        ecx = xi_ld32(pnx_sp0 + (-360));
        edx = t90;
        goto L_102dcaf2;
    }
    eax = t89;
    ecx = xi_ld32(pnx_sp0 + (-360));
    edx = t90;
E_102dc8f9:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(8u));
    t91 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    t92 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t92));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t93 = D3DX_png_get_valid(8u, t91, 8u, t92, t91, (uint32_t *)(uintptr_t)(out_edx));
    t94 = (*out_ecx);
    t95 = (*out_edx);
    if (t93 == 0u)
    {
        eax = t93;
        ecx = t94;
        edx = t95;
    }
    else
    {
        ecx = t94;
        edx = t95;
E_102dc913:
        xi_st32(pnx_sp0 + (-360), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        t96 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-368), (uint32_t)(t96));
        t97 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t97));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        t98 = D3DX_png_get_PLTE((uint32_t)(pnx_sp0_src + (uint32_t)(-36)), t97, t96, (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), (uint32_t *)(uintptr_t)(out_edx));
        t99 = (*out_ecx);
        t100 = (*out_edx);
        eax = t98;
        ecx = t99;
        edx = t100;
    }
E_102dc929:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x10u));
    t101 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(t101));
    t102 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t102));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t103 = D3DX_png_get_valid(0x10u, t101, 0x10u, t102, t101, (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_ecx);
    t105 = (*out_edx);
    if (t103 == 0u)
    {
        eax = t103;
        ecx = t104;
    }
    else
    {
        ecx = t104;
        edx = t105;
E_102dc93d:
        xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-364), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-44))));
        xi_st32(pnx_sp0 + (-368), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        t106 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-372), (uint32_t)(t106));
        t107 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-376), (uint32_t)(t107));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
        *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
        t108 = D3DX_png_get_tRNS((uint32_t)(pnx_sp0_src + (uint32_t)(-44)), 0u, t107, t106, (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t109 = (*out_ecx);
        eax = t108;
        ecx = t109;
    }
E_102dc954:
    d110 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (304));
    if ((xi_fsw(d110, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        edx = xi_ld32(pnx_sp0 + (-8));
        goto L_102dc9cd;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d110, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    edx = xi_ld32(pnx_sp0 + (-8));
E_102dc96a:
    d111 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (308));
    if ((xi_fsw(d111, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        ecx = edx + 0x134u;
        goto L_102dc9cd;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d111, (XI_GLOBAL(double, 0x10340b18u)), (*pnx_top), 0u, in_fswx);
    ecx = edx + 0x134u;
E_102dc97f:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    d112 = xi_fr(pnx_fcw, (XI_GLOBAL(double, 0x1032a100u)) / xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (304))));
    xi_stf64(pnx_sp0 + (-80), (double)(d112));
    loc_18 = 0u;
    loc_50_d = d112;
L_102dc993: ;
E_102dc993:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    d113 = xi_fr(pnx_fcw, (double)(int32_t)loc_18 * (XI_GLOBAL(double, 0x1033cd88u)));
    xi_fpush(pnx_st, pnx_top, loc_50_d);
    pnx_esp = pnx_sp0_src - 0x148u;
    t114 = pnx_gcall_at(pnx_esp, 0x10312cd0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-356))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-352))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-348))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-344))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-340))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-336))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-332))));
    t115 = (*out_ecx);
    t116 = (*out_edx);
    *out_edx = t116;
    d117 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d113 * (XI_GLOBAL(double, 0x10342dc8u))) + (XI_GLOBAL(double, 0x1032ab90u)));
    xi_fpush(pnx_st, pnx_top, d117);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x164u);
    t118 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t119 = (*out_edx);
    t120 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t120 + 1u));
    xi_st8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + t120 - 0x158u), (uint8_t)((uint8_t)t118));
    if ((int32_t)(t120 + 1u) < 256)
    {
        eax = t118;
        ecx = t120;
        edx = t119;
        loc_18 = t120 + 1u;
        loc_50_d = xi_ldf64(pnx_sp0 + (-80));
        goto L_102dc993;
    }
    eax = t118;
    ecx = t120;
    edx = t119;
E_102dc9cb:
L_102dc9de: ;
E_102dc9de:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0x400u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x15cu;
    t121 = Allocator_Generic(0x400u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t122 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t121));
    if (t121 != 0u)
    {
        edx = t122;
        goto L_102dc9fa;
    }
    eax = t121;
    ecx = 0x400u;
    edx = t122;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
L_102dc9f0: ;
E_102dc9f0:
    esi = 0x8007000eu;
    goto L_102dcaf4;
L_102dc9cd: ;
E_102dc9cd:
    eax = 0u;
L_102dc9cf: ;
E_102dc9cf:
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-344))), (uint8_t)((uint8_t)eax));
    if ((int32_t)(eax + 1u) < 256)
    {
        eax = eax + 1u;
        goto L_102dc9cf;
    }
    eax = eax + 1u;
    goto L_102dc9de;
L_102dc9fa: ;
E_102dc9fa:
    t123 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(1u));
    if ((int32_t)t123 <= 0)
    {
        eax = 0u;
        ecx = 0x400u;
    }
    else
    {
E_102dca04:
        eax = 0u;
        edi = 0u;
L_102dca06: ;
E_102dca06:
        xi_st8(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-20)))) - 0x158u))));
        xi_st8(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-20)) + 1u)) - 0x158u))));
        xi_st8(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-20)) + 2u)) - 0x158u))));
        t124 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st8(XI_PTR(unsigned char *, eax * 4u + t124 + 3u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-64))))));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-44)))
        {
            eax = eax + 1u;
            edi = edi + 3u;
            goto L_102dca06;
        }
        ecx = eax << 2u;
        eax = eax + 1u;
        edx = t124;
    }
E_102dca61:
    if ((int32_t)eax < (int32_t)xi_ld32(pnx_sp0 + (-36)))
    {
E_102dca66:
        edi = eax * 3u;
L_102dca69: ;
E_102dca69:
        xi_st8(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-20)))) - 0x158u))));
        xi_st8(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-20)) + 1u)) - 0x158u))));
        xi_st8(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld8(XI_PTR(unsigned char *, edi + xi_ld32(pnx_sp0 + (-20)) + 2u)) - 0x158u))));
        t125 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st8(XI_PTR(unsigned char *, eax * 4u + t125 + 3u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax * 4u + t125 + 3u)) | 0xffu));
        if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-36)))
        {
            eax = eax + 1u;
            edi = edi + 3u;
            goto L_102dca69;
        }
        ecx = eax << 2u;
        eax = eax + 1u;
        edx = t125;
    }
E_102dcabf:
    if ((int32_t)eax < 256)
    {
E_102dcac6:
        eax = eax << 2u;
L_102dcac9: ;
E_102dcac9:
        xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (8))), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (8)))) | 0xffu));
        xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 1u)) | 0xffu));
        xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 2u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi) + (8)) + 2u)) | 0xffu));
        t126 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st8(XI_PTR(unsigned char *, eax + t126 + 3u), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax + t126 + 3u)) | 0xffu));
        if ((int32_t)(eax + 4u) < 1024)
        {
            eax = eax + 4u;
            goto L_102dcac9;
        }
        eax = eax + 4u;
        ecx = t126;
    }
L_102dcaf2: ;
E_102dcaf2:
    esi = 0u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    goto L_102dcaf4;
    return eax;
}
