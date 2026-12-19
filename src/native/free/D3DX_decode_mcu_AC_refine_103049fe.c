/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103049fe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_decode_mcu_AC_refine_103049fe.h"
#include "D3DX_jdphuff_process_restart_1030449b.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"
#include "D3DX_jpeg_huff_decode_10303e1d.h"

uint32_t D3DX_decode_mcu_AC_refine(uint32_t pnx_entry, uint32_t arg2, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[448];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 408;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_15c;
    uint32_t loc_160;
    uint32_t loc_164;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_4;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10304a3au: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-352)); in_esi = xi_ld32(pnx_sp0 + (-348)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-352)); *out_esi = xi_ld32(pnx_sp0 + (-348)); goto E_10304a3a;
    case 0x10304a40u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-352)); in_esi = xi_ld32(pnx_sp0 + (-348)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-352)); *out_esi = xi_ld32(pnx_sp0 + (-348)); goto E_10304a40;
    case 0x10304a4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-352)); in_esi = xi_ld32(pnx_sp0 + (-348)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-352)); *out_esi = xi_ld32(pnx_sp0 + (-348)); goto E_10304a4d;
    case 0x10304aa0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-356)); in_edi = xi_ld32(pnx_sp0 + (-352)); in_esi = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-356)); *out_edi = xi_ld32(pnx_sp0 + (-352)); *out_esi = xi_ld32(pnx_sp0 + (-348)); goto E_10304aa0;
    case 0x10304aa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304aa5;
    case 0x10304aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304aaa;
    case 0x10304ac4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304ac4;
    case 0x10304ad2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304ad2;
    case 0x10304ad7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304ad7;
    case 0x10304af2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304af2;
    case 0x10304b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b01;
    case 0x10304b04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b04;
    case 0x10304b23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10304b23;
    case 0x10304b2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b2c;
    case 0x10304b3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b3b;
    case 0x10304b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b41;
    case 0x10304b54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b54;
    case 0x10304b59u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b59;
    case 0x10304b73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304b73;
    case 0x10304b7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b7c;
    case 0x10304b8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b8b;
    case 0x10304b8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b8e;
    case 0x10304b93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b93;
    case 0x10304b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b9c;
    case 0x10304b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304b9f;
    case 0x10304bb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304bb5;
    case 0x10304bbau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304bba;
    case 0x10304bd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304bd4;
    case 0x10304be0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304be0;
    case 0x10304bedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304bed;
    case 0x10304bf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304bf7;
    case 0x10304c01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c01;
    case 0x10304c08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c08;
    case 0x10304c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c0d;
    case 0x10304c12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c12;
    case 0x10304c1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c1e;
    case 0x10304c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c25;
    case 0x10304c40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c40;
    case 0x10304c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c46;
    case 0x10304c4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c4f;
    case 0x10304c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c54;
    case 0x10304c63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c63;
    case 0x10304c67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c67;
    case 0x10304c80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304c80;
    case 0x10304c8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c8c;
    case 0x10304c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304c9c;
    case 0x10304ca2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304ca2;
    case 0x10304ca7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304ca7;
    case 0x10304cbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304cbd;
    case 0x10304cc2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304cc2;
    case 0x10304cd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304cd8;
    case 0x10304ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304ce4;
    case 0x10304cf1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304cf1;
    case 0x10304cfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304cfb;
    case 0x10304d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304d05;
    case 0x10304d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304d08;
    case 0x10304d0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304d0d;
    case 0x10304d14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304d14;
    case 0x10304d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304d19;
    case 0x10304d1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304d1c;
    case 0x10304d4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304d4a;
    case 0x10304d4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_164 = xi_ld32(pnx_sp0 + (-356)); loc_160 = xi_ld32(pnx_sp0 + (-352)); loc_15c = xi_ld32(pnx_sp0 + (-348)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304d4b;
    case 0x10304d4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10304d4f;
    case 0x10304d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10304d54;
    case 0x10304d64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10304d64;
    case 0x10304d68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10304d68;
    default: break;
    }
E_103049fe:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-348), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-352), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (364));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t1));
    t2 = 1u << (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (372)) & 0x1fu);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t2));
    t3 = 0xffffffffu << (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (372)) & 0x1fu);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t3));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (252)) == 0u)
    {
        edx = in_edx;
        esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (404));
        edi = arg_0x4;
        loc_14 = t1;
        loc_2c = t2;
        loc_30 = t3;
        goto L_10304a4d;
    }
    eax = t3;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (372));
    esi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (404));
    edi = arg_0x4;
    loc_14 = t1;
    loc_2c = t2;
    loc_30 = t3;
E_10304a3a:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (52)) != 0u)
    {
        edx = in_edx;
        goto L_10304a4d;
    }
E_10304a40:
    *out_edi = edi;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-380), xi_ld32(pnx_sp0 + (-352)));
    t4 = D3DX_jdphuff_process_restart(edi, (uint32_t *)(uintptr_t)(out_eax));
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        edx = t5;
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_15c = in_esi;
        loc_160 = in_edi;
        goto L_10304d4b;
    }
    edx = t5;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
L_10304a4d: ;
E_10304a4d:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (0));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (4));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (376));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t8));
    t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
    arg_0x4 = (uint32_t)(t9);
    xi_st32(pnx_sp0 + (-356), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x18u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (72));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (360));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t12));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) != 0u)
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        loc_4 = in_ebp;
        loc_15c = in_esi;
        loc_160 = in_edi;
        loc_1c = 0u;
        loc_58 = t6;
        loc_54 = t7;
        loc_50 = t8;
        loc_164 = in_ebx;
        loc_18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
        loc_10 = t11;
        loc_8 = t12;
        goto L_10304c9c;
    }
    eax = t12;
    ecx = t11;
    ebx = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
    loc_58 = t6;
    loc_54 = t7;
    loc_50 = t8;
    loc_18 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    loc_20 = t10;
    loc_10 = t11;
    loc_8 = t12;
E_10304aa0:
    loc_4 = in_ebp;
    loc_15c = in_esi;
    loc_160 = in_edi;
    loc_1c = 0u;
    loc_164 = in_ebx;
L_10304c46: ;
E_10304c46:
    if ((int32_t)eax <= (int32_t)loc_14) goto L_10304aa5;
E_10304c4f:
L_10304d1c: ;
E_10304d1c:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (0), (uint32_t)(loc_58));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (20))) + (4), (uint32_t)(loc_54));
    xi_st32(XI_PTR(unsigned char *, edi) + (376), (uint32_t)(loc_50));
    t52 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, esi) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (52)) - 1u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t52));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(loc_10));
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(ebx));
    eax = (loc_10 & 0xffffff00u) | 1u;
L_10304d4a: ;
E_10304d4a:
    ebx = loc_164;
L_10304d4b: ;
E_10304d4b:
    *out_ebx = ebx;
    *out_esi = loc_15c;
    *out_edi = loc_160;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10304aa5: ;
E_10304aa5:
    if ((int32_t)ebx >= 8)
    {
        cf = ebx < 8u;
        pf = PARITY((uint8_t)(ebx - 8u));
        zf = ebx == 8u;
        sf = (int32_t)(ebx - 8u) < 0;
        of = ((ebx ^ 8u) & (ebx ^ ebx - 8u)) >> 0x1fu;
        goto L_10304ad7;
    }
E_10304aaa:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    t13 = arg_0x4;
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (352), xi_ld32(pnx_sp0 + (-356)));
    t14 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), t13, ebx, 0u, edi, edx, esi, ebx, edi, t13, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    if ((uint8_t)t14 == 0u)
    {
        edx = t16;
        goto L_10304d4f;
    }
    ecx = t15;
    edx = t16;
E_10304ac4:
    t17 = xi_ld32(pnx_sp0 + (-76));
    t18 = xi_ld32(pnx_sp0 + (-64));
    arg_0x4 = (uint32_t)(t17);
    if ((int32_t)t18 >= 8)
    {
        ebx = t18;
        cf = t18 < 8u;
        pf = PARITY((uint8_t)(t18 - 8u));
        zf = t18 == 8u;
        sf = (int32_t)(t18 - 8u) < 0;
        of = ((t18 ^ 8u) & (t18 ^ t18 - 8u)) >> 0x1fu;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_10304ad7;
    }
    ebx = t18;
E_10304ad2:
    eax = 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10304b04: ;
E_10304b04:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-368), (uint32_t)(ebx));
    t20 = arg_0x4;
    xi_st32(pnx_sp0 + (-372), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-376), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-348)));
    t21 = D3DX_jpeg_huff_decode(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), t20, ebx, loc_20, eax, edx, esi, ebx, esi, ebx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t22 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t21));
    if ((int32_t)t21 < 0)
    {
        edx = t22;
        goto L_10304d4f;
    }
    edx = t22;
    loc_c = t21;
E_10304b23:
    t23 = xi_ld32(pnx_sp0 + (-76));
    t24 = xi_ld32(pnx_sp0 + (-64));
    arg_0x4 = (uint32_t)(t23);
    ebx = t24;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10304b2c: ;
E_10304b2c:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c & 0xfu));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)((int32_t)loc_c >> 4u)));
    if ((loc_c & 0xfu) == 0u)
    {
        ecx = (uint32_t)((int32_t)loc_c >> 4u);
        loc_24 = (uint32_t)((int32_t)loc_c >> 4u);
        loc_c = loc_c & 0xfu;
        goto L_10304b93;
    }
    ecx = (uint32_t)((int32_t)loc_c >> 4u);
    loc_24 = (uint32_t)((int32_t)loc_c >> 4u);
    loc_c = loc_c & 0xfu;
E_10304b3b:
    if (loc_c != 1u)
    {
E_10304b41:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (20), (uint32_t)(0x72u));
        xi_st32(pnx_sp0 + (-360), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-364), (uint32_t)(edi));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (348), xi_ld32(pnx_sp0 + (-356)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi), 0xffffffffu);
        t25 = (*out_edx);
        ecx = 0xffffffffu;
        edx = t25;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_15c = xi_ld32(pnx_sp0 + (-348));
        loc_160 = xi_ld32(pnx_sp0 + (-352));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_58 = xi_ld32(pnx_sp0 + (-88));
        loc_54 = xi_ld32(pnx_sp0 + (-84));
        loc_50 = xi_ld32(pnx_sp0 + (-80));
        loc_164 = xi_ld32(pnx_sp0 + (-356));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
E_10304b54:
    if ((int32_t)ebx >= 1)
    {
        cf = ebx < 1u;
        goto L_10304b7c;
    }
E_10304b59:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    t26 = arg_0x4;
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t26));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-356)));
    t27 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), t26, ebx, 1u, edi, edx, esi, ebx, edi, t26, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t28 = (*out_edx);
    if ((uint8_t)t27 == 0u)
    {
        edx = t28;
        goto L_10304d4f;
    }
E_10304b73:
    t29 = xi_ld32(pnx_sp0 + (-76));
    t30 = xi_ld32(pnx_sp0 + (-64));
    arg_0x4 = (uint32_t)(t29);
    ebx = t30;
    cf = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_10304b7c: ;
E_10304b7c:
    if ((uint32_t)((int32_t)arg_0x4 >> ((ebx - 1u & 0x1fu) < 0x20u ? ebx - 1u & 0x1fu : 0x1fu)) & 1u)
    {
        eax = loc_2c;
        ebx = ebx - 1u;
    }
    else
    {
        ebx = ebx - 1u;
E_10304b8b:
        eax = loc_30;
    }
E_10304b8e:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    loc_c = eax;
L_10304b9c: ;
E_10304b9c:
    ecx = loc_8;
L_10304b9f: ;
E_10304b9f:
    t31 = loc_18 + xi_ld32(XI_PTR(unsigned char *, 0x10348738u + ecx * 4u)) * 2u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t31));
    if (xi_ld16(XI_PTR(unsigned char *, loc_18 + xi_ld32(XI_PTR(unsigned char *, 0x10348738u + ecx * 4u)) * 2u)) == 0u) goto L_10304c0d;
    eax = t31;
    edx = loc_18;
    loc_28 = t31;
E_10304bb5:
    if ((int32_t)ebx >= 1)
    {
        cf = ebx < 1u;
        goto L_10304be0;
    }
E_10304bba:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    t32 = arg_0x4;
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t32));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-356)));
    t33 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), t32, ebx, 1u, edi, edx, esi, ebx, edi, t32, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t34 = (*out_edx);
    if ((uint8_t)t33 == 0u)
    {
        edx = t34;
        goto L_10304d4f;
    }
E_10304bd4:
    t35 = xi_ld32(pnx_sp0 + (-76));
    t36 = xi_ld32(pnx_sp0 + (-64));
    arg_0x4 = (uint32_t)(t35);
    eax = xi_ld32(pnx_sp0 + (-40));
    ebx = t36;
    cf = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_10304be0: ;
E_10304be0:
    if (!((uint32_t)((int32_t)arg_0x4 >> ((ebx - 1u & 0x1fu) < 0x20u ? ebx - 1u & 0x1fu : 0x1fu)) & 1u))
    {
        ebx = ebx - 1u;
    }
    else
    {
        ebx = ebx - 1u;
E_10304bed:
        if ((loc_2c & (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0))) == 0u)
        {
            edx = loc_2c;
E_10304bf7:
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)) < 0)
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
E_10304c08:
                edx = loc_30;
            }
            else
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            }
E_10304c01:
            xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)(ecx + edx)));
        }
    }
L_10304c12: ;
E_10304c12:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    if ((int32_t)(loc_8 + 1u) <= (int32_t)loc_14)
    {
        ecx = loc_8 + 1u;
        loc_8 = loc_8 + 1u;
        goto L_10304b9f;
    }
    ecx = loc_8 + 1u;
    loc_8 = loc_8 + 1u;
L_10304c1e: ;
E_10304c1e:
    if (loc_c == 0u)
    {
        edx = loc_c;
    }
    else
    {
        edx = loc_c;
E_10304c25:
        t37 = xi_ld32(XI_PTR(unsigned char *, 0x10348738u + ecx * 4u));
        xi_st16(XI_PTR(unsigned char *, loc_18 + t37 * 2u), (uint16_t)((uint16_t)edx));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c + 1u));
        xi_st32(XI_PTR(unsigned char *, loc_1c * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-344))), (uint32_t)(t37));
        ecx = loc_1c;
        loc_1c = loc_1c + 1u;
    }
E_10304c40:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    eax = loc_8 + 1u;
    loc_8 = loc_8 + 1u;
    goto L_10304c46;
L_10304ad7: ;
E_10304ad7:
    if (xi_ld32(XI_PTR(unsigned char *, loc_20 + (uint8_t)(uint32_t)((int32_t)arg_0x4 >> ((ebx - 8u & 0x1fu) < 0x20u ? ebx - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, loc_20 + (uint8_t)(uint32_t)((int32_t)arg_0x4 >> ((ebx - 8u & 0x1fu) < 0x20u ? ebx - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u));
        edx = loc_20;
        goto L_10304b01;
    }
    eax = (uint8_t)(uint32_t)((int32_t)arg_0x4 >> ((ebx - 8u & 0x1fu) < 0x20u ? ebx - 8u & 0x1fu : 0x1fu));
    ecx = xi_ld32(XI_PTR(unsigned char *, loc_20 + (uint8_t)(uint32_t)((int32_t)arg_0x4 >> ((ebx - 8u & 0x1fu) < 0x20u ? ebx - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u));
    edx = loc_20;
E_10304af2:
    t19 = xi_ld8(XI_PTR(unsigned char *, eax + edx + 0x4d4u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t19));
    ebx = ebx - ecx;
    loc_c = t19;
    goto L_10304b2c;
L_10304b01: ;
E_10304b01:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(9u));
    eax = 9u;
    goto L_10304b04;
L_10304b93: ;
E_10304b93:
    if (ecx != 0xfu) goto L_10304c54;
    goto L_10304b9c;
L_10304c0d: ;
E_10304c0d:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 - 1u));
    if ((int32_t)(loc_24 - 1u) < 0) goto L_10304c1e;
    loc_24 = loc_24 - 1u;
    goto L_10304c12;
L_10304c54: ;
E_10304c54:
    t38 = 1u << (ecx & 0x1fu);
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t38));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t38));
    if (ecx == 0u)
    {
        loc_10 = t38;
        goto L_10304c9c;
    }
    eax = t38;
    loc_20 = t38;
    loc_10 = t38;
E_10304c63:
    if ((int32_t)ebx >= (int32_t)ecx) goto L_10304c8c;
E_10304c67:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    t39 = arg_0x4;
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t39));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-356)));
    t40 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), t39, ebx, ecx, edi, edx, esi, ebx, edi, t39, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t41 = (*out_edx);
    if ((uint8_t)t40 == 0u)
    {
        edx = t41;
        goto L_10304d4f;
    }
E_10304c80:
    t42 = xi_ld32(pnx_sp0 + (-76));
    t43 = xi_ld32(pnx_sp0 + (-64));
    arg_0x4 = (uint32_t)(t42);
    eax = xi_ld32(pnx_sp0 + (-32));
    ebx = t43;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_10304c8c: ;
E_10304c8c:
    t44 = loc_10 + ((uint32_t)((int32_t)arg_0x4 >> ((ebx - loc_24 & 0x1fu) < 0x20u ? ebx - loc_24 & 0x1fu : 0x1fu)) & eax - 1u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t44));
    edx = (uint32_t)((int32_t)arg_0x4 >> ((ebx - loc_24 & 0x1fu) < 0x20u ? ebx - loc_24 & 0x1fu : 0x1fu)) & eax - 1u;
    ebx = ebx - loc_24;
    loc_10 = t44;
L_10304c9c: ;
E_10304c9c:
    if (loc_10 == 0u) goto L_10304d1c;
E_10304ca2:
    eax = loc_8;
L_10304d14: ;
E_10304d14:
    if ((int32_t)eax <= (int32_t)loc_14) goto L_10304ca7;
E_10304d19:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    loc_10 = loc_10 - 1u;
    goto L_10304d1c;
L_10304ca7: ;
E_10304ca7:
    t45 = loc_18 + xi_ld32(XI_PTR(unsigned char *, 0x10348738u + eax * 4u)) * 2u;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t45));
    if (xi_ld16(XI_PTR(unsigned char *, loc_18 + xi_ld32(XI_PTR(unsigned char *, 0x10348738u + eax * 4u)) * 2u)) == 0u) goto L_10304d0d;
    eax = t45;
    ecx = loc_18;
    loc_28 = t45;
E_10304cbd:
    if ((int32_t)ebx >= 1)
    {
        cf = ebx < 1u;
        goto L_10304ce4;
    }
E_10304cc2:
    xi_st32(pnx_sp0 + (-360), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-364), (uint32_t)(ebx));
    t46 = arg_0x4;
    xi_st32(pnx_sp0 + (-368), (uint32_t)(t46));
    xi_st32(pnx_sp0 + (-372), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88));
    xi_st32(pnx_sp0 + (356), xi_ld32(pnx_sp0 + (-356)));
    t47 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88)), t46, ebx, 1u, edi, edx, esi, ebx, edi, t46, ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t48 = (*out_edx);
    if ((uint8_t)t47 == 0u)
    {
        edx = t48;
        goto L_10304d4f;
    }
E_10304cd8:
    t49 = xi_ld32(pnx_sp0 + (-76));
    t50 = xi_ld32(pnx_sp0 + (-64));
    arg_0x4 = (uint32_t)(t49);
    eax = xi_ld32(pnx_sp0 + (-40));
    ebx = t50;
    cf = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
L_10304ce4: ;
E_10304ce4:
    if (!((uint32_t)((int32_t)arg_0x4 >> ((ebx - 1u & 0x1fu) < 0x20u ? ebx - 1u & 0x1fu : 0x1fu)) & 1u))
    {
        edx = (uint32_t)((int32_t)arg_0x4 >> ((ebx - 1u & 0x1fu) < 0x20u ? ebx - 1u & 0x1fu : 0x1fu));
        ebx = ebx - 1u;
    }
    else
    {
        ebx = ebx - 1u;
E_10304cf1:
        if ((loc_2c & (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0))) != 0u)
        {
            edx = loc_2c;
        }
        else
        {
            edx = loc_2c;
E_10304cfb:
            if ((int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >= 0)
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            }
            else
            {
                ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
E_10304d05:
                edx = loc_30;
            }
E_10304d08:
            xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)(ecx + edx)));
        }
    }
L_10304d0d: ;
E_10304d0d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    eax = loc_8 + 1u;
    loc_8 = loc_8 + 1u;
    goto L_10304d14;
L_10304d4f: ;
E_10304d4f:
    eax = xi_ld32(pnx_sp0 + (-28));
L_10304d64: ;
E_10304d64:
    if ((int32_t)eax > 0) goto L_10304d54;
E_10304d68:
    eax = eax & 0xffffff00u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_15c = xi_ld32(pnx_sp0 + (-348));
    loc_160 = xi_ld32(pnx_sp0 + (-352));
    loc_164 = xi_ld32(pnx_sp0 + (-356));
    goto L_10304d4a;
L_10304d54: ;
E_10304d54:
    t51 = xi_ld32(pnx_sp0 + (-24));
    xi_st16(XI_PTR(unsigned char *, t51 + xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-348)))) * 2u), (uint16_t)(0u));
    eax = eax - 1u;
    edx = t51;
    goto L_10304d64;
    return eax;
}
