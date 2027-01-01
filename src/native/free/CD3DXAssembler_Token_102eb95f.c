/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102eb95f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXAssembler_Token_102eb95f.h"
#include "CD3DXAssembler_Error_102ea931.h"
#include "CD3DXAssembler_DecodeOpcode_102eaa67.h"
#include "fn_103128b2_103128b2.h"
#include "fn_1031471e_1031471e.h"
#include "fn_1031479c_1031479c.h"
#include "fn_103147f1_103147f1.h"
#include "fn_10314841_10314841.h"

uint32_t CD3DXAssembler_Token(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_118;
    uint32_t loc_11c;
    uint32_t loc_120;
    uint32_t loc_124;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x102eb979u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102eb979;
    case 0x102eb989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102eb989;
    case 0x102eb9a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102eb9a1;
    case 0x102eb9afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eb9af;
    case 0x102eb9bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eb9ba;
    case 0x102eb9c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eb9c6;
    case 0x102eb9d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eb9d8;
    case 0x102eb9eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb9ea;
    case 0x102eb9efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eb9ef;
    case 0x102eba00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba00;
    case 0x102eba0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba0e;
    case 0x102eba23u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba23;
    case 0x102eba28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba28;
    case 0x102eba39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eba39;
    case 0x102eba47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba47;
    case 0x102eba49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba49;
    case 0x102eba5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eba5a;
    case 0x102eba5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba5d;
    case 0x102eba68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba68;
    case 0x102eba6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba6f;
    case 0x102eba80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102eba80;
    case 0x102eba86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba86;
    case 0x102eba8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba8e;
    case 0x102eba9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102eba9d;
    case 0x102ebaa2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebaa2;
    case 0x102ebaabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebaab;
    case 0x102ebab2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebab2;
    case 0x102ebab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebab7;
    case 0x102ebabcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebabc;
    case 0x102ebac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebac5;
    case 0x102ebadbu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebadb;
    case 0x102ebae0u: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebae0;
    case 0x102ebae5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebae5;
    case 0x102ebaecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebaec;
    case 0x102ebaf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebaf0;
    case 0x102ebb22u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb22;
    case 0x102ebb2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb2c;
    case 0x102ebb38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb38;
    case 0x102ebb42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb42;
    case 0x102ebb47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb47;
    case 0x102ebb4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb4b;
    case 0x102ebb4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb4c;
    case 0x102ebb4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb4d;
    case 0x102ebb52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb52;
    case 0x102ebb5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebb5a;
    case 0x102ebb64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebb64;
    case 0x102ebb6du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebb6d;
    case 0x102ebb76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebb76;
    case 0x102ebb8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebb8d;
    case 0x102ebb91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebb91;
    case 0x102ebb99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebb99;
    case 0x102ebba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebba2;
    case 0x102ebbafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebbaf;
    case 0x102ebbbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebbbc;
    case 0x102ebbc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebbc3;
    case 0x102ebbc8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebbc8;
    case 0x102ebbcdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebbcd;
    case 0x102ebbdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebbdc;
    case 0x102ebbebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebbeb;
    case 0x102ebbf0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102ebbf0;
    case 0x102ebbfau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebbfa;
    case 0x102ebc03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebc03;
    case 0x102ebc17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebc17;
    case 0x102ebc1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebc1c;
    case 0x102ebc2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ebc2d;
    case 0x102ebc3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ebc3f;
    case 0x102ebc4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ebc4b;
    case 0x102ebc66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebc66;
    case 0x102ebc78u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebc78;
    case 0x102ebc8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebc8f;
    case 0x102ebc9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebc9d;
    case 0x102ebca8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebca8;
    case 0x102ebcbeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebcbe;
    case 0x102ebccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebccd;
    case 0x102ebcd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebcd2;
    case 0x102ebd10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102ebd10;
    case 0x102ebd1au: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102ebd1a;
    case 0x102ebd2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102ebd2a;
    case 0x102ebd34u: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102ebd34;
    case 0x102ebd44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102ebd44;
    case 0x102ebd4eu: ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); goto E_102ebd4e;
    case 0x102ebd60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebd60;
    case 0x102ebd6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebd6c;
    case 0x102ebd81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebd81;
    case 0x102ebd99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebd99;
    case 0x102ebda7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebda7;
    case 0x102ebdafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebdaf;
    case 0x102ebdbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebdbb;
    case 0x102ebdbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebdbf;
    case 0x102ebdccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebdcc;
    case 0x102ebdd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebdd1;
    case 0x102ebdd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebdd7;
    case 0x102ebddeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebdde;
    case 0x102ebdf4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebdf4;
    case 0x102ebe03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebe03;
    case 0x102ebe08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebe08;
    case 0x102ebe2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebe2f;
    case 0x102ebe3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebe3d;
    case 0x102ebe42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebe42;
    case 0x102ebe50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102ebe50;
    case 0x102ebe55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebe55;
    case 0x102ebe5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebe5a;
    case 0x102ebe64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102ebe64;
    case 0x102ebe6fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ebe6f;
    case 0x102ebe72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_124 = xi_ld32(pnx_sp0 + (-292)); loc_120 = xi_ld32(pnx_sp0 + (-288)); loc_11c = xi_ld32(pnx_sp0 + (-284)); loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ebe72;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-284), (uint32_t)(in_esi));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3d8u), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(in_edi));
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    loc_4 = in_ebp;
    loc_118 = in_ebx;
    loc_11c = in_esi;
    loc_120 = in_edi;
L_102ebc2d: ;
    E_102ebc2d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u))) goto L_102eb979;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    E_102ebc3f: ;
    if (eax != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)))
    {
    E_102ebe6f: ;
        eax = 0xffffffffu;
    }
    else
    {
    E_102ebc4b: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3d8u), (uint32_t)(1u));
        eax = 0x10cu;
    }
L_102ebe72: ;
    E_102ebe72: ;
    *out_ebx = loc_118;
    *out_esi = loc_11c;
    *out_edi = loc_120;
    *out_ebp = loc_4;
    return eax;
L_102eb979: ;
    E_102eb979: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    t2 = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u))));
    xi_st8(pnx_sp0 + (-13), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0xau)
    {
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_102eb9a1;
    }
    eax = t1;
    ecx = (ecx & 0xffffff00u) | t2;
    E_102eb989: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) + 1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint32_t)(eax + 1u));
    goto L_102ebc2d;
L_102eb9a1: ;
    E_102eb9a1: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(int8_t)ecx));
    *out_eax = (uint32_t)(int8_t)ecx;
    *out_edx = edx;
    t3 = fn_103147f1(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)ecx, (*out_edx), (pnx_sp0_src - 0x128u), out_edx);
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        eax = t3;
        ecx = xi_ld32(pnx_sp0 + (-292));
        edx = t4;
        goto L_102eb9ba;
    }
    ecx = xi_ld32(pnx_sp0 + (-292));
    edx = t4;
    E_102eb9af: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 1u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    goto L_102ebc2d;
L_102eb9ba: ;
    E_102eb9ba: ;
    if (xi_ld8(pnx_sp0 + (-13)) != 0x23u)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-13));
        goto L_102ebb64;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-13));
    E_102eb9c6: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) != xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        goto L_102ebc66;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    E_102eb9d8: ;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
    if (eax + 1u >= t5)
    {
        loc_8 = eax;
        eax = eax + 1u;
        goto L_102eba00;
    }
    loc_8 = eax;
    eax = eax + 1u;
L_102eb9ea: ;
    E_102eb9ea: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0xau) goto L_102eba00;
    E_102eb9ef: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
    if (eax + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)))
    {
        eax = eax + 1u;
        goto L_102eb9ea;
    }
    eax = eax + 1u;
L_102eba00: ;
    E_102eba00: ;
    if ((int32_t)(eax - loc_8) <= 5)
    {
        ecx = eax - loc_8;
        goto L_102ebb5a;
    }
    E_102eba0e: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(5u));
    esi = loc_8;
    edi = 0x103468ccu;
    ecx = 5u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
    if (!zf)
    {
        edx = 0u;
        goto L_102ebb5a;
    }
    E_102eba23: ;
    if (loc_8 >= eax)
    {
        edx = 0u;
        goto L_102eba5d;
    }
    edx = 0u;
L_102eba28: ;
    E_102eba28: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_8))));
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_8));
    *out_edx = edx;
    t6 = xi_ld8(XI_PTR(unsigned char *, loc_8));
    t7 = fn_103147f1(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t6, (*out_edx), (pnx_sp0_src - 0x128u), out_edx);
    t8 = (*out_edx);
    if (t7 != 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-292));
        edx = t8;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102eba5d;
    }
    ecx = xi_ld32(pnx_sp0 + (-292));
    edx = t8;
    E_102eba39: ;
    t9 = xi_ld32(pnx_sp0 + (-8)) + 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t9));
    if (t9 < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)))
    {
        loc_8 = t9;
        goto L_102eba28;
    }
    loc_8 = t9;
    E_102eba47: ;
L_102eba5d: ;
    E_102eba5d: ;
    if (loc_8 < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u))) goto L_102eba49;
L_102eba68: ;
    E_102eba68: ;
    eax = loc_8;
    esi = loc_8;
L_102eba86: ;
    E_102eba86: ;
    if (eax < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u))) goto L_102eba6f;
L_102eba8e: ;
    E_102eba8e: ;
    if (loc_8 >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)))
    {
        eax = loc_8;
        ecx = loc_8;
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        goto L_102ebaab;
    }
    eax = loc_8;
    ecx = loc_8;
    edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
L_102eba9d: ;
    E_102eba9d: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0x22u) goto L_102ebaab;
    E_102ebaa2: ;
    if (eax + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)))
    {
        eax = eax + 1u;
        goto L_102eba9d;
    }
    eax = eax + 1u;
L_102ebaab: ;
    E_102ebaab: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    if (eax >= edx)
    {
        loc_14 = eax;
    }
    else
    {
        loc_14 = eax;
    E_102ebab2: ;
        if (eax + 1u >= edx)
        {
            eax = eax + 1u;
            goto L_102ebac5;
        }
        eax = eax + 1u;
L_102ebab7: ;
    E_102ebab7: ;
        if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0x22u) goto L_102ebac5;
    E_102ebabc: ;
        if (eax + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)))
        {
            eax = eax + 1u;
            goto L_102ebab7;
        }
        eax = eax + 1u;
    }
L_102ebac5: ;
    E_102ebac5: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax - loc_14));
    if (ecx - esi < 0x100u)
    {
        edx = ecx - esi;
        ecx = ecx - esi;
        loc_8 = eax - loc_14;
        loc_c = eax;
    }
    else
    {
        ecx = ecx - esi;
        loc_8 = eax - loc_14;
        loc_c = eax;
    E_102ebadb: ;
        edx = 0xffu;
    }
    E_102ebae0: ;
    if (loc_8 >= 0x100u)
    {
    E_102ebae5: ;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffu));
        loc_8 = 0xffu;
    }
    E_102ebaec: ;
    if (edx != 0u)
    {
    E_102ebaf0: ;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-276));
        ecx = edx >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = edx & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st8(XI_PTR(unsigned char *, edx + pnx_sp0_src - 0x114u), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-276))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-276));
        *out_edx = edx;
        { *out_ecx = ecx; t18 = fn_103128b2((uint32_t)(pnx_sp0_src + (uint32_t)(-276)), (pnx_sp0_src - 0x128u), out_ecx); }
        t19 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u), (uint32_t)(t18 - 1u));
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-276));
        edx = t19;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    E_102ebb22: ;
    if (loc_8 <= 1u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
    }
    else
    {
    E_102ebb2c: ;
        eax = (uint32_t)(uintptr_t)(self) + 0x1d4u;
        esi = loc_14 + 1u;
L_102ebb4d: ;
    E_102ebb4d: ;
        if (esi < loc_c) goto L_102ebb38;
    E_102ebb52: ;
        xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
    }
    goto L_102ebc2d;
L_102eba49: ;
    E_102eba49: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_8))));
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_8));
    *out_edx = edx;
    t10 = xi_ld8(XI_PTR(unsigned char *, loc_8));
    t11 = fn_103147f1(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t10, (*out_edx), (pnx_sp0_src - 0x128u), out_edx);
    t12 = (*out_edx);
    if (t11 == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-292));
        edx = t12;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102eba68;
    }
    ecx = xi_ld32(pnx_sp0 + (-292));
    edx = t12;
    E_102eba5a: ;
    t13 = xi_ld32(pnx_sp0 + (-8)) + 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t13));
    loc_8 = t13;
    goto L_102eba5d;
L_102eba6f: ;
    E_102eba6f: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_8))));
    *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, loc_8));
    *out_edx = edx;
    t14 = xi_ld8(XI_PTR(unsigned char *, loc_8));
    t15 = fn_103147f1(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t14, (*out_edx), (pnx_sp0_src - 0x128u), out_edx);
    t16 = (*out_edx);
    if (t15 != 0u)
    {
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_102eba8e;
    }
    ecx = xi_ld32(pnx_sp0 + (-292));
    edx = t16;
    E_102eba80: ;
    t17 = xi_ld32(pnx_sp0 + (-8)) + 1u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t17));
    eax = t17;
    loc_8 = t17;
    goto L_102eba86;
L_102ebb38: ;
    E_102ebb38: ;
    t20 = xi_ld8(XI_PTR(unsigned char *, esi));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)((uint8_t)t20));
    if ((uint8_t)t20 != 0x5cu)
    {
        ecx = (ecx & 0xffffff00u) | t20;
        esi = esi + 1u;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | t20;
        esi = esi + 1u;
    E_102ebb42: ;
        if (esi < loc_c)
        {
    E_102ebb47: ;
            if (xi_ld8(XI_PTR(unsigned char *, esi)) == (uint8_t)ecx)
            {
    E_102ebb4b: ;
                esi = esi + 1u;
            }
        }
    }
    E_102ebb4c: ;
    eax = eax + 1u;
    goto L_102ebb4d;
L_102ebb5a: ;
    E_102ebb5a: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x103468a0u));
    loc_124 = 0x103468a0u;
L_102ebbf0: ;
    E_102ebbf0: ;
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-288), (uint32_t)(xi_ld32(pnx_sp0 + (-288)))); xi_st32(pnx_sp0 + (-284), (uint32_t)(xi_ld32(pnx_sp0 + (-284)))); xi_st32(pnx_sp0 + (-280), (uint32_t)(xi_ld32(pnx_sp0 + (-280)))); CD3DXAssembler_Error(0u, (uint32_t)(uintptr_t)(self), loc_124, in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_edi), (*out_esi), (pnx_sp0_src - 0x12cu), &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t21 = (*out_edx);
    ecx = xi_ld32(pnx_sp0 + (-292));
    edx = t21;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    goto L_102ebc2d;
L_102ebb64: ;
    E_102ebb64: ;
    if ((uint8_t)edx == 0x3bu) goto L_102ebc03;
    E_102ebb6d: ;
    if ((uint8_t)edx != 0x2fu) goto L_102ebc66;
    E_102ebb76: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 1u >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 1u;
        goto L_102ebc66;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 1u;
    esi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
    E_102ebb8d: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx)) == (uint8_t)edx) goto L_102ebc03;
    E_102ebb91: ;
    if (ecx >= esi) goto L_102ebc66;
    E_102ebb99: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx)) != 0x2au) goto L_102ebc66;
    E_102ebba2: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 2u));
    if (eax + 2u >= esi)
    {
        eax = eax + 2u;
        goto L_102ebbeb;
    }
L_102ebbaf: ;
    E_102ebbaf: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)))) != 0x2au)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u))));
        goto L_102ebbc8;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u))));
    E_102ebbbc: ;
    if (eax + 1u >= esi)
    {
        ecx = eax + 1u;
        goto L_102ebbc8;
    }
    ecx = eax + 1u;
    E_102ebbc3: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx)) == 0x2fu) goto L_102ebbfa;
L_102ebbc8: ;
    E_102ebbc8: ;
    if ((uint8_t)edx == 0xau)
    {
    E_102ebbcd: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1d0u)) + 1u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xbcu), (uint32_t)(eax + 1u));
        ecx = eax + 1u;
    }
    E_102ebbdc: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
    if (eax + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u))) goto L_102ebbaf;
    eax = eax + 1u;
L_102ebbeb: ;
    E_102ebbeb: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x1034687cu));
    loc_124 = 0x1034687cu;
    goto L_102ebbf0;
L_102ebbfa: ;
    E_102ebbfa: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 2u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    goto L_102ebc2d;
L_102ebc03: ;
    E_102ebc03: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 1u));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) >= xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)))
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        goto L_102ebc2d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
L_102ebc17: ;
    E_102ebc17: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0xau)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_118 = xi_ld32(pnx_sp0 + (-280));
        loc_11c = xi_ld32(pnx_sp0 + (-284));
        loc_120 = xi_ld32(pnx_sp0 + (-288));
        goto L_102ebc2d;
    }
    E_102ebc1c: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
    if (eax + 1u < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)))
    {
        ecx = eax + 1u;
        eax = eax + 1u;
        goto L_102ebc17;
    }
    ecx = eax + 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_118 = xi_ld32(pnx_sp0 + (-280));
    loc_11c = xi_ld32(pnx_sp0 + (-284));
    loc_120 = xi_ld32(pnx_sp0 + (-288));
    goto L_102ebc2d;
L_102ebc66: ;
    E_102ebc66: ;
    xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(int8_t)edx));
    *out_eax = eax;
    *out_edx = edx;
    t22 = fn_1031471e(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)edx, (*out_edx), (pnx_sp0_src - 0x128u), out_edx);
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        eax = t22;
        ecx = xi_ld32(pnx_sp0 + (-292));
        esi = (uint32_t)(int8_t)edx;
        edx = t23;
    E_102ebd6c: ;
        xi_st32(pnx_sp0 + (-292), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = edx;
        t32 = fn_1031479c(XI_CAST(unsigned char *, ecx), esi, (*out_edx), (pnx_sp0_src - 0x128u), out_edx);
        t33 = (*out_edx);
        if (t32 == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    E_102ebe55: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0x2bu)
            {
    E_102ebe5a: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3d8u), (uint32_t)(1u));
            }
    E_102ebe64: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
            eax = esi;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_11c = xi_ld32(pnx_sp0 + (-284));
            loc_120 = xi_ld32(pnx_sp0 + (-288));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
            ecx = xi_ld32(pnx_sp0 + (-292));
            edx = t33;
    E_102ebd81: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10au));
            t34 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
            if (eax + 1u >= t34)
            {
                esi = eax;
                loc_c = 0x10au;
                goto L_102ebdf4;
            }
            esi = eax;
            eax = eax + 1u;
            loc_c = 0x10au;
L_102ebd99: ;
    E_102ebd99: ;
            xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax))));
            *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax));
            *out_edx = edx;
            t35 = xi_ld8(XI_PTR(unsigned char *, eax));
            t36 = fn_1031479c(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t35, (*out_edx), (pnx_sp0_src - 0x128u), out_edx);
            t37 = (*out_edx);
            if (t36 != 0u)
            {
                edx = t37;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_102ebdde;
            }
            eax = t36;
            ecx = xi_ld32(pnx_sp0 + (-292));
            edx = t37;
    E_102ebda7: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4u)) == eax) goto L_102ebdbf;
    E_102ebdaf: ;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)))) == 0x2eu) goto L_102ebdd7;
            eax = (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u))));
    E_102ebdbb: ;
            if ((uint8_t)eax == 0x65u) goto L_102ebdd7;
L_102ebdbf: ;
    E_102ebdbf: ;
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)))) == 0x2bu)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
                goto L_102ebdd1;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
            ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u))));
    E_102ebdcc: ;
            if ((uint8_t)ecx != 0x2du)
            {
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_102ebdf4;
            }
L_102ebdd1: ;
    E_102ebdd1: ;
            if (xi_ld8(XI_PTR(unsigned char *, eax - 1u)) != 0x65u)
            {
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_102ebdf4;
            }
L_102ebdd7: ;
    E_102ebdd7: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10bu));
            loc_c = 0x10bu;
L_102ebdde: ;
    E_102ebdde: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 1u));
            t38 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
            if (t38 < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)))
            {
                eax = t38;
                ecx = t38;
                goto L_102ebd99;
            }
L_102ebdf4: ;
    E_102ebdf4: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) - esi < 0x100u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) - esi;
            }
            else
            {
    E_102ebe03: ;
                eax = 0xffu;
            }
    E_102ebe08: ;
            edi = (uint32_t)(uintptr_t)(self) + 0xc8u;
            ecx = eax >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0xc8u), (uint8_t)(0u));
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4u)) != 0u)
            {
    E_102ebe2f: ;
                if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
    E_102ebe3d: ;
                    if (xi_ld8(XI_PTR(unsigned char *, eax)) == 0x66u)
                    {
    E_102ebe42: ;
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10bu));
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(eax + 1u));
                        loc_c = 0x10bu;
                    }
                }
            }
    E_102ebe50: ;
            eax = loc_c;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_11c = xi_ld32(pnx_sp0 + (-284));
            loc_120 = xi_ld32(pnx_sp0 + (-288));
        }
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-292));
        edx = t23;
    E_102ebc78: ;
        t24 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 1u;
        t25 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(t24));
        if (t25 + 1u >= t26)
        {
            esi = t25;
            goto L_102ebcbe;
        }
        eax = t24;
        esi = t25;
L_102ebc8f: ;
    E_102ebc8f: ;
        xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax))));
        *out_eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax));
        *out_edx = edx;
        t27 = xi_ld8(XI_PTR(unsigned char *, eax));
        t28 = fn_10314841(XI_CAST(unsigned char *, ecx), (uint32_t)(int8_t)t27, (pnx_sp0_src - 0x128u));
        t29 = (*out_edx);
        if (t28 != 0u)
        {
            edx = t29;
            goto L_102ebca8;
        }
        edx = t29;
    E_102ebc9d: ;
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)))) != 0x5fu) goto L_102ebcbe;
L_102ebca8: ;
    E_102ebca8: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) + 1u));
        t30 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u));
        if (t30 < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc4u)))
        {
            eax = t30;
            ecx = t30;
            goto L_102ebc8f;
        }
L_102ebcbe: ;
    E_102ebcbe: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) - esi < 0x100u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc0u)) - esi;
        }
        else
        {
    E_102ebccd: ;
            eax = 0xffu;
        }
    E_102ebcd2: ;
        edi = (uint32_t)(uintptr_t)(self) + 0xc8u;
        ecx = eax >> 2u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        ecx = eax & 3u;
        while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0xc8u), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3d8u), (uint32_t)(1u));
        esi = (uint32_t)(uintptr_t)(self) + 0xc8u;
        edi = 0x10346878u;
        ecx = 3u;
        cf = 0u;
        pf = PARITY(0u);
        af = 0u;
        zf = 1u;
        sf = 0u;
        of = 0u;
        while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
        if (!zf)
        {
    E_102ebd1a: ;
            xi_st32(pnx_sp0 + (-292), (uint32_t)(3u));
            esi = (uint32_t)(uintptr_t)(self) + 0xc8u;
            edi = 0x10346874u;
            ecx = 3u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
            if (!zf)
            {
    E_102ebd34: ;
                xi_st32(pnx_sp0 + (-292), (uint32_t)(4u));
                esi = (uint32_t)(uintptr_t)(self) + 0xc8u;
                edi = 0x103465a4u;
                ecx = 4u;
                cf = 0u;
                pf = PARITY(0u);
                af = 0u;
                zf = 1u;
                sf = 0u;
                of = 0u;
                while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
                if (!zf)
                {
    E_102ebd4e: ;
                    *out_eax = 0u;
                    t31 = CD3DXAssembler_DecodeOpcode(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_af, in_cf, in_df, (*out_eax), (*out_ebp), (*out_ebx), (uint32_t)(uintptr_t)(self), (*out_edi), (*out_edx), (*out_esi), in_of, in_pf, in_sf, in_zf, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x124u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
                    if (t31 != 0x109u)
                    {
                        eax = t31;
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_118 = xi_ld32(pnx_sp0 + (-280));
                        loc_11c = xi_ld32(pnx_sp0 + (-284));
                        loc_120 = xi_ld32(pnx_sp0 + (-288));
                    }
                    else
                    {
                        eax = t31;
    E_102ebd60: ;
                        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3d8u), (uint32_t)(0u));
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_118 = xi_ld32(pnx_sp0 + (-280));
                        loc_11c = xi_ld32(pnx_sp0 + (-284));
                        loc_120 = xi_ld32(pnx_sp0 + (-288));
                    }
                }
                else
                {
    E_102ebd44: ;
                    eax = 0x103u;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_118 = xi_ld32(pnx_sp0 + (-280));
                    loc_11c = xi_ld32(pnx_sp0 + (-284));
                    loc_120 = xi_ld32(pnx_sp0 + (-288));
                }
            }
            else
            {
    E_102ebd2a: ;
                eax = 0x102u;
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_118 = xi_ld32(pnx_sp0 + (-280));
                loc_11c = xi_ld32(pnx_sp0 + (-284));
                loc_120 = xi_ld32(pnx_sp0 + (-288));
            }
        }
        else
        {
    E_102ebd10: ;
            eax = 0x101u;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_118 = xi_ld32(pnx_sp0 + (-280));
            loc_11c = xi_ld32(pnx_sp0 + (-284));
            loc_120 = xi_ld32(pnx_sp0 + (-288));
        }
    }
    goto L_102ebe72;
    return 0u;
}
