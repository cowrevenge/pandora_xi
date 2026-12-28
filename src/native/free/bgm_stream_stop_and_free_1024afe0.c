/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024afe0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bgm_stream_stop_and_free_1024afe0.h"
#include "Allocator_Generic_10311bfb.h"
#include "bgm_stream_open_wave_file_10249af0.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_103121bf_103121bf.h"
#include "free_ftol_10311c6c_10311c6c.h"
#include "operator_delete_10311bf0.h"

void bgm_stream_stop_and_free(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
unsigned af;
    unsigned cf;
    double d75;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    unsigned of;
    unsigned pf;
    int64_t q83;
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
    uint32_t t82;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x1024aff6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1024aff6;
    case 0x1024b022u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b022;
    case 0x1024b036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b036;
    case 0x1024b04cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b04c;
    case 0x1024b067u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b067;
    case 0x1024b07eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b07e;
    case 0x1024b083u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b083;
    case 0x1024b08cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b08c;
    case 0x1024b093u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b093;
    case 0x1024b0c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b0c2;
    case 0x1024b0c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b0c7;
    case 0x1024b0cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b0ca;
    case 0x1024b0d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b0d8;
    case 0x1024b0e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b0e1;
    case 0x1024b0ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b0ec;
    case 0x1024b0f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b0f6;
    case 0x1024b0feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b0fe;
    case 0x1024b103u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b103;
    case 0x1024b109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b109;
    case 0x1024b110u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b110;
    case 0x1024b121u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b121;
    case 0x1024b130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b130;
    case 0x1024b136u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b136;
    case 0x1024b146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b146;
    case 0x1024b157u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b157;
    case 0x1024b15eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b15e;
    case 0x1024b16bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b16b;
    case 0x1024b178u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b178;
    case 0x1024b17fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b17f;
    case 0x1024b18cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b18c;
    case 0x1024b1bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b1bc;
    case 0x1024b1c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b1c4;
    case 0x1024b1d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b1d0;
    case 0x1024b1dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b1da;
    case 0x1024b294u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b294;
    case 0x1024b2a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2a9;
    case 0x1024b2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2b0;
    case 0x1024b2bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2bd;
    case 0x1024b2c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2c1;
    case 0x1024b2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2ca;
    case 0x1024b2ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2ce;
    case 0x1024b2d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2d7;
    case 0x1024b2e4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2e4;
    case 0x1024b2ebu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2eb;
    case 0x1024b2f2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b2f2;
    case 0x1024b31bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b31b;
    case 0x1024b32du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b32d;
    case 0x1024b342u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b342;
    case 0x1024b36cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b36c;
    case 0x1024b3afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b3af;
    case 0x1024b3bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b3ba;
    case 0x1024b3c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b3c4;
    case 0x1024b3f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b3f5;
    case 0x1024b428u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b428;
    case 0x1024b443u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1024b443;
    case 0x1024b44fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); goto E_1024b44f;
    default: break;
    }
E_1024afe0:
    t1 = Allocator_Generic(0x30u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1024b44f;
    }
    edx = t2;
    ebx = t1;
E_1024aff6:
    t3 = (XI_GLOBAL(uint32_t, 0x106690b8u));
    edi = ebx;
    eax = 0u;
    ecx = 0xcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = arg1;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    t4 = (fn_1031201e(arg1, 0x1034f2d0u, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u)
    {
        ebp = t3;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebp = t3;
        esi = t4;
E_1024b022:
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0xcu;
        t7 = (fn_103121bf(ebx, 1u, 0x30u, esi, ebx, edi, esi, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_edi = edi;
        pnx_esp = pnx_sp0_src - 0x1cu;
        *out_eax = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), esi, edi, t9, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    }
E_1024b036:
    esi = ebx;
    edi = 0x103888d0u;
    ecx = 0xau;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi) + (0)), b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (zf)
    {
        edx = 0u;
    }
    else
    {
E_1024b04c:
        edi = ebx;
        eax = 0u;
        ecx = 0xcu;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0xcu;
        t10 = Allocator_Generic(0x20u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        if (t10 == 0u)
        {
            ecx = t11;
            edx = t12;
        }
        else
        {
            ecx = t11;
            edx = t12;
            esi = t10;
E_1024b067:
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = bgm_stream_open_wave_file(0u, XI_CAST(unsigned char *, ecx), esi, arg1, 1u, cf, in_df, ebp, ebx, edi, edx, esi, of, pf, sf, zf, ebp, ebx, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t13 = (*out_ecx);
            t14 = (*out_edx);
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (28)) <= 0)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
                ecx = t13;
                edx = t14;
            }
            else
            {
                edx = t14;
E_1024b07e:
                if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
                {
E_1024b08c:
                    xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(2u));
                }
                else
                {
E_1024b083:
                    xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(1u));
                }
E_1024b093:
                t15 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
                xi_st32(XI_PTR(unsigned char *, ebx) + (40), (uint32_t)(t15));
                xi_st8(XI_PTR(unsigned char *, ebx) + (46), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (4))));
                xi_st8(XI_PTR(unsigned char *, ebx) + (47), (uint8_t)(1u));
                t16 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
                xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(t16));
                t17 = xi_ld8(XI_PTR(unsigned char *, esi) + (8));
                xi_st8(XI_PTR(unsigned char *, ebx) + (45), (uint8_t)((uint8_t)t17));
                t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
                xi_st32(XI_PTR(unsigned char *, ebx) + (24), (uint32_t)(t18));
                t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                xi_st32(XI_PTR(unsigned char *, ebx) + (32), (uint32_t)(t19));
                if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (20)) <= 0)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
                    ecx = (t15 & 0xffffff00u) | t17;
                    edx = t18;
E_1024b0c7:
                    eax = 0xffffffffu;
                }
                else
                {
                    ecx = (t15 & 0xffffff00u) | t17;
                    edx = t18;
E_1024b0c2:
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
                }
E_1024b0ca:
                xi_st32(XI_PTR(unsigned char *, ebx) + (28), (uint32_t)(eax));
                xi_st8(XI_PTR(unsigned char *, ebx) + (44), (uint8_t)(0x7fu));
                xi_st32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)(0x400u));
            }
E_1024b0d8:
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t20 = (*out_ecx);
            t21 = (*out_edx);
            ecx = t20;
            edx = t21;
        }
    }
E_1024b0e1:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (16)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1024b443;
    }
E_1024b0ec:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) >= 1024)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
        zf = xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) == 0x400u;
        goto L_1024b103;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
E_1024b0f6:
    if (eax != xi_ld32(XI_PTR(unsigned char *, ebp) + (148))) goto L_1024b109;
E_1024b0fe:
    zf = eax == 0x400u;
L_1024b103: ;
E_1024b103:
    if (!zf)
    {
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1024b443;
    }
L_1024b109: ;
E_1024b109:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
    {
E_1024b110:
        t22 = xi_ld32(XI_PTR(unsigned char *, ebp) + (56));
        xi_st32(XI_PTR(unsigned char *, ebp) + (148), (uint32_t)(0xffffffffu));
        if (t22 != 0u)
        {
            eax = t22;
E_1024b121:
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t23 = (XI_GLOBAL(uint32_t, 0x103291c8u));
            pnx_esp = pnx_sp0_src - 0x14u;
            t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(t23), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0u);   /* kernel32.dll!WaitForSingleObject */
            t25 = (*out_ecx);
            t26 = (*out_edx);
            if (t24 == 0u)
            {
                eax = t24;
                ecx = t25;
            }
            else
            {
                eax = t24;
                ecx = t25;
                edx = t26;
                esi = t23;
E_1024b130:
                edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_1024b136: ;
E_1024b136:
                *out_eax = eax;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x14u;
                t27 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(edi), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
                t28 = (*out_edx);
                t29 = xi_ld32(XI_PTR(unsigned char *, ebp) + (56));
                *out_edx = t28;
                t30 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(esi), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t29), (uint32_t)(uintptr_t)(t29), 0u);
                t31 = (*out_ecx);
                t32 = (*out_edx);
                if (t30 != 0u)
                {
                    eax = t30;
                    ecx = t31;
                    edx = t32;
                    goto L_1024b136;
                }
                eax = t30;
                ecx = t31;
            }
E_1024b146:
            t33 = xi_ld32(XI_PTR(unsigned char *, ebp) + (56));
            *out_edx = t33;
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329104u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t33));   /* kernel32.dll!CloseHandle */
            t34 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, ebp) + (56), (uint32_t)(0u));
            edx = t34;
        }
E_1024b157:
        if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
E_1024b15e:
            *out_edx = edx;
            t35 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = pnx_sp0_src - 0x14u;
            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t35) + (72))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t35), (uint32_t)(uintptr_t)(eax));
            t36 = (*out_ecx);
            t37 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (4)) == 0u)
            {
                edx = t37;
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (4));
                ecx = t36;
E_1024b16b:
                *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                t38 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                pnx_esp = pnx_sp0_src - 0x14u;
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t38) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
                t39 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(0u));
                edx = t39;
            }
E_1024b178:
            if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_1024b17f:
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x14u;
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
                t40 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
                edx = t40;
            }
        }
    }
E_1024b18c:
    edi = ebp + 0xbcu;
    eax = 0u;
    ecx = 0x41u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t41 = Allocator_Generic(0x12u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t42 = (*out_ecx);
    t43 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x10u;
    t44 = Allocator_Generic(0x24u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    if (t41 == 0u)
    {
        eax = t44;
        ecx = t45;
        edx = t46;
        edi = t44;
        loc_4 = t44;
    }
    else
    {
        eax = t44;
        ecx = t45;
        edx = t46;
        esi = t41;
        edi = t44;
        loc_4 = t44;
E_1024b1bc:
        if (edi != 0u)
        {
E_1024b1c4:
            eax = arg1;
            edx = ebp + 0xbcu - arg1;
L_1024b1d0: ;
E_1024b1d0:
            t47 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t47));
            if ((uint8_t)t47 != 0u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t47;
                goto L_1024b1d0;
            }
            eax = eax + 1u;
E_1024b1da:
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)(1u));
            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (46))));
            xi_st16(XI_PTR(unsigned char *, esi) + (14), (uint16_t)(xi_ld8(XI_PTR(unsigned char *, ebx) + (45))));
            xi_st16(XI_PTR(unsigned char *, esi) + (12), (uint16_t)((uint16_t)(uint32_t)((int32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (46)) * xi_ld8(XI_PTR(unsigned char *, ebx) + (45)) + ((uint32_t)((int32_t)((uint32_t)xi_ld8(XI_PTR(unsigned char *, ebx) + (46)) * xi_ld8(XI_PTR(unsigned char *, ebx) + (45))) >> 0x1fu) & 7u)) >> 3u)));
            t48 = xi_ld32(XI_PTR(unsigned char *, ebx) + (36));
            t49 = xi_ld32(XI_PTR(unsigned char *, ebx) + (32));
            xi_st16(XI_PTR(unsigned char *, esi) + (16), (uint16_t)(0u));
            t50 = t48 + t49 & 0x7fffffffu;
            t51 = xi_ld16(XI_PTR(unsigned char *, esi) + (12));
            xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t50));
            t52 = t51 * (t48 + t49 & 0x7fffffffu);
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(t52));
            eax = 0u;
            ecx = 9u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            xi_st32(XI_PTR(unsigned char *, loc_4) + (0), (uint32_t)(0x24u));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (20), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a118u))));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (24), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a11cu))));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (28), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a120u))));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (32), (uint32_t)((XI_GLOBAL(uint32_t, 0x1034a124u))));
            t53 = (XI_GLOBAL(uint32_t, 0x106690f8u));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (16), (uint32_t)(esi));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (4), (uint32_t)(t53 | 0x50080u));
            xi_st32(XI_PTR(unsigned char *, loc_4) + (8), (uint32_t)(0xc0000u));
            *out_eax = loc_4;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106690f4u)) + (0));
            t54 = (XI_GLOBAL(uint32_t, 0x106690f4u));
            t55 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x106690f4u)) + (0));
            pnx_esp = pnx_sp0_src - 0x14u;
            t56 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t55) + (12))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(t54), (uint32_t)(uintptr_t)(loc_4), (uint32_t)(uintptr_t)(ebp), 0u);
            t57 = (*out_ecx);
            t58 = (*out_edx);
            if ((int32_t)t56 < 0)
            {
                eax = t56;
                ecx = t57;
                edx = t58;
            }
            else
            {
E_1024b294:
                *out_eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0));
                t59 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                t60 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp) + (0))) + (0));
                pnx_esp = pnx_sp0_src - 0x14u;
                t61 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t60) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ebp + 4u), (uint32_t)(uintptr_t)(t59), 0x1034185cu, (uint32_t)(uintptr_t)(ebp + 4u));
                t62 = (*out_ecx);
                t63 = (*out_edx);
                if ((int32_t)t61 >= 0)
                {
                    eax = t61;
                    ecx = t62;
                    edx = t63;
                }
                else
                {
                    ecx = t62;
                    edx = t63;
E_1024b2a9:
                    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
                    }
                    else
                    {
                        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_1024b2b0:
                        *out_eax = eax;
                        *out_edx = edx;
                        t64 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                        pnx_esp = pnx_sp0_src - 0x14u;
                        t65 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t64) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t64), (uint32_t)(uintptr_t)(eax));
                        t66 = (*out_ecx);
                        t67 = (*out_edx);
                        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
                        eax = t65;
                        ecx = t66;
                        edx = t67;
                    }
                }
            }
E_1024b2bd:
            edi = loc_4;
        }
E_1024b2c1:
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x14u;
        t68 = operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t69 = (*out_ecx);
        t70 = (*out_edx);
        eax = t68;
        ecx = t69;
        edx = t70;
    }
E_1024b2ca:
    if (edi != 0u)
    {
E_1024b2ce:
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t71 = (*out_edx);
        edx = t71;
    }
E_1024b2d7:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
        ecx = 0u;
        goto L_1024b443;
    }
E_1024b2e4:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (20)) < 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
        goto L_1024b31b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
E_1024b2eb:
    if ((int32_t)eax >= 1024) goto L_1024b31b;
E_1024b2f2:
    t72 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (XI_GLOBAL(uint32_t, 0x106690bcu))));
    xi_st32(XI_PTR(unsigned char *, ebp) + (152), (uint32_t)(t72));
    xi_st32(XI_PTR(unsigned char *, ebp) + (136), (uint32_t)(t72));
    xi_st32(XI_PTR(unsigned char *, ebp) + (176), (uint32_t)(t72));
    t73 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    t74 = (XI_GLOBAL(uint32_t, 0x106690bcu));
    xi_st32(XI_PTR(unsigned char *, t74 + t73 * 4u), (uint32_t)(0u));
    eax = t73;
    edx = t74;
L_1024b32d: ;
E_1024b32d:
    if ((xi_fsw((double)(XI_GLOBAL(float, 0x106690ecu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u)
    {
        eax = xi_fsw((double)(XI_GLOBAL(float, 0x106690ecu)), (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
E_1024b342:
        d75 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (24)) * (double)(XI_GLOBAL(float, 0x106690ecu)));
        xi_fpush(pnx_st, pnx_top, d75);
        pnx_esp = pnx_sp0_src - 0x14u;
        t76 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
        xi_st32(XI_PTR(unsigned char *, ebp) + (152), (uint32_t)(t76));
        xi_st32(XI_PTR(unsigned char *, ebp) + (136), (uint32_t)(t76));
        xi_st32(XI_PTR(unsigned char *, ebp) + (176), (uint32_t)(t76));
        XI_GLOBAL(uint32_t, 0x106690ecu) = (uint32_t)(0u);
;
    }
E_1024b36c:
    esi = ebx;
    edi = ebp + 8u;
    ecx = 0xcu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    t77 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(XI_PTR(unsigned char *, ebp) + (148), (uint32_t)(t77));
    t78 = xi_ld8(XI_PTR(unsigned char *, ebx) + (44));
    xi_st8(XI_PTR(unsigned char *, ebp) + (184), (uint8_t)((uint8_t)t78));
    xi_st32(XI_PTR(unsigned char *, ebp) + (64), (uint32_t)(ebp));
    *out_eax = t77;
    *out_ecx = (ecx & 0xffffff00u) | t78;
    *out_edx = ebp + 0x3cu;
    pnx_esp = pnx_sp0_src - 0x14u;
    t79 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329100u))), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, 0x10247960u, (uint32_t)(uintptr_t)(ebp + 0x38u), 0u, (uint32_t)(uintptr_t)(ebp + 0x3cu));   /* kernel32.dll!CreateThread */
    t80 = (*out_ecx);
    t81 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, ebp) + (56), (uint32_t)(t79));
    xi_st32(XI_PTR(unsigned char *, ebp) + (68), (uint32_t)(t79));
    if (t79 == 0u)
    {
        edx = t81;
E_1024b3ba:
        xi_st32(XI_PTR(unsigned char *, ebp) + (148), (uint32_t)(0xffffffffu));
    }
    else
    {
        eax = t79;
        ecx = t80;
        edx = t81;
E_1024b3af:
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329210u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 1u);   /* kernel32.dll!SetThreadPriority */
        t82 = (*out_edx);
        edx = t82;
    }
E_1024b3c4:
    xi_st32(XI_PTR(unsigned char *, ebp) + (84), (uint32_t)(0u));
    q83 = (int64_t)cow_muls(0x88888889u, arg3 * 0x32u);
    t84 = (uint32_t)((int32_t)(arg3 * 0x32u + cow_qhi(q83)) >> 5u);
    t85 = t84 + (t84 >> 0x1fu);
    if (t84 + (t84 >> 0x1fu) == 0u)
    {
        eax = t84 >> 0x1fu;
        edx = t85;
        goto L_1024b428;
    }
    esi = t85;
E_1024b3f5:
    t86 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + (arg2 & 0x7fu) * 4u));
    t87 = (XI_GLOBAL(uint32_t, 0x103889f4u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (72), (uint32_t)(esi));
    t88 = xi_divs(((t86 - t87) << 0xcu & 0xffff00ffu) | (uint32_t)(uint8_t)((t86 - t87) << 0xcu >> 8u | 8u) << 8u, esi);
    t89 = xi_mods(((t86 - t87) << 0xcu & 0xffff00ffu) | (uint32_t)(uint8_t)((t86 - t87) << 0xcu >> 8u | 8u) << 8u, esi);
    xi_st32(XI_PTR(unsigned char *, ebp) + (76), (uint32_t)(t87 << 0xcu));
    xi_st32(XI_PTR(unsigned char *, ebp) + (80), (uint32_t)(t88));
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1024b31b: ;
E_1024b31b:
    xi_st32(XI_PTR(unsigned char *, ebp) + (152), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (136), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (176), (uint32_t)(0u));
    goto L_1024b32d;
L_1024b428: ;
E_1024b428:
    t90 = xi_ld32(XI_PTR(unsigned char *, 0x103889f0u + (arg2 & 0x7fu) * 4u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (80), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (72), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, ebp) + (76), (uint32_t)(t90 << 0xcu));
    ecx = t90 << 0xcu;
L_1024b443: ;
E_1024b443:
    pnx_esp = pnx_sp0_src - 0x14u;
    *out_eax = operator_delete(ebx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
L_1024b44f: ;
E_1024b44f:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
