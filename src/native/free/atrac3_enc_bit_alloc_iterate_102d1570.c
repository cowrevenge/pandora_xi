/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d1570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_bit_alloc_iterate_102d1570.h"
#include "atrac3_enc_copy_channel_state_102d1a70.h"
#include "atrac3_enc_gain_points_count_102d1c50.h"

uint32_t atrac3_enc_bit_alloc_iterate(uint32_t pnx_entry, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t af;
    uint32_t cf;
    double d20;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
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
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102d15c4u: edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102d15c4;
    case 0x102d15cau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-88)); in_esi = xi_ld32(pnx_sp0 + (-84)); in_ebp = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_44 = xi_ld32(pnx_sp0 + (-68)); *out_ebp = xi_ld32(pnx_sp0 + (-80)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-84)); goto E_102d15ca;
    case 0x102d15e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d15e3;
    case 0x102d1600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1600;
    case 0x102d161fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d161f;
    case 0x102d162au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d162a;
    case 0x102d163eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d163e;
    case 0x102d1640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1640;
    case 0x102d1653u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1653;
    case 0x102d1658u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1658;
    case 0x102d166cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d166c;
    case 0x102d1674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1674;
    case 0x102d167cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d167c;
    case 0x102d168au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d168a;
    case 0x102d16b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d16b8;
    case 0x102d16eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d16ee;
    case 0x102d16f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d16f4;
    case 0x102d16ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; goto E_102d16ff;
    case 0x102d1730u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1730;
    case 0x102d173au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d173a;
    case 0x102d173fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d173f;
    case 0x102d1748u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1748;
    case 0x102d1754u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1754;
    case 0x102d175bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d175b;
    case 0x102d176fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d176f;
    case 0x102d1779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1779;
    case 0x102d17b2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d17b2;
    case 0x102d17d4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d17d4;
    case 0x102d17f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d17f6;
    case 0x102d17ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d17ff;
    case 0x102d1815u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102d1815;
    case 0x102d181bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d181b;
    case 0x102d184cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d184c;
    case 0x102d185du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d185d;
    case 0x102d1886u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1886;
    case 0x102d188au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d188a;
    case 0x102d189au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d189a;
    case 0x102d18a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_30 = xi_ld32(pnx_sp0 + (-48)); goto E_102d18a3;
    case 0x102d18bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d18ba;
    case 0x102d18c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d18c2;
    case 0x102d18c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d18c6;
    case 0x102d18e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d18e0;
    case 0x102d18e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d18e4;
    case 0x102d18ecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d18ec;
    case 0x102d18f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d18f1;
    case 0x102d18fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d18fd;
    case 0x102d1907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1907;
    case 0x102d1925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1925;
    case 0x102d1951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1951;
    case 0x102d199eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d199e;
    case 0x102d19a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d19a0;
    case 0x102d19a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d19a6;
    case 0x102d19a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d19a8;
    case 0x102d19acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d19ac;
    case 0x102d19beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102d19be;
    case 0x102d19f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102d19f1;
    case 0x102d19f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d19f5;
    case 0x102d19fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d19fb;
    case 0x102d1a37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1a37;
    case 0x102d1a41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1a41;
    case 0x102d1a4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); goto E_102d1a4a;
    default: break;
    }
E_102d1570:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    t1 = arg_0x4;
    t2 = (uint32_t)(uintptr_t)(arg_0xc);
    edi = (uint32_t)(uintptr_t)(arg_0xc) + 0x110u;
    eax = 0u;
    ecx = 0x86u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, t2) + (292), (uint32_t)(3u));
    xi_st32(XI_PTR(unsigned char *, t2) + (288), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(8u));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    if (t1 >= 0x44cu)
    {
        ebx = t2;
        ebp = 0u;
        loc_44 = 0u;
    }
    else
    {
        ebx = t2;
E_102d15c4:
        xi_st32(pnx_sp0 + (-68), (uint32_t)(8u));
        ebp = 8u;
        loc_44 = 8u;
    }
E_102d15ca:
    t3 = ebp * 4u + ebx + 0x80u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t3));
    t4 = arg_0x8 - 0x10344dc8u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t4));
    eax = 0u;
    esi = t3;
    loc_4c = in_ebx;
    loc_50 = in_ebp;
    loc_54 = in_esi;
    loc_58 = in_edi;
    loc_3c = 8u;
    loc_48 = 0u;
    loc_40 = 0u;
    loc_34 = t3;
    loc_2c = t4;
L_102d15e3: ;
E_102d15e3:
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x10344ac0u + ebp * 4u));
    arg_0x8 = (uint32_t)(t5);
    if ((int32_t)eax > (int32_t)(0x40u - (uint32_t)((int32_t)t5 >> 4u)))
    {
        ecx = (uint32_t)((int32_t)t5 >> 4u);
        edx = 0x40u - (uint32_t)((int32_t)t5 >> 4u);
        goto L_102d18e0;
    }
E_102d1600:
    if ((int32_t)(eax * 0x18u + loc_3c) > (int32_t)(arg_0x4 - 0x258u))
    {
        ecx = arg_0x4 - 0x258u;
        edx = eax * 0x18u + loc_3c;
        goto L_102d18e0;
    }
    edx = eax * 0x18u + loc_3c;
    edi = eax * 0x18u;
E_102d161f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (-128)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (-128));
E_102d162a:
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10344dc8u + ebp * 4u + loc_2c)) >= 1280)
        {
            ebp = 0x10344dc8u + ebp * 4u;
        }
        else
        {
            ebp = 0x10344dc8u + ebp * 4u;
E_102d163e:
            ecx = 0u;
        }
E_102d1640:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebp) + (0))));
        if (arg_0x8 != 0x20u)
        {
            loc_30 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
            ebp = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, ebp) + (0)) >> 8u);
        }
        else
        {
            loc_30 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
E_102d1653:
            ebp = 1u;
        }
E_102d1658:
        t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) - xi_ld32(XI_PTR(unsigned char *, 0x10344d30u + ebp * 0x20u + ecx * 4u));
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t8 = xi_ld32(XI_PTR(unsigned char *, 0x10344d30u + ebp * 0x20u + ecx * 4u));
        arg_0x8 = (uint32_t)(t6);
        if ((int32_t)(t7 - t8) >= 0)
        {
            edx = t7;
        }
        else
        {
            edx = t7;
E_102d166c:
            arg_0x8 = (uint32_t)(0u);
        }
E_102d1674:
        if ((int32_t)eax <= 0)
        {
            ecx = loc_30;
        }
        else
        {
            ecx = loc_30;
E_102d167c:
            if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, ebx + edi + 0x538u)) + 4u) > (int32_t)ecx)
            {
E_102d168a:
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(-edx));
                t9 = xi_ld32(XI_PTR(unsigned char *, ebx + edi + 0x538u)) - ecx + 4u;
                t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (-132));
                xi_st32(XI_PTR(unsigned char *, esi) + (-128), (uint32_t)(t9));
                t11 = t10 + t9 - 4u;
                xi_st32(XI_PTR(unsigned char *, esi) + (-132), (uint32_t)(t11));
                ecx = xi_ld32(XI_PTR(unsigned char *, ebx + edi + 0x538u)) + 4u;
            }
        }
E_102d16b8:
        xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
        t12 = (uint32_t)((int32_t)(xi_ld32(XI_PTR(unsigned char *, 0x10344ac0u + loc_44 * 4u)) + 8u) >> 4u);
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t12));
        t13 = xi_ld32(XI_PTR(unsigned char *, 0x10344dccu + loc_44 * 4u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(ecx));
        t14 = arg_0x8;
        xi_st32(pnx_sp0 + (-112), (uint32_t)(t14));
        *out_eax = t14;
        *out_edx = t13;
        xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-68)));
        t15 = pnx_gcall(0x102d1cd0u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_58), (uint32_t)(uintptr_t)(loc_54), (uint32_t)(uintptr_t)(loc_50), (uint32_t)(uintptr_t)(loc_4c), (uint32_t)(uintptr_t)(loc_48));
        t16 = (*out_edx);
        if ((int32_t)t15 <= 0)
        {
            edx = t16;
            ebp = loc_44;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
        }
        else
        {
            eax = t15;
E_102d16ee:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (0)) >= 0)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102d16f4:
                xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(-ecx));
                xi_st32(XI_PTR(unsigned char *, esi) + (-128), (uint32_t)(0u));
            }
E_102d16ff:
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
            t17 = (uint32_t)(uintptr_t)(arg_0xc);
            xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(0xffffffffu));
            t18 = ebx + t17 * 0x18u + 0x540u;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
            t19 = ebx + edi + 0x538u;
            arg_0x8 = (uint32_t)(t19);
            eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            edx = t17;
            loc_30 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36));
            loc_38 = t18;
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102d1730: ;
E_102d1730:
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, eax) + (0)) <= 1020)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            }
            else
            {
E_102d173a:
                ecx = 0x3fcu;
            }
E_102d173f:
            if ((int32_t)edx <= 0)
            {
                ebp = 4u;
            }
            else
            {
E_102d1748:
                if (xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0)) + 4u != ecx)
                {
                    ebp = 4u;
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0)) + 4u;
E_102d1754:
                    edx = ebx + ecx * 4u + 0xc8cu;
                    ebp = 4u;
L_102d175b: ;
E_102d175b:
                    d20 = fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-16)));
                    if ((xi_fsw(fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))), d20, (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_102d1779;
                    eax = xi_fsw(fabs((double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))), d20, (*pnx_top), 0u, in_fswx) & 0x4100u;
E_102d176f:
                    if ((int32_t)(ebp - 1u) > 1)
                    {
                        ecx = ecx - 1u;
                        edx = edx - 4u;
                        ebp = ebp - 1u;
                        goto L_102d175b;
                    }
                    ecx = ecx - 1u;
                    ebp = ebp - 1u;
                }
            }
L_102d1779: ;
E_102d1779:
            t21 = (uint32_t)(uintptr_t)(arg_0xc) + 1u;
            arg_0xc = (uint32_t)(t21);
            t22 = arg_0x8 + 0x18u;
            arg_0x8 = (uint32_t)(t22);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_38 + 0x18u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)((int32_t)ecx >> 6u) * 0x20u + 0x128u)) < 7)
            {
                eax = (uint32_t)((int32_t)ecx >> 6u) << 5u;
                esi = (uint32_t)((int32_t)ecx >> 6u);
                edi = loc_38;
                loc_38 = loc_38 + 0x18u;
                goto L_102d17d4;
            }
            loc_38 = loc_38 + 0x18u;
E_102d17b2:
            t23 = (uint32_t)(uintptr_t)(arg_0xc) - 1u;
            t24 = arg_0x8;
            arg_0xc = (uint32_t)(t23);
            arg_0x8 = (uint32_t)(t24 - 0x18u);
            xi_st32(pnx_sp0 + (-56), (uint32_t)(loc_38 - 0x18u));
            edx = 0x18u;
            loc_38 = loc_38 - 0x18u;
L_102d188a: ;
E_102d188a:
            xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30 + 4u));
            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, loc_30) + (4)) < 0) goto L_102d18ba;
            eax = loc_30 + 4u;
            loc_30 = loc_30 + 4u;
E_102d189a:
            edx = (uint32_t)(uintptr_t)(arg_0xc);
            goto L_102d1730;
        }
L_102d18c2: ;
E_102d18c2:
        eax = (uint32_t)(uintptr_t)(arg_0xc);
        loc_4c = xi_ld32(pnx_sp0 + (-76));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
    }
E_102d18c6:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(ebp + 1u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 4u));
    if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (256)))
    {
        loc_44 = ebp + 1u;
        ebp = ebp + 1u;
        loc_34 = esi + 4u;
        esi = esi + 4u;
        goto L_102d15e3;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ebx) + (256));
    loc_44 = ebp + 1u;
L_102d18e0: ;
E_102d18e0:
    if (eax != 0u) goto L_102d18ec;
E_102d18e4:
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return eax;
L_102d17d4: ;
E_102d17d4:
    xi_st32(XI_PTR(unsigned char *, edi) + (16), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(edi));
    t25 = ebx + ecx * 4u + 0xc80u;
    xi_st32(pnx_sp0 + (-104), (uint32_t)(t25));
    *out_eax = eax;
    *out_ecx = t25;
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-56)));
    t26 = pnx_gcall(0x102d1200u, 0x0u, 0u, 0u, 0u, 12u, (uint32_t)(uintptr_t)(t25), (uint32_t)(uintptr_t)(edi), 3u, 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(loc_48), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(loc_40), (uint32_t)(uintptr_t)(loc_3c));
    t27 = (*out_ecx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t26));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != 0u)
    {
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_28 = t26;
        goto L_102d181b;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    ecx = t27;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_28 = t26;
E_102d17f6:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (16)) > 1020) goto L_102d181b;
E_102d17ff:
    t28 = xi_ld32(pnx_sp0 + (-68));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t28;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-88)));
    t29 = atrac3_enc_gain_points_count(0u, edi, t28, eax, ecx, edi, esi, &pnx_callee_ebp, &pnx_callee_edi, &pnx_callee_esi);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    if ((int32_t)t29 < 0)
    {
        eax = t29;
        ecx = t30;
        edx = t31;
        goto L_102d18a3;
    }
    loc_30 = xi_ld32(pnx_sp0 + (-48));
E_102d1815:
    esi = (uint32_t)((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (16)) >> 6u);
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_102d181b: ;
E_102d181b:
    t34 = loc_28 + xi_ld32(pnx_sp0 + (-72));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t34));
    t35 = ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (-128));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-52))) + (-128), (uint32_t)(t35));
    if (xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)((int32_t)esi >> 2u) * 4u + 0x110u)) != 0u)
    {
        loc_48 = t34;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
    else
    {
        eax = ebx + (uint32_t)((int32_t)esi >> 2u) * 4u + 0x110u;
        loc_48 = t34;
E_102d184c:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(1u));
        t36 = xi_ld32(pnx_sp0 + (-60)) + 0xcu;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t36));
        loc_3c = t36;
    }
E_102d185d:
    t37 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 0x20u + 0x128u));
    xi_st32(XI_PTR(unsigned char *, ebx + esi * 0x20u + t37 * 4u + 0x12cu), (uint32_t)(edi));
    t38 = xi_ld32(XI_PTR(unsigned char *, ebx + esi * 0x20u + 0x128u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, ebx + esi * 0x20u + 0x128u), (uint32_t)(t38));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (12)) != 0u)
    {
        edx = esi * 8u + t37;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
    }
    else
    {
        edx = esi * 8u + t37;
E_102d1886:
        t39 = xi_ld32(pnx_sp0 + (-64)) + 1u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t39));
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_40 = t39;
    }
    goto L_102d188a;
L_102d18a3: ;
E_102d18a3:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(edi));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-60)));
    pnx_gcall(0x102d14d0u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(edi), 3u, 3u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-88))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-84))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-80))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-76))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-72))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-68))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-64))));
    t32 = (*out_edx);
    t33 = (uint32_t)(uintptr_t)(arg_0xc) - 1u;
    arg_0xc = (uint32_t)(t33);
    edx = t32;
    loc_48 = xi_ld32(pnx_sp0 + (-72));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102d18ba: ;
E_102d18ba:
    ebp = xi_ld32(pnx_sp0 + (-68));
    esi = xi_ld32(pnx_sp0 + (-52));
    goto L_102d18c2;
L_102d18ec: ;
E_102d18ec:
    if (eax != 1u) goto L_102d1925;
E_102d18f1:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (1360)) < 128) goto L_102d1907;
E_102d18fd:
    if (arg_0x4 >= 0x44cu) goto L_102d1925;
L_102d1907: ;
E_102d1907:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(3u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(ebx + 0x540u));
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
    pnx_gcall(0x102d14d0u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)(ebx + 0x540u), 3u, 3u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(loc_58), (uint32_t)(uintptr_t)(loc_54), (uint32_t)(uintptr_t)(loc_50), (uint32_t)(uintptr_t)(loc_4c), (uint32_t)(uintptr_t)(loc_48), (uint32_t)(uintptr_t)(loc_44), (uint32_t)(uintptr_t)(loc_40));
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-84));
    *out_edi = xi_ld32(pnx_sp0 + (-88));
    *out_ebp = xi_ld32(pnx_sp0 + (-80));
    return 0u;
L_102d1925: ;
E_102d1925:
    t40 = loc_3c + xi_ld32(XI_PTR(unsigned char *, ebx) + (260));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t40));
    t41 = xi_ld32(XI_PTR(unsigned char *, ebx) + (260));
    xi_st32(XI_PTR(unsigned char *, ebx) + (268), (uint32_t)(1u));
    if (loc_40 == eax)
    {
        ecx = t41;
        edx = loc_40;
        esi = eax * 0x18u;
        loc_3c = t40;
        goto L_102d19fb;
    }
    edx = loc_40;
    esi = eax * 0x18u;
    loc_3c = t40;
E_102d1951:
    t42 = eax * 2u - edx * 3u;
    t43 = xi_ld32(XI_PTR(unsigned char *, ebx) + (288));
    arg_0x4 = (uint32_t)(t42);
    if ((int32_t)loc_48 < (int32_t)esi)
    {
        ecx = loc_48;
        ebp = eax * 0xcu + esi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x103cc0ccu + t43 * 8u))) + (4)) * arg_0x4 - edx * 0xcu;
        edi = eax * 0xcu + loc_48 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + t43 * 8u))) + (4)) * t42 - edx * 0xcu;
    }
    else
    {
        ebp = eax * 0xcu + esi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x103cc0ccu + t43 * 8u))) + (4)) * arg_0x4 - edx * 0xcu;
        edi = eax * 0xcu + loc_48 + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + t43 * 8u))) + (4)) * t42 - edx * 0xcu;
E_102d199e:
        ecx = esi;
    }
E_102d19a0:
    if ((int32_t)edi < (int32_t)ebp)
    {
        edx = edi;
    }
    else
    {
E_102d19a6:
        edx = ebp;
    }
E_102d19a8:
    if ((int32_t)ecx <= (int32_t)edx) goto L_102d19f5;
    cf = ecx < edx;
    pf = PARITY((uint8_t)(ecx - edx));
    af = (ecx ^ edx ^ ecx - edx) >> 4u & 1u;
    zf = ecx == edx;
    sf = (int32_t)(ecx - edx) < 0;
    of = ((ecx ^ edx) & (ecx ^ ecx - edx)) >> 0x1fu;
E_102d19ac:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
    *out_cf = cf;
    *out_pf = pf;
    *out_af = af;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = of;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-56)));
    t44 = pnx_gcall(0x102d1b10u, 0x0u, 0u, 0u, 0u, 10u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(eax)), (uint32_t)(uintptr_t)(loc_58), (uint32_t)(uintptr_t)(loc_54), (uint32_t)(uintptr_t)(loc_50), (uint32_t)(uintptr_t)(loc_4c), (uint32_t)(uintptr_t)(loc_48), (uint32_t)(uintptr_t)(loc_44), (uint32_t)(uintptr_t)(loc_40), (uint32_t)(uintptr_t)(loc_3c));
    t45 = (*out_ecx);
    t46 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t44));
    if (t44 == 0u)
    {
        ecx = t45;
        edx = t46;
        loc_40 = t44;
        goto L_102d19f1;
    }
    eax = t44;
E_102d19be:
    t47 = xi_ld32(XI_PTR(unsigned char *, ebx) + (288));
    arg_0xc = (uint32_t)(eax);
    t48 = edi + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + t47 * 8u))) + (4)) * eax;
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t48));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x103cc0ccu + t47 * 8u));
    edx = eax;
    esi = ebp + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x103cc0ccu + t47 * 8u))) + (4)) * eax;
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_48 = t48;
L_102d19fb: ;
E_102d19fb:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(ebx));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-88)));
    t49 = atrac3_enc_copy_channel_state(ebx, eax);
    t50 = xi_ld32(pnx_sp0 + (-72)) - xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + xi_ld32(XI_PTR(unsigned char *, ebx) + (288)) * 8u))) + (4)) * t49 * (uint32_t)(uintptr_t)(arg_0xc);
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t50));
    esi = esi - xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x103cc0ccu + xi_ld32(XI_PTR(unsigned char *, ebx) + (288)) * 8u))) + (4)) * t49 * (uint32_t)(uintptr_t)(arg_0xc);
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_48 = t50;
L_102d1a37: ;
E_102d1a37:
    if ((int32_t)loc_48 <= (int32_t)esi)
    {
        eax = 0u;
    }
    else
    {
E_102d1a41:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
        eax = 1u;
        loc_48 = esi;
    }
E_102d1a4a:
    xi_st32(XI_PTR(unsigned char *, ebx) + (264), (uint32_t)(eax));
    *out_ebx = loc_4c;
    *out_esi = loc_54;
    *out_edi = loc_58;
    *out_ebp = loc_50;
    return loc_3c + loc_48;
L_102d19f1: ;
E_102d19f1:
    eax = (uint32_t)(uintptr_t)(arg_0xc);
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_48 = xi_ld32(pnx_sp0 + (-72));
L_102d19f5: ;
E_102d19f5:
    if (loc_40 != eax) goto L_102d1a37;
    goto L_102d19fb;
    return eax;
}
