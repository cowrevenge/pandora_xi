/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10249e20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_open_wave_file_10249e20.h"
#include "Allocator_Generic_10311bfb.h"
#include "fn_10311f70_10311f70.h"
#include "fn_1031201e_1031201e.h"
#include "fn_10312031_10312031.h"
#include "fn_103121bf_103121bf.h"
#include "fn_10313d30_10313d30.h"
#include "operator_delete_10311bf0.h"
#include "se_open_wave_file_shared_step_10249c80.h"
#include "sound_cache_evict_10249d90.h"

uint32_t se_open_wave_file(uint32_t pnx_entry, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    unsigned of;
    unsigned pf;
    int64_t q14;
    unsigned sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    unsigned zf;
    switch (pnx_entry)
    {
    case 0x10249e56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e56;
    case 0x10249e66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e66;
    case 0x10249e6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e6c;
    case 0x10249e70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e70;
    case 0x10249e7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e7a;
    case 0x10249e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e7e;
    case 0x10249e88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e88;
    case 0x10249e91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e91;
    case 0x10249e99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-96)); in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-88)); in_ebx = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); *out_ebp = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-84)); *out_edi = xi_ld32(pnx_sp0 + (-96)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10249e99;
    case 0x10249ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10249ec1;
    case 0x10249ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_10249ec9;
    case 0x10249ee0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10249ee0;
    case 0x10249ee2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249ee2;
    case 0x10249eeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249eea;
    case 0x10249ef3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249ef3;
    case 0x10249f1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f1b;
    case 0x10249f2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f2f;
    case 0x10249f43u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10249f43;
    case 0x10249f5du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f5d;
    case 0x10249f5fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10249f5f;
    case 0x10249f69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10249f69;
    case 0x10249f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f73;
    case 0x10249f75u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f75;
    case 0x10249f7du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f7d;
    case 0x10249f86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f86;
    case 0x10249f8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f8c;
    case 0x10249f98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_10249f98;
    case 0x10249fb8u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10249fb8;
    case 0x10249fd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_10249fd7;
    case 0x1024a008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_1024a008;
    case 0x1024a014u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); goto E_1024a014;
    case 0x1024a027u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); goto E_1024a027;
    case 0x1024a035u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1024a035;
    case 0x1024a039u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1024a039;
    case 0x1024a03du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1024a03d;
    case 0x1024a041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1024a041;
    case 0x1024a04au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1024a04a;
    case 0x1024a04eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1024a04e;
    case 0x1024a057u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1024a057;
    case 0x1024a059u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_1024a059;
    default: break;
    }

    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)((XI_GLOBAL(uint32_t, 0x10669100u))));
    t1 = (XI_GLOBAL(uint32_t, 0x10669100u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-56));
    eax = 0u;
    ecx = 0xeu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (xi_ld8(XI_PTR(unsigned char *, t1 + 4u)) == 0u)
    {
        loc_54 = in_ebx;
        loc_58 = in_ebp;
        loc_5c = in_esi;
        loc_60 = in_edi;
    }
    else
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t1 + 4u));
        edi = t1 + 4u;
        loc_4c = t1;
    E_10249e56: ;
        xi_st32(pnx_sp0 + (-80), (uint32_t)((XI_GLOBAL(uint32_t, 0x106690fcu))));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106690fcu)))) == 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106690fcu));
            edx = (XI_GLOBAL(uint32_t, 0x106690fcu));
            loc_50 = (XI_GLOBAL(uint32_t, 0x106690fcu));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106690fcu));
            edx = (XI_GLOBAL(uint32_t, 0x106690fcu));
    E_10249e66: ;
            ecx = edx + 0x108u;
L_10249e6c: ;
    E_10249e6c: ;
            if (eax >= ecx) goto L_10249e7a;
    E_10249e70: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + 0xcu)) != 0u)
            {
                eax = eax + 0xcu;
                goto L_10249e6c;
            }
            eax = eax + 0xcu;
L_10249e7a: ;
    E_10249e7a: ;
            xi_st32(pnx_sp0 + (-80), (uint32_t)(eax));
            loc_50 = eax;
        }
    E_10249e7e: ;
        if (eax < edx + 0x108u)
        {
            edx = edx + 0x108u;
        }
        else
        {
            edx = edx + 0x108u;
    E_10249e88: ;
            *out_eax = eax;
            { *out_edx = edx; t2 = sound_cache_evict(XI_CAST(unsigned char *, ecx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x64u), &pnx_callee_eax, out_ecx, out_edx); }
            t3 = (*out_ecx);
            t4 = (*out_edx);
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t2));
            eax = t2;
            ecx = t3;
            edx = t4;
            loc_4c = xi_ld32(pnx_sp0 + (-76));
            loc_50 = t2;
        }
    E_10249e91: ;
        if (eax == 0u)
        {
            loc_54 = in_ebx;
            loc_58 = in_ebp;
            loc_5c = in_esi;
            loc_60 = in_edi;
        }
        else
        {
    E_10249e99: ;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x104u));
            *out_eax = eax;
            { xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); *out_edx = edx; t5 = Allocator_Generic(0x104u, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx); }
            t6 = (*out_ecx);
            t7 = (*out_edx);
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x30u));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t5));
            { xi_st32(pnx_sp0 + (-100), (uint32_t)(0x104u)); xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi)); pnx_callee_eax = (*out_eax); *out_edx = t7; t8 = Allocator_Generic(0x30u, (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx); }
            t9 = (*out_ecx);
            t10 = (*out_edx);
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t8));
            if (t5 == 0u)
            {
                eax = t8;
                ecx = t9;
                edx = t10;
                ebx = t5;
                ebp = t8;
                goto L_1024a035;
            }
            eax = t8;
            ecx = t9;
            edx = t10;
            ebx = t5;
            ebp = t8;
            loc_48 = t8;
    E_10249ec1: ;
            if (ebp == 0u) goto L_1024a035;
            esi = 0u;
L_10249ec9: ;
    E_10249ec9: ;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x104u));
            *out_eax = eax;
            { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t11 = Allocator_Generic(0x104u, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx); }
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u), (uint32_t)(t11));
            if ((int32_t)(esi + 1u) < 16)
            {
                eax = t11;
                ecx = t12;
                edx = t13;
                esi = esi + 1u;
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                goto L_10249ec9;
            }
            eax = t11;
            ecx = t12;
            edx = t13;
    E_10249ee0: ;
            ebp = 0u;
            loc_4c = xi_ld32(pnx_sp0 + (-76));
L_10249ee2: ;
    E_10249ee2: ;
            if (xi_ld32(XI_PTR(unsigned char *, ebp * 4u + pnx_sp0_src - 0x40u)) == 0u)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + pnx_sp0_src - 0x40u));
            }
            else
            {
                esi = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + pnx_sp0_src - 0x40u));
    E_10249eea: ;
                if (xi_ld32(XI_PTR(unsigned char *, loc_4c)) != 0u)
                {
                    eax = loc_4c;
    E_10249f1b: ;
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x10388c94u));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(esi));
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = arg1;
                    { xi_st32(pnx_sp0 + (-104), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1)); xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); pnx_callee_eax = (*out_eax); t20 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10388c94u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                    t21 = (*out_ecx);
                    t22 = (*out_edx);
                    eax = t20;
                    ecx = t21;
                    edx = t22;
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
                else
                {
    E_10249ef3: ;
                    q14 = (int64_t)cow_muls(0x10624dd3u, arg1);
                    xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1));
                    t15 = (uint32_t)((int32_t)cow_qhi(q14) >> 6u);
                    t16 = t15 + (t15 >> 0x1fu);
                    xi_st32(pnx_sp0 + (-104), (uint32_t)(t16));
                    xi_st32(pnx_sp0 + (-108), (uint32_t)(edi));
                    xi_st32(pnx_sp0 + (-112), (uint32_t)(0x10388ca4u));
                    xi_st32(pnx_sp0 + (-116), (uint32_t)(esi));
                    *out_ebx = ebx;
                    *out_eax = (uint32_t)(q14);
                    *out_ecx = t15 >> 0x1fu;
                    *out_edx = t16;
                    { xi_st32(pnx_sp0 + (-108), (uint32_t)(edi)); xi_st32(pnx_sp0 + (-104), (uint32_t)(t16)); xi_st32(pnx_sp0 + (-100), (uint32_t)(arg1)); pnx_callee_eax = (*out_eax); t17 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), esi, 0x10388ca4u, (*out_ebp), (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x78u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
                    t18 = (*out_ecx);
                    t19 = (*out_edx);
                    eax = t17;
                    ecx = t18;
                    edx = t19;
                    loc_4c = xi_ld32(pnx_sp0 + (-76));
                }
            }
    E_10249f2f: ;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0x1034f2d0u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); xi_st32(pnx_sp0 + (-88), (uint32_t)(xi_ld32(pnx_sp0 + (-88)))); pnx_callee_eax = (*out_eax); t23 = (fn_1031201e(esi, 0x1034f2d0u, (pnx_sp0_src - 0x6cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t24 = (*out_ecx);
            t25 = (*out_edx);
            if (t23 != 0u)
            {
                ecx = t24;
                ebx = t23;
                goto L_10249f5f;
            }
            eax = t23;
            ecx = t24;
            edx = t25;
            ebx = t23;
    E_10249f43: ;
            t26 = xi_ld32(pnx_sp0 + (-76)) + 0x108u;
            xi_st32(pnx_sp0 + (-76), (uint32_t)(t26));
            if ((int32_t)(ebp + 1u) < 16)
            {
                ebp = ebp + 1u;
                edi = edi + 0x108u;
                loc_4c = t26;
                goto L_10249ee2;
            }
    E_10249f5d: ;
L_10249f73: ;
    E_10249f73: ;
            esi = 0u;
L_10249f75: ;
    E_10249f75: ;
            if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + pnx_sp0_src - 0x40u));
    E_10249f7d: ;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
                *out_eax = eax;
                t28 = operator_delete(eax, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx);
                t29 = (*out_ecx);
                t30 = (*out_edx);
                eax = t28;
                ecx = t29;
                edx = t30;
            }
    E_10249f86: ;
            if ((int32_t)(esi + 1u) < 16)
            {
                esi = esi + 1u;
                goto L_10249f75;
            }
    E_10249f8c: ;
            if (ebx == 0u)
            {
                ebp = xi_ld32(pnx_sp0 + (-72));
                goto L_1024a027;
            }
            ebp = xi_ld32(pnx_sp0 + (-72));
    E_10249f98: ;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0x30u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-112), (uint32_t)(ebp));
            { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); pnx_callee_eax = (*out_eax); *out_edx = edx; (fn_103121bf(ebp, 1u, 0x30u, ebx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x74u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t31 = (*out_edx);
            esi = ebp;
            edi = 0x10388c8cu;
            ecx = 7u;
            cf = 0u;
            pf = PARITY(0u);
            af = 0u;
            zf = 1u;
            sf = 0u;
            of = 0u;
            while (ecx) { { uint8_t a = xi_ld8(XI_PTR(unsigned char *, esi)), b = xi_ld8(XI_PTR(unsigned char *, edi)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (!zf) break; }
            if (!zf)
            {
                eax = 0u;
                edx = t31;
                goto L_1024a008;
            }
            edx = t31;
    E_10249fb8: ;
            t32 = (xi_ld32(XI_PTR(unsigned char *, ebp + 8u)) + 3u) >> 2u << 2u;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(t32));
            *out_eax = 0u;
            { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); pnx_callee_eax = (*out_eax); *out_edx = edx; t33 = Allocator_Generic(t32, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, out_edx); }
            t34 = (*out_ecx);
            t35 = (*out_edx);
            t36 = xi_ld32(pnx_sp0 + (-80));
            xi_st32(XI_PTR(unsigned char *, t36), (uint32_t)(t33));
            if (t33 == 0u)
            {
                eax = t33;
                ecx = t34;
                edx = t35;
                goto L_1024a008;
            }
            eax = t33;
            ecx = t34;
            edx = t35;
            esi = t36;
    E_10249fd7: ;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-108), (uint32_t)(ebx));
            *out_ecx = ecx;
            { pnx_callee_eax = (*out_eax); *out_edx = edx; (fn_10313d30(ebx, 0u, 0u, (pnx_sp0_src - 0x70u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t37 = (*out_ecx);
            xi_st32(pnx_sp0 + (-112), (uint32_t)(ebx));
            t38 = xi_ld32(XI_PTR(unsigned char *, ebp + 8u));
            xi_st32(pnx_sp0 + (-116), (uint32_t)(t38));
            xi_st32(pnx_sp0 + (-120), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-124), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi))));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi));
            *out_ecx = t37;
            t39 = xi_ld32(XI_PTR(unsigned char *, esi));
            { xi_st32(pnx_sp0 + (-108), (uint32_t)(xi_ld32(pnx_sp0 + (-108)))); xi_st32(pnx_sp0 + (-104), (uint32_t)(0u)); pnx_callee_eax = (*out_eax); *out_edx = t38; t40 = (fn_103121bf(t39, 1u, t38, ebx, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x80u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
            t41 = (*out_ecx);
            t42 = (*out_edx);
            *out_edx = t42;
            t43 = se_open_wave_file_shared_step();
            t44 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi + 8u), (uint32_t)(1u));
            xi_st32(XI_PTR(unsigned char *, esi + 4u), (uint32_t)(arg1));
            eax = t43;
            ecx = arg1;
            edx = t44;
L_1024a014: ;
    E_1024a014: ;
            xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
            *out_edi = edi;
            *out_eax = eax;
            *out_ecx = ecx;
            { xi_st32(pnx_sp0 + (-96), (uint32_t)(xi_ld32(pnx_sp0 + (-96)))); xi_st32(pnx_sp0 + (-92), (uint32_t)(xi_ld32(pnx_sp0 + (-92)))); t45 = fn_10311f70(XI_CAST(unsigned char *, (*out_ecx)), ebx, (*out_edi), edx, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx); }
            t46 = (*out_ecx);
            t47 = (*out_edx);
            eax = t45;
            ecx = t46;
            edx = t47;
            ebx = xi_ld32(pnx_sp0 + (-68));
            ebp = xi_ld32(pnx_sp0 + (-72));
L_1024a03d: ;
    E_1024a03d: ;
            if (ebx != 0u)
            {
    E_1024a041: ;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(ebx));
                *out_eax = eax;
                t48 = operator_delete(ebx, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx);
                t49 = (*out_ecx);
                t50 = (*out_edx);
                eax = t48;
                ecx = t49;
                edx = t50;
            }
    E_1024a04a: ;
            if (ebp != 0u)
            {
    E_1024a04e: ;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(ebp));
                operator_delete(ebp, (pnx_sp0_src - 0x68u), &pnx_callee_eax, out_ecx);
            }
    E_1024a057: ;
            eax = esi;
            loc_54 = xi_ld32(pnx_sp0 + (-84));
            loc_58 = xi_ld32(pnx_sp0 + (-88));
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
        }
    }
    E_1024a059: ;
    *out_ebx = loc_54;
    *out_esi = loc_5c;
    *out_edi = loc_60;
    *out_ebp = loc_58;
    return eax;
L_10249f5f: ;
    E_10249f5f: ;
    eax = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + pnx_sp0_src - 0x40u));
    edx = xi_ld32(pnx_sp0 + (-68)) - xi_ld32(XI_PTR(unsigned char *, ebp * 4u + pnx_sp0_src - 0x40u));
L_10249f69: ;
    E_10249f69: ;
    t27 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax + edx), (uint8_t)((uint8_t)t27));
    if ((uint8_t)t27 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t27;
        goto L_10249f69;
    }
    ecx = (ecx & 0xffffff00u) | t27;
    goto L_10249f73;
L_1024a008: ;
    E_1024a008: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    esi = 0u;
    goto L_1024a014;
L_1024a027: ;
    E_1024a027: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    ebx = xi_ld32(pnx_sp0 + (-68));
L_1024a039: ;
    E_1024a039: ;
    esi = 0u;
    goto L_1024a03d;
L_1024a035: ;
    E_1024a035: ;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    goto L_1024a039;
    return 0u;
}
