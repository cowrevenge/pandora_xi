/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b1a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOParseSkinText_102b1a20.h"
#include "SqinSkinAppend_Append_1029a3a0.h"
#include "fn_10311ef0_10311ef0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "fn_10313683_10313683.h"
#include "fn_10313922_10313922.h"
#include "fn_10313fa8_10313fa8.h"
#include "fn_10315210_10315210.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinClusterNew_102af560.h"
#include "sqinIOParseSkinText_in_file_sqinIO_102b1fd0.h"
#include "sqskSkeleton_GetNodeByIndex_1029a440.h"

void sqinIOParseSkinText(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1144;
unsigned af;
    unsigned cf;
    double d75;
    double d82;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_404;
    uint32_t loc_40c;
    uint32_t loc_418;
    uint32_t loc_41c;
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
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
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
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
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
    double x0;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b1a36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-1072)); in_esi = xi_ld32(pnx_sp0 + (-1068)); in_ebp = xi_ld32(pnx_sp0 + (-1064)); *out_ebp = xi_ld32(pnx_sp0 + (-1064)); *out_edi = xi_ld32(pnx_sp0 + (-1072)); *out_esi = xi_ld32(pnx_sp0 + (-1068)); goto E_102b1a36;
    case 0x102b1a47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1a47;
    case 0x102b1a59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1a59;
    case 0x102b1a70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1a70;
    case 0x102b1a7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1a7b;
    case 0x102b1a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1a8f;
    case 0x102b1a9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1a9b;
    case 0x102b1aa3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1aa3;
    case 0x102b1aa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1aa5;
    case 0x102b1ab5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ab5;
    case 0x102b1ac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ac4;
    case 0x102b1addu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1add;
    case 0x102b1ae8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ae8;
    case 0x102b1aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1aee;
    case 0x102b1b00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_102b1b00;
    case 0x102b1b1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1b1a;
    case 0x102b1b21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1b21;
    case 0x102b1b34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1b34;
    case 0x102b1b3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1b3f;
    case 0x102b1b48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_418 = xi_ld32(pnx_sp0 + (-1048)); goto E_102b1b48;
    case 0x102b1b56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); goto E_102b1b56;
    case 0x102b1b6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1b6d;
    case 0x102b1b78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1b78;
    case 0x102b1b87u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1b87;
    case 0x102b1ba0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ba0;
    case 0x102b1babu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1bab;
    case 0x102b1bb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1bb1;
    case 0x102b1bc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_102b1bc2;
    case 0x102b1bceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1bce;
    case 0x102b1bd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1bd4;
    case 0x102b1be2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1be2;
    case 0x102b1bfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1bfb;
    case 0x102b1c0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c0f;
    case 0x102b1c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c25;
    case 0x102b1c32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c32;
    case 0x102b1c3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c3d;
    case 0x102b1c43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c43;
    case 0x102b1c51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c51;
    case 0x102b1c5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c5d;
    case 0x102b1c63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c63;
    case 0x102b1c6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c6e;
    case 0x102b1c7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c7e;
    case 0x102b1c90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c90;
    case 0x102b1c9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1c9d;
    case 0x102b1ca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ca8;
    case 0x102b1caeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102b1cae;
    case 0x102b1cc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1cc0;
    case 0x102b1cccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ccc;
    case 0x102b1cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102b1cd2;
    case 0x102b1ce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ce1;
    case 0x102b1cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1cf1;
    case 0x102b1cf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1cf6;
    case 0x102b1d2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d2c;
    case 0x102b1d47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d47;
    case 0x102b1d4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d4c;
    case 0x102b1d4eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d4e;
    case 0x102b1d5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d5f;
    case 0x102b1d6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d6d;
    case 0x102b1d72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d72;
    case 0x102b1d7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d7c;
    case 0x102b1d7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d7f;
    case 0x102b1d96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d96;
    case 0x102b1d9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1d9d;
    case 0x102b1da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1da5;
    case 0x102b1db2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); goto E_102b1db2;
    case 0x102b1dc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1dc9;
    case 0x102b1dd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1dd4;
    case 0x102b1ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_102b1ddf;
    case 0x102b1df3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1df3;
    case 0x102b1e08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e08;
    case 0x102b1e15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e15;
    case 0x102b1e22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e22;
    case 0x102b1e30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e30;
    case 0x102b1e44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e44;
    case 0x102b1e59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e59;
    case 0x102b1e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e66;
    case 0x102b1e73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e73;
    case 0x102b1e81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_404 = xi_ld32(pnx_sp0 + (-1028)); goto E_102b1e81;
    case 0x102b1e95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1e95;
    case 0x102b1eaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1eaa;
    case 0x102b1eb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1eb7;
    case 0x102b1ec4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ec4;
    case 0x102b1ed2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ed2;
    case 0x102b1ee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1ee6;
    case 0x102b1efbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1efb;
    case 0x102b1f08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f08;
    case 0x102b1f15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f15;
    case 0x102b1f23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f23;
    case 0x102b1f37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f37;
    case 0x102b1f50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f50;
    case 0x102b1f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f5d;
    case 0x102b1f6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f6a;
    case 0x102b1f78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f78;
    case 0x102b1f8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1f8c;
    case 0x102b1fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1fa5;
    case 0x102b1fb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1fb2;
    case 0x102b1fbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1fbf;
    case 0x102b1fc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b1fc2;
    default: break;
    }
E_102b1a20:
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2cu));
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1116), xi_ld32(pnx_sp0 + (-1068)));
    t2 = (uint32_t)(uintptr_t)(fn_10315210((uint32_t)(uintptr_t)(self), XI_CAST(unsigned char *, t1), 0x2cu, in_edi, eax, ebx, (uint32_t)(uintptr_t)(self), edx, esi, ebx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_102b1a36:
    xi_st32(pnx_sp0 + (-1084), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1040))));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(0x10352ff0u));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(eax + 1u));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1040));
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1080)));
    (fn_10313683(XI_CAST(unsigned char *, eax + 1u), 0x10352ff0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1040)), ebp, ecx, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_ecx);
    ecx = t4;
E_102b1a47:
    t5 = xi_ld32(pnx_sp0 + (-1040));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)(t5));
    t6 = arg_0x4;
    xi_st32(pnx_sp0 + (-1100), (uint32_t)(t6));
    *out_eax = t6;
    xi_st32(pnx_sp0 + (1080), xi_ld32(pnx_sp0 + (-1088)));
    t7 = pnx_gcall(0x1029a350u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1092))));
    eax = t7;
E_102b1a59:
    t8 = arg_0x8;
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-1108), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-1112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = eax;
    *out_ecx = t8;
    xi_st32(pnx_sp0 + (1088), xi_ld32(pnx_sp0 + (-1096)));
    t9 = fn_10313fa8((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), 0x200u, t8, xi_ld32(pnx_sp0 + (-1100)), ebp, (*out_ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
E_102b1a70:
    if (eax == 0u) goto L_102b1fc2;
    ebx = in_ebx;
L_102b1a7b: ;
E_102b1a7b:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u) goto L_102b1db2;
    ecx = ~ecx - 1u;
E_102b1a8f:
    if (xi_ld8(pnx_sp0 + (-1024)) == 0xau) goto L_102b1db2;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-1024));
E_102b1a9b:
    if ((uint8_t)eax == 0x23u) goto L_102b1db2;
E_102b1aa3:
    eax = 0u;
L_102b1aa5: ;
E_102b1aa5:
    t12 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), (uint8_t)((uint8_t)t12));
    if ((uint8_t)t12 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t12;
        goto L_102b1aa5;
    }
    ecx = (ecx & 0xffffff00u) | t12;
E_102b1ab5:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1096), xi_ld32(pnx_sp0 + (-1064)));
    t13 = fn_103129b8(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    eax = t13;
E_102b1ac4:
    esi = eax;
    edi = 0x103bfb94u;
    ecx = 0xcu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
        goto L_102b1db2;
    }
E_102b1add:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t14 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bfba0u, ebp, ebx, edi, 0u, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102b1ae8:
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1080)));
    t17 = (fn_103128b2(eax), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
E_102b1aee:
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(eax));
    if ((int32_t)eax < 1)
    {
        ebp = eax;
        goto L_102b1ddf;
    }
    ebp = eax;
    loc_40c = eax;
E_102b1b00:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfb8cu));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(0x200u));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1080), xi_ld32(pnx_sp0 + (-1052)));
    t20 = fn_10311ef0(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), 0x103bfb8cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), (*out_ecx), edi, edx, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512)), edx, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_102b1b1a:
    if (eax == 0u)
    {
        loc_418 = xi_ld32(pnx_sp0 + (-1048));
    }
    else
    {
E_102b1b21:
        xi_st32(pnx_sp0 + (-1076), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1032))));
        xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x10352ff0u));
        xi_st32(pnx_sp0 + (-1084), (uint32_t)(eax + 7u));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1032));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1052), xi_ld32(pnx_sp0 + (-1072)));
        (fn_10313683(XI_CAST(unsigned char *, eax + 7u), 0x10352ff0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-1032)), ebp, ecx, edx, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        ecx = t23;
        edx = t24;
E_102b1b34:
        if ((int32_t)xi_ld32(pnx_sp0 + (-1032)) <= 0)
        {
            loc_418 = xi_ld32(pnx_sp0 + (-1048));
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-1032));
E_102b1b3f:
            xi_st32(pnx_sp0 + (-1048), (uint32_t)(eax * 0xau));
            loc_418 = eax * 0xau;
        }
    }
E_102b1b48:
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(0u));
    if ((int32_t)ebp <= 0)
    {
        ebx = 0u;
        goto L_102b1db2;
    }
    ebx = 0u;
    loc_41c = 0u;
L_102b1b56: ;
E_102b1b56:
    t25 = arg_0x8;
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1072), xi_ld32(pnx_sp0 + (-1068)));
    t26 = fn_10313fa8((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), 0x200u, t25, xi_ld32(pnx_sp0 + (-1072)), ebp, (*out_ecx), t25);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102b1b6d:
    if (eax == 0u) goto L_102b1e30;
E_102b1b78:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1064)));
    t29 = fn_103129b8(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    eax = t29;
E_102b1b87:
    esi = eax;
    edi = 0x103bfb84u;
    ecx = 6u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
        goto L_102b1da5;
    }
E_102b1ba0:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1064)));
    t30 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bfba0u, ebp, ebx, edi, 0u, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_ecx);
    t32 = (*out_edx);
    eax = t30;
    ecx = t31;
    edx = t32;
E_102b1bab:
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1080)));
    t33 = (fn_103128b2(eax), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_102b1bb1:
    xi_st32(pnx_sp0 + (-1028), (uint32_t)(eax));
    if ((int32_t)eax < 0)
    {
        esi = eax;
        goto L_102b1e81;
    }
    loc_404 = eax;
E_102b1bc2:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1080), xi_ld32(pnx_sp0 + (-1064)));
    t36 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_102b1bce:
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1080)));
    t39 = (fn_103128b2(eax), 0u);
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_102b1bd4:
    if ((int32_t)eax < 1)
    {
        esi = eax;
        goto L_102b1ed2;
    }
    esi = eax;
E_102b1be2:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2b1u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(esi * 4u));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1080), xi_ld32(pnx_sp0 + (-1052)));
    t42 = sqMemPoolAlloc(0u, 1u, esi * 4u, 0x103bf904u, 0x2b1u, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
    edi = esi * 4u;
E_102b1bfb:
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(0x2b2u));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1100), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1052), xi_ld32(pnx_sp0 + (-1068)));
    t45 = sqMemPoolAlloc(0u, 1u, edi, 0x103bf904u, 0x2b2u, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t46 = (*out_edx);
    edx = t46;
    ebx = eax;
    eax = t45;
E_102b1c0f:
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(eax));
    t47 = xi_ld32(pnx_sp0 + (-1048));
    xi_st32(pnx_sp0 + (-1108), (uint32_t)(t47));
    t48 = arg_0x8;
    xi_st32(pnx_sp0 + (-1112), (uint32_t)(t48));
    *out_eax = t47;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1096)));
    t49 = sqinIOParseSkinText_in_file_sqinIO(0u, XI_CAST(unsigned char *, t48), t48, t47, af, cf, in_df, eax, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
E_102b1c25:
    if (eax == 0u) goto L_102b1f23;
    ebp = eax;
E_102b1c32:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(ebp));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1096), xi_ld32(pnx_sp0 + (-1064)));
    t52 = fn_103129b8(XI_CAST(unsigned char *, ecx), ebp, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102b1c3d:
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1080)));
    t55 = (fn_103128b2(eax), 0u);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    eax = t55;
    ecx = t56;
    edx = t57;
E_102b1c43:
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(eax));
    if ((int32_t)esi <= 1) goto L_102b1c6e;
    edi = 1u;
L_102b1c51: ;
E_102b1c51:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1080), xi_ld32(pnx_sp0 + (-1064)));
    t58 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    eax = t58;
    ecx = t59;
    edx = t60;
E_102b1c5d:
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1080)));
    t61 = (fn_103128b2(eax), 0u);
    t62 = (*out_ecx);
    t63 = (*out_edx);
    eax = t61;
    ecx = t62;
    edx = t63;
E_102b1c63:
    xi_st32(XI_PTR(unsigned char *, ebx + edi * 4u), (uint32_t)(eax));
    if ((int32_t)(edi + 1u) < (int32_t)esi)
    {
        edi = edi + 1u;
        goto L_102b1c51;
    }
L_102b1c6e: ;
E_102b1c6e:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2b9u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(ebp));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1080), xi_ld32(pnx_sp0 + (-1072)));
    sqMemFree(ebp, 0x103bf904u, 0x2b9u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_ecx);
    ecx = t64;
E_102b1c7e:
    t65 = xi_ld32(pnx_sp0 + (-1048));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(t65));
    t66 = arg_0x8;
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(t66));
    *out_eax = t66;
    *out_edx = t65;
    xi_st32(pnx_sp0 + (1072), xi_ld32(pnx_sp0 + (-1076)));
    t67 = sqinIOParseSkinText_in_file_sqinIO(0u, XI_CAST(unsigned char *, ecx), t66, t65, af, cf, in_df, eax, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t68 = (*out_ecx);
    t69 = (*out_edx);
    eax = t67;
    ecx = t68;
    edx = t69;
E_102b1c90:
    if (eax == 0u) goto L_102b1f78;
    ebp = eax;
E_102b1c9d:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(ebp));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1064)));
    t70 = fn_103129b8(XI_CAST(unsigned char *, ecx), ebp, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t71 = (*out_ecx);
    t72 = (*out_edx);
    eax = t70;
    ecx = t71;
    edx = t72;
E_102b1ca8:
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1072)));
    t73 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, xi_ld32(pnx_sp0 + (-1080)), xi_ld32(pnx_sp0 + (-1076)), edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t74 = (*out_edx);
    d75 = xi_fpop(pnx_st, pnx_top);
    eax = t73;
    edx = t74;
    x0 = d75;
E_102b1cae:
    t76 = xi_ld32(pnx_sp0 + (-1044));
    xi_stf32(XI_PTR(unsigned char *, t76) + (0), (float)((float)x0));
    if ((int32_t)esi <= 1)
    {
        ecx = t76;
        goto L_102b1ce1;
    }
    ecx = t76;
    edi = 1u;
L_102b1cc0: ;
E_102b1cc0:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1072), xi_ld32(pnx_sp0 + (-1064)));
    t77 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t78 = (*out_ecx);
    t79 = (*out_edx);
    eax = t77;
    ecx = t78;
    edx = t79;
E_102b1ccc:
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1072)));
    t80 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, xi_ld32(pnx_sp0 + (-1080)), xi_ld32(pnx_sp0 + (-1076)), edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t81 = (*out_ecx);
    d82 = xi_fpop(pnx_st, pnx_top);
    eax = t80;
    ecx = t81;
    x0 = d82;
E_102b1cd2:
    t83 = xi_ld32(pnx_sp0 + (-1044));
    xi_stf32(XI_PTR(unsigned char *, edi * 4u + t83), (float)((float)x0));
    if ((int32_t)(edi + 1u) < (int32_t)esi)
    {
        edx = t83;
        edi = edi + 1u;
        goto L_102b1cc0;
    }
    edx = t83;
L_102b1ce1: ;
E_102b1ce1:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2bfu));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(ebp));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1072), xi_ld32(pnx_sp0 + (-1072)));
    t84 = sqMemFree(ebp, 0x103bf904u, 0x2bfu, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
E_102b1cf1:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1072), xi_ld32(pnx_sp0 + (-1084)));
    t87 = (sqinClusterNew(ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t87;
E_102b1cf6:
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(eax));
    t88 = xi_ld32(pnx_sp0 + (-1044));
    xi_st32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1056))) + (48), (uint32_t)(ebx));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1056))) + (56), (uint32_t)(t88));
    t89 = xi_ld32(pnx_sp0 + (-1056));
    t90 = xi_ld32(pnx_sp0 + (-1028));
    xi_st32(XI_PTR(unsigned char *, t89) + (60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(t90));
    t91 = arg_0x4;
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(t91));
    *out_eax = t89;
    *out_edx = t91;
    xi_st32(pnx_sp0 + (1084), xi_ld32(pnx_sp0 + (-1084)));
    t92 = (sqskSkeleton_GetNodeByIndex(t91, t90, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t93 = (*out_edx);
    eax = t92;
    edx = t93;
E_102b1d2c:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1056))) + (156), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1056))) + (156)) == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-1056));
E_102b1d4c:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1056))) + (156));
        ecx = xi_ld32(pnx_sp0 + (-1056));
E_102b1d47:
        eax = eax + 0x24u;
    }
E_102b1d4e:
    xi_st32(XI_PTR(unsigned char *, ecx) + (88), (uint32_t)(eax));
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1056))) + (156)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1056))) + (156));
E_102b1d72:
        xi_st32(pnx_sp0 + (-1076), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1056))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1056));
        xi_st32(pnx_sp0 + (1084), xi_ld32(pnx_sp0 + (-1064)));
        t96 = pnx_gcall(0x102af600u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1056))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1072))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1068))));
        eax = t96;
E_102b1d7c: ;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-1056));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1056))) + (156));
E_102b1d5f:
        xi_st32(pnx_sp0 + (-1076), (uint32_t)(eax));
        t94 = arg_0x4;
        xi_st32(pnx_sp0 + (-1080), (uint32_t)(t94));
        xi_st32(pnx_sp0 + (1064), xi_ld32(pnx_sp0 + (-1060)));
        t95 = (SqinSkinAppend_Append(t94, eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t95;
E_102b1d6d: ;
    }
E_102b1d7f:
    t97 = arg_0x8;
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(t97));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = eax;
    *out_ecx = t97;
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1068)));
    t98 = fn_10313fa8((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), 0x200u, t97, xi_ld32(pnx_sp0 + (-1072)), ebp, (*out_ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)));
    t99 = (*out_ecx);
    t100 = (*out_edx);
    eax = t98;
    ecx = t99;
    edx = t100;
E_102b1d96:
    if (eax == 0u) goto L_102b1db2;
E_102b1d9d:
    ebx = xi_ld32(pnx_sp0 + (-1052));
    ebp = xi_ld32(pnx_sp0 + (-1036));
L_102b1da5: ;
E_102b1da5:
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(ebx + 1u));
    if ((int32_t)(ebx + 1u) < (int32_t)ebp)
    {
        loc_418 = xi_ld32(pnx_sp0 + (-1048));
        loc_41c = ebx + 1u;
        ebx = ebx + 1u;
        goto L_102b1b56;
    }
    ebx = ebx + 1u;
L_102b1db2: ;
E_102b1db2:
    t143 = arg_0x8;
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(t143));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    *out_eax = t143;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1068)));
    t144 = fn_10313fa8((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)), 0x200u, t143, xi_ld32(pnx_sp0 + (-1072)), ebp, (*out_ecx), edx);
    t145 = (*out_ecx);
    t146 = (*out_edx);
    eax = t144;
    ecx = t145;
    edx = t146;
E_102b1dc9:
    if (eax != 0u) goto L_102b1a7b;
E_102b1dd4:
    *out_ebx = xi_ld32(pnx_sp0 + (-1060));
    *out_esi = xi_ld32(pnx_sp0 + (-1068));
    *out_edi = xi_ld32(pnx_sp0 + (-1072));
    *out_ebp = xi_ld32(pnx_sp0 + (-1064));
    return;
L_102b1ddf: ;
E_102b1ddf:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x299u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1068), xi_ld32(pnx_sp0 + (-1076)));
    t136 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t137 = (*out_ecx);
    eax = t136;
    ecx = t137;
E_102b1df3:
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(0x103bfb6cu));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1100), (uint32_t)(0x103b42fcu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1092)));
    sq_debug_printf(0x103b42fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t138 = (*out_ecx);
    t139 = (*out_edx);
    ecx = t138;
    edx = t139;
E_102b1e08:
    t140 = arg_0x4;
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(t140));
    *out_eax = t140;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1092), xi_ld32(pnx_sp0 + (-1084)));
    t141 = pnx_gcall(0x1029a300u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t140), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1096))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1092))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1088))));
    t142 = (*out_edx);
    eax = t141;
    edx = t142;
E_102b1e15:
    xi_st32(pnx_sp0 + (-1108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (1084), xi_ld32(pnx_sp0 + (-1096)));
    pnx_gcall(0x1029a080u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))));
E_102b1e22:
    *out_ebx = xi_ld32(pnx_sp0 + (-1060));
    *out_esi = xi_ld32(pnx_sp0 + (-1068));
    *out_edi = xi_ld32(pnx_sp0 + (-1072));
    *out_ebp = xi_ld32(pnx_sp0 + (-1064));
    return;
L_102b1e30: ;
E_102b1e30:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2a7u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1096), xi_ld32(pnx_sp0 + (-1076)));
    t129 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t130 = (*out_ecx);
    eax = t129;
    ecx = t130;
E_102b1e44:
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(0x103bfb50u));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1100), (uint32_t)(0x103b42fcu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1092)));
    sq_debug_printf(0x103b42fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t131 = (*out_ecx);
    t132 = (*out_edx);
    ecx = t131;
    edx = t132;
E_102b1e59:
    t133 = arg_0x4;
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(t133));
    *out_eax = t133;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1092), xi_ld32(pnx_sp0 + (-1084)));
    t134 = pnx_gcall(0x1029a300u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t133), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1096))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1092))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1088))));
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_102b1e66:
    xi_st32(pnx_sp0 + (-1108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (1084), xi_ld32(pnx_sp0 + (-1096)));
    pnx_gcall(0x1029a080u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))));
E_102b1e73:
    *out_ebx = xi_ld32(pnx_sp0 + (-1060));
    *out_esi = xi_ld32(pnx_sp0 + (-1068));
    *out_edi = xi_ld32(pnx_sp0 + (-1072));
    *out_ebp = xi_ld32(pnx_sp0 + (-1064));
    return;
L_102b1e81: ;
E_102b1e81:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2acu));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1096), xi_ld32(pnx_sp0 + (-1076)));
    t122 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t123 = (*out_ecx);
    eax = t122;
    ecx = t123;
E_102b1e95:
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(0x103bfb40u));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1100), (uint32_t)(0x103b42fcu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1092)));
    sq_debug_printf(0x103b42fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t124 = (*out_ecx);
    t125 = (*out_edx);
    ecx = t124;
    edx = t125;
E_102b1eaa:
    t126 = arg_0x4;
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(t126));
    *out_eax = t126;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1092), xi_ld32(pnx_sp0 + (-1084)));
    t127 = pnx_gcall(0x1029a300u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t126), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1096))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1092))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1088))));
    t128 = (*out_edx);
    eax = t127;
    edx = t128;
E_102b1eb7:
    xi_st32(pnx_sp0 + (-1108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (1084), xi_ld32(pnx_sp0 + (-1096)));
    pnx_gcall(0x1029a080u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))));
E_102b1ec4:
    *out_ebx = xi_ld32(pnx_sp0 + (-1060));
    *out_esi = xi_ld32(pnx_sp0 + (-1068));
    *out_edi = xi_ld32(pnx_sp0 + (-1072));
    *out_ebp = xi_ld32(pnx_sp0 + (-1064));
    return;
L_102b1ed2: ;
E_102b1ed2:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2afu));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1096), xi_ld32(pnx_sp0 + (-1076)));
    t115 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t116 = (*out_ecx);
    eax = t115;
    ecx = t116;
E_102b1ee6:
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(0x103bfb2cu));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1100), (uint32_t)(0x103b42fcu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1092)));
    sq_debug_printf(0x103b42fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t117 = (*out_ecx);
    t118 = (*out_edx);
    ecx = t117;
    edx = t118;
E_102b1efb:
    t119 = arg_0x4;
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(t119));
    *out_eax = t119;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1092), xi_ld32(pnx_sp0 + (-1084)));
    t120 = pnx_gcall(0x1029a300u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t119), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1096))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1092))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1088))));
    t121 = (*out_edx);
    eax = t120;
    edx = t121;
E_102b1f08:
    xi_st32(pnx_sp0 + (-1108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (1084), xi_ld32(pnx_sp0 + (-1096)));
    pnx_gcall(0x1029a080u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))));
E_102b1f15:
    *out_ebx = xi_ld32(pnx_sp0 + (-1060));
    *out_esi = xi_ld32(pnx_sp0 + (-1068));
    *out_edi = xi_ld32(pnx_sp0 + (-1072));
    *out_ebp = xi_ld32(pnx_sp0 + (-1064));
    return;
L_102b1f23: ;
E_102b1f23:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2b5u));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (1096), xi_ld32(pnx_sp0 + (-1076)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t108 = (*out_ecx);
    ecx = t108;
E_102b1f37:
    t109 = xi_ld32(pnx_sp0 + (-1052));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(t109));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(0x103bfb50u));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1100), (uint32_t)(0x103b42fcu));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    *out_edx = t109;
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1092)));
    t110 = sq_debug_printf(0x103b42fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t111 = (*out_edx);
    eax = t110;
    edx = t111;
E_102b1f50:
    t112 = arg_0x4;
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(t112));
    *out_eax = eax;
    *out_ecx = t112;
    xi_st32(pnx_sp0 + (1092), xi_ld32(pnx_sp0 + (-1084)));
    t113 = pnx_gcall(0x1029a300u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t112), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1096))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1092))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1088))));
    t114 = (*out_ecx);
    eax = t113;
    ecx = t114;
E_102b1f5d:
    xi_st32(pnx_sp0 + (-1108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (1084), xi_ld32(pnx_sp0 + (-1096)));
    pnx_gcall(0x1029a080u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))));
E_102b1f6a:
    *out_ebx = xi_ld32(pnx_sp0 + (-1060));
    *out_esi = xi_ld32(pnx_sp0 + (-1068));
    *out_edi = xi_ld32(pnx_sp0 + (-1072));
    *out_ebp = xi_ld32(pnx_sp0 + (-1064));
    return;
L_102b1f78: ;
E_102b1f78:
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(0x2bbu));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1096), xi_ld32(pnx_sp0 + (-1076)));
    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t101 = (*out_edx);
    edx = t101;
E_102b1f8c:
    t102 = xi_ld32(pnx_sp0 + (-1052));
    xi_st32(pnx_sp0 + (-1088), (uint32_t)(t102));
    xi_st32(pnx_sp0 + (-1092), (uint32_t)(0x103bfb50u));
    xi_st32(pnx_sp0 + (-1096), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
    xi_st32(pnx_sp0 + (-1100), (uint32_t)(0x103b42fcu));
    *out_ebx = ebx;
    *out_eax = t102;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024));
    xi_st32(pnx_sp0 + (1076), xi_ld32(pnx_sp0 + (-1092)));
    t103 = sq_debug_printf(0x103b42fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t104 = (*out_ecx);
    eax = t103;
    ecx = t104;
E_102b1fa5:
    t105 = arg_0x4;
    xi_st32(pnx_sp0 + (-1104), (uint32_t)(t105));
    *out_ecx = ecx;
    *out_edx = t105;
    xi_st32(pnx_sp0 + (1092), xi_ld32(pnx_sp0 + (-1084)));
    pnx_gcall(0x1029a300u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t105), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1096))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1092))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1088))));
    t106 = (*out_ecx);
    t107 = (*out_edx);
    ecx = t106;
    edx = t107;
E_102b1fb2:
    xi_st32(pnx_sp0 + (-1108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (1084), xi_ld32(pnx_sp0 + (-1096)));
    pnx_gcall(0x1029a080u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1104))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1100))));
E_102b1fbf:
L_102b1fc2: ;
E_102b1fc2:
    *out_ebx = xi_ld32(pnx_sp0 + (-1060));
    *out_esi = xi_ld32(pnx_sp0 + (-1068));
    *out_edi = xi_ld32(pnx_sp0 + (-1072));
    *out_ebp = xi_ld32(pnx_sp0 + (-1064));
    return;
}
