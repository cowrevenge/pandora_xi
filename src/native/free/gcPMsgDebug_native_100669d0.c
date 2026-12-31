/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100669d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcPMsgDebug_native_100669d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103122d6_103122d6.h"
#include "fn_10313cef_10313cef.h"
#include "fn_10313d30_10313d30.h"
#include "fn_10313de9_10313de9.h"
#include "game_return_true_indirect_a_wrapper_10067350.h"
#include "gcPMsgDebug_forward_helper_100673c0.h"
#include "gcPMsgDebug_inner_step_10067910.h"
#include "gcPMsgDebug_inner_step_a_10067330.h"
#include "gcPMsgDebug_inner_step_b_10067130.h"
#include "operator_delete_10311bf0.h"
#include "script_define_get_int_100643f0.h"
#include "script_error_undefined_label_wrapper_a_10067310.h"

uint32_t gcPMsgDebug_native(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x181d8u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_1815c;
    uint32_t loc_18160;
    uint32_t loc_18168;
    uint32_t loc_1816c;
    uint32_t loc_18170;
    uint32_t loc_18174;
    uint32_t loc_18178;
    uint32_t loc_1817c;
    uint32_t loc_18190;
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
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x100669dau: ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100669da;
    case 0x100669eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100669ea;
    case 0x100669feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100669fe;
    case 0x10066a02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a02;
    case 0x10066a0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a0c;
    case 0x10066a14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a14;
    case 0x10066a20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066a20;
    case 0x10066a3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a3b;
    case 0x10066a45u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a45;
    case 0x10066a4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066a4c;
    case 0x10066a62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a62;
    case 0x10066a6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a6a;
    case 0x10066a71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066a71;
    case 0x10066a87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a87;
    case 0x10066a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066a8f;
    case 0x10066a96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066a96;
    case 0x10066aacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066aac;
    case 0x10066ab4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066ab4;
    case 0x10066abbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066abb;
    case 0x10066ad1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066ad1;
    case 0x10066ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066ad9;
    case 0x10066ae0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066ae0;
    case 0x10066b4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066b4d;
    case 0x10066b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066b55;
    case 0x10066b6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066b6d;
    case 0x10066b74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066b74;
    case 0x10066b7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066b7d;
    case 0x10066b88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066b88;
    case 0x10066b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066b8f;
    case 0x10066bceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066bce;
    case 0x10066bd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066bd8;
    case 0x10066c1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066c1f;
    case 0x10066c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066c32;
    case 0x10066c44u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066c44;
    case 0x10066c4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066c4a;
    case 0x10066c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066c61;
    case 0x10066c66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066c66;
    case 0x10066c6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066c6d;
    case 0x10066c96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066c96;
    case 0x10066ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066ca2;
    case 0x10066cb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066cb4;
    case 0x10066cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066cc5;
    case 0x10066cd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066cd7;
    case 0x10066ce3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066ce3;
    case 0x10066cf5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066cf5;
    case 0x10066d01u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066d01;
    case 0x10066d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); goto E_10066d07;
    case 0x10066d13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066d13;
    case 0x10066d63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066d63;
    case 0x10066d73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066d73;
    case 0x10066dbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066dbf;
    case 0x10066dcfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066dcf;
    case 0x10066e14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066e14;
    case 0x10066e24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066e24;
    case 0x10066e69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066e69;
    case 0x10066e76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066e76;
    case 0x10066ea2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066ea2;
    case 0x10066eadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066ead;
    case 0x10066ebdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066ebd;
    case 0x10066ed7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066ed7;
    case 0x10066edeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066ede;
    case 0x10066ef5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066ef5;
    case 0x10066efcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066efc;
    case 0x10066effu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066eff;
    case 0x10066f02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066f02;
    case 0x10066f12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066f12;
    case 0x10066f22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066f22;
    case 0x10066f30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066f30;
    case 0x10066f50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1817c = xi_ld32(pnx_sp0 + (-98684)); loc_18178 = xi_ld32(pnx_sp0 + (-98680)); loc_18174 = xi_ld32(pnx_sp0 + (-98676)); loc_18170 = xi_ld32(pnx_sp0 + (-98672)); loc_1816c = xi_ld32(pnx_sp0 + (-98668)); loc_18168 = xi_ld32(pnx_sp0 + (-98664)); loc_18160 = xi_ld32(pnx_sp0 + (-98656)); loc_1815c = xi_ld32(pnx_sp0 + (-98652)); goto E_10066f50;
    case 0x10066fbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066fbd;
    case 0x10066fdau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066fda;
    case 0x10066fe3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066fe3;
    case 0x10066ff2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10066ff2;
    case 0x10066ff7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10066ff7;
    case 0x10067006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10067006;
    case 0x1006700cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006700c;
    case 0x1006702du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006702d;
    case 0x10067033u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10067033;
    case 0x1006704bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006704b;
    case 0x10067051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10067051;
    case 0x10067075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10067075;
    case 0x10067082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_10067082;
    case 0x10067091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10067091;
    case 0x10067097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10067097;
    case 0x100670a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100670a1;
    case 0x100670b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100670b0;
    case 0x100670bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100670bd;
    case 0x100670c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100670c4;
    case 0x100670cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100670cb;
    case 0x100670d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100670d2;
    case 0x100670d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100670d9;
    case 0x100670deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100670de;
    case 0x100670e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100670e3;
    case 0x100670e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100670e9;
    case 0x100670ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18190 = xi_ld32(pnx_sp0 + (-98704)); goto E_100670ec;
    case 0x100670f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100670f8;
    default: break;
    }
E_100669d0:
E_100669da:
    xi_st32(pnx_sp0 + (-98688), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-98692), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-98696), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-98700), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    *out_eax = (script_error_undefined_label_wrapper_a((uint32_t)(pnx_sp0_src + (uint32_t)(-32828)), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t1 = (*out_edx);
    edx = t1;
E_100669ea:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t2 = game_return_true_indirect_a_wrapper(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32828))), arg1, ebx, edi, edx, esi, (pnx_sp0_src - 0x18u), arg1, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_100669fe:
    if ((uint8_t)eax != 0u) goto L_10066a14;
E_10066a02:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353fe4u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18188u;
    t5 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353fe4u, ebx, edi, edx, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_10066a0c:
L_100670ec: ;
E_100670ec:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t103 = (gcPMsgDebug_inner_step_a(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32828))), esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t104 = (*out_edx);
    eax = t103;
    edx = t104;
E_100670f8:
    *out_ebx = xi_ld32(pnx_sp0 + (-98688));
    *out_esi = xi_ld32(pnx_sp0 + (-98696));
    *out_edi = xi_ld32(pnx_sp0 + (-98700));
    *out_ebp = xi_ld32(pnx_sp0 + (-98692));
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10066a14: ;
E_10066a14:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t7 = gcPMsgDebug_forward_helper(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32828))), eax, edx, (pnx_sp0_src - 0x14u));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_10066a20:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353fd8u));
    xi_st32(pnx_sp0 + (-98660), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-98656), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t9 = (gcPMsgDebug_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-32828)), 0x10353fd8u, edi, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    esi = eax;
    eax = t9;
E_10066a3b:
    if (eax == 0u) goto L_100670d9;
E_10066a45:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t12 = (script_define_get_int(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_10066a4c:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353fccu));
    XI_GLOBAL(uint32_t, 0x1047bf4cu) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t14 = (gcPMsgDebug_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-32828)), 0x10353fccu, edi, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_10066a62:
    if (eax == 0u) goto L_100670d2;
E_10066a6a:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t17 = (script_define_get_int(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t18 = (*out_edx);
    eax = t17;
    edx = t18;
E_10066a71:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353fc4u));
    XI_GLOBAL(uint32_t, 0x1047bf44u) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t19 = (gcPMsgDebug_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-32828)), 0x10353fc4u, edi, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_10066a87:
    if (eax == 0u) goto L_100670cb;
E_10066a8f:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t22 = (script_define_get_int(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
E_10066a96:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353fb8u));
    XI_GLOBAL(uint32_t, 0x1047bf54u) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t24 = (gcPMsgDebug_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-32828)), 0x10353fb8u, edi, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_10066aac:
    if (eax == 0u) goto L_100670c4;
E_10066ab4:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t27 = (script_define_get_int(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t28 = (*out_edx);
    eax = t27;
    edx = t28;
E_10066abb:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353fa8u));
    XI_GLOBAL(uint32_t, 0x1047bf50u) = (uint32_t)(eax);
;
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t29 = (gcPMsgDebug_inner_step((uint32_t)(pnx_sp0_src + (uint32_t)(-32828)), 0x10353fa8u, edi, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_10066ad1:
    if (eax == 0u) goto L_100670bd;
E_10066ad9:
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t32 = (script_define_get_int(XI_CAST(uint32_t *, eax), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    eax = t32;
E_10066ae0:
    XI_GLOBAL(uint32_t, 0x1047bf48u) = (uint32_t)(eax);
;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-98652));
    eax = 0u;
    ecx = 8u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-98360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-98364), (uint32_t)(0x201u));
    xi_st32(pnx_sp0 + (-98668), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-98356))));
    xi_st32(pnx_sp0 + (-98684), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-98620), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-98672), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-49212))));
    xi_st32(pnx_sp0 + (-98664), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-65596))));
    xi_st32(pnx_sp0 + (-98676), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-98620))));
    eax = esi + 1u;
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-65596));
    ebx = xi_ld32(pnx_sp0 + (-98660));
    ebp = xi_ld32(pnx_sp0 + (-98660));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-98620));
    loc_1816c = (uint32_t)(pnx_sp0_src + (uint32_t)(-98356));
    loc_1817c = 0u;
    loc_18170 = (uint32_t)(pnx_sp0_src + (uint32_t)(-49212));
    loc_18168 = (uint32_t)(pnx_sp0_src + (uint32_t)(-65596));
    loc_18174 = (uint32_t)(pnx_sp0_src + (uint32_t)(-98620));
    loc_1815c = xi_ld32(pnx_sp0 + (-98652));
    loc_18160 = xi_ld32(pnx_sp0 + (-98656));
L_10066b55: ;
E_10066b55:
    xi_st32(pnx_sp0 + (-98680), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 1u > 6u)
    {
        loc_18178 = 0u;
        goto L_10066ef5;
    }
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    eax = xi_ld8(XI_PTR(unsigned char *, eax) + (0)) - 1u;
E_10066b6d:
    t33 = xi_ld32(XI_PTR(unsigned char *, 0x10067108u + eax * 4u));
    switch (t33 - XI_RD)
    {
    case 0x10066b74u: goto L_10066b74;
    case 0x10066c66u: goto L_10066c66;
    case 0x10066d13u: goto L_10066d13;
    case 0x10066d73u: goto L_10066d73;
    case 0x10066dcfu: goto L_10066dcf;
    case 0x10066e24u: goto L_10066e24;
    case 0x10066e76u: goto L_10066e76;
    default: XI_TRAP(0x10066b6du, "switch");
    }
    return 0;
L_10066b4d: ;
E_10066b4d:
    esi = loc_18160;
    edi = loc_18174;
    goto L_10066b55;
L_10066b74: ;
E_10066b74:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) < 0xffffu)
    {
E_10066bd8:
        edi = ebp;
        eax = 0u;
        ecx = ebx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = ebx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        t53 = ebx + xi_ld8(XI_PTR(unsigned char *, esi) + (2)) * 4u - 0xcu;
        xi_st32(pnx_sp0 + (-98680), (uint32_t)(t53));
        t54 = ((uint32_t)((int32_t)(t53 + 3u) >> 2u) & 0x1fu) << 8u ^ ((xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 8u & 0xe0u) << 8u);
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t54));
        t55 = xi_ld8(XI_PTR(unsigned char *, esi) + (4));
        xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((uint8_t)t55));
        if (loc_1817c != 2u)
        {
            loc_18178 = t53;
        }
        else
        {
            eax = loc_1817c;
            ecx = (t54 & 0xffffff00u) | t55;
            loc_18178 = t53;
E_10066c1f:
            xi_st16(XI_PTR(unsigned char *, ebp) + (4), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, loc_18174) + (0))));
            xi_st16(XI_PTR(unsigned char *, ebp) + (6), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi) + (8))));
        }
E_10066c32:
        if ((int32_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (2)) - 3u) <= 0)
        {
            ecx = 0u;
        }
        else
        {
E_10066c44:
            eax = esi + 0xcu;
            ecx = 0u;
            edi = ebp + ebx;
L_10066c4a: ;
E_10066c4a:
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            if ((int32_t)(ecx + 1u) < (int32_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (2)) - 3u))
            {
                eax = eax + 4u;
                ecx = ecx + 1u;
                edi = edi + 4u;
                goto L_10066c4a;
            }
            ecx = ecx + 1u;
E_10066c61: ;
        }
    }
    else
    {
E_10066b7d:
        if (xi_ld16(XI_PTR(unsigned char *, esi) + (6)) == 0u)
        {
E_10066bce:
            t52 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t52));
            loc_18178 = 0u;
        }
        else
        {
            eax = xi_ld16(XI_PTR(unsigned char *, esi) + (6));
E_10066b88:
            if (eax != 1u)
            {
                loc_18178 = 0u;
            }
            else
            {
E_10066b8f:
                t49 = loc_1815c ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (8)) ^ loc_1815c) & 0xfu);
                xi_st32(pnx_sp0 + (-98652), (uint32_t)(t49));
                t50 = t49 ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (12)) << 4u ^ t49) & 0x3f0u);
                xi_st32(pnx_sp0 + (-98652), (uint32_t)(t50));
                t51 = t50 ^ ((xi_ld32(XI_PTR(unsigned char *, esi) + (16)) << 0xau ^ t50) & 0xfc00u);
                xi_st32(pnx_sp0 + (-98652), (uint32_t)(t51));
                ecx = (xi_ld32(XI_PTR(unsigned char *, esi) + (16)) << 0xau ^ t50) & 0xfc00u;
                loc_18178 = 0u;
                loc_1815c = t51;
            }
        }
    }
L_10066ef5: ;
E_10066ef5:
    if (loc_1817c == 1u)
    {
E_10066f22:
        xi_st32(pnx_sp0 + (-98672), (uint32_t)(loc_18170 + loc_18178));
        loc_18170 = loc_18170 + loc_18178;
    }
    else
    {
        eax = loc_1817c - 1u;
E_10066efc:
        if (eax == 1u)
        {
E_10066f12:
            xi_st32(pnx_sp0 + (-98668), (uint32_t)(loc_1816c + loc_18178));
            ecx = loc_18178;
            loc_1816c = loc_1816c + loc_18178;
        }
        else
        {
            eax = eax - 1u;
E_10066eff:
            if (eax == 1u)
            {
E_10066f02:
                xi_st32(pnx_sp0 + (-98664), (uint32_t)(loc_18168 + loc_18178));
                ecx = loc_18168 + loc_18178;
                loc_18168 = loc_18168 + loc_18178;
            }
        }
    }
E_10066f30:
    t56 = esi + xi_ld8(XI_PTR(unsigned char *, esi) + (2)) * 4u;
    xi_st32(pnx_sp0 + (-98656), (uint32_t)(t56));
    if (xi_ld8(XI_PTR(unsigned char *, t56) + (1)) != 0u)
    {
        eax = t56 + 1u;
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t56) + (1));
        ebp = ebp + loc_18178;
        loc_18160 = t56;
        goto L_10066b4d;
    }
E_10066f50:
    xi_st32(XI_PTR(unsigned char *, loc_18170) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, loc_18170) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, loc_1816c) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, loc_1816c) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, loc_18168) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, loc_18168) + (4), (uint32_t)(0u));
    t57 = (xi_ld32(XI_PTR(unsigned char *, loc_18170) + (0)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, loc_18170) + (0)) >> 8u & 0xe1u) << 8u >> 8u | 1u) << 8u;
    xi_st32(XI_PTR(unsigned char *, loc_18170) + (0), (uint32_t)(t57));
    t58 = (xi_ld32(XI_PTR(unsigned char *, loc_1816c) + (0)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, loc_1816c) + (0)) >> 8u & 0xe2u) << 8u >> 8u | 2u) << 8u;
    xi_st32(XI_PTR(unsigned char *, loc_1816c) + (0), (uint32_t)(t58));
    xi_st32(pnx_sp0 + (-98704), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-98364))));
    t59 = (xi_ld32(XI_PTR(unsigned char *, loc_18168) + (0)) & 0xffff00ffu) | ((xi_ld32(XI_PTR(unsigned char *, loc_18168) + (0)) >> 8u & 0xe1u) << 8u >> 8u | 1u) << 8u;
    xi_st32(XI_PTR(unsigned char *, loc_18168) + (0), (uint32_t)(t59));
    xi_st32(pnx_sp0 + (-98708), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-81980))));
    *out_ebp = loc_18168 + (t59 >> 8u & 0x1fu) * 4u;
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-81980));
    t60 = xi_ld32(XI_PTR(unsigned char *, loc_18170) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t61 = gcPMsgDebug_inner_step_b((uint32_t)(pnx_sp0_src + (uint32_t)(-81980)), (uint32_t)(pnx_sp0_src + (uint32_t)(-98364)), ebp, ebx, edi, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax));
    eax = t61;
    ebx = loc_18170 + (t60 >> 8u & 0x1fu) * 4u;
    ebp = loc_18168 + (t59 >> 8u & 0x1fu) * 4u;
E_10066fbd:
    xi_st32(pnx_sp0 + (-98712), (uint32_t)(0x1034f7fcu));
    xi_st32(pnx_sp0 + (-98716), (uint32_t)(arg2));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-81980));
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x18188u;
    t62 = (fn_1031201e(arg2, 0x1034f7fcu, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t63 = (*out_ecx);
    t64 = (*out_edx);
    ecx = t63;
    edx = t64;
    esi = eax - ((uint32_t)(pnx_sp0_src + (uint32_t)(-81980)));
    eax = t62;
E_10066fda:
    if (eax != 0u)
    {
        edi = eax;
        goto L_10066ff7;
    }
E_10066fe3:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353f68u));
    xi_st32(pnx_sp0 + (-98708), (uint32_t)(0x10353f44u));
    *out_ebx = ebx;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t65 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353f44u, ebx, edi, edx, esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t66 = (*out_edx);
    eax = t65;
    edx = t66;
E_10066ff2:
L_100670e9: ;
E_100670e9:
    goto L_100670ec;
L_10066c66: ;
E_10066c66:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(9u));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18184u;
    t45 = Allocator_Generic(9u, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    eax = t45;
    loc_1816c = xi_ld32(pnx_sp0 + (-98668));
    loc_18170 = xi_ld32(pnx_sp0 + (-98672));
    loc_18168 = xi_ld32(pnx_sp0 + (-98664));
    loc_18174 = xi_ld32(pnx_sp0 + (-98676));
E_10066c6d:
    t46 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t46));
    t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t47));
    xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)(0u));
    esi = 0x10353f9cu;
    edi = eax;
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        loc_1817c = xi_ld32(pnx_sp0 + (-98684));
    }
    else
    {
E_10066c96:
        xi_st32(pnx_sp0 + (-98684), (uint32_t)(1u));
        ebp = loc_18170;
        loc_1817c = 1u;
    }
E_10066ca2:
    esi = 0x10353f90u;
    edi = eax;
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        ebx = 4u;
    }
    else
    {
E_10066cb4:
        xi_st32(pnx_sp0 + (-98684), (uint32_t)(2u));
        ebx = 8u;
        ebp = loc_1816c;
        loc_1817c = 2u;
    }
E_10066cc5:
    esi = 0x10353f84u;
    edi = eax;
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
E_10066cd7:
        xi_st32(pnx_sp0 + (-98684), (uint32_t)(3u));
        ebp = loc_18168;
        loc_1817c = 3u;
    }
E_10066ce3:
    esi = 0x10353f78u;
    edi = eax;
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
E_10066cf5:
        xi_st32(pnx_sp0 + (-98684), (uint32_t)(4u));
        ebp = loc_18170;
        loc_1817c = 4u;
    }
E_10066d01:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    *out_eax = operator_delete(eax, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t48 = (*out_ecx);
    ecx = t48;
    loc_1816c = xi_ld32(pnx_sp0 + (-98668));
    loc_18170 = xi_ld32(pnx_sp0 + (-98672));
    loc_18168 = xi_ld32(pnx_sp0 + (-98664));
    loc_18174 = xi_ld32(pnx_sp0 + (-98676));
E_10066d07:
    esi = xi_ld32(pnx_sp0 + (-98656));
    loc_1817c = xi_ld32(pnx_sp0 + (-98684));
    loc_18178 = xi_ld32(pnx_sp0 + (-98680));
    loc_1815c = xi_ld32(pnx_sp0 + (-98652));
    goto L_10066ef5;
L_10066d13: ;
E_10066d13:
    xi_st32(pnx_sp0 + (-98676), (uint32_t)(edi + 4u));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    edi = ebp;
    eax = 0u;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-98680), (uint32_t)(ebx));
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t43 = ((uint32_t)((int32_t)(ebx + 3u) >> 2u) & 0x1fu) << 8u ^ ((xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 8u & 0xe0u) << 8u);
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t43));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((XI_GLOBAL(uint8_t, 0x1047bf4cu))));
    if (loc_1817c != 2u)
    {
        ecx = t43;
        loc_18174 = edi + 4u;
        loc_18178 = ebx;
    }
    else
    {
        ecx = t43;
        loc_18174 = edi + 4u;
        loc_18178 = ebx;
E_10066d63:
        t44 = xi_ld16(XI_PTR(unsigned char *, loc_18174) + (0));
        xi_st16(XI_PTR(unsigned char *, ebp) + (4), (uint16_t)((uint16_t)t44));
        ecx = (ecx & 0xffff0000u) | t44;
    }
    goto L_10066ef5;
L_10066d73: ;
E_10066d73:
    xi_st32(pnx_sp0 + (-98676), (uint32_t)(edi - 4u));
    edi = ebp;
    eax = 0u;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-98680), (uint32_t)(ebx));
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t41 = ((uint32_t)((int32_t)(ebx + 3u) >> 2u) & 0x1fu) << 8u ^ ((xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 8u & 0xe0u) << 8u);
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t41));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((XI_GLOBAL(uint8_t, 0x1047bf44u))));
    if (loc_1817c != 2u)
    {
        ecx = t41;
        loc_18174 = edi - 4u;
        loc_18178 = ebx;
    }
    else
    {
        ecx = t41;
        loc_18174 = edi - 4u;
        loc_18178 = ebx;
E_10066dbf:
        t42 = xi_ld16(XI_PTR(unsigned char *, loc_18174) + (0));
        xi_st16(XI_PTR(unsigned char *, ebp) + (4), (uint16_t)((uint16_t)t42));
        ecx = (ecx & 0xffff0000u) | t42;
    }
    goto L_10066ef5;
L_10066dcf: ;
E_10066dcf:
    edi = ebp;
    eax = 0u;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-98680), (uint32_t)(ebx));
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t39 = ((uint32_t)((int32_t)(ebx + 3u) >> 2u) & 0x1fu) << 8u ^ ((xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 8u & 0xe0u) << 8u);
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t39));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((XI_GLOBAL(uint8_t, 0x1047bf54u))));
    if (loc_1817c != 2u)
    {
        ecx = t39;
        loc_18178 = ebx;
    }
    else
    {
        ecx = t39;
        loc_18178 = ebx;
E_10066e14:
        t40 = xi_ld16(XI_PTR(unsigned char *, loc_18174) + (0));
        xi_st16(XI_PTR(unsigned char *, ebp) + (4), (uint16_t)((uint16_t)t40));
        ecx = (ecx & 0xffff0000u) | t40;
    }
    goto L_10066ef5;
L_10066e24: ;
E_10066e24:
    edi = ebp;
    eax = 0u;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-98680), (uint32_t)(ebx));
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    t37 = ((uint32_t)((int32_t)(ebx + 3u) >> 2u) & 0x1fu) << 8u ^ ((xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 8u & 0xe0u) << 8u);
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t37));
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((XI_GLOBAL(uint8_t, 0x1047bf50u))));
    if (loc_1817c != 2u)
    {
        ecx = t37;
        loc_18178 = ebx;
    }
    else
    {
        ecx = t37;
        loc_18178 = ebx;
E_10066e69:
        t38 = xi_ld16(XI_PTR(unsigned char *, loc_18174) + (0));
        xi_st16(XI_PTR(unsigned char *, ebp) + (4), (uint16_t)((uint16_t)t38));
        ecx = (ecx & 0xffff0000u) | t38;
    }
    goto L_10066ef5;
L_10066e76: ;
E_10066e76:
    edi = ebp;
    eax = 0u;
    ecx = ebx >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = ebx & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, ebp) + (0), (uint8_t)((XI_GLOBAL(uint8_t, 0x1047bf48u))));
    xi_st32(pnx_sp0 + (-98680), (uint32_t)(ebx + 4u));
    if (loc_1817c != 2u)
    {
        eax = loc_1817c;
        ecx = ebx + 4u;
        edx = ebx;
        loc_18178 = ebx + 4u;
    }
    else
    {
        eax = loc_1817c;
        ecx = ebx + 4u;
        loc_18178 = ebx + 4u;
E_10066ea2:
        t34 = xi_ld16(XI_PTR(unsigned char *, loc_18174) + (0));
        xi_st16(XI_PTR(unsigned char *, ebp) + (4), (uint16_t)((uint16_t)t34));
        eax = (eax & 0xffff0000u) | t34;
        edx = loc_18174;
    }
E_10066ead:
    xi_st16(XI_PTR(unsigned char *, ebp + ebx), (uint16_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (5))));
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (5)) != 0x1cu)
    {
E_10066ed7:
        xi_st16(XI_PTR(unsigned char *, ebp + ebx + 2u), (uint16_t)(0u));
    }
    else
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (5));
E_10066ebd:
        xi_st16(XI_PTR(unsigned char *, ebp + ebx + 2u), (uint16_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (4))));
        t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(XI_PTR(unsigned char *, ebp + ebx + 4u), (uint32_t)(t35));
        xi_st32(pnx_sp0 + (-98680), (uint32_t)(ecx + 4u));
        loc_18178 = ecx + 4u;
        ecx = ecx + 4u;
    }
E_10066ede:
    t36 = ((uint32_t)((int32_t)(ecx + 3u) >> 2u) & 0x1fu) << 8u ^ ((xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) & 0xffff00ffu) | (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 8u & 0xe0u) << 8u);
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t36));
    ecx = t36;
    goto L_10066ef5;
L_10066ff7: ;
E_10066ff7:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-98708), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-98712), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-98716), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-98652))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-98652));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x18184u;
    t67 = (fn_103122d6((uint32_t)(pnx_sp0_src + (uint32_t)(-98652)), 0x20u, 1u, edi, ebx, edi, esi, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_10067006:
    xi_st32(pnx_sp0 + (-98720), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18194u;
    t70 = (fn_10313de9(edi, ebx, edi, esi, zf, (pnx_sp0_src - 0x28u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t70;
E_1006700c:
    xi_st32(pnx_sp0 + (-98724), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-98728), (uint32_t)(1u));
    t71 = ebx - ((uint32_t)(pnx_sp0_src + (uint32_t)(-49212)));
    xi_st32(pnx_sp0 + (-98732), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-98736), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-49212))));
    xi_st32(pnx_sp0 + (-98636), (uint32_t)(eax + 0x10u));
    *out_eax = eax + 0x10u;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-49212));
    pnx_esp = pnx_sp0_src - 0x18198u;
    t72 = (fn_103122d6((uint32_t)(pnx_sp0_src + (uint32_t)(-49212)), t71, 1u, edi, ebx, edi, esi, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_1006702d:
    xi_st32(pnx_sp0 + (-98740), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x181a8u;
    t75 = (fn_10313de9(edi, ebx, edi, esi, zf, (pnx_sp0_src - 0x3cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t76 = (*out_ecx);
    t77 = (*out_edx);
    eax = t75;
    ecx = t76;
    edx = t77;
E_10067033:
    xi_st32(pnx_sp0 + (-98744), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-98632), (uint32_t)(eax + 0x10u));
    xi_st32(pnx_sp0 + (-98748), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-98752), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-98756), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-81980))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-81980));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x181acu;
    t78 = (fn_103122d6((uint32_t)(pnx_sp0_src + (uint32_t)(-81980)), esi, 1u, edi, ebx, edi, esi, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t79 = (*out_ecx);
    t80 = (*out_edx);
    eax = t78;
    ecx = t79;
    edx = t80;
E_1006704b:
    xi_st32(pnx_sp0 + (-98760), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x181bcu;
    t81 = (fn_10313de9(edi, ebx, edi, esi, zf, (pnx_sp0_src - 0x50u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    eax = t81;
E_10067051:
    xi_st32(pnx_sp0 + (-98764), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-98768), (uint32_t)(1u));
    t82 = ebp - ((uint32_t)(pnx_sp0_src + (uint32_t)(-65596)));
    xi_st32(pnx_sp0 + (-98772), (uint32_t)(t82));
    xi_st32(pnx_sp0 + (-98776), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-65596))));
    xi_st32(pnx_sp0 + (-98628), (uint32_t)(eax + 0x10u));
    *out_eax = eax + 0x10u;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-65596));
    pnx_esp = pnx_sp0_src - 0x181c0u;
    t83 = (fn_103122d6((uint32_t)(pnx_sp0_src + (uint32_t)(-65596)), t82, 1u, edi, ebx, edi, esi, (pnx_sp0_src - 0x60u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t84 = (*out_ecx);
    t85 = (*out_edx);
    eax = t83;
    ecx = t84;
    edx = t85;
E_10067075:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-98708), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-98712), (uint32_t)(edi));
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    *out_eax = (fn_10313d30(edi, 0u, 0u, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t86 = (*out_ecx);
    t87 = (*out_edx);
    ecx = t86;
    edx = t87;
E_10067082:
    xi_st32(pnx_sp0 + (-98716), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-98720), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-98724), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-98728), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-98652))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-98652));
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x18190u;
    t88 = (fn_103122d6((uint32_t)(pnx_sp0_src + (uint32_t)(-98652)), 0x20u, 1u, edi, ebx, edi, esi, (pnx_sp0_src - 0x30u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t89 = (*out_ecx);
    t90 = (*out_edx);
    eax = t88;
    ecx = t89;
    edx = t90;
E_10067091:
    xi_st32(pnx_sp0 + (-98732), (uint32_t)(edi));
    *out_edi = edi;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x181a0u;
    t91 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), edi, edi, edx, (pnx_sp0_src - 0x34u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t92 = (*out_edx);
    eax = t91;
    edx = t92;
E_10067097:
    t93 = xi_ld32(pnx_sp0 + (-98660));
    xi_st32(pnx_sp0 + (-98736), (uint32_t)(t93));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x181acu;
    t94 = operator_delete(t93, (pnx_sp0_src - 0x38u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t95 = (*out_edx);
    eax = t94;
    edx = t95;
E_100670a1:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1818cu);
    t96 = (gcPMsgDebug_inner_step_a(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-32828))), esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t97 = (*out_edx);
    eax = t96;
    edx = t97;
E_100670b0:
    *out_ebx = xi_ld32(pnx_sp0 + (-98688));
    *out_esi = xi_ld32(pnx_sp0 + (-98696));
    *out_edi = xi_ld32(pnx_sp0 + (-98700));
    *out_ebp = xi_ld32(pnx_sp0 + (-98692));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_100670bd: ;
E_100670bd:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353f24u));
    loc_18190 = 0x10353f24u;
L_100670de: ;
E_100670de:
    *out_ebx = 0u;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18188u;
    t98 = fn_10313cef(XI_CAST(unsigned char *, ecx), loc_18190, ebx, edi, edx, esi, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t99 = (*out_ecx);
    t100 = (*out_edx);
    eax = t98;
    ecx = t99;
    edx = t100;
E_100670e3:
    xi_st32(pnx_sp0 + (-98708), (uint32_t)(esi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18190u;
    t101 = operator_delete(esi, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
    goto L_100670e9;
L_100670c4: ;
E_100670c4:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353f08u));
    loc_18190 = 0x10353f08u;
    goto L_100670de;
L_100670cb: ;
E_100670cb:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353ef0u));
    loc_18190 = 0x10353ef0u;
    goto L_100670de;
L_100670d2: ;
E_100670d2:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353ed4u));
    loc_18190 = 0x10353ed4u;
    goto L_100670de;
L_100670d9: ;
E_100670d9:
    xi_st32(pnx_sp0 + (-98704), (uint32_t)(0x10353eb8u));
    loc_18190 = 0x10353eb8u;
    goto L_100670de;
    return eax;
}
