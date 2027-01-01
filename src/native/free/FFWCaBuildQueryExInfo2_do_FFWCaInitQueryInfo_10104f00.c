/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10104f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_10104f00.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_shared_step_10104e50.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_10107f70.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a_10105fa0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_b_101055f0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_c_101054d0.h"
#include "FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype_10105640.h"
#include "FFWCaInitQueryInfo_10103ec0.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_e_10107f10.h"
#include "YkWndSearchMenuMain_OnKeyDown_shared_step_f_10107ed0.h"
#include "free_isctype_10315180_10315180.h"

uint32_t FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg2, uint32_t arg3, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x18, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_4;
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
    switch (pnx_entry)
    {
    case 0x10104f1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f1c;
    case 0x10104f26u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f26;
    case 0x10104f2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f2b;
    case 0x10104f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f33;
    case 0x10104f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f43;
    case 0x10104f51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f51;
    case 0x10104f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f55;
    case 0x10104f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f5d;
    case 0x10104f67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f67;
    case 0x10104f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f6b;
    case 0x10104f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f73;
    case 0x10104f84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f84;
    case 0x10104f93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f93;
    case 0x10104f9bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10104f9b;
    case 0x10104fb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10104fb5;
    case 0x10104fbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10104fbc;
    case 0x10104fd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10104fd5;
    case 0x10104fd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10104fd9;
    case 0x10104fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10104fe1;
    case 0x10104fe7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10104fe7;
    case 0x10104ff8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10104ff8;
    case 0x10105001u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105001;
    case 0x1010500au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010500a;
    case 0x1010501au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010501a;
    case 0x10105028u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105028;
    case 0x1010502cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010502c;
    case 0x10105034u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105034;
    case 0x10105039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105039;
    case 0x10105051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105051;
    case 0x10105056u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105056;
    case 0x1010506eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010506e;
    case 0x10105073u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105073;
    case 0x10105097u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105097;
    case 0x1010509cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010509c;
    case 0x101050c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101050c1;
    case 0x101050c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101050c6;
    case 0x101050ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101050eb;
    case 0x101050f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101050f0;
    case 0x101050f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101050f9;
    case 0x10105105u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105105;
    case 0x10105111u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105111;
    case 0x10105118u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105118;
    case 0x10105121u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105121;
    case 0x10105131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105131;
    case 0x1010513cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010513c;
    case 0x10105141u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105141;
    case 0x10105148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105148;
    case 0x10105153u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105153;
    case 0x1010516du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_1010516d;
    case 0x10105183u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105183;
    case 0x1010519bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010519b;
    case 0x101051a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101051a9;
    case 0x101051b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101051b2;
    case 0x101051c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101051c0;
    case 0x101051c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101051c8;
    case 0x101051d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101051d8;
    case 0x101051e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101051e6;
    case 0x101051eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101051ea;
    case 0x101051ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101051ff;
    case 0x1010520du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010520d;
    case 0x10105216u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105216;
    case 0x10105225u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105225;
    case 0x1010523bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010523b;
    case 0x10105249u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105249;
    case 0x10105255u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105255;
    case 0x10105264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105264;
    case 0x1010527au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010527a;
    case 0x10105288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105288;
    case 0x10105291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105291;
    case 0x101052a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101052a0;
    case 0x101052b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101052b6;
    case 0x101052c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101052c4;
    case 0x101052cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101052cd;
    case 0x101052dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101052dc;
    case 0x101052f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101052f2;
    case 0x10105300u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105300;
    case 0x10105309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105309;
    case 0x10105318u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105318;
    case 0x1010532eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010532e;
    case 0x1010533cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010533c;
    case 0x10105348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105348;
    case 0x1010535bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010535b;
    case 0x10105374u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105374;
    case 0x10105381u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10105381;
    case 0x1010539eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010539e;
    case 0x101053a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101053a6;
    case 0x101053afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101053af;
    case 0x101053b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101053b8;
    case 0x101053c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101053c1;
    case 0x101053cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101053ca;
    case 0x101053ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101053dd;
    case 0x101053efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101053ef;
    case 0x10105410u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105410;
    case 0x10105419u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105419;
    case 0x10105429u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105429;
    case 0x10105437u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105437;
    case 0x1010543bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010543b;
    case 0x10105443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10105443;
    case 0x1010545eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010545e;
    case 0x1010546bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1010546b;
    case 0x1010547bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1010547b;
    case 0x10105488u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10105488;
    case 0x10105492u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10105492;
    case 0x101054adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101054ad;
    case 0x101054b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101054b1;
    case 0x101054b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101054b8;
    case 0x101054bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101054bc;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    *out_edx = in_edx;
    FFWCaInitQueryInfo(t1);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = arg_0x18;
    xi_st32(XI_PTR(unsigned char *, t1 + 0x64u), (uint32_t)(t4));
    eax = t4;
    ecx = t2;
    edx = t3;
    esi = t1;
    edi = arg2;
    loc_4 = in_ebx;
    loc_8 = in_ebp;
    loc_c = in_esi;
    loc_10 = in_edi;
L_10104f1c: ;
    E_10104f1c: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi)) == 0u) goto L_1010547b;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    E_10104f26: ;
L_10104f2b: ;
    E_10104f2b: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
    E_10104f43: ;
        edx = (uint32_t)(int8_t)eax;
        eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(int8_t)eax * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 8u;
    }
    else
    {
    E_10104f33: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int8_t)eax));
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); pnx_callee_eax = (*out_eax); t5 = free_isctype_10315180(0u, XI_CAST(unsigned char *, (uint32_t)(int8_t)eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(int8_t)eax, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    E_10104f51: ;
    if (eax == 0u) goto L_10104f5d;
    E_10104f55: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        edi = edi + 1u;
        goto L_10104f2b;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    edi = edi + 1u;
L_10104f5d: ;
    E_10104f5d: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi)) == 0x2bu)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
        goto L_10105381;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi));
    E_10104f67: ;
    if ((uint8_t)eax != 0x2du) goto L_10104f9b;
    E_10104f6b: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
    E_10104f84: ;
        eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi + 1u)) * 2u)) & 4u;
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    }
    else
    {
    E_10104f73: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
        t7 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t7));
        *out_eax = eax;
        *out_edx = edx;
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); pnx_callee_eax = (*out_eax); t8 = free_isctype_10315180(0u, XI_CAST(unsigned char *, t7), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), t7, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    E_10104f93: ;
    if (eax == 0u) goto L_10105381;
L_10104f9b: ;
    E_10104f9b: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edx;
    t10 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_c(0u, 0u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t11 = (*out_ecx);
    t12 = (*out_edx);
    if ((int32_t)t10 < 0)
    {
        eax = t10;
        ecx = t11;
        edx = t12;
        goto L_10105183;
    }
    eax = t10;
    ecx = t11;
    edx = t12;
    ebp = t10;
    E_10104fb5: ;
    if (ebp != 6u)
    {
        cf = ebp < 6u;
        pf = PARITY((uint8_t)(ebp - 6u));
        zf = ebp == 6u;
        sf = (int32_t)(ebp - 6u) < 0;
        of = ((ebp ^ 6u) & (ebp ^ ebp - 6u)) >> 0x1fu;
        goto L_10104fe7;
    }
    E_10104fbc: ;
    arg_0x18 = 0u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(24))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(24));
    t13 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_b(0u, 0u, edi, (uint32_t)(pnx_sp0_src + (uint32_t)(24)), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((int32_t)t13 >= 0)
    {
        ecx = t14;
        edx = t15;
        ebx = t13;
    E_10104fd9: ;
        if (arg_0x18 == 0u)
        {
            eax = arg_0x18;
        }
        else
        {
            eax = arg_0x18;
    E_10104fe1: ;
            arg_0x4 = eax;
        }
    }
    else
    {
        eax = t13;
        ecx = t14;
        edx = t15;
    E_10104fd5: ;
        ebx = 0u;
    }
L_10104ff8: ;
    E_10104ff8: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4)) == 0u)
    {
        edi = arg_0x4;
        goto L_10105034;
    }
    edi = arg_0x4;
L_10105001: ;
    E_10105001: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
    E_1010501a: ;
        eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi)) * 2u)) & 8u;
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi));
    }
    else
    {
    E_1010500a: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi))));
        *out_eax = eax;
        *out_edx = edx;
        t16 = xi_ld8(XI_PTR(unsigned char *, edi));
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t17 = free_isctype_10315180(0u, XI_CAST(unsigned char *, (uint32_t)(int8_t)t16), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(int8_t)t16, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t18 = (*out_ecx);
        t19 = (*out_edx);
        eax = t17;
        ecx = t18;
        edx = t19;
    }
    E_10105028: ;
    if (eax == 0u) goto L_10105034;
    E_1010502c: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        edi = edi + 1u;
        goto L_10105001;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    edi = edi + 1u;
L_10105034: ;
    E_10105034: ;
    if (ebp != 0xcu) goto L_10105051;
    E_10105039: ;
    t20 = xi_ld32(XI_PTR(unsigned char *, esi));
    xi_st8(XI_PTR(unsigned char *, esi + 0x4eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0x4eu)) | 4u));
    t21 = t20 | 1u << (ebp & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t21));
    eax = t21;
    ecx = ebp;
    edx = 1u << (ebp & 0x1fu);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_10104fe7: ;
    E_10104fe7: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 1u << (ebp & 0x1fu)) != 0u)
    {
        ecx = ebp;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    eax = 1u << (ebp & 0x1fu);
    ecx = ebp;
    ebx = 0u;
    goto L_10104ff8;
L_10105051: ;
    E_10105051: ;
    if (ebp != 0x18u) goto L_1010506e;
    E_10105056: ;
    t22 = xi_ld32(XI_PTR(unsigned char *, esi));
    xi_st8(XI_PTR(unsigned char *, esi + 0x4eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi + 0x4eu)) | 8u));
    t23 = t22 | 1u << (ebp & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t23));
    eax = t23;
    ecx = ebp;
    edx = 1u << (ebp & 0x1fu);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_1010506e: ;
    E_1010506e: ;
    if (ebp != 0xbu) goto L_10105097;
    E_10105073: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    { pnx_callee_eax = (*out_eax); (YkWndSearchMenuMain_OnKeyDown_shared_step_f(esi, xi_ld32(XI_PTR(unsigned char *, arg5)), &pnx_callee_eax, out_ecx), pnx_callee_eax); }
    t24 = xi_ld32(XI_PTR(unsigned char *, esi)) | 1u << (ebp & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t24));
    eax = t24;
    ecx = ebp;
    edx = 1u << (ebp & 0x1fu);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_10105097: ;
    E_10105097: ;
    if (ebp != 0x13u) goto L_101050c1;
    E_1010509c: ;
    t25 = xi_ld32(XI_PTR(unsigned char *, arg5 + 4u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    { pnx_callee_eax = (*out_eax); (YkWndSearchMenuMain_OnKeyDown_shared_step_e(XI_CAST(uint32_t *, esi), t25, &pnx_callee_eax), pnx_callee_eax); }
    t26 = xi_ld32(XI_PTR(unsigned char *, esi)) | 1u << (ebp & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t26));
    eax = t26;
    ecx = ebp;
    edx = 1u << (ebp & 0x1fu);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_101050c1: ;
    E_101050c1: ;
    if (ebp != 0x14u) goto L_101050eb;
    E_101050c6: ;
    t27 = xi_ld32(XI_PTR(unsigned char *, arg5 + 8u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    { pnx_callee_eax = (*out_eax); (FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step(XI_CAST(uint32_t *, esi), t27, &pnx_callee_eax), pnx_callee_eax); }
    t28 = xi_ld32(XI_PTR(unsigned char *, esi)) | 1u << (ebp & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t28));
    eax = t28;
    ecx = ebp;
    edx = 1u << (ebp & 0x1fu);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_101050eb: ;
    E_101050eb: ;
    if (ebp != 0x12u) goto L_10105153;
    E_101050f0: ;
    if ((xi_ld8(XI_PTR(unsigned char *, esi)) & 2u) != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
    E_101050f9: ;
        if (arg4 == 0u)
        {
            eax = arg4;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
    E_10105105: ;
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg4)) < 0)
            {
                eax = arg4;
                ecx = arg4;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
            else
            {
    E_10105111: ;
                eax = 0u;
                ecx = arg4;
                edx = esi + 0x24u;
L_10105118: ;
    E_10105118: ;
                if ((int16_t)xi_ld16(XI_PTR(unsigned char *, arg4 + eax * 2u)) < 0)
                {
                    ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg4 + eax * 2u));
                    goto L_1010513c;
                }
                ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg4 + eax * 2u));
    E_10105121: ;
                xi_st16(XI_PTR(unsigned char *, edx), (uint16_t)((uint16_t)ecx));
                xi_st16(XI_PTR(unsigned char *, esi + 0x22u), (uint16_t)((uint16_t)ecx));
                if ((int32_t)(eax + 1u) < 16)
                {
                    eax = eax + 1u;
                    edx = edx + 2u;
                    goto L_10105118;
                }
                edx = edx + 2u;
    E_10105131: ;
                t29 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi)) | 2u);
                xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t29));
                eax = t29;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
            }
        }
    }
    goto L_10104f1c;
L_1010513c: ;
    E_1010513c: ;
    if ((int32_t)eax < 16)
    {
    E_10105141: ;
        xi_st16(XI_PTR(unsigned char *, eax * 2u + esi + 0x24u), (uint16_t)(0xffffu));
    }
    E_10105148: ;
    t30 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi)) | 2u);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t30));
    eax = t30;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_10105153: ;
    E_10105153: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t31 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), 1u, edi, esi, ebp, ebx, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t32 = (*out_ecx);
    arg_0x4 = t31;
    if (t31 == 0u)
    {
        ecx = t32;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    eax = t31;
    pf = PARITY((uint8_t)t31);
    zf = t31 == 0u;
    sf = (int32_t)t31 < 0;
    E_1010516d: ;
    t33 = xi_ld32(XI_PTR(unsigned char *, esi)) | 1u << (ebp & 0x1fu);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t33));
    ecx = ebp;
    edx = 1u << (ebp & 0x1fu);
    edi = eax;
    eax = t33;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_10105183: ;
    E_10105183: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t34 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), 0u, edi, esi, 6u, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t35 = (*out_ecx);
    t36 = (*out_edx);
    arg_0x4 = t34;
    if (t34 == 0u)
    {
        ecx = t35;
        edx = t36;
        goto L_101051a9;
    }
    eax = t34;
    edx = t36;
    E_1010519b: ;
    t37 = xi_ld32(XI_PTR(unsigned char *, esi)) | 0x40u;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t37));
    ecx = t37;
    edi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_101051a9: ;
    E_101051a9: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 2u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi)) & 2u;
        goto L_1010520d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi)) & 2u;
    E_101051b2: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t38 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(esi, 1u, edx);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (t38 != 0u)
    {
        eax = t38;
        edx = t40;
        goto L_1010520d;
    }
    eax = t38;
    ecx = t39;
    edx = t40;
    E_101051c0: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
    E_101051d8: ;
        eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi)) * 2u)) & 4u;
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi));
    }
    else
    {
    E_101051c8: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi))));
        *out_eax = eax;
        *out_edx = edx;
        t41 = xi_ld8(XI_PTR(unsigned char *, edi));
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(4u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t42 = free_isctype_10315180(0u, XI_CAST(unsigned char *, (uint32_t)(int8_t)t41), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(int8_t)t41, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t43 = (*out_ecx);
        t44 = (*out_edx);
        eax = t42;
        ecx = t43;
        edx = t44;
    }
    E_101051e6: ;
    if (eax != 0u) goto L_1010520d;
    E_101051ea: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t45 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), eax, edi, esi, 1u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t46 = (*out_edx);
    arg_0x4 = t45;
    if (t45 == 0u)
    {
        eax = t45;
        edx = t46;
        goto L_1010520d;
    }
    eax = t45;
    edx = t46;
    E_101051ff: ;
    t47 = xi_ld32(XI_PTR(unsigned char *, esi)) | 2u;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t47));
    ecx = t47;
    edi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_1010520d: ;
    E_1010520d: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 0x10u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi)) & 0x10u;
        goto L_10105249;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi)) & 0x10u;
    E_10105216: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t48 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(esi, 4u, edx);
    t49 = (*out_ecx);
    t50 = (*out_edx);
    if (t48 != 0u)
    {
        eax = t48;
        ecx = t49;
        goto L_10105249;
    }
    eax = t48;
    ecx = t49;
    edx = t50;
    E_10105225: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t51 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), eax, edi, esi, 4u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t52 = (*out_ecx);
    t53 = (*out_edx);
    arg_0x4 = t51;
    if (t51 == 0u)
    {
        eax = t51;
        ecx = t52;
        goto L_10105249;
    }
    eax = t51;
    edx = t53;
    E_1010523b: ;
    t54 = xi_ld32(XI_PTR(unsigned char *, esi)) | 0x10u;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t54));
    ecx = t54;
    edi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_10105249: ;
    E_10105249: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 0x80u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi)) & 0x80u;
        goto L_10105288;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi)) & 0x80u;
    E_10105255: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t55 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(esi, 7u, edx);
    t56 = (*out_ecx);
    t57 = (*out_edx);
    if (t55 != 0u)
    {
        ecx = t56;
        edx = t57;
        goto L_10105288;
    }
    eax = t55;
    ecx = t56;
    edx = t57;
    E_10105264: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t58 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), eax, edi, esi, 7u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    arg_0x4 = t58;
    if (t58 == 0u)
    {
        ecx = t59;
        edx = t60;
        goto L_10105288;
    }
    eax = t58;
    edx = t60;
    E_1010527a: ;
    t61 = (xi_ld32(XI_PTR(unsigned char *, esi)) & 0xffffff00u) | (uint8_t)(xi_ld32(XI_PTR(unsigned char *, esi)) | 0x80u);
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t61));
    ecx = t61;
    edi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_10105288: ;
    E_10105288: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 8u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi)) & 8u;
        goto L_101052c4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi)) & 8u;
    E_10105291: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t62 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(esi, 3u, edx);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if (t62 != 0u)
    {
        eax = t62;
        edx = t64;
        goto L_101052c4;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
    E_101052a0: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t65 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), eax, edi, esi, 3u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t66 = (*out_edx);
    arg_0x4 = t65;
    if (t65 == 0u)
    {
        eax = t65;
        edx = t66;
        goto L_101052c4;
    }
    eax = t65;
    edx = t66;
    E_101052b6: ;
    t67 = xi_ld32(XI_PTR(unsigned char *, esi)) | 8u;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t67));
    ecx = t67;
    edi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_101052c4: ;
    E_101052c4: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 4u) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi)) & 4u;
        goto L_10105300;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi)) & 4u;
    E_101052cd: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t68 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(esi, 2u, edx);
    t69 = (*out_ecx);
    t70 = (*out_edx);
    if (t68 != 0u)
    {
        eax = t68;
        ecx = t69;
        goto L_10105300;
    }
    eax = t68;
    ecx = t69;
    edx = t70;
    E_101052dc: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t71 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), eax, edi, esi, 2u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t72 = (*out_ecx);
    t73 = (*out_edx);
    arg_0x4 = t71;
    if (t71 == 0u)
    {
        eax = t71;
        ecx = t72;
        goto L_10105300;
    }
    eax = t71;
    edx = t73;
    E_101052f2: ;
    t74 = xi_ld32(XI_PTR(unsigned char *, esi)) | 4u;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t74));
    ecx = t74;
    edi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_10105300: ;
    E_10105300: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 0x20u) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, esi)) & 0x20u;
        goto L_1010533c;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, esi)) & 0x20u;
    E_10105309: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t75 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(esi, 5u, edx);
    t76 = (*out_ecx);
    t77 = (*out_edx);
    if (t75 != 0u)
    {
        ecx = t76;
        edx = t77;
        goto L_1010533c;
    }
    eax = t75;
    ecx = t76;
    edx = t77;
    E_10105318: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t78 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), eax, edi, esi, 5u, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t79 = (*out_ecx);
    t80 = (*out_edx);
    arg_0x4 = t78;
    if (t78 == 0u)
    {
        ecx = t79;
        edx = t80;
        goto L_1010533c;
    }
    eax = t78;
    edx = t80;
    E_1010532e: ;
    t81 = xi_ld32(XI_PTR(unsigned char *, esi)) | 0x20u;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t81));
    ecx = t81;
    edi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_1010533c: ;
    E_1010533c: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi)) & 1u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi)) & 1u;
    E_10105348: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t82 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(esi, 0u, edx);
    t83 = (*out_ecx);
    t84 = (*out_edx);
    if (t82 != 0u)
    {
        ecx = t83;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    eax = t82;
    ecx = t83;
    edx = t84;
    E_1010535b: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t85 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), eax, edi, esi, eax, eax, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t86 = (*out_ecx);
    t87 = (*out_edx);
    arg_0x4 = t85;
    if (t85 == 0u)
    {
        ecx = t86;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    eax = t85;
    edx = t87;
    E_10105374: ;
    t88 = xi_ld32(XI_PTR(unsigned char *, esi)) | 1u;
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t88));
    ecx = t88;
    edi = eax;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    goto L_10104f1c;
L_10105381: ;
    E_10105381: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = edi + 1u;
    t89 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_c(0u, 1u, edi + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t90 = (*out_ecx);
    t91 = (*out_edx);
    if (t89 == 6u)
    {
        eax = t89;
        edx = t91;
        goto L_1010546b;
    }
    ecx = t90;
    edx = t91;
    ebp = t89;
    E_1010539e: ;
    if ((int32_t)ebp < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    E_101053a6: ;
    if (ebp == 0xbu)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    E_101053af: ;
    if (ebp == 0x13u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    E_101053b8: ;
    if (ebp == 0x14u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    E_101053c1: ;
    if (ebp == 0xcu)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    cf = ebp < 0xcu;
    pf = PARITY((uint8_t)(ebp - 0xcu));
    zf = ebp == 0xcu;
    sf = (int32_t)(ebp - 0xcu) < 0;
    of = ((ebp ^ 0xcu) & (ebp ^ ebp - 0xcu)) >> 0x1fu;
    E_101053ca: ;
    if ((1u << (ebp & 0x1fu) & xi_ld32(XI_PTR(unsigned char *, esi))) != 0u)
    {
        ecx = ebp;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi));
    ecx = ebp;
    ebx = 1u << (ebp & 0x1fu);
    E_101053dd: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_eax = eax;
    *out_ecx = ecx;
    t92 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_a(esi, ebp, edx);
    t93 = (*out_ecx);
    t94 = (*out_edx);
    if (t92 != 0u)
    {
        ecx = t93;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        goto L_1010547b;
    }
    eax = t92;
    ecx = t93;
    edx = t94;
    E_101053ef: ;
    t95 = (((eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi)) != 0x2du) - 1u & 0x80u) | ebp;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t95));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
    *out_ebx = ebx;
    *out_eax = t95;
    *out_ecx = ecx;
    *out_edx = edx;
    t96 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_shared_step(esi, t95, (*out_ebx));
    t97 = (*out_ecx);
    t98 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg_0x4)) == 0u)
    {
        eax = t96;
        ecx = t97;
        edx = t98;
        edi = arg_0x4;
        goto L_10105443;
    }
    eax = t96;
    ecx = t97;
    edx = t98;
    edi = arg_0x4;
L_10105410: ;
    E_10105410: ;
    if ((int32_t)(XI_GLOBAL(uint32_t, 0x103d023cu)) <= 1)
    {
    E_10105429: ;
        eax = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103d0030u)) + (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi)) * 2u)) & 8u;
        edx = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi));
    }
    else
    {
    E_10105419: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi))));
        *out_eax = eax;
        *out_edx = edx;
        t99 = xi_ld8(XI_PTR(unsigned char *, edi));
        { xi_st32(pnx_sp0 + (-20), (uint32_t)(8u)); xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); pnx_callee_eax = (*out_eax); t100 = free_isctype_10315180(0u, XI_CAST(unsigned char *, (uint32_t)(int8_t)t99), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x1cu), (uint32_t)(int8_t)t99, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t101 = (*out_ecx);
        t102 = (*out_edx);
        eax = t100;
        ecx = t101;
        edx = t102;
    }
    E_10105437: ;
    if (eax == 0u) goto L_10105443;
    E_1010543b: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + 1u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
        edi = edi + 1u;
        goto L_10105410;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + 1u));
    edi = edi + 1u;
L_10105443: ;
    E_10105443: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(pnx_sp0 + (-16)))); xi_st32(pnx_sp0 + (-12), (uint32_t)(xi_ld32(pnx_sp0 + (-12)))); t103 = FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_step__isctype(XI_CAST(unsigned char *, ecx), 1u, edi, esi, ebp, 0u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x28u), &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t104 = (*out_ecx);
    t105 = (*out_edx);
    arg_0x4 = t103;
    if (t103 == 0u)
    {
        eax = t103;
        ecx = t104;
        edx = t105;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
        eax = t103;
        edx = t105;
    E_1010545e: ;
        t106 = xi_ld32(XI_PTR(unsigned char *, esi)) | ebx;
        xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(t106));
        ecx = t106;
        edi = eax;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    goto L_10104f1c;
L_1010546b: ;
    E_1010546b: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(edi + 1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    FFWCaBuildQueryExInfo2_do_FFWCaInitQueryInfo_inner_step_b(0u, 1u, edi + 1u, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (*out_eax), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x20u), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t107 = (*out_ecx);
    ecx = t107;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
L_1010547b: ;
    E_1010547b: ;
    if ((xi_ld32(XI_PTR(unsigned char *, esi)) & 2u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi));
        edx = xi_ld32(XI_PTR(unsigned char *, esi)) & 2u;
        goto L_101054ad;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi));
    edx = xi_ld32(XI_PTR(unsigned char *, esi)) & 2u;
    E_10105488: ;
    if ((int16_t)arg3 < 0) goto L_101054ad;
    ecx = (ecx & 0xffff0000u) | (uint16_t)arg3;
    E_10105492: ;
    xi_st16(XI_PTR(unsigned char *, esi + 0x4eu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi + 0x4eu)) | 2u));
    xi_st16(XI_PTR(unsigned char *, esi + 0x22u), (uint16_t)((uint16_t)ecx));
    xi_st32(XI_PTR(unsigned char *, esi), (uint32_t)(eax | 2u));
    xi_st16(XI_PTR(unsigned char *, esi + 0x24u), (uint16_t)((uint16_t)ecx));
    xi_st16(XI_PTR(unsigned char *, esi + 0x26u), (uint16_t)(0xffffu));
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return eax | 2u;
L_101054ad: ;
    E_101054ad: ;
    if (edx != 0u)
    {
    E_101054b1: ;
        if ((int16_t)xi_ld16(XI_PTR(unsigned char *, esi + 0x22u)) > 0)
        {
    E_101054b8: ;
            xi_st16(XI_PTR(unsigned char *, esi + 0x4eu), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, esi + 0x4eu)) | 2u));
        }
    }
    E_101054bc: ;
    *out_ebx = loc_4;
    *out_esi = loc_c;
    *out_edi = loc_10;
    *out_ebp = loc_8;
    return eax;
}
