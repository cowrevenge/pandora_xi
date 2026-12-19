/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10064db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "script_preprocess_file_10064db0.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_1006b650_1006b650.h"
#include "fn_1006b6b0_1006b6b0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_10313cef_10313cef.h"
#include "gcPMsgDbg_ScanMessageCB_noop_helper_10067e60.h"
#include "gcPMsgDbg_ScanMessageCB_read_members_helper_10068050.h"
#include "gcPMsgDbg_ScanMessageCB_return_constant_helper_10067e50.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_1006b7a0.h"
#include "gcPMsgDbg_ScanMessageCB_shared_step_a_10067e70.h"
#include "gcPMsgDbg_do_fgets_1006b850.h"
#include "script_define_set_int_100643b0.h"
#include "script_error_undefined_label_10064190.h"
#include "script_file_close_and_free_1006b820.h"
#include "script_file_open_push_1006b7c0.h"
#include "script_line_buffer_clear_1006b4e0.h"
#include "script_line_buffer_set_1006b520.h"
#include "script_parse_number_token_100642b0.h"
#include "script_preprocess_file_10064db0.h"
#include "script_preprocess_file_noop_helper_1006b4f0.h"
#include "script_preprocess_file_shared_step_1006baf0.h"

uint32_t script_preprocess_file(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[1920];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1880;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_718;
    uint32_t loc_71c;
    uint32_t loc_730;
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
    case 0x10064dc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-1832)); in_ebp = xi_ld32(pnx_sp0 + (-1828)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-1812))); *out_ebp = xi_ld32(pnx_sp0 + (-1828)); *out_esi = xi_ld32(pnx_sp0 + (-1832)); goto E_10064dc7;
    case 0x10064ddfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064ddf;
    case 0x10064de3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064de3;
    case 0x10064deeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064dee;
    case 0x10064dfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064dfa;
    case 0x10064e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064e09;
    case 0x10064e1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e1d;
    case 0x10064e28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064e28;
    case 0x10064e30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064e30;
    case 0x10064e41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e41;
    case 0x10064e4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e4b;
    case 0x10064e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_71c = xi_ld32(pnx_sp0 + (-1820)); loc_718 = xi_ld32(pnx_sp0 + (-1816)); goto E_10064e55;
    case 0x10064e62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e62;
    case 0x10064e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e6b;
    case 0x10064e78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e78;
    case 0x10064e82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e82;
    case 0x10064e8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e8f;
    case 0x10064e99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064e99;
    case 0x10064ea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064ea3;
    case 0x10064ea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064ea8;
    case 0x10064eaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064eae;
    case 0x10064eb6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064eb6;
    case 0x10064eb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064eb8;
    case 0x10064ebbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064ebb;
    case 0x10064ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064ec1;
    case 0x10064eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064ecc;
    case 0x10064ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064ed0;
    case 0x10064edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064eda;
    case 0x10064ee9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064ee9;
    case 0x10064ef2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064ef2;
    case 0x10064f01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064f01;
    case 0x10064f06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064f06;
    case 0x10064f0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064f0c;
    case 0x10064f0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064f0f;
    case 0x10064f1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064f1f;
    case 0x10064f28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064f28;
    case 0x10064f35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064f35;
    case 0x10064f48u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064f48;
    case 0x10064f52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064f52;
    case 0x10064f5fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064f5f;
    case 0x10064f6bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_71c = xi_ld32(pnx_sp0 + (-1820)); loc_718 = xi_ld32(pnx_sp0 + (-1816)); goto E_10064f6b;
    case 0x10064f76u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_71c = xi_ld32(pnx_sp0 + (-1820)); loc_718 = xi_ld32(pnx_sp0 + (-1816)); goto E_10064f76;
    case 0x10064f7du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_71c = xi_ld32(pnx_sp0 + (-1820)); loc_718 = xi_ld32(pnx_sp0 + (-1816)); goto E_10064f7d;
    case 0x10064f8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064f8e;
    case 0x10064f93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064f93;
    case 0x10064fa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064fa0;
    case 0x10064faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064faa;
    case 0x10064fb8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064fb8;
    case 0x10064fbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064fbe;
    case 0x10064fc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064fc5;
    case 0x10064fccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064fcc;
    case 0x10064fd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064fd3;
    case 0x10064fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10064fd5;
    case 0x10064fe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064fe5;
    case 0x10064fe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064fe9;
    case 0x10064ff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064ff6;
    case 0x10064ffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10064ffb;
    case 0x1006500bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006500b;
    case 0x10065011u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065011;
    case 0x10065026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065026;
    case 0x1006502eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006502e;
    case 0x10065032u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065032;
    case 0x10065038u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065038;
    case 0x1006504au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006504a;
    case 0x10065052u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065052;
    case 0x1006506bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006506b;
    case 0x1006506du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_71c = xi_ld32(pnx_sp0 + (-1820)); loc_718 = xi_ld32(pnx_sp0 + (-1816)); goto E_1006506d;
    case 0x1006507cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006507c;
    case 0x10065081u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065081;
    case 0x1006508eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006508e;
    case 0x10065094u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065094;
    case 0x100650a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100650a2;
    case 0x100650a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100650a8;
    case 0x100650aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100650aa;
    case 0x100650b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_71c = xi_ld32(pnx_sp0 + (-1820)); loc_718 = xi_ld32(pnx_sp0 + (-1816)); goto E_100650b2;
    case 0x100650bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_71c = xi_ld32(pnx_sp0 + (-1820)); loc_718 = xi_ld32(pnx_sp0 + (-1816)); goto E_100650bb;
    case 0x100650c0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_100650c0;
    case 0x100650cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100650ca;
    case 0x100650d8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100650d8;
    case 0x100650dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_100650df;
    case 0x100650e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_100650e6;
    case 0x100650edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100650ed;
    case 0x100650f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_100650f1;
    case 0x100650f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_100650f3;
    case 0x10065105u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065105;
    case 0x10065116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065116;
    case 0x1006511eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006511e;
    case 0x1006512eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006512e;
    case 0x10065140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065140;
    case 0x10065152u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065152;
    case 0x1006515bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006515b;
    case 0x1006516bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006516b;
    case 0x10065170u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065170;
    case 0x1006517du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006517d;
    case 0x10065182u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065182;
    case 0x1006518fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006518f;
    case 0x10065195u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065195;
    case 0x100651a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_100651a6;
    case 0x100651afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100651af;
    case 0x100651bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100651bc;
    case 0x100651c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100651c6;
    case 0x100651c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100651c8;
    case 0x100651d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100651d5;
    case 0x100651dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100651df;
    case 0x100651edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100651ed;
    case 0x100651f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_100651f1;
    case 0x10065200u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065200;
    case 0x10065203u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065203;
    case 0x1006520cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); loc_71c = xi_ld32(pnx_sp0 + (-1820)); loc_718 = xi_ld32(pnx_sp0 + (-1816)); goto E_1006520c;
    case 0x10065217u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_10065217;
    case 0x1006521fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_730 = xi_ld32(pnx_sp0 + (-1840)); goto E_1006521f;
    case 0x1006522bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1006522b;
    case 0x10065234u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10065234;
    default: break;
    }
E_10064db0:
    xi_st32(pnx_sp0 + (-1824), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1828), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1832), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1812), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-1836), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1852), xi_ld32(pnx_sp0 + (-1836)));
    t1 = (gcPMsgDbg_ScanMessageCB_shared_step(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808)))), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10064dc7:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0x1000u));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1848), (uint32_t)(arg1));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t3 = script_file_open_push(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))), arg1, 1u, 0x1000u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10064ddf:
    if (eax != 0u) goto L_10064e09;
E_10064de3:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x10353ad8u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t6 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353ad8u, (*out_eax), ebx, ecx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_10064dee:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t8 = (script_file_close_and_free((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t8;
E_10064dfa:
    *out_ebx = xi_ld32(pnx_sp0 + (-1824));
    *out_esi = xi_ld32(pnx_sp0 + (-1832));
    *out_edi = xi_ld32(pnx_sp0 + (-1836));
    *out_ebp = xi_ld32(pnx_sp0 + (-1828));
    return eax & 0xffffff00u;
L_10064e09: ;
E_10064e09:
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t9 = (gcPMsgDbg_ScanMessageCB_return_constant_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_10064e1d:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t11 = (gcPMsgDbg_do_fgets(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_10064e28:
    if (eax == 0u)
    {
        edi = in_edi;
        goto L_1006521f;
    }
    edi = in_edi;
L_10064e30: ;
E_10064e30:
    t13 = xi_ld32(pnx_sp0 + (-1804));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(t13));
    *out_eax = t13;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t14 = (gcPMsgDbg_ScanMessageCB_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540))), t13, in_df, ebp, ebx, edi, edx, esi), 0u);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
E_10064e41:
    if (eax == 0u)
    {
        loc_718 = xi_ld32(pnx_sp0 + (-1816));
        loc_71c = xi_ld32(pnx_sp0 + (-1820));
        goto L_1006520c;
    }
    ebx = eax;
E_10064e4b:
    if ((int32_t)ebx <= 0)
    {
        loc_718 = xi_ld32(pnx_sp0 + (-1816));
        loc_71c = xi_ld32(pnx_sp0 + (-1820));
        goto L_1006520c;
    }
    ebp = 0u;
    loc_718 = xi_ld32(pnx_sp0 + (-1816));
    loc_71c = xi_ld32(pnx_sp0 + (-1820));
L_10064e55: ;
E_10064e55:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t16 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_10064e62:
    t18 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)t18 != 0x2fu) goto L_10064f28;
E_10064e6b:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t19 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10064e78:
    t21 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)t21 == 0x2fu)
    {
        loc_718 = xi_ld32(pnx_sp0 + (-1816));
        loc_71c = xi_ld32(pnx_sp0 + (-1820));
        goto L_1006520c;
    }
E_10064e82:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t22 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
E_10064e8f:
    t25 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)t25 != 0x2au) goto L_10064f28;
E_10064e99:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1804))) + (0)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-1804));
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1804))) + (0));
        goto L_10064ebb;
    }
    eax = xi_ld32(pnx_sp0 + (-1804));
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1804))) + (0));
L_10064ea3: ;
E_10064ea3:
    if ((uint8_t)ecx != 0x2fu) goto L_10064eae;
E_10064ea8:
    t26 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)t26 == 0x2au) goto L_10064eb8;
L_10064eae: ;
E_10064eae:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (1)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        eax = eax + 1u;
        goto L_10064ea3;
    }
    eax = eax + 1u;
E_10064eb6:
L_10064ec1: ;
E_10064ec1:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t27 = (gcPMsgDbg_do_fgets(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10064ecc:
    if (eax != 0u) goto L_10064ebb;
E_10064ed0:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0x10353b54u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1832)));
    t30 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353b54u, (*out_eax), ebx, ecx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t31 = (*out_edx);
    eax = t30;
    edx = t31;
E_10064eda:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1832), xi_ld32(pnx_sp0 + (-1836)));
    t32 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10064ee9:
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t34 = (script_file_close_and_free((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t34;
E_10064ef2:
    *out_ebx = xi_ld32(pnx_sp0 + (-1824));
    *out_esi = xi_ld32(pnx_sp0 + (-1832));
    *out_edi = xi_ld32(pnx_sp0 + (-1836));
    *out_ebp = xi_ld32(pnx_sp0 + (-1828));
    return eax & 0xffffff00u;
L_10064eb8: ;
E_10064eb8:
    eax = eax + 2u;
L_10064ebb: ;
E_10064ebb:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_10064f01;
    }
    goto L_10064ec1;
L_10064f01: ;
E_10064f01:
    if ((uint8_t)ecx != 0x2au) goto L_10064f0c;
E_10064f06:
    t35 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    if ((uint8_t)t35 == 0x2fu) goto L_10064f0f;
L_10064f0c: ;
E_10064f0c:
    eax = eax + 1u;
    goto L_10064ebb;
L_10064f0f: ;
E_10064f0f:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(eax + 2u));
    *out_eax = eax + 2u;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t36 = (gcPMsgDbg_ScanMessageCB_shared_step_a(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540))), eax + 2u, in_df, ebp, ebx, edi, edx, esi), 0u);
    t37 = (*out_edx);
    eax = t36;
    edx = t37;
E_10064f1f:
    ebx = eax;
    ebp = 0u;
    loc_718 = xi_ld32(pnx_sp0 + (-1816));
    loc_71c = xi_ld32(pnx_sp0 + (-1820));
L_100650b2: ;
E_100650b2:
    if ((int32_t)(ebp + 1u) < (int32_t)ebx)
    {
        ebp = ebp + 1u;
        goto L_10064e55;
    }
E_100650bb:
L_1006520c: ;
E_1006520c:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t132 = (gcPMsgDbg_do_fgets(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808))), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t133 = (*out_edx);
    eax = t132;
    edx = t133;
E_10065217:
    if (eax != 0u) goto L_10064e30;
L_1006521f: ;
E_1006521f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t134 = (gcPMsgDbg_ScanMessageCB_noop_helper(), 0u);
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
E_1006522b:
    *out_edi = edi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t136 = (script_file_close_and_free((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1808)), eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t136;
E_10065234:
    *out_ebx = xi_ld32(pnx_sp0 + (-1824));
    *out_esi = xi_ld32(pnx_sp0 + (-1832));
    *out_edi = xi_ld32(pnx_sp0 + (-1836));
    *out_ebp = xi_ld32(pnx_sp0 + (-1828));
    return (eax & 0xffffff00u) | 1u;
L_10064f28: ;
E_10064f28:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t38 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    eax = t38;
    ecx = t39;
    edx = t40;
E_10064f35:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x23u)
    {
        loc_730 = ebp;
        goto L_100650c0;
    }
    loc_730 = ebp;
E_10064f48:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t41 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), loc_730, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t41;
E_10064f52:
    esi = eax;
    edi = 0x10353b4cu;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        loc_718 = xi_ld32(pnx_sp0 + (-1816));
        loc_71c = xi_ld32(pnx_sp0 + (-1820));
    }
    else
    {
E_10064f5f:
        xi_st32(pnx_sp0 + (-1816), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-1820), (uint32_t)(0u));
        loc_718 = 1u;
        loc_71c = 0u;
    }
E_10064f6b:
    if (loc_718 == 1u)
    {
        eax = loc_718 - 1u;
E_1006506d:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = 0u;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t79 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t80 = (*out_edx);
        eax = t79;
        edx = t80;
E_1006507c:
        t81 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        if ((uint8_t)t81 == 0u)
        {
            loc_718 = xi_ld32(pnx_sp0 + (-1816));
            loc_71c = xi_ld32(pnx_sp0 + (-1820));
            goto L_100650b2;
        }
        esi = 0u;
L_10065081: ;
E_10065081:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t82 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t83 = (*out_edx);
        eax = t82;
        edx = t83;
E_1006508e:
        t84 = xi_ld8(XI_PTR(unsigned char *, eax + esi));
        if ((uint8_t)t84 == 0x7bu) goto L_100650aa;
E_10065094:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t85 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t86 = (*out_edx);
        eax = t85;
        edx = t86;
        esi = esi + 1u;
E_100650a2:
        t87 = xi_ld8(XI_PTR(unsigned char *, eax + esi));
        if ((uint8_t)t87 != 0u) goto L_10065081;
E_100650a8:
        loc_718 = xi_ld32(pnx_sp0 + (-1816));
        loc_71c = xi_ld32(pnx_sp0 + (-1820));
    }
    else
    {
        eax = loc_718 - 1u;
E_10064f76:
        if (eax != 1u)
        {
            eax = eax - 1u;
            edx = 0u;
        }
        else
        {
            eax = eax - 1u;
E_10064f7d:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
            *out_eax = eax;
            *out_edx = 0u;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t42 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            eax = t42;
            ecx = t43;
            edx = t44;
E_10064f8e:
            t45 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            if ((uint8_t)t45 == 0u) goto L_10064fbe;
            esi = 0u;
L_10064f93: ;
E_10064f93:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t46 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t47 = (*out_edx);
            eax = t46;
            edx = t47;
E_10064fa0:
            t48 = xi_ld8(XI_PTR(unsigned char *, eax + esi));
            if ((uint8_t)t48 == 0x7du) goto L_10065032;
E_10064faa:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t49 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t50 = (*out_ecx);
            t51 = (*out_edx);
            eax = t49;
            ecx = t50;
            edx = t51;
            esi = esi + 1u;
E_10064fb8:
            t52 = xi_ld8(XI_PTR(unsigned char *, eax + esi));
            if ((uint8_t)t52 != 0u) goto L_10064f93;
L_10064fbe: ;
E_10064fbe:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(0x1cu));
            *out_eax = eax;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1828)));
            t53 = Allocator_Generic(0x1cu, (*out_eax), edx, (uint32_t *)(uintptr_t)(out_edx));
            t54 = (*out_edx);
            eax = t53;
            edx = t54;
E_10064fc5:
            if (eax == 0u)
            {
                edi = 0u;
            }
            else
            {
E_10064fcc:
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (1828), xi_ld32(pnx_sp0 + (-1836)));
                t55 = script_error_undefined_label(XI_CAST(unsigned char *, eax), eax, eax, esi, esi, &pnx_callee_esi);
                t56 = (*out_edx);
                eax = t55;
                edx = t56;
E_10064fd3:
                edi = eax;
            }
E_10064fd5:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp + 1u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t57 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp + 1u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t58 = (*out_edx);
            eax = t57;
            edx = t58;
            esi = ebp + 1u;
E_10064fe5:
            if (eax == 0u) goto L_10065038;
E_10064fe9:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(esi));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t59 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t60 = (*out_edx);
            eax = t59;
            edx = t60;
E_10064ff6:
            t61 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            if ((uint8_t)t61 != 0x3du) goto L_10065038;
E_10064ffb:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp + 2u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t62 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp + 2u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t63 = (*out_ecx);
            t64 = (*out_edx);
            eax = t62;
            ecx = t63;
            edx = t64;
            esi = ebp + 2u;
E_1006500b:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t65 = (fn_103128b2(eax), 0u);
            t66 = (*out_edx);
            eax = t65;
            edx = t66;
E_10065011:
            xi_st32(pnx_sp0 + (-1820), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-1844), (uint32_t)(ebp));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1840)));
            t67 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            t68 = (*out_edx);
            eax = t67;
            edx = t68;
E_10065026:
            xi_st32(pnx_sp0 + (-1844), (uint32_t)(eax));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1836)));
            t69 = (script_define_set_int(edi, eax, xi_ld32(pnx_sp0 + (-1840)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t70 = (*out_edx);
            eax = t69;
            edx = t70;
E_1006502e:
            ebp = esi;
L_10065052: ;
E_10065052:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)(edi));
            t76 = xi_ld32(pnx_sp0 + (-1820)) + 1u;
            xi_st32(pnx_sp0 + (-1820), (uint32_t)(t76));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t77 = (script_preprocess_file_shared_step(XI_CAST(uint32_t *, xi_ld32(pnx_sp0 + (-1812)) + 0x10cu), XI_CAST(uint32_t *, edi)), 0u);
            t78 = (*out_edx);
            eax = t77;
            edx = t78;
E_1006506b:
            loc_718 = xi_ld32(pnx_sp0 + (-1816));
            loc_71c = xi_ld32(pnx_sp0 + (-1820));
        }
    }
    goto L_100650b2;
L_10065032: ;
E_10065032:
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(0u));
    edi = 0u;
    loc_718 = 0u;
    loc_71c = xi_ld32(pnx_sp0 + (-1820));
    goto L_100650b2;
L_10065038: ;
E_10065038:
    t71 = xi_ld32(pnx_sp0 + (-1820));
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(ebp));
    *out_eax = t71;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1840)));
    t72 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t73 = (*out_edx);
    eax = t72;
    edx = t73;
E_1006504a:
    xi_st32(pnx_sp0 + (-1844), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1836)));
    t74 = (script_define_set_int(edi, eax, xi_ld32(pnx_sp0 + (-1840)), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t75 = (*out_edx);
    eax = t74;
    edx = t75;
    goto L_10065052;
L_100650aa: ;
E_100650aa:
    xi_st32(pnx_sp0 + (-1816), (uint32_t)(2u));
    loc_718 = 2u;
    loc_71c = xi_ld32(pnx_sp0 + (-1820));
    goto L_100650b2;
L_100650c0: ;
E_100650c0:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t88 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), loc_730, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    eax = t88;
E_100650ca:
    esi = eax + 1u;
    edi = 0x10353b78u;
    ecx = 7u;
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
    }
    else
    {
E_100650d8:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(0x1cu));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1828)));
        t89 = Allocator_Generic(0x1cu, (*out_eax), 0u, (uint32_t *)(uintptr_t)(out_edx));
        t90 = (*out_edx);
        eax = t89;
        edx = t90;
E_100650df:
        if (eax == 0u)
        {
E_100650f1:
            esi = 0u;
        }
        else
        {
E_100650e6:
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (1828), xi_ld32(pnx_sp0 + (-1836)));
            t91 = script_error_undefined_label(XI_CAST(unsigned char *, eax), eax, eax, esi, esi, &pnx_callee_esi);
            t92 = (*out_edx);
            eax = t91;
            edx = t92;
E_100650ed:
            esi = eax;
        }
E_100650f3:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-1844), (uint32_t)(ebp + 2u));
        *out_eax = ebp + 2u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1840)));
        t93 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp + 2u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t94 = (*out_edx);
        eax = t93;
        edx = t94;
E_10065105:
        xi_st32(pnx_sp0 + (-1844), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-1848), (uint32_t)(ebp + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1840), xi_ld32(pnx_sp0 + (-1844)));
        t95 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp + 1u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t96 = (*out_edx);
        eax = t95;
        edx = t96;
E_10065116:
        xi_st32(pnx_sp0 + (-1848), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (1844), xi_ld32(pnx_sp0 + (-1836)));
        t97 = (script_parse_number_token(0u, XI_CAST(unsigned char *, esi), eax, xi_ld32(pnx_sp0 + (-1844)), xi_ld32(pnx_sp0 + (-1840)), af, cf, in_df, ebx, edi, edx, esi, of, pf, sf, zf, ebx, edi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        eax = t97;
E_1006511e:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = xi_ld32(pnx_sp0 + (-1812));
        t98 = xi_ld32(pnx_sp0 + (-1812));
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t99 = (script_preprocess_file_shared_step(XI_CAST(uint32_t *, t98 + 0x10cu), XI_CAST(uint32_t *, esi)), 0u);
        t100 = (*out_edx);
        eax = t99;
        edx = t100;
    }
E_1006512e:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t101 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t102 = (*out_edx);
    eax = t101;
    edx = t102;
E_10065140:
    esi = eax + 1u;
    edi = 0x10353b44u;
    ecx = 8u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        eax = 0u;
        loc_718 = xi_ld32(pnx_sp0 + (-1816));
        loc_71c = xi_ld32(pnx_sp0 + (-1820));
    }
    else
    {
E_10065152:
        *out_eax = 0u;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t103 = (script_line_buffer_clear(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796)))), 0u);
        t104 = (*out_edx);
        eax = t103;
        edx = t104;
E_1006515b:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(ebp + 1u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t105 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), ebp + 1u, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t106 = (*out_edx);
        eax = t105;
        edx = t106;
        esi = ebp + 1u;
E_1006516b:
        t107 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        if ((uint8_t)t107 == 0x2fu) goto L_100651c8;
E_10065170:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t108 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t109 = (*out_edx);
        eax = t108;
        edx = t109;
E_1006517d:
        t110 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        if ((uint8_t)t110 == 0x5cu) goto L_100651c8;
E_10065182:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t111 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t112 = (*out_edx);
        eax = t111;
        edx = t112;
E_1006518f:
        t113 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        if ((uint8_t)t113 == 0x3au) goto L_100651c8;
E_10065195:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(arg1));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t114 = (script_line_buffer_set(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796))), arg1, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t115 = (*out_edx);
        eax = t114;
        edx = t115;
E_100651a6:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t116 = (fn_1006b650((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796)), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t117 = (*out_edx);
        eax = t116;
        edx = t117;
E_100651af:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t118 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t119 = (*out_edx);
        eax = t118;
        edx = t119;
E_100651bc:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)(eax));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t120 = (fn_1006b6b0((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796)), eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        eax = t120;
E_100651c6:
L_100651df: ;
E_100651df:
        xi_st32(pnx_sp0 + (-1840), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796))));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796));
        t124 = xi_ld32(pnx_sp0 + (-1812));
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t125 = script_preprocess_file(0u, XI_CAST(unsigned char *, t124), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796)), af, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t126 = (*out_ecx);
        t127 = (*out_edx);
        eax = t125;
        ecx = t126;
        edx = t127;
E_100651ed:
        if ((uint8_t)eax == 0u)
        {
E_100651f1:
            xi_st32(pnx_sp0 + (-1840), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796))));
            xi_st32(pnx_sp0 + (-1844), (uint32_t)(0x10353b28u));
            *out_ebx = ebx;
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796));
            xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
            t128 = fn_10313cef(XI_CAST(unsigned char *, ecx), 0x10353b28u, (*out_eax), ebx, ecx, edi, edx, esi, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t129 = (*out_edx);
            eax = t128;
            edx = t129;
E_10065200: ;
        }
E_10065203:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
        t130 = (script_preprocess_file_noop_helper(), 0u);
        t131 = (*out_edx);
        eax = t130;
        edx = t131;
        loc_718 = xi_ld32(pnx_sp0 + (-1816));
        loc_71c = xi_ld32(pnx_sp0 + (-1820));
    }
    goto L_1006520c;
L_100651c8: ;
E_100651c8:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t121 = (gcPMsgDbg_ScanMessageCB_read_members_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1540)), esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
    t122 = (*out_edx);
    eax = t121;
    edx = t122;
E_100651d5:
    xi_st32(pnx_sp0 + (-1840), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (1836), xi_ld32(pnx_sp0 + (-1836)));
    t123 = (script_line_buffer_set(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1796))), eax, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    eax = t123;
    goto L_100651df;
    return eax;
}
