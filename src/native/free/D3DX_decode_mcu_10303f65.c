/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10303f65.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_decode_mcu_10303f65.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"
#include "D3DX_jpeg_huff_decode_10303e1d.h"

uint32_t D3DX_decode_mcu(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[192];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 152;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_4;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10303f7eu: in_eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); goto E_10303f7e;
    case 0x10303f84u: in_eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-92)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-92)); goto E_10303f84;
    case 0x10303f93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10303f93;
    case 0x10303f96u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303f96;
    case 0x10303fd9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-100)); in_esi = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-100)); *out_esi = xi_ld32(pnx_sp0 + (-96)); goto E_10303fd9;
    case 0x10303fe2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303fe2;
    case 0x10304019u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304019;
    case 0x10304031u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304031;
    case 0x1030403cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030403c;
    case 0x10304041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304041;
    case 0x1030405cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030405c;
    case 0x1030406bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030406b;
    case 0x1030406eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030406e;
    case 0x1030408au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030408a;
    case 0x10304090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304090;
    case 0x10304094u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304094;
    case 0x10304098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304098;
    case 0x103040afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_103040af;
    case 0x103040b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103040b5;
    case 0x103040dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103040df;
    case 0x103040e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103040e9;
    case 0x103040ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103040eb;
    case 0x103040f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103040f5;
    case 0x10304112u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304112;
    case 0x10304115u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304115;
    case 0x1030411au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030411a;
    case 0x10304132u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304132;
    case 0x1030413du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030413d;
    case 0x10304145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304145;
    case 0x10304160u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304160;
    case 0x1030416cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030416c;
    case 0x1030416fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030416f;
    case 0x10304189u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304189;
    case 0x1030418fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030418f;
    case 0x1030419cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030419c;
    case 0x103041a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103041a3;
    case 0x103041bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_103041ba;
    case 0x103041c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103041c0;
    case 0x103041e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103041e0;
    case 0x103041eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103041ea;
    case 0x103041ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103041ec;
    case 0x103041ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103041ff;
    case 0x10304208u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304208;
    case 0x1030420bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030420b;
    case 0x10304218u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304218;
    case 0x1030421du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030421d;
    case 0x10304224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304224;
    case 0x10304229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304229;
    case 0x10304241u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304241;
    case 0x1030424cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030424c;
    case 0x10304254u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304254;
    case 0x1030426fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030426f;
    case 0x1030427bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030427b;
    case 0x1030427eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030427e;
    case 0x10304298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304298;
    case 0x1030429eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030429e;
    case 0x103042a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103042a8;
    case 0x103042afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103042af;
    case 0x103042c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_103042c2;
    case 0x103042c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103042c8;
    case 0x103042ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103042cc;
    case 0x103042d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103042d1;
    case 0x103042d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103042d4;
    case 0x103042e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103042e1;
    case 0x103042fau: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103042fa;
    case 0x10304329u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304329;
    case 0x1030432bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030432b;
    case 0x1030432eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030432e;
    default: break;
    }
E_10303f65:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebx));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (252)) == 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (404));
        loc_4 = in_ebp;
        loc_5c = in_ebx;
        goto L_10303f96;
    }
    ebx = xi_ld32(XI_PTR(unsigned char *, arg1) + (404));
E_10303f7e:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (48)) != 0u)
    {
        loc_4 = in_ebp;
        loc_5c = in_ebx;
        goto L_10303f96;
    }
E_10303f84:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    *out_eax = in_eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-124), xi_ld32(pnx_sp0 + (-60)));
    t1 = pnx_gcall(0x10303f07u, 0x0u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))));
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_5c = in_ebx;
        goto L_1030432b;
    }
E_10303f93:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
L_10303f96: ;
E_10303f96:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(ebx + 0x18u));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (4));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (316));
    esi = ebx + 0x20u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t3));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (376));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
    t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    t8 = xi_ld32(XI_PTR(unsigned char *, ebx) + (16));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    if ((int32_t)t5 <= 0)
    {
        eax = t7;
        edx = t8;
        loc_60 = in_esi;
        loc_64 = in_edi;
        loc_54 = t3;
        loc_58 = t4;
        loc_50 = t6;
        goto L_103042fa;
    }
    eax = t7;
    edx = t8;
    loc_54 = t3;
    loc_58 = t4;
    loc_50 = t6;
E_10303fd9:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1 + 0x140u));
    loc_10 = 0u;
    loc_60 = in_esi;
    loc_64 = in_edi;
    loc_14 = arg1 + 0x140u;
L_10303fe2: ;
E_10303fe2:
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2 + loc_10 * 4u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t9));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) * 4u + 0x124u))) + (20)) * 4u + 0x34u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t10));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_14) + (0))));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) * 4u + 0x124u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) * 4u + 0x124u))) + (24)) * 4u + 0x44u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
    if ((int32_t)eax >= 8)
    {
        edi = t11;
        cf = eax < 8u;
        pf = PARITY((uint8_t)(eax - 8u));
        zf = eax == 8u;
        sf = (int32_t)(eax - 8u) < 0;
        of = ((eax ^ 8u) & (eax ^ eax - 8u)) >> 0x1fu;
        loc_1c = t9;
        loc_8 = t10;
        loc_20 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
        loc_18 = t11;
        loc_c = t12;
        goto L_10304041;
    }
    ecx = t12;
    edi = t11;
    loc_1c = t9;
    loc_8 = t10;
    loc_20 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
    loc_18 = t11;
    loc_c = t12;
E_10304019:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-100)));
    t13 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, 0u, edi, edx, esi, ebx, edi, edx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        edx = t14;
        goto L_1030432e;
    }
E_10304031:
    if ((int32_t)xi_ld32(pnx_sp0 + (-64)) >= 8)
    {
        eax = xi_ld32(pnx_sp0 + (-64));
        edx = xi_ld32(pnx_sp0 + (-76));
        cf = xi_ld32(pnx_sp0 + (-64)) < 8u;
        pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-64)) - 8u));
        zf = xi_ld32(pnx_sp0 + (-64)) == 8u;
        sf = (int32_t)(xi_ld32(pnx_sp0 + (-64)) - 8u) < 0;
        of = ((xi_ld32(pnx_sp0 + (-64)) ^ 8u) & (xi_ld32(pnx_sp0 + (-64)) ^ xi_ld32(pnx_sp0 + (-64)) - 8u)) >> 0x1fu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10304041;
    }
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
E_1030403c:
    ecx = 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1030406e: ;
E_1030406e:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-92)));
    t15 = D3DX_jpeg_huff_decode(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, loc_8, ecx, edx, esi, ebx, esi, eax, ecx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((int32_t)t15 < 0)
    {
        eax = t15;
        edx = t17;
        goto L_1030432e;
    }
    ecx = t16;
    esi = t15;
E_1030408a:
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_10304090: ;
E_10304090:
    if (esi == 0u) goto L_103040eb;
E_10304094:
    if ((int32_t)eax >= (int32_t)esi) goto L_103040b5;
E_10304098:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t18 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, esi, edi, edx, esi, ebx, edi, edx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t19 = (*out_edx);
    if ((uint8_t)t18 == 0u)
    {
        eax = t18;
        edx = t19;
        goto L_1030432e;
    }
E_103040af:
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_103040b5: ;
E_103040b5:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    t20 = 1u << (esi & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t20 - 1u));
    if ((int32_t)(t20 - 1u & (uint32_t)((int32_t)edx >> ((eax - esi & 0x1fu) < 0x20u ? eax - esi & 0x1fu : 0x1fu))) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10349228u + esi * 4u)))
    {
        ecx = t20 - 1u & (uint32_t)((int32_t)edx >> ((eax - esi & 0x1fu) < 0x20u ? eax - esi & 0x1fu : 0x1fu));
        eax = eax - esi;
        edi = loc_18;
E_103040e9:
        esi = ecx;
    }
    else
    {
        ecx = t20 - 1u & (uint32_t)((int32_t)edx >> ((eax - esi & 0x1fu) < 0x20u ? eax - esi & 0x1fu : 0x1fu));
        eax = eax - esi;
        esi = esi << 2u;
        edi = loc_18;
E_103040df:
        esi = ecx + xi_ld32(XI_PTR(unsigned char *, 0x10349268u + esi));
    }
L_103040eb: ;
E_103040eb:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (48)) == 0u) goto L_1030421d;
E_103040f5:
    xi_st32(XI_PTR(unsigned char *, loc_20 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(esi + xi_ld32(XI_PTR(unsigned char *, loc_20 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))))));
    xi_st16(XI_PTR(unsigned char *, loc_1c) + (0), (uint16_t)((uint16_t)xi_ld32(XI_PTR(unsigned char *, loc_20 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))))));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (36)) <= 1)
    {
        ecx = 1u;
        goto L_1030421d;
    }
E_10304112:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    ecx = 1u;
    loc_8 = 1u;
L_10304115: ;
E_10304115:
    if ((int32_t)eax >= 8)
    {
        cf = eax < 8u;
        pf = PARITY((uint8_t)(eax - 8u));
        zf = eax == 8u;
        sf = (int32_t)(eax - 8u) < 0;
        of = ((eax ^ 8u) & (eax ^ eax - 8u)) >> 0x1fu;
        goto L_10304145;
    }
E_1030411a:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t21 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, 0u, edi, edx, esi, ebx, edi, edx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    if ((uint8_t)t21 == 0u)
    {
        eax = t21;
        edx = t22;
        goto L_1030432e;
    }
E_10304132:
    if ((int32_t)xi_ld32(pnx_sp0 + (-64)) >= 8)
    {
        eax = xi_ld32(pnx_sp0 + (-64));
        edx = xi_ld32(pnx_sp0 + (-76));
        cf = xi_ld32(pnx_sp0 + (-64)) < 8u;
        pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-64)) - 8u));
        zf = xi_ld32(pnx_sp0 + (-64)) == 8u;
        sf = (int32_t)(xi_ld32(pnx_sp0 + (-64)) - 8u) < 0;
        of = ((xi_ld32(pnx_sp0 + (-64)) ^ 8u) & (xi_ld32(pnx_sp0 + (-64)) ^ xi_ld32(pnx_sp0 + (-64)) - 8u)) >> 0x1fu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10304145;
    }
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
E_1030413d:
    ecx = xi_ld32(pnx_sp0 + (-12));
    esi = 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1030416f: ;
E_1030416f:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-92)));
    t23 = D3DX_jpeg_huff_decode(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, ecx, esi, edx, esi, ebx, esi, eax, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t24 = (*out_edx);
    if ((int32_t)t23 < 0)
    {
        eax = t23;
        edx = t24;
        goto L_1030432e;
    }
    edi = t23;
E_10304189:
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1030418f: ;
E_1030418f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi & 0xfu));
    if ((edi & 0xfu) == 0u)
    {
        ecx = (uint32_t)((int32_t)edi >> 4u);
        goto L_103041ff;
    }
    ecx = (uint32_t)((int32_t)edi >> 4u);
    loc_20 = edi & 0xfu;
    edi = edi & 0xfu;
E_1030419c:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + loc_8));
    if ((int32_t)eax >= (int32_t)edi)
    {
        loc_8 = ecx + loc_8;
        goto L_103041c0;
    }
    loc_8 = ecx + loc_8;
E_103041a3:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t25 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, edi, edi, edx, esi, ebx, edi, edx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_edx);
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        edx = t26;
        goto L_1030432e;
    }
E_103041ba:
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_103041c0: ;
E_103041c0:
    if ((int32_t)((1u << (edi & 0x1fu)) - 1u & (uint32_t)((int32_t)edx >> ((eax - edi & 0x1fu) < 0x20u ? eax - edi & 0x1fu : 0x1fu))) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10349228u + loc_20 * 4u)))
    {
        esi = (1u << (edi & 0x1fu)) - 1u & (uint32_t)((int32_t)edx >> ((eax - edi & 0x1fu) < 0x20u ? eax - edi & 0x1fu : 0x1fu));
        eax = eax - edi;
E_103041ea:
        ecx = esi;
    }
    else
    {
        ecx = loc_20 << 2u;
        esi = (1u << (edi & 0x1fu)) - 1u & (uint32_t)((int32_t)edx >> ((eax - edi & 0x1fu) < 0x20u ? eax - edi & 0x1fu : 0x1fu));
        eax = eax - edi;
E_103041e0:
        ecx = esi + xi_ld32(XI_PTR(unsigned char *, 0x10349268u + ecx));
    }
E_103041ec:
    xi_st16(XI_PTR(unsigned char *, loc_1c + xi_ld32(XI_PTR(unsigned char *, 0x10348738u + loc_8 * 4u)) * 2u), (uint16_t)((uint16_t)ecx));
L_1030420b: ;
E_1030420b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    if ((int32_t)(loc_8 + 1u) < 64)
    {
        loc_8 = loc_8 + 1u;
        goto L_10304115;
    }
E_10304218:
L_103042e1: ;
E_103042e1:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 4u));
    if ((int32_t)(loc_10 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (316)))
    {
        loc_10 = loc_10 + 1u;
        loc_14 = loc_14 + 4u;
        goto L_10303fe2;
    }
L_103042fa: ;
E_103042fa:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (0), (uint32_t)(loc_58));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (4), (uint32_t)(loc_54));
    xi_st32(XI_PTR(unsigned char *, arg1) + (376), (uint32_t)(loc_50));
    xi_st32(XI_PTR(unsigned char *, ebx) + (48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (48)) - 1u));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48));
    edi = ebx + 0x20u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, ebx) + (20), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    eax = (eax & 0xffffff00u) | 1u;
L_10304329: ;
E_10304329:
    esi = loc_60;
    edi = loc_64;
L_1030432b: ;
E_1030432b:
    *out_ebx = loc_5c;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10304041: ;
E_10304041:
    if (xi_ld32(XI_PTR(unsigned char *, loc_8 + (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u)) == 0u) goto L_1030406b;
    ecx = xi_ld32(XI_PTR(unsigned char *, loc_8 + (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u));
    esi = (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu));
E_1030405c:
    eax = eax - ecx;
    ecx = loc_8;
    esi = xi_ld8(XI_PTR(unsigned char *, esi + loc_8 + 0x4d4u));
    goto L_10304090;
L_1030406b: ;
E_1030406b:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(9u));
    ecx = 9u;
    goto L_1030406e;
L_10304145: ;
E_10304145:
    if (xi_ld32(XI_PTR(unsigned char *, loc_c + (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u)) == 0u)
    {
        ecx = loc_c;
        goto L_1030416c;
    }
    ecx = loc_c;
    esi = (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu));
    edi = xi_ld32(XI_PTR(unsigned char *, loc_c + (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u));
E_10304160:
    eax = eax - edi;
    edi = xi_ld8(XI_PTR(unsigned char *, ecx + esi + 0x4d4u));
    goto L_1030418f;
L_1030416c: ;
E_1030416c:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(9u));
    esi = 9u;
    goto L_1030416f;
L_103041ff: ;
E_103041ff:
    if (ecx != 0xfu) goto L_103042e1;
E_10304208:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + loc_8));
    loc_8 = ecx + loc_8;
    goto L_1030420b;
L_1030421d: ;
E_1030421d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    loc_8 = 1u;
L_10304224: ;
E_10304224:
    if ((int32_t)eax >= 8)
    {
        cf = eax < 8u;
        pf = PARITY((uint8_t)(eax - 8u));
        zf = eax == 8u;
        sf = (int32_t)(eax - 8u) < 0;
        of = ((eax ^ 8u) & (eax ^ eax - 8u)) >> 0x1fu;
        goto L_10304254;
    }
E_10304229:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-100)));
    t27 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, 0u, edi, edx, esi, ebx, edi, edx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        eax = t27;
        edx = t28;
        goto L_1030432e;
    }
E_10304241:
    if ((int32_t)xi_ld32(pnx_sp0 + (-64)) >= 8)
    {
        eax = xi_ld32(pnx_sp0 + (-64));
        edx = xi_ld32(pnx_sp0 + (-76));
        cf = xi_ld32(pnx_sp0 + (-64)) < 8u;
        pf = PARITY((uint8_t)(xi_ld32(pnx_sp0 + (-64)) - 8u));
        zf = xi_ld32(pnx_sp0 + (-64)) == 8u;
        sf = (int32_t)(xi_ld32(pnx_sp0 + (-64)) - 8u) < 0;
        of = ((xi_ld32(pnx_sp0 + (-64)) ^ 8u) & (xi_ld32(pnx_sp0 + (-64)) ^ xi_ld32(pnx_sp0 + (-64)) - 8u)) >> 0x1fu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_10304254;
    }
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
E_1030424c:
    ecx = xi_ld32(pnx_sp0 + (-12));
    esi = 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1030427e: ;
E_1030427e:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-92)));
    t29 = D3DX_jpeg_huff_decode(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, ecx, esi, edx, esi, ebx, esi, eax, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t30 = (*out_edx);
    if ((int32_t)t29 < 0)
    {
        eax = t29;
        edx = t30;
        goto L_1030432e;
    }
    esi = t29;
E_10304298:
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1030429e: ;
E_1030429e:
    if ((esi & 0xfu) == 0u)
    {
        ecx = (uint32_t)((int32_t)esi >> 4u);
        goto L_103042cc;
    }
    ecx = (uint32_t)((int32_t)esi >> 4u);
    esi = esi & 0xfu;
E_103042a8:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + loc_8));
    if ((int32_t)eax >= (int32_t)esi)
    {
        loc_8 = ecx + loc_8;
        goto L_103042c8;
    }
    loc_8 = ecx + loc_8;
E_103042af:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-100)));
    t31 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), edx, eax, esi, edi, edx, esi, ebx, edi, edx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t32 = (*out_ecx);
    t33 = (*out_edx);
    if ((uint8_t)t31 == 0u)
    {
        eax = t31;
        edx = t33;
        goto L_1030432e;
    }
    ecx = t32;
E_103042c2:
    eax = xi_ld32(pnx_sp0 + (-64));
    edx = xi_ld32(pnx_sp0 + (-76));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_103042c8: ;
E_103042c8:
    eax = eax - esi;
L_103042d4: ;
E_103042d4:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    if ((int32_t)(loc_8 + 1u) < 64)
    {
        loc_8 = loc_8 + 1u;
        goto L_10304224;
    }
    goto L_103042e1;
L_10304254: ;
E_10304254:
    if (xi_ld32(XI_PTR(unsigned char *, loc_c + (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u)) == 0u)
    {
        ecx = loc_c;
        goto L_1030427b;
    }
    ecx = loc_c;
    esi = (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu));
    edi = xi_ld32(XI_PTR(unsigned char *, loc_c + (uint8_t)(uint32_t)((int32_t)edx >> ((eax - 8u & 0x1fu) < 0x20u ? eax - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u));
E_1030426f:
    eax = eax - edi;
    esi = xi_ld8(XI_PTR(unsigned char *, ecx + esi + 0x4d4u));
    goto L_1030429e;
L_1030427b: ;
E_1030427b:
    xi_st32(pnx_sp0 + (-104), (uint32_t)(9u));
    esi = 9u;
    goto L_1030427e;
L_103042cc: ;
E_103042cc:
    if (ecx != 0xfu) goto L_103042e1;
E_103042d1:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx + loc_8));
    loc_8 = ecx + loc_8;
    goto L_103042d4;
L_1030432e: ;
E_1030432e:
    eax = eax & 0xffffff00u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    goto L_10304329;
    return eax;
}
