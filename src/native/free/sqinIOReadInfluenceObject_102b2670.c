/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2670.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinIOReadInfluenceObject_102b2670.h"
#include "fn_103128b2_103128b2.h"
#include "fn_103129b8_103129b8.h"
#include "fn_10313922_10313922.h"
#include "fn_10313fa8_10313fa8.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqinClusterNew_102af560.h"
#include "sqinIOParseSkinText_in_file_sqinIO_102b1fd0.h"

uint32_t sqinIOReadInfluenceObject(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[736];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 696;
unsigned af;
    unsigned cf;
    double d58;
    double d66;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_258;
    uint32_t loc_260;
    uint32_t loc_264;
    uint32_t loc_268;
    uint32_t loc_26c;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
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
    uint32_t t9;
    double x0;
    unsigned zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b2686u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-612)); *out_ebp = xi_ld32(pnx_sp0 + (-612)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102b2686;
    case 0x102b2691u: self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-612)); *out_ebp = xi_ld32(pnx_sp0 + (-612)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102b2691;
    case 0x102b26a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b26a5;
    case 0x102b26afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b26af;
    case 0x102b26bfu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-612)); *out_ebp = xi_ld32(pnx_sp0 + (-612)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102b26bf;
    case 0x102b26ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b26ce;
    case 0x102b26e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b26e0;
    case 0x102b26f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b26f0;
    case 0x102b26fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b26fb;
    case 0x102b270fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b270f;
    case 0x102b2717u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2717;
    case 0x102b271bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b271b;
    case 0x102b272au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b272a;
    case 0x102b273fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b273f;
    case 0x102b274au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b274a;
    case 0x102b2750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2750;
    case 0x102b275au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b275a;
    case 0x102b276au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b276a;
    case 0x102b2771u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2771;
    case 0x102b2780u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2780;
    case 0x102b2795u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2795;
    case 0x102b27a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b27a5;
    case 0x102b27b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b27b0;
    case 0x102b27bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b27bb;
    case 0x102b27cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b27cf;
    case 0x102b27dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b27db;
    case 0x102b27efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b27ef;
    case 0x102b27f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b27f9;
    case 0x102b2803u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2803;
    case 0x102b2806u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_26c = xi_ld32(pnx_sp0 + (-620)); loc_268 = xi_ld32(pnx_sp0 + (-616)); loc_264 = xi_ld32(pnx_sp0 + (-612)); loc_260 = xi_ld32(pnx_sp0 + (-608)); goto E_102b2806;
    case 0x102b2813u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2813;
    case 0x102b282cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b282c;
    case 0x102b2840u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2840;
    case 0x102b2856u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2856;
    case 0x102b285fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b285f;
    case 0x102b2873u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2873;
    case 0x102b2882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2882;
    case 0x102b288du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b288d;
    case 0x102b2893u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2893;
    case 0x102b28a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b28a2;
    case 0x102b28aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b28ae;
    case 0x102b28b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b28b4;
    case 0x102b28c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b28c0;
    case 0x102b28d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b28d0;
    case 0x102b28e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b28e2;
    case 0x102b28edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_258 = xi_ld32(pnx_sp0 + (-600)); goto E_102b28ed;
    case 0x102b2901u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2901;
    case 0x102b2910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_258 = xi_ld32(pnx_sp0 + (-600)); goto E_102b2910;
    case 0x102b291bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b291b;
    case 0x102b2921u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102b2921;
    case 0x102b2933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2933;
    case 0x102b293fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b293f;
    case 0x102b2945u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102b2945;
    case 0x102b2950u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2950;
    case 0x102b2964u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b2964;
    case 0x102b296cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102b296c;
    default: break;
    }
E_102b2670:
    xi_st32(pnx_sp0 + (-608), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(in_edi));
    if (arg1 == 0u)
    {
        loc_260 = in_ebx;
        loc_264 = in_ebp;
        loc_268 = in_esi;
        loc_26c = in_edi;
        goto L_102b2806;
    }
E_102b2686:
    if (arg2 != 0u) goto L_102b26bf;
E_102b2691:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3a3u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103b379cu));
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-668), xi_ld32(pnx_sp0 + (-624)));

    t1 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102b26a5:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103b4368u));
    xi_st32(pnx_sp0 + (624), xi_ld32(pnx_sp0 + (-628)));

    sq_debug_printf(0x103b4368u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b26af:
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = xi_ld32(pnx_sp0 + (-616));
    *out_edi = xi_ld32(pnx_sp0 + (-620));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    return 0u;
L_102b26bf: ;
E_102b26bf:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-596))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-596));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-592)));

    t4 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-596))), 4u, 1u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-604))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-600))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-596))));
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
E_102b26ce:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-652), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    xi_st32(pnx_sp0 + (592), xi_ld32(pnx_sp0 + (-608)));

    t6 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-596))), 4u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-624))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-620))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-616))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-612))));
    t7 = (*out_ecx);
    eax = t6;
    ecx = t7;
E_102b26e0:
    xi_st32(pnx_sp0 + (-656), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-664), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (608), xi_ld32(pnx_sp0 + (-648)));

    t8 = fn_10313fa8((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592)), 0x200u, arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80)), ebp, (*out_ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592)));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
E_102b26f0:
    if (eax == 0u)
    {
        loc_260 = xi_ld32(pnx_sp0 + (-608));
        loc_264 = xi_ld32(pnx_sp0 + (-612));
        loc_268 = xi_ld32(pnx_sp0 + (-616));
        loc_26c = xi_ld32(pnx_sp0 + (-620));
        goto L_102b2806;
    }
    ebx = in_ebx;
L_102b26fb: ;
E_102b26fb:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592));
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (~ecx == 1u)
    {
        ecx = ~ecx - 1u;
        goto L_102b2795;
    }
    ecx = ~ecx - 1u;
E_102b270f:
    if (xi_ld8(pnx_sp0 + (-592)) == 0xau) goto L_102b2795;
    eax = (eax & 0xffffff00u) | xi_ld8(pnx_sp0 + (-592));
E_102b2717:
    if ((uint8_t)eax == 0x23u) goto L_102b2795;
E_102b271b:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    *out_ebx = ebx;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592));
    xi_st32(pnx_sp0 + (648), xi_ld32(pnx_sp0 + (-612)));

    t11 = fn_103129b8(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592)), 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    eax = t11;
E_102b272a:
    esi = eax;
    edi = 0x103bfc74u;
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
        goto L_102b2795;
    }
E_102b273f:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-612)));

    t12 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bfba0u, ebp, ebx, edi, 0u, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
E_102b274a:
    xi_st32(pnx_sp0 + (-632), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-628)));

    t15 = (fn_103128b2(eax), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_102b2750:
    if ((int32_t)eax < 1)
    {
        ebx = eax;
        goto L_102b27bb;
    }
    ebx = eax;
E_102b275a:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-616)));

    t18 = fn_10313fa8((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592)), 0x200u, arg2, xi_ld32(pnx_sp0 + (-620)), ebp, (*out_ecx), edx);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_102b276a:
    if (eax == 0u) goto L_102b27db;
E_102b2771:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (616), xi_ld32(pnx_sp0 + (-612)));

    t21 = fn_103129b8(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592)), 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    eax = t21;
E_102b2780:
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
    if (zf) goto L_102b2813;
    edx = 0u;
L_102b2795: ;
E_102b2795:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-616)));

    t79 = fn_10313fa8((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592)), 0x200u, arg2, xi_ld32(pnx_sp0 + (-620)), ebp, (*out_ecx), edx);
    t80 = (*out_ecx);
    t81 = (*out_edx);
    eax = t79;
    ecx = t80;
    edx = t81;
E_102b27a5:
    if (eax != 0u) goto L_102b26fb;
E_102b27b0:
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = xi_ld32(pnx_sp0 + (-616));
    *out_edi = xi_ld32(pnx_sp0 + (-620));
    *out_ebp = xi_ld32(pnx_sp0 + (-612));
    return eax;
L_102b27bb: ;
E_102b27bb:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3b6u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (616), xi_ld32(pnx_sp0 + (-624)));

    t77 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t78 = (*out_edx);
    eax = t77;
    edx = t78;
E_102b27cf:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bfc5cu));
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592));
L_102b27f9: ;
E_102b27f9:
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103bfc3cu));
    *out_ebx = ebx;
    xi_st32(pnx_sp0 + (624), xi_ld32(pnx_sp0 + (-636)));

    sq_debug_printf(0x103bfc3cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_102b2803:
    loc_260 = xi_ld32(pnx_sp0 + (-608));
    loc_264 = xi_ld32(pnx_sp0 + (-612));
    loc_268 = xi_ld32(pnx_sp0 + (-616));
    loc_26c = xi_ld32(pnx_sp0 + (-620));
L_102b2806: ;
E_102b2806:
    *out_ebx = loc_260;
    *out_esi = loc_268;
    *out_edi = loc_26c;
    *out_ebp = loc_264;
    return 0u;
L_102b27db: ;
E_102b27db:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3b9u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (636), xi_ld32(pnx_sp0 + (-624)));

    t75 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t76 = (*out_ecx);
    eax = t75;
    ecx = t76;
E_102b27ef:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bfc4cu));
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592));
    goto L_102b27f9;
L_102b2813: ;
E_102b2813:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3bcu));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(ebx * 4u));
    xi_st32(pnx_sp0 + (-636), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (624), xi_ld32(pnx_sp0 + (-600)));

    t22 = sqMemPoolAlloc(0u, 1u, ebx * 4u, 0x103bf904u, 0x3bcu, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    eax = t22;
    ecx = t23;
    edx = t24;
    esi = ebx * 4u;
E_102b282c:
    xi_st32(pnx_sp0 + (-640), (uint32_t)(0x3bdu));
    xi_st32(pnx_sp0 + (-644), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-648), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-652), (uint32_t)(1u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (600), xi_ld32(pnx_sp0 + (-616)));

    t25 = sqMemPoolAlloc(0u, 1u, esi, 0x103bf904u, 0x3bdu, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    ecx = t26;
    edx = t27;
    ebp = eax;
    eax = t25;
E_102b2840:
    xi_st32(pnx_sp0 + (-604), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-656), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-660), (uint32_t)(arg2));
    *out_eax = arg2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (616), xi_ld32(pnx_sp0 + (-644)));

    t28 = sqinIOParseSkinText_in_file_sqinIO(0u, XI_CAST(unsigned char *, ecx), arg2, 0x200u, af, cf, in_df, eax, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t29 = (*out_ecx);
    t30 = (*out_edx);
    eax = t28;
    ecx = t29;
    edx = t30;
E_102b2856:
    if (eax != 0u)
    {
        edi = eax;
        goto L_102b2882;
    }
E_102b285f:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3bfu));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (644), xi_ld32(pnx_sp0 + (-624)));

    t31 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    eax = t31;
    edx = t32;
E_102b2873:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bfc4cu));
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592));
    goto L_102b27f9;
L_102b2882: ;
E_102b2882:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(edi));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (624), xi_ld32(pnx_sp0 + (-612)));

    t33 = fn_103129b8(XI_CAST(unsigned char *, ecx), edi, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    eax = t33;
    ecx = t34;
    edx = t35;
E_102b288d:
    xi_st32(pnx_sp0 + (-632), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-628)));

    t36 = (fn_103128b2(eax), 0u);
    t37 = (*out_ecx);
    t38 = (*out_edx);
    eax = t36;
    ecx = t37;
    edx = t38;
E_102b2893:
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(eax));
    if ((int32_t)ebx <= 1) goto L_102b28c0;
    esi = 1u;
L_102b28a2: ;
E_102b28a2:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-612)));

    t39 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t40 = (*out_ecx);
    t41 = (*out_edx);
    eax = t39;
    ecx = t40;
    edx = t41;
E_102b28ae:
    xi_st32(pnx_sp0 + (-632), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-628)));

    t42 = (fn_103128b2(eax), 0u);
    t43 = (*out_ecx);
    t44 = (*out_edx);
    eax = t42;
    ecx = t43;
    edx = t44;
E_102b28b4:
    xi_st32(XI_PTR(unsigned char *, ebp + esi * 4u), (uint32_t)(eax));
    if ((int32_t)(esi + 1u) < (int32_t)ebx)
    {
        esi = esi + 1u;
        goto L_102b28a2;
    }
L_102b28c0: ;
E_102b28c0:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3c3u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (628), xi_ld32(pnx_sp0 + (-620)));

    t45 = sqMemFree(edi, 0x103bf904u, 0x3c3u, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t46 = (*out_ecx);
    eax = t45;
    ecx = t46;
E_102b28d0:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-640), (uint32_t)(arg2));
    *out_eax = eax;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-624)));

    t47 = sqinIOParseSkinText_in_file_sqinIO(0u, XI_CAST(unsigned char *, ecx), arg2, 0x200u, af, cf, in_df, eax, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t48 = (*out_ecx);
    t49 = (*out_edx);
    eax = t47;
    ecx = t48;
    edx = t49;
E_102b28e2:
    xi_st32(pnx_sp0 + (-600), (uint32_t)(eax));
    if (eax != 0u)
    {
        loc_258 = eax;
        goto L_102b2910;
    }
E_102b28ed:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3c6u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bf904u));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(0x103b379cu));
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (624), xi_ld32(pnx_sp0 + (-624)));

    sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t50 = (*out_ecx);
    t51 = (*out_edx);
    ecx = t50;
    edx = t51;
E_102b2901:
    xi_st32(pnx_sp0 + (-636), (uint32_t)(0x103bfc4cu));
    xi_st32(pnx_sp0 + (-640), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-592));
    goto L_102b27f9;
L_102b2910: ;
E_102b2910:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (624), xi_ld32(pnx_sp0 + (-612)));

    t52 = fn_103129b8(XI_CAST(unsigned char *, ecx), eax, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t53 = (*out_ecx);
    t54 = (*out_edx);
    eax = t52;
    ecx = t53;
    edx = t54;
E_102b291b:
    xi_st32(pnx_sp0 + (-632), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-620)));

    t55 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, xi_ld32(pnx_sp0 + (-628)), 0x103bfba0u, edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_ecx);
    t57 = (*out_edx);
    d58 = xi_fpop(pnx_st, pnx_top);
    eax = t55;
    ecx = t56;
    edx = t57;
    x0 = d58;
E_102b2921:
    t59 = xi_ld32(pnx_sp0 + (-604));
    xi_stf32(XI_PTR(unsigned char *, t59) + (0), (float)((float)x0));
    if ((int32_t)ebx <= 1)
    {
        edi = t59;
        goto L_102b2950;
    }
    esi = 1u;
    edi = t59;
L_102b2933: ;
E_102b2933:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x103bfba0u));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0u));
    *out_ebx = ebx;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-612)));

    t60 = fn_103129b8(XI_CAST(unsigned char *, ecx), 0u, 0x103bfba0u, ebp, ebx, edi, edx, esi, 0x103bfba0u, (uint32_t *)(uintptr_t)(out_edx));
    t61 = (*out_ecx);
    t62 = (*out_edx);
    eax = t60;
    ecx = t61;
    edx = t62;
E_102b293f:
    xi_st32(pnx_sp0 + (-632), (uint32_t)(eax));
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-620)));

    t63 = fn_10313922(XI_CAST(unsigned char *, ecx), eax, 0u, 0x103bfba0u, edi, edx, esi, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t64 = (*out_ecx);
    t65 = (*out_edx);
    d66 = xi_fpop(pnx_st, pnx_top);
    eax = t63;
    ecx = t64;
    edx = t65;
    x0 = d66;
E_102b2945:
    xi_stf32(XI_PTR(unsigned char *, edi + esi * 4u), (float)((float)x0));
    if ((int32_t)(esi + 1u) < (int32_t)ebx)
    {
        esi = esi + 1u;
        goto L_102b2933;
    }
L_102b2950: ;
E_102b2950:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(0x3cau));
    xi_st32(pnx_sp0 + (-628), (uint32_t)(0x103bf904u));
    t67 = xi_ld32(pnx_sp0 + (-600));
    xi_st32(pnx_sp0 + (-632), (uint32_t)(t67));
    *out_eax = eax;
    *out_ecx = t67;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-620)));

    t68 = sqMemFree(t67, 0x103bf904u, 0x3cau, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_102b2964:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (620), xi_ld32(pnx_sp0 + (-620)));

    t71 = (sqinClusterNew(ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t71;
E_102b296c:
    xi_st32(XI_PTR(unsigned char *, eax) + (56), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, eax) + (156), (uint32_t)(arg1));
    t72 = xi_ld32(pnx_sp0 + (-620));
    xi_st32(XI_PTR(unsigned char *, eax) + (48), (uint32_t)(ebp));
    t73 = xi_ld32(pnx_sp0 + (-616));
    xi_st32(XI_PTR(unsigned char *, eax) + (80), (uint32_t)(ebx));
    t74 = xi_ld32(pnx_sp0 + (-612));
    xi_st32(XI_PTR(unsigned char *, eax) + (60), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (88), (uint32_t)(arg1 + 0x24u));
    *out_ebx = xi_ld32(pnx_sp0 + (-608));
    *out_esi = t73;
    *out_edi = t72;
    *out_ebp = t74;
    return eax;
    return eax;
}
