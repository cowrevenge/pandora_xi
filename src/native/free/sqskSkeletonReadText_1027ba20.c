/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027ba20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskSkeletonReadText_1027ba20.h"
#include "SqskSkeleton_in_file_sqskSkeleton_d_1027b630.h"
#include "SqhiNode_AppendChild_10291f30.h"
#include "SqskSkeleton_SetNodeCount_1027c4e0.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "fn_10313922_10313922.h"
#include "fn_10313fa8_10313fa8.h"
#include "sqIOReadItems_10292420.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_wrapper_10291330.h"
#include "sq_debug_printf_102858b0.h"
#include "sqskBone_set_max_angle_102917b0.h"
#include "sqskBone_set_min_angle_102917a0.h"
#include "sqskBone_set_rotation_10291600.h"
#include "sqskBone_set_scale_10291610.h"
#include "sqskBone_set_translation_102915d0.h"
#include "sqskBuildBinary_shared_step_102916f0.h"
#include "sqskSkeletonNew_1027b5a0.h"

uint32_t sqskSkeletonReadText(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    double d48;
    double d55;
    double d62;
    double d75;
    double d82;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_188_f;
    double loc_18c_f;
    uint32_t loc_190;
    uint32_t loc_194;
    uint32_t loc_198;
    uint32_t loc_19c;
    uint32_t loc_1c0;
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
    uint32_t t147;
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
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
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
    switch (pnx_entry)
    {
    case 0x1027ba45u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-432)); in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-424)); *out_ebp = xi_ld32(pnx_sp0 + (-424)); *out_edi = xi_ld32(pnx_sp0 + (-432)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_1027ba45;
    case 0x1027ba59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ba59;
    case 0x1027ba63u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-432)); in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-424)); in_ebx = xi_ld32(pnx_sp0 + (-420)); *out_ebp = xi_ld32(pnx_sp0 + (-424)); *out_ebx = xi_ld32(pnx_sp0 + (-420)); *out_edi = xi_ld32(pnx_sp0 + (-432)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_1027ba63;
    case 0x1027ba6fu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-432)); in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-424)); in_ebx = xi_ld32(pnx_sp0 + (-420)); *out_ebp = xi_ld32(pnx_sp0 + (-424)); *out_ebx = xi_ld32(pnx_sp0 + (-420)); *out_edi = xi_ld32(pnx_sp0 + (-432)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_1027ba6f;
    case 0x1027ba74u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-432)); in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-424)); in_ebx = xi_ld32(pnx_sp0 + (-420)); *out_ebp = xi_ld32(pnx_sp0 + (-424)); *out_ebx = xi_ld32(pnx_sp0 + (-420)); *out_edi = xi_ld32(pnx_sp0 + (-432)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_1027ba74;
    case 0x1027ba79u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-432)); in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-424)); in_ebx = xi_ld32(pnx_sp0 + (-420)); *out_ebp = xi_ld32(pnx_sp0 + (-424)); *out_ebx = xi_ld32(pnx_sp0 + (-420)); *out_edi = xi_ld32(pnx_sp0 + (-432)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_1027ba79;
    case 0x1027ba7eu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-432)); in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-424)); in_ebx = xi_ld32(pnx_sp0 + (-420)); *out_ebp = xi_ld32(pnx_sp0 + (-424)); *out_ebx = xi_ld32(pnx_sp0 + (-420)); *out_edi = xi_ld32(pnx_sp0 + (-432)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_1027ba7e;
    case 0x1027ba92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027ba92;
    case 0x1027ba9cu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-432)); in_esi = xi_ld32(pnx_sp0 + (-428)); in_ebp = xi_ld32(pnx_sp0 + (-424)); in_ebx = xi_ld32(pnx_sp0 + (-420)); *out_ebp = xi_ld32(pnx_sp0 + (-424)); *out_ebx = xi_ld32(pnx_sp0 + (-420)); *out_edi = xi_ld32(pnx_sp0 + (-432)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_1027ba9c;
    case 0x1027baaeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027baae;
    case 0x1027babeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027babe;
    case 0x1027bac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bac5;
    case 0x1027bad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bad5;
    case 0x1027baddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027badd;
    case 0x1027bae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bae1;
    case 0x1027baf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027baf0;
    case 0x1027bb05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb05;
    case 0x1027bb15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb15;
    case 0x1027bb1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb1c;
    case 0x1027bb30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb30;
    case 0x1027bb35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_1c0 = xi_ld32(pnx_sp0 + (-448)); goto E_1027bb35;
    case 0x1027bb3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb3a;
    case 0x1027bb3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb3d;
    case 0x1027bb4au: ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb4a;
    case 0x1027bb57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb57;
    case 0x1027bb5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb5d;
    case 0x1027bb6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_1027bb6b;
    case 0x1027bb7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb7f;
    case 0x1027bb94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bb94;
    case 0x1027bba4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_190 = xi_ld32(pnx_sp0 + (-400)); goto E_1027bba4;
    case 0x1027bba9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bba9;
    case 0x1027bbb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bbb4;
    case 0x1027bbc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bbc3;
    case 0x1027bbcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_19c = xi_ld32(pnx_sp0 + (-412)); loc_198 = xi_ld32(pnx_sp0 + (-408)); loc_194 = xi_ld32(pnx_sp0 + (-404)); goto E_1027bbcd;
    case 0x1027bbdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_19c = xi_ld32(pnx_sp0 + (-412)); loc_198 = xi_ld32(pnx_sp0 + (-408)); loc_194 = xi_ld32(pnx_sp0 + (-404)); goto E_1027bbdb;
    case 0x1027bbebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bbeb;
    case 0x1027bbf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bbf6;
    case 0x1027bc0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc0a;
    case 0x1027bc1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc1b;
    case 0x1027bc21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc21;
    case 0x1027bc2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc2d;
    case 0x1027bc32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc32;
    case 0x1027bc3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc3e;
    case 0x1027bc44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027bc44;
    case 0x1027bc51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc51;
    case 0x1027bc53u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc53;
    case 0x1027bc5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc5f;
    case 0x1027bc65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027bc65;
    case 0x1027bc72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc72;
    case 0x1027bc74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc74;
    case 0x1027bc80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc80;
    case 0x1027bc86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027bc86;
    case 0x1027bc93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc93;
    case 0x1027bc95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bc95;
    case 0x1027bca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bca1;
    case 0x1027bca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bca7;
    case 0x1027bcb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bcb4;
    case 0x1027bcb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bcb9;
    case 0x1027bcc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bcc5;
    case 0x1027bccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027bccb;
    case 0x1027bcd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18c_f = xi_ldf32(pnx_sp0 + (-396)); goto E_1027bcd2;
    case 0x1027bcdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18c_f = xi_ldf32(pnx_sp0 + (-396)); goto E_1027bcdb;
    case 0x1027bce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bce7;
    case 0x1027bcedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1027bced;
    case 0x1027bcf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18c_f = xi_ldf32(pnx_sp0 + (-396)); loc_188_f = xi_ldf32(pnx_sp0 + (-392)); goto E_1027bcf4;
    case 0x1027bcf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18c_f = xi_ldf32(pnx_sp0 + (-396)); loc_188_f = xi_ldf32(pnx_sp0 + (-392)); goto E_1027bcf9;
    case 0x1027bd09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_18c_f = xi_ldf32(pnx_sp0 + (-396)); loc_188_f = xi_ldf32(pnx_sp0 + (-392)); goto E_1027bd09;
    case 0x1027bd15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd15;
    case 0x1027bd2eu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd2e;
    case 0x1027bd39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd39;
    case 0x1027bd3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd3f;
    case 0x1027bd4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd4d;
    case 0x1027bd57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd57;
    case 0x1027bd5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd5c;
    case 0x1027bd68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd68;
    case 0x1027bd89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd89;
    case 0x1027bd94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd94;
    case 0x1027bd9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bd9f;
    case 0x1027bdaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bdaa;
    case 0x1027bdb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bdb5;
    case 0x1027bdc0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bdc0;
    case 0x1027bdcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bdcb;
    case 0x1027bde3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bde3;
    case 0x1027bde6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bde6;
    case 0x1027bdf6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bdf6;
    case 0x1027be2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_19c = xi_ld32(pnx_sp0 + (-412)); loc_198 = xi_ld32(pnx_sp0 + (-408)); loc_194 = xi_ld32(pnx_sp0 + (-404)); goto E_1027be2a;
    case 0x1027be39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027be39;
    case 0x1027be4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027be4d;
    case 0x1027be66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027be66;
    case 0x1027be75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027be75;
    case 0x1027be7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027be7f;
    case 0x1027be8fu: eax = (*out_eax); ecx = (*out_ecx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027be8f;
    case 0x1027bea3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bea3;
    case 0x1027beacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027beac;
    case 0x1027beb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027beb1;
    case 0x1027bec6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bec6;
    case 0x1027bed1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bed1;
    case 0x1027bedbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bedb;
    case 0x1027bedeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bede;
    case 0x1027bee6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bee6;
    case 0x1027bef6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bef6;
    case 0x1027bf06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf06;
    case 0x1027bf1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf1a;
    case 0x1027bf23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf23;
    case 0x1027bf28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf28;
    case 0x1027bf3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf3d;
    case 0x1027bf48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf48;
    case 0x1027bf52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf52;
    case 0x1027bf55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf55;
    case 0x1027bf5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf5d;
    case 0x1027bf6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf6d;
    case 0x1027bf7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf7d;
    case 0x1027bf91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf91;
    case 0x1027bf9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf9a;
    case 0x1027bf9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bf9f;
    case 0x1027bfb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bfb4;
    case 0x1027bfbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bfbf;
    case 0x1027bfc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bfc9;
    case 0x1027bfccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bfcc;
    case 0x1027bfd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bfd4;
    case 0x1027bfe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1027bfe4;
    default: break;
    }

    xi_st32(pnx_sp0 + (-420), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-396), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-392), (uint32_t)(0u));
    if (arg1 != 0u) goto L_1027ba63;
    E_1027ba45: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x13du));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103b379cu));
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu)); t1 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    E_1027ba59: ;
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x103b4368u));
    ebx = in_ebx;
    loc_1c0 = 0x103b4368u;
L_1027bb35: ;
    E_1027bb35: ;
    *out_ebx = ebx;
    { xi_st32(pnx_sp0 + (-444), (uint32_t)(xi_ld32(pnx_sp0 + (-444)))); sq_debug_printf(loc_1c0, (pnx_sp0_src - 0x1c4u), &pnx_callee_eax, out_ecx, out_edx); }
    E_1027bb3a: ;
L_1027bb3d: ;
    E_1027bb3d: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-420));
    *out_esi = xi_ld32(pnx_sp0 + (-428));
    *out_edi = xi_ld32(pnx_sp0 + (-432));
    *out_ebp = xi_ld32(pnx_sp0 + (-424));
    return 0u;
L_1027ba63: ;
    E_1027ba63: ;
    if (arg2 == 4u) goto L_1027ba9c;
    E_1027ba6f: ;
    if (arg2 == 1u) goto L_1027ba9c;
    E_1027ba74: ;
    if (arg2 == 2u) goto L_1027ba9c;
    E_1027ba79: ;
    if (arg2 == 3u) goto L_1027ba9c;
    E_1027ba7e: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x145u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103b379cu));
    *out_ebx = arg2;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu)); t4 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    E_1027ba92: ;
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x103b4228u));
    ebx = arg2;
    loc_1c0 = 0x103b4228u;
    goto L_1027bb35;
L_1027ba9c: ;
    E_1027ba9c: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-448), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-428), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-424), (uint32_t)(in_ebp)); xi_st32(pnx_sp0 + (-420), (uint32_t)(in_ebx)); xi_st32(pnx_sp0 + (-416), (uint32_t)(xi_ld32(pnx_sp0 + (-416)))); xi_st32(pnx_sp0 + (-412), (uint32_t)(xi_ld32(pnx_sp0 + (-412)))); xi_st32(pnx_sp0 + (-408), (uint32_t)(xi_ld32(pnx_sp0 + (-408)))); t7 = sqIOReadItems(XI_CAST(unsigned char *, (*out_ecx)), arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-80)), 1u, 0x50u, (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1c4u), &pnx_callee_eax, out_ecx, out_edx); }
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    E_1027baae: ;
    xi_st32(pnx_sp0 + (-452), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-336))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-336));
    { xi_st32(pnx_sp0 + (-448), (uint32_t)(xi_ld32(pnx_sp0 + (-448)))); t9 = fn_10313fa8((uint32_t)(pnx_sp0_src + (uint32_t)(-336)), 0x100u, arg1, (*out_eax), (*out_ebp), (*out_ecx), edx, (pnx_sp0_src - 0x1d0u), out_ecx); }
    t10 = (*out_ecx);
    t11 = (*out_edx);
    eax = t9;
    ecx = t10;
    edx = t11;
    E_1027babe: ;
    if (eax == 0u) goto L_1027bb1c;
L_1027bac5: ;
    E_1027bac5: ;
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-336));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u) goto L_1027bb05;
    ecx = ~ecx - 1u;
    E_1027bad5: ;
    if (xi_ld8(pnx_sp0 + (-336)) == 0xau)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-336));
        goto L_1027bb05;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-336));
    E_1027badd: ;
    if ((uint8_t)eax == 0x23u) goto L_1027bb05;
    E_1027bae1: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b435cu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-336))));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t12 = fn_103129b8(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-336)), in_df, (*out_ebp), (*out_ebx), (*out_edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-336)), (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b435cu, out_edx); }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    E_1027baf0: ;
    esi = eax;
    edi = 0x103b4350u;
    ecx = 9u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf) goto L_1027bb4a;
    eax = 0u;
L_1027bb05: ;
    E_1027bb05: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-336))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-336));
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); t142 = fn_10313fa8((uint32_t)(pnx_sp0_src + (uint32_t)(-336)), 0x100u, arg1, (*out_eax), (*out_ebp), (*out_ecx), edx, (pnx_sp0_src - 0x1c0u), out_ecx); }
    t143 = (*out_ecx);
    t144 = (*out_edx);
    eax = t142;
    ecx = t143;
    edx = t144;
    E_1027bb15: ;
    if (eax != 0u) goto L_1027bac5;
L_1027bb1c: ;
    E_1027bb1c: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x1a0u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103b379cu));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu)); t145 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx); }
    t146 = (*out_ecx);
    t147 = (*out_edx);
    eax = t145;
    ecx = t146;
    edx = t147;
    E_1027bb30: ;
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x103b4324u));
    ebx = arg2;
    loc_1c0 = 0x103b4324u;
    goto L_1027bb35;
L_1027bb4a: ;
    E_1027bb4a: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b435cu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
    *out_ebx = arg2;
    *out_eax = 0u;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t14 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b435cu, out_edx); }
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    E_1027bb57: ;
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { *out_ecx = ecx; t17 = fn_103128b2(eax, (pnx_sp0_src - 0x1c0u), out_ecx); }
    t18 = (*out_ecx);
    t19 = (*out_edx);
    eax = t17;
    ecx = t18;
    edx = t19;
    E_1027bb5d: ;
    xi_st32(pnx_sp0 + (-400), (uint32_t)(eax));
    if ((int32_t)eax >= 1)
    {
        esi = eax;
        loc_190 = eax;
        goto L_1027bba4;
    }
    esi = eax;
    E_1027bb6b: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x15fu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103b379cu));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu)); t20 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx); }
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
    E_1027bb7f: ;
    xi_st32(pnx_sp0 + (-448), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0x103b4310u));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0x10362054u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0x103b42fcu));
    *out_ebx = arg2;
    { xi_st32(pnx_sp0 + (-456), (uint32_t)(0x10362054u)); sq_debug_printf(0x103b42fcu, (pnx_sp0_src - 0x1d0u), &pnx_callee_eax, out_ecx, out_edx); }
    E_1027bb94: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-420));
    *out_esi = xi_ld32(pnx_sp0 + (-428));
    *out_edi = xi_ld32(pnx_sp0 + (-432));
    *out_ebp = xi_ld32(pnx_sp0 + (-424));
    return 0u;
L_1027bba4: ;
    E_1027bba4: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t23 = (sqskSkeletonNew((*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1b4u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
    E_1027bba9: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-416), (uint32_t)(eax));
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); xi_st32(pnx_sp0 + (-424), (uint32_t)(xi_ld32(pnx_sp0 + (-424)))); xi_st32(pnx_sp0 + (-420), (uint32_t)(xi_ld32(pnx_sp0 + (-420)))); xi_st32(pnx_sp0 + (-416), (uint32_t)(eax)); pnx_callee_eax = (*out_eax); t26 = (SqskSkeleton_SetNodeCount(0u, XI_CAST(unsigned char *, (*out_ecx)), eax, esi, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (pnx_sp0_src - 0x1bcu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax); }
    t27 = (*out_ecx);
    eax = t26;
    ecx = t27;
    E_1027bbb4: ;
    xi_st32(pnx_sp0 + (-412), (uint32_t)(0u));
    if ((int32_t)esi <= 0) goto L_1027be2a;
    E_1027bbc3: ;
    xi_st32(pnx_sp0 + (-404), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(0u));
    loc_19c = 0u;
    loc_194 = 0u;
    loc_198 = 0u;
L_1027bbdb: ;
    E_1027bbdb: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-336))));
    *out_eax = eax;
    *out_ecx = ecx;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); t28 = fn_10313fa8((uint32_t)(pnx_sp0_src + (uint32_t)(-336)), 0x100u, arg1, (*out_eax), (*out_ebp), (*out_ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-336)), (pnx_sp0_src - 0x1c0u), out_ecx); }
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
    E_1027bbeb: ;
    if (eax == 0u) goto L_1027be39;
    E_1027bbf6: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x16au));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-336))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-336));
    *out_edx = edx;
    t31 = sqMemPoolAlloc_wrapper((uint32_t)(pnx_sp0_src + (uint32_t)(-336)), 0x103b40ecu, 0x16au, in_df, (*out_ebp), (*out_ebx), (*out_edx), (pnx_sp0_src - 0x1c0u), out_edx);
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
    E_1027bc0a: ;
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x103b435cu));
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-336))));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-444), (uint32_t)(xi_ld32(pnx_sp0 + (-444)))); xi_st32(pnx_sp0 + (-440), (uint32_t)(xi_ld32(pnx_sp0 + (-440)))); t33 = fn_103129b8(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-336))), (uint32_t)(pnx_sp0_src + (uint32_t)(-336)), in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1c8u), 0x103b435cu, out_edx); }
    t34 = (*out_ecx);
    t35 = (*out_edx);
    ecx = t34;
    edx = t35;
    ebp = eax;
    eax = t33;
    E_1027bc1b: ;
    xi_st32(pnx_sp0 + (-456), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { *out_ecx = ecx; t36 = fn_103128b2(eax, (pnx_sp0_src - 0x1ccu), out_ecx); }
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
    E_1027bc21: ;
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0x103b435cu));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(0u));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-456), (uint32_t)(xi_ld32(pnx_sp0 + (-456)))); xi_st32(pnx_sp0 + (-452), (uint32_t)(xi_ld32(pnx_sp0 + (-452)))); t39 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1d4u), 0x103b435cu, out_edx); }
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
    E_1027bc2d: ;
    esi = 0u;
L_1027bc32: ;
    E_1027bc32: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b42ecu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t42 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b42ecu, out_edx); }
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
    E_1027bc3e: ;
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(xi_ld32(pnx_sp0 + (-440)))); xi_st32(pnx_sp0 + (-436), (uint32_t)(xi_ld32(pnx_sp0 + (-436)))); t45 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1c0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx); }
    t46 = (*out_ecx);
    t47 = (*out_edx);
    d48 = xi_fpop(pnx_st, pnx_top);
    eax = t45;
    ecx = t46;
    edx = t47;
    x0 = d48;
    E_1027bc44: ;
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x178u), (float)((float)x0));
    if ((int32_t)(esi + 1u) < 3)
    {
        esi = esi + 1u;
        goto L_1027bc32;
    }
    E_1027bc51: ;
    esi = 0u;
L_1027bc53: ;
    E_1027bc53: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b42ecu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t49 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b42ecu, out_edx); }
    t50 = (*out_ecx);
    t51 = (*out_edx);
    eax = t49;
    ecx = t50;
    edx = t51;
    E_1027bc5f: ;
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(xi_ld32(pnx_sp0 + (-440)))); xi_st32(pnx_sp0 + (-436), (uint32_t)(xi_ld32(pnx_sp0 + (-436)))); t52 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1c0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx); }
    t53 = (*out_ecx);
    t54 = (*out_edx);
    d55 = xi_fpop(pnx_st, pnx_top);
    eax = t52;
    ecx = t53;
    edx = t54;
    x0 = d55;
    E_1027bc65: ;
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x160u), (float)((float)x0));
    if ((int32_t)(esi + 1u) < 4)
    {
        esi = esi + 1u;
        goto L_1027bc53;
    }
    E_1027bc72: ;
    esi = 0u;
L_1027bc74: ;
    E_1027bc74: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b42ecu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t56 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b42ecu, out_edx); }
    t57 = (*out_ecx);
    t58 = (*out_edx);
    eax = t56;
    ecx = t57;
    edx = t58;
    E_1027bc80: ;
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(xi_ld32(pnx_sp0 + (-440)))); xi_st32(pnx_sp0 + (-436), (uint32_t)(xi_ld32(pnx_sp0 + (-436)))); t59 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1c0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx); }
    t60 = (*out_ecx);
    t61 = (*out_edx);
    d62 = xi_fpop(pnx_st, pnx_top);
    eax = t59;
    ecx = t60;
    edx = t61;
    x0 = d62;
    E_1027bc86: ;
    xi_stf32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x16cu), (float)((float)x0));
    if ((int32_t)(esi + 1u) < 3)
    {
        esi = esi + 1u;
        goto L_1027bc74;
    }
    E_1027bc93: ;
    esi = 0u;
L_1027bc95: ;
    E_1027bc95: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b42ecu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t63 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b42ecu, out_edx); }
    t64 = (*out_ecx);
    t65 = (*out_edx);
    eax = t63;
    ecx = t64;
    edx = t65;
    E_1027bca1: ;
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { *out_ecx = ecx; t66 = fn_103128b2(eax, (pnx_sp0_src - 0x1c0u), out_ecx); }
    t67 = (*out_ecx);
    t68 = (*out_edx);
    eax = t66;
    ecx = t67;
    edx = t68;
    E_1027bca7: ;
    xi_st32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x184u), (uint32_t)(eax));
    if ((int32_t)(esi + 1u) < 3)
    {
        esi = esi + 1u;
        goto L_1027bc95;
    }
    E_1027bcb4: ;
    if ((int32_t)arg2 <= 2)
    {
        loc_18c_f = (double)xi_ldf32(pnx_sp0 + (-396));
    }
    else
    {
    E_1027bcb9: ;
        xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b42ecu));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
        *out_ebx = arg2;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t69 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b42ecu, out_edx); }
        t70 = (*out_ecx);
        t71 = (*out_edx);
        eax = t69;
        ecx = t70;
        edx = t71;
    E_1027bcc5: ;
        xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-440), (uint32_t)(xi_ld32(pnx_sp0 + (-440)))); xi_st32(pnx_sp0 + (-436), (uint32_t)(xi_ld32(pnx_sp0 + (-436)))); t72 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1c0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx); }
        t73 = (*out_ecx);
        t74 = (*out_edx);
        d75 = xi_fpop(pnx_st, pnx_top);
        eax = t72;
        ecx = t73;
        edx = t74;
        x0 = d75;
    E_1027bccb: ;
        xi_stf32(pnx_sp0 + (-396), (float)((float)(double)(float)x0));
        loc_18c_f = (double)(float)x0;
    }
    E_1027bcd2: ;
    if ((int32_t)arg2 <= 3)
    {
        loc_188_f = (double)xi_ldf32(pnx_sp0 + (-392));
    }
    else
    {
    E_1027bcdb: ;
        xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b42ecu));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
        *out_ebx = arg2;
        *out_eax = eax;
        { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t76 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b42ecu, out_edx); }
        t77 = (*out_ecx);
        t78 = (*out_edx);
        eax = t76;
        ecx = t77;
        edx = t78;
    E_1027bce7: ;
        xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
        *out_ebx = arg2;
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-440), (uint32_t)(xi_ld32(pnx_sp0 + (-440)))); xi_st32(pnx_sp0 + (-436), (uint32_t)(xi_ld32(pnx_sp0 + (-436)))); t79 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x1c0u), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx); }
        t80 = (*out_ecx);
        t81 = (*out_edx);
        d82 = xi_fpop(pnx_st, pnx_top);
        eax = t79;
        ecx = t80;
        edx = t81;
        x0 = d82;
    E_1027bced: ;
        xi_stf32(pnx_sp0 + (-392), (float)((float)(double)(float)x0));
        loc_18c_f = (double)xi_ldf32(pnx_sp0 + (-396));
        loc_188_f = (double)(float)x0;
    }
    E_1027bcf4: ;
    if (arg2 == 1u)
    {
    E_1027bcf9: ;
        xi_st32(pnx_sp0 + (-388), (uint32_t)(3u));
        xi_st32(pnx_sp0 + (-384), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-380), (uint32_t)(3u));
    }
    E_1027bd09: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b42ecu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t83 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), edx, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b42ecu, out_edx); }
    eax = t83;
    E_1027bd15: ;
    esi = eax;
    edi = 0x103b42e4u;
    ecx = 7u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf) goto L_1027be8f;
    E_1027bd2e: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x103b42ecu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0u));
    *out_ebx = arg2;
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); t84 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), 0u, (*out_esi), (pnx_sp0_src - 0x1bcu), 0x103b42ecu, out_edx); }
    t85 = (*out_ecx);
    t86 = (*out_edx);
    eax = t84;
    ecx = t85;
    edx = t86;
    E_1027bd39: ;
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    { *out_ecx = ecx; t87 = fn_103128b2(eax, (pnx_sp0_src - 0x1c0u), out_ecx); }
    t88 = (*out_ecx);
    t89 = (*out_edx);
    eax = t87;
    ecx = t88;
    edx = t89;
    E_1027bd3f: ;
    if ((int32_t)eax < -1)
    {
        ebx = eax;
        goto L_1027bf7d;
    }
    ebx = eax;
    E_1027bd4d: ;
    if ((int32_t)ebx >= (int32_t)xi_ld32(pnx_sp0 + (-400))) goto L_1027bf7d;
    E_1027bd57: ;
    if (ebx != 0xffffffffu) goto L_1027bd68;
    E_1027bd5c: ;
    if ((int32_t)xi_ld32(pnx_sp0 + (-408)) > 0)
    {
        eax = xi_ld32(pnx_sp0 + (-408));
        goto L_1027bf06;
    }
L_1027bd68: ;
    E_1027bd68: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-376))));
    t97 = xi_ld32(pnx_sp0 + (-404)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-416)) + 0x24u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t97));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-376));
    *out_edx = edx;
    t98 = xi_ld32(pnx_sp0 + (-408));
    t99 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-416)) + 0x20u));
    t100 = sqskBone_set_translation((pnx_sp0_src - 0x1bcu), t97, 0u);
    t101 = (*out_edx);
    eax = t100;
    edx = t101;
    esi = t97;
    edi = t98 + t99;
    E_1027bd89: ;
    xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-352))));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-352));
    t102 = sqskBone_set_rotation((pnx_sp0_src - 0x1c4u), esi, 0u, out_ecx);
    t103 = (*out_ecx);
    eax = t102;
    ecx = t103;
    E_1027bd94: ;
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-364))));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-364));
    sqskBone_set_scale((pnx_sp0_src - 0x1ccu), esi, 0u);
    t104 = (*out_ecx);
    t105 = (*out_edx);
    ecx = t104;
    edx = t105;
    E_1027bd9f: ;
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-388))));
    xi_st32(pnx_sp0 + (-464), (uint32_t)(esi));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-388));
    *out_edx = edx;
    t106 = sqskBuildBinary_shared_step(XI_CAST(uint32_t *, esi), XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-388))));
    t107 = (*out_edx);
    eax = t106;
    edx = t107;
    E_1027bdaa: ;
    t108 = xi_ld32(pnx_sp0 + (-396));
    xi_st32(pnx_sp0 + (-468), (uint32_t)(t108));
    xi_st32(pnx_sp0 + (-472), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = t108;
    t109 = sqskBone_set_min_angle(XI_CAST(uint32_t *, esi), t108);
    t110 = (*out_ecx);
    eax = t109;
    ecx = t110;
    E_1027bdb5: ;
    t111 = xi_ld32(pnx_sp0 + (-392));
    xi_st32(pnx_sp0 + (-476), (uint32_t)(t111));
    xi_st32(pnx_sp0 + (-480), (uint32_t)(esi));
    *out_ecx = ecx;
    *out_edx = t111;
    sqskBone_set_max_angle(XI_CAST(uint32_t *, esi), t111);
    t112 = (*out_ecx);
    t113 = (*out_edx);
    ecx = t112;
    edx = t113;
    E_1027bdc0: ;
    if (xi_ld32(pnx_sp0 + (-408)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-408));
    }
    else
    {
    E_1027bdcb: ;
        xi_st32(pnx_sp0 + (-436), (uint32_t)(edi));
        t114 = ebx * 0xf8u + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-416)) + 0x20u));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(t114));
        *out_eax = t114;
        *out_ecx = xi_ld32(pnx_sp0 + (-416));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-416)) + 0x20u));
        t115 = xi_ld32(pnx_sp0 + (-416));
        t116 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-416)) + 0x20u));
        t117 = SqhiNode_AppendChild(t114, edi);
        t118 = (*out_ecx);
        t119 = (*out_edx);
        eax = t117;
        ecx = t118;
        edx = t119;
    E_1027bde3: ;
    }
    E_1027bde6: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x19bu));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(ebp));
    sqMemFree(ebp, 0x103b40ecu, 0x19bu, in_df, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx);
    E_1027bdf6: ;
    t120 = xi_ld32(pnx_sp0 + (-412)) + 1u;
    t121 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t120));
    t122 = xi_ld32(pnx_sp0 + (-408)) + 0xf8u;
    xi_st32(pnx_sp0 + (-408), (uint32_t)(t122));
    t123 = xi_ld32(pnx_sp0 + (-404)) + 0x9cu;
    xi_st32(pnx_sp0 + (-404), (uint32_t)(t123));
    if ((int32_t)(t121 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-400)))
    {
        eax = t120;
        ecx = xi_ld32(pnx_sp0 + (-400));
        loc_19c = t120;
        loc_198 = t122;
        loc_194 = t123;
        goto L_1027bbcd;
    }
L_1027be2a: ;
    E_1027be2a: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-420));
    *out_esi = xi_ld32(pnx_sp0 + (-428));
    *out_edi = xi_ld32(pnx_sp0 + (-432));
    *out_ebp = xi_ld32(pnx_sp0 + (-424));
    return xi_ld32(pnx_sp0 + (-416));
L_1027bbcd: ;
    E_1027bbcd: ;
    goto L_1027bbdb;
L_1027be39: ;
    E_1027be39: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x168u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103b379cu));
    *out_ebx = arg2;
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu)); t138 = sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx); }
    t139 = (*out_edx);
    eax = t138;
    edx = t139;
    E_1027be4d: ;
    t140 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(t140));
    xi_st32(pnx_sp0 + (-452), (uint32_t)(0x103b42ccu));
    xi_st32(pnx_sp0 + (-456), (uint32_t)(0x10362054u));
    xi_st32(pnx_sp0 + (-460), (uint32_t)(0x103b42fcu));
    *out_ebx = arg2;
    *out_ecx = t140;
    { xi_st32(pnx_sp0 + (-456), (uint32_t)(0x10362054u)); sq_debug_printf(0x103b42fcu, (pnx_sp0_src - 0x1d0u), &pnx_callee_eax, out_ecx, out_edx); }
    t141 = (*out_ecx);
    ecx = t141;
    E_1027be66: ;
    if (xi_ld32(pnx_sp0 + (-416)) == 0u) goto L_1027bb3d;
    eax = xi_ld32(pnx_sp0 + (-416));
    E_1027be75: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-416))));
    { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); pnx_callee_eax = (*out_eax); (SqskSkeleton_in_file_sqskSkeleton_d(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-416))), (pnx_sp0_src - 0x1b8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    E_1027be7f: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-420));
    *out_esi = xi_ld32(pnx_sp0 + (-428));
    *out_edi = xi_ld32(pnx_sp0 + (-432));
    *out_ebp = xi_ld32(pnx_sp0 + (-424));
    return 0u;
L_1027be8f: ;
    E_1027be8f: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x183u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103b379cu));
    *out_ebx = arg2;
    *out_edx = 0u;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu)); xi_st32(pnx_sp0 + (-436), (uint32_t)(0x183u)); sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx); }
    t131 = (*out_edx);
    edx = t131;
    E_1027bea3: ;
    if (ebp != 0u)
    {
        eax = ebp;
    }
    else
    {
    E_1027beac: ;
        eax = 0x10362054u;
    }
    E_1027beb1: ;
    t132 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t132));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b42b0u));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x103b42fcu));
    *out_ebx = arg2;
    *out_ecx = t132;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-444), (uint32_t)(eax)); sq_debug_printf(0x103b42fcu, (pnx_sp0_src - 0x1c4u), &pnx_callee_eax, out_ecx, out_edx); }
    t133 = (*out_ecx);
    t134 = (*out_edx);
    ecx = t133;
    edx = t134;
    E_1027bec6: ;
    if (xi_ld32(pnx_sp0 + (-416)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-416));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-416));
    E_1027bed1: ;
        xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-416))));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-416));
        { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); pnx_callee_eax = (*out_eax); t135 = (SqskSkeleton_in_file_sqskSkeleton_d(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-416))), (pnx_sp0_src - 0x1b8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t136 = (*out_ecx);
        t137 = (*out_edx);
        eax = t135;
        ecx = t136;
        edx = t137;
    E_1027bedb: ;
    }
    E_1027bede: ;
    if (ebp == 0u) goto L_1027bb3d;
    E_1027bee6: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x183u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(ebp));
    sqMemFree(ebp, 0x103b40ecu, 0x183u, in_df, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx);
    E_1027bef6: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-420));
    *out_esi = xi_ld32(pnx_sp0 + (-428));
    *out_edi = xi_ld32(pnx_sp0 + (-432));
    *out_ebp = xi_ld32(pnx_sp0 + (-424));
    return 0u;
L_1027bf06: ;
    E_1027bf06: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x18au));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu)); xi_st32(pnx_sp0 + (-436), (uint32_t)(0x18au)); sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx); }
    t90 = (*out_edx);
    edx = t90;
    E_1027bf1a: ;
    if (ebp != 0u)
    {
        eax = ebp;
    }
    else
    {
    E_1027bf23: ;
        eax = 0x10362054u;
    }
    E_1027bf28: ;
    t91 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t91));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b4290u));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x103b42fcu));
    *out_ebx = ebx;
    *out_ecx = t91;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-444), (uint32_t)(eax)); sq_debug_printf(0x103b42fcu, (pnx_sp0_src - 0x1c4u), &pnx_callee_eax, out_ecx, out_edx); }
    t92 = (*out_ecx);
    t93 = (*out_edx);
    ecx = t92;
    edx = t93;
    E_1027bf3d: ;
    if (xi_ld32(pnx_sp0 + (-416)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-416));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-416));
    E_1027bf48: ;
        xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-416))));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-416));
        { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); pnx_callee_eax = (*out_eax); t94 = (SqskSkeleton_in_file_sqskSkeleton_d(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-416))), (pnx_sp0_src - 0x1b8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t95 = (*out_ecx);
        t96 = (*out_edx);
        eax = t94;
        ecx = t95;
        edx = t96;
    E_1027bf52: ;
    }
    E_1027bf55: ;
    if (ebp == 0u) goto L_1027bb3d;
    E_1027bf5d: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x18au));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(ebp));
    sqMemFree(ebp, 0x103b40ecu, 0x18au, in_df, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx);
    E_1027bf6d: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-420));
    *out_esi = xi_ld32(pnx_sp0 + (-428));
    *out_edi = xi_ld32(pnx_sp0 + (-432));
    *out_ebp = xi_ld32(pnx_sp0 + (-424));
    return 0u;
L_1027bf7d: ;
    E_1027bf7d: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x187u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu)); xi_st32(pnx_sp0 + (-436), (uint32_t)(0x187u)); sq_debug_printf(0x103b379cu, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx); }
    t124 = (*out_edx);
    edx = t124;
    E_1027bf91: ;
    if (ebp != 0u)
    {
        eax = ebp;
    }
    else
    {
    E_1027bf9a: ;
        eax = 0x10362054u;
    }
    E_1027bf9f: ;
    t125 = xi_ld32(pnx_sp0 + (-412));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t125));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b426cu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-448), (uint32_t)(0x103b42fcu));
    *out_ebx = ebx;
    *out_ecx = t125;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-444), (uint32_t)(eax)); sq_debug_printf(0x103b42fcu, (pnx_sp0_src - 0x1c4u), &pnx_callee_eax, out_ecx, out_edx); }
    t126 = (*out_ecx);
    t127 = (*out_edx);
    ecx = t126;
    edx = t127;
    E_1027bfb4: ;
    if (xi_ld32(pnx_sp0 + (-416)) == 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-416));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-416));
    E_1027bfbf: ;
        xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-416))));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-416));
        { xi_st32(pnx_sp0 + (-432), (uint32_t)(xi_ld32(pnx_sp0 + (-432)))); xi_st32(pnx_sp0 + (-428), (uint32_t)(xi_ld32(pnx_sp0 + (-428)))); pnx_callee_eax = (*out_eax); t128 = (SqskSkeleton_in_file_sqskSkeleton_d(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-416))), (pnx_sp0_src - 0x1b8u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t129 = (*out_ecx);
        t130 = (*out_edx);
        eax = t128;
        ecx = t129;
        edx = t130;
    E_1027bfc9: ;
    }
    E_1027bfcc: ;
    if (ebp == 0u) goto L_1027bb3d;
    E_1027bfd4: ;
    xi_st32(pnx_sp0 + (-436), (uint32_t)(0x187u));
    xi_st32(pnx_sp0 + (-440), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(ebp));
    sqMemFree(ebp, 0x103b40ecu, 0x187u, in_df, (pnx_sp0_src - 0x1c0u), &pnx_callee_eax, out_ecx, out_edx);
    E_1027bfe4: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-420));
    *out_esi = xi_ld32(pnx_sp0 + (-428));
    *out_edi = xi_ld32(pnx_sp0 + (-432));
    *out_ebp = xi_ld32(pnx_sp0 + (-424));
    return 0u;
}
