/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103044f6.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_decode_mcu_DC_first_103044f6.h"
#include "D3DX_jdphuff_process_restart_1030449b.h"
#include "D3DX_jpeg_fill_bit_buffer_10303d33.h"
#include "D3DX_jpeg_huff_decode_10303e1d.h"

uint32_t D3DX_decode_mcu_DC_first(uint32_t pnx_entry, uint32_t arg2, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[196];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 156;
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
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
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
    case 0x1030451cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebx = xi_ld32(pnx_sp0 + (-96)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_1030451c;
    case 0x10304522u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-100)); in_ebx = xi_ld32(pnx_sp0 + (-96)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-96)); *out_edi = xi_ld32(pnx_sp0 + (-100)); goto E_10304522;
    case 0x10304531u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_10304531;
    case 0x10304534u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304534;
    case 0x1030457au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_1030457a;
    case 0x10304583u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304583;
    case 0x103045aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103045aa;
    case 0x103045c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_103045c4;
    case 0x103045d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_103045d2;
    case 0x103045d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_103045d7;
    case 0x103045dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103045da;
    case 0x103045f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103045f3;
    case 0x103045ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103045ff;
    case 0x10304602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304602;
    case 0x1030461eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030461e;
    case 0x1030462au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030462a;
    case 0x1030462eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030462e;
    case 0x10304632u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304632;
    case 0x1030464bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030464b;
    case 0x10304657u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304657;
    case 0x1030467fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030467f;
    case 0x10304689u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10304689;
    case 0x1030468bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030468b;
    case 0x103046b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103046b7;
    case 0x103046eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103046ea;
    case 0x103046ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103046eb;
    case 0x103046efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_103046ef;
    default: break;
    }
E_103044f6:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (404));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (372));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (252)) == 0u)
    {
        eax = t1;
        ebx = arg_0x4;
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_edi;
        loc_c = t1;
        loc_1c = t2;
        goto L_10304534;
    }
    eax = t1;
    ecx = t2;
    ebx = arg_0x4;
    loc_c = t1;
    loc_1c = t2;
E_1030451c:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (52)) != 0u)
    {
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_edi;
        goto L_10304534;
    }
E_10304522:
    *out_edi = ebx;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-128), xi_ld32(pnx_sp0 + (-100)));
    t3 = D3DX_jdphuff_process_restart(edi, (uint32_t *)(uintptr_t)(out_eax));
    t4 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        eax = t3;
        edx = t4;
        esi = in_esi;
        loc_4 = in_ebp;
        loc_60 = in_ebx;
        loc_64 = in_edi;
        goto L_103046eb;
    }
E_10304531:
    eax = xi_ld32(pnx_sp0 + (-12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_10304534: ;
E_10304534:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20))) + (0));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20))) + (4));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, ebx) + (376));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    t9 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebx) + (316));
    arg_0x4 = (uint32_t)(t8);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax + 0x18u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(5u));
    esi = eax + 0x20u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((int32_t)t10 <= 0)
    {
        edx = t9;
        loc_5c = t5;
        loc_58 = t6;
        loc_54 = t7;
        loc_68 = in_esi;
        goto L_103046b7;
    }
    edx = t9;
    loc_5c = t5;
    loc_58 = t6;
    loc_54 = t7;
E_1030457a:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx + 0x140u));
    loc_10 = 0u;
    loc_68 = in_esi;
    loc_14 = ebx + 0x140u;
L_10304583: ;
E_10304583:
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2 + loc_10 * 4u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_14) + (0))));
    if ((int32_t)edx >= 8)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) * 4u + 0x124u))) + (20)) * 4u + 0x38u));
        cf = edx < 8u;
        pf = PARITY((uint8_t)(edx - 8u));
        zf = edx == 8u;
        sf = (int32_t)(edx - 8u) < 0;
        of = ((edx ^ 8u) & (edx ^ edx - 8u)) >> 0x1fu;
        loc_20 = t11;
        loc_18 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
        goto L_103045da;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) * 4u + 0x124u))) + (20));
    edi = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + xi_ld32(XI_PTR(unsigned char *, loc_14) + (0)) * 4u + 0x124u))) + (20)) * 4u + 0x38u));
    loc_20 = t11;
    loc_18 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (0));
E_103045aa:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    t12 = arg_0x4;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (100), xi_ld32(pnx_sp0 + (-104)));
    t13 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), t12, edx, 0u, edi, edx, esi, ebx, edi, t12, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if ((uint8_t)t13 == 0u)
    {
        eax = t13;
        edx = t15;
        goto L_103046ef;
    }
    ecx = t14;
E_103045c4:
    t16 = xi_ld32(pnx_sp0 + (-80));
    t17 = xi_ld32(pnx_sp0 + (-68));
    arg_0x4 = (uint32_t)(t16);
    if ((int32_t)t17 >= 8)
    {
        edx = t17;
        cf = t17 < 8u;
        pf = PARITY((uint8_t)(t17 - 8u));
        zf = t17 == 8u;
        sf = (int32_t)(t17 - 8u) < 0;
        of = ((t17 ^ 8u) & (t17 ^ t17 - 8u)) >> 0x1fu;
        goto L_103045d7;
    }
    edx = t17;
E_103045d2:
    eax = 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10304602: ;
E_10304602:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(edx));
    t18 = arg_0x4;
    xi_st32(pnx_sp0 + (-120), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
    xi_st32(pnx_sp0 + (104), xi_ld32(pnx_sp0 + (-96)));
    t19 = D3DX_jpeg_huff_decode(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), t18, edx, edi, eax, edx, esi, ebx, esi, edx, eax, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if ((int32_t)t19 < 0)
    {
        eax = t19;
        edx = t21;
        goto L_103046ef;
    }
    ecx = t20;
    esi = t19;
E_1030461e:
    t22 = xi_ld32(pnx_sp0 + (-80));
    t23 = xi_ld32(pnx_sp0 + (-68));
    arg_0x4 = (uint32_t)(t22);
    eax = xi_ld32(pnx_sp0 + (-12));
    edx = t23;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1030462a: ;
E_1030462a:
    if (esi == 0u) goto L_1030468b;
E_1030462e:
    if ((int32_t)edx >= (int32_t)esi) goto L_10304657;
E_10304632:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    t24 = arg_0x4;
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-120), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92));
    xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
    t25 = D3DX_jpeg_fill_bit_buffer(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-92)), t24, edx, esi, edi, edx, esi, ebx, edi, t24, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t26 = (*out_edx);
    if ((uint8_t)t25 == 0u)
    {
        eax = t25;
        edx = t26;
        goto L_103046ef;
    }
E_1030464b:
    t27 = xi_ld32(pnx_sp0 + (-80));
    t28 = xi_ld32(pnx_sp0 + (-68));
    arg_0x4 = (uint32_t)(t27);
    eax = xi_ld32(pnx_sp0 + (-12));
    edx = t28;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_10304657: ;
E_10304657:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    t29 = 1u << (esi & 0x1fu);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t29));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t29 - 1u));
    if ((int32_t)(t29 - 1u & (uint32_t)((int32_t)arg_0x4 >> ((edx - esi & 0x1fu) < 0x20u ? edx - esi & 0x1fu : 0x1fu))) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, 0x10349310u + esi * 4u)))
    {
        ecx = t29 - 1u & (uint32_t)((int32_t)arg_0x4 >> ((edx - esi & 0x1fu) < 0x20u ? edx - esi & 0x1fu : 0x1fu));
        edx = edx - esi;
E_10304689:
        esi = ecx;
    }
    else
    {
        ecx = t29 - 1u & (uint32_t)((int32_t)arg_0x4 >> ((edx - esi & 0x1fu) < 0x20u ? edx - esi & 0x1fu : 0x1fu));
        edx = edx - esi;
        esi = esi << 2u;
E_1030467f:
        esi = ecx + xi_ld32(XI_PTR(unsigned char *, 0x10349350u + esi));
    }
L_1030468b: ;
E_1030468b:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 4u));
    xi_st32(XI_PTR(unsigned char *, loc_18 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))), (uint32_t)(esi + xi_ld32(XI_PTR(unsigned char *, loc_18 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48))))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
    xi_st16(XI_PTR(unsigned char *, loc_20) + (0), (uint16_t)((uint16_t)(xi_ld32(XI_PTR(unsigned char *, loc_18 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-48)))) << (loc_1c & 0x1fu))));
    if ((int32_t)(loc_10 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, ebx) + (316)))
    {
        loc_10 = loc_10 + 1u;
        loc_14 = loc_14 + 4u;
        goto L_10304583;
    }
L_103046b7: ;
E_103046b7:
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20))) + (0), (uint32_t)(loc_5c));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (20))) + (4), (uint32_t)(loc_58));
    xi_st32(XI_PTR(unsigned char *, ebx) + (376), (uint32_t)(loc_54));
    t30 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (52)) - 1u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(5u));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(edx));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
    edi = eax + 0x20u;
    ecx = 5u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = (eax & 0xffffff00u) | 1u;
L_103046ea: ;
E_103046ea:
    esi = loc_68;
L_103046eb: ;
E_103046eb:
    *out_ebx = loc_60;
    *out_esi = esi;
    *out_edi = loc_64;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_103045d7: ;
E_103045d7:
    eax = xi_ld32(pnx_sp0 + (-12));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_5c = xi_ld32(pnx_sp0 + (-92));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_103045da: ;
E_103045da:
    if (xi_ld32(XI_PTR(unsigned char *, edi + (uint8_t)(uint32_t)((int32_t)arg_0x4 >> ((edx - 8u & 0x1fu) < 0x20u ? edx - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi + (uint8_t)(uint32_t)((int32_t)arg_0x4 >> ((edx - 8u & 0x1fu) < 0x20u ? edx - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u));
        goto L_103045ff;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, edi + (uint8_t)(uint32_t)((int32_t)arg_0x4 >> ((edx - 8u & 0x1fu) < 0x20u ? edx - 8u & 0x1fu : 0x1fu)) * 4u + 0xd4u));
    esi = (uint8_t)(uint32_t)((int32_t)arg_0x4 >> ((edx - 8u & 0x1fu) < 0x20u ? edx - 8u & 0x1fu : 0x1fu));
E_103045f3:
    edx = edx - ecx;
    esi = xi_ld8(XI_PTR(unsigned char *, edi + esi + 0x4d4u));
    goto L_1030462a;
L_103045ff: ;
E_103045ff:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(9u));
    eax = 9u;
    goto L_10304602;
L_103046ef: ;
E_103046ef:
    eax = eax & 0xffffff00u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_68 = xi_ld32(pnx_sp0 + (-104));
    goto L_103046ea;
    return eax;
}
