/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6c31.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_master_selection_102f6c31.h"
#include "D3DX_jinit_1pass_quantizer_10308453.h"
#include "D3DX_jinit_d_coef_controller_10303a91.h"
#include "D3DX_jinit_d_main_controller_10302e52.h"
#include "D3DX_jinit_d_post_controller_103054c2.h"
#include "D3DX_jinit_huff_decoder_10304461.h"
#include "D3DX_jinit_inverse_dct_10305227.h"
#include "D3DX_jinit_phuff_decoder_1030500f.h"
#include "D3DX_jinit_upsampler_10305981.h"
#include "D3DX_jpeg_calc_output_dimensions_102f69d3.h"
#include "D3DX_prepare_range_limit_table_102f6bc2.h"
#include "D3DX_use_merged_upsample_102f6962.h"

void D3DX_master_selection(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_8;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102f6c43u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c43;
    case 0x102f6c4bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c4b;
    case 0x102f6c57u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c57;
    case 0x102f6c67u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c67;
    case 0x102f6c6cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c6c;
    case 0x102f6c75u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c75;
    case 0x102f6c79u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c79;
    case 0x102f6c7eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c7e;
    case 0x102f6c8cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c8c;
    case 0x102f6c8du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c8d;
    case 0x102f6c93u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c93;
    case 0x102f6c9cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6c9c;
    case 0x102f6ca0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6ca0;
    case 0x102f6ca5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6ca5;
    case 0x102f6cabu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cab;
    case 0x102f6cb5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cb5;
    case 0x102f6cbau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cba;
    case 0x102f6cbfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cbf;
    case 0x102f6cc5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cc5;
    case 0x102f6ccfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6ccf;
    case 0x102f6cd4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cd4;
    case 0x102f6cdau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cda;
    case 0x102f6cdfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cdf;
    case 0x102f6ce1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6ce1;
    case 0x102f6ce6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6ce6;
    case 0x102f6cecu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cec;
    case 0x102f6cf1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cf1;
    case 0x102f6cf7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cf7;
    case 0x102f6cfcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6cfc;
    case 0x102f6d02u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d02;
    case 0x102f6d03u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d03;
    case 0x102f6d10u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d10;
    case 0x102f6d12u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d12;
    case 0x102f6d18u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d18;
    case 0x102f6d22u: eax = in_eax; in_esi = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d22;
    case 0x102f6d2fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d2f;
    case 0x102f6d31u: eax = in_eax; in_esi = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d31;
    case 0x102f6d39u: eax = in_eax; in_esi = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d39;
    case 0x102f6d3eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d3e;
    case 0x102f6d40u: eax = in_eax; in_esi = in_ecx; edx = machine_edx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d40;
    case 0x102f6d45u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d45;
    case 0x102f6d51u: eax = in_eax; in_esi = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-8))); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d51;
    case 0x102f6d59u: eax = in_eax; in_esi = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d59;
    case 0x102f6d5du: eax = in_eax; in_esi = in_ecx; edx = machine_edx; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d5d;
    case 0x102f6d66u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d66;
    case 0x102f6d6du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d6d;
    case 0x102f6d74u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d74;
    case 0x102f6d76u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d76;
    case 0x102f6d7du: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d7d;
    case 0x102f6d87u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d87;
    case 0x102f6d90u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d90;
    case 0x102f6d95u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6d95;
    case 0x102f6da0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6da0;
    case 0x102f6dabu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6dab;
    case 0x102f6dafu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6daf;
    case 0x102f6ddau: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_edi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-16)); goto E_102f6dda;
    default: break;
    }
E_102f6c31:
    t1 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (380));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (D3DX_jpeg_calc_output_dimensions(in_esi, (uint32_t)(uintptr_t)(self), in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    edx = t2;
    edi = t1;
E_102f6c43:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-16)));
    t3 = (D3DX_prepare_range_limit_table(0u, XI_CAST(unsigned char *, in_esi), in_df, in_esi, in_esi, edi, edx, in_esi, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t4 = in_ecx;
    eax = t3;
    ecx = t4;
E_102f6c4b:
    xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t5 = D3DX_use_merged_upsample(in_eax, in_esi, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    eax = t5;
    ecx = t6;
    edx = t7;
E_102f6c57:
    xi_st8(XI_PTR(unsigned char *, edi) + (16), (uint8_t)((uint8_t)eax));
    xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (74)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, in_esi) + (74));
        goto L_102f6c6c;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, in_esi) + (74));
E_102f6c67:
    if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (64)) != 0u) goto L_102f6c75;
L_102f6c6c: ;
E_102f6c6c:
    xi_st8(XI_PTR(unsigned char *, in_esi) + (88), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (89), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, in_esi) + (90), (uint8_t)(0u));
L_102f6c75: ;
E_102f6c75:
    if ((uint8_t)eax != 0u)
    {
E_102f6c79:
        if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (65)) != 0u)
        {
E_102f6c7e:
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(0x2eu));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
            *out_edx = edx;
            t8 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (0));
            xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
            t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
            t10 = machine_edx;
            eax = t9;
            edx = t10;
E_102f6c8c:
            ecx = in_esi;
        }
E_102f6c8d:
        if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (100)) == 3u) goto L_102f6ce1;
E_102f6c93:
        xi_st8(XI_PTR(unsigned char *, in_esi) + (89), (uint8_t)(0u));
        xi_st8(XI_PTR(unsigned char *, in_esi) + (90), (uint8_t)(0u));
        xi_st32(XI_PTR(unsigned char *, in_esi) + (116), (uint32_t)(0u));
L_102f6c9c: ;
E_102f6c9c:
        xi_st8(XI_PTR(unsigned char *, in_esi) + (88), (uint8_t)(1u));
L_102f6ca0: ;
E_102f6ca0:
        if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (88)) != 0u)
        {
E_102f6ca5:
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-8)));
            (D3DX_jinit_1pass_quantizer(XI_CAST(unsigned char *, ecx), in_esi, 0u, in_eax, 0u, 0u, ecx, edi, edx, 0u, 0u, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t11 = machine_edx;
            edx = t11;
E_102f6cab:
            t12 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (420));
            xi_st32(XI_PTR(unsigned char *, edi) + (20), (uint32_t)(t12));
            eax = t12;
            ecx = in_esi;
        }
E_102f6cb5:
        if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (90)) != 0u) goto L_102f6cbf;
E_102f6cba:
        if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (89)) == 0u) goto L_102f6ccf;
L_102f6cbf: ;
E_102f6cbf:
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall(0x10307932u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_ebp));
        t13 = machine_edx;
        edx = t13;
E_102f6cc5:
        t14 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (420));
        xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(t14));
        eax = t14;
        ecx = in_esi;
    }
L_102f6ccf: ;
E_102f6ccf:
    if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (65)) == 0u)
    {
E_102f6cd4:
        if (xi_ld8(XI_PTR(unsigned char *, edi) + (16)) == 0u)
        {
E_102f6cf7:
            *out_eax = eax;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t16 = (uint32_t)(uintptr_t)(pnx_gcall(0x10306377u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_ebp)));
            t17 = in_ecx;
            t18 = machine_edx;
            eax = t16;
            ecx = t17;
            edx = t18;
E_102f6cfc:
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
            (D3DX_jinit_upsampler(ecx, XI_CAST(unsigned char *, in_esi), in_esi, in_edi, 0u, ecx, edi, edx, 0u, 0u, edi, edx, 0u, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
            t19 = machine_edx;
            edx = t19;
E_102f6d02: ;
        }
        else
        {
E_102f6cda:
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall(0x10306970u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(in_ebp));
            t15 = machine_edx;
            edx = t15;
E_102f6cdf: ;
        }
E_102f6d03:
        t20 = xi_ld8(XI_PTR(unsigned char *, in_esi) + (90));
        *out_eax = t20;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t21 = (D3DX_jinit_d_post_controller(XI_CAST(unsigned char *, in_esi), in_esi, t20, 0u, in_esi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t22 = machine_edx;
        eax = t21;
        edx = t22;
        loc_14 = t20;
E_102f6d10:
        ecx = loc_14;
    }
E_102f6d12:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-8)));
    t23 = (D3DX_jinit_inverse_dct(0u, XI_CAST(unsigned char *, ecx), in_esi, in_eax, in_ebx, ecx, edi, edx, in_esi, in_ebx, edi, edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t24 = machine_edx;
    eax = t23;
    edx = t24;
E_102f6d18:
    if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (201)) == 0u)
    {
E_102f6d31:
        if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (200)) == 0u)
        {
E_102f6d40:
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (D3DX_jinit_huff_decoder(XI_CAST(unsigned char *, in_esi), in_esi, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t27 = machine_edx;
            edx = t27;
        }
        else
        {
E_102f6d39:
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
            (D3DX_jinit_phuff_decoder(XI_CAST(unsigned char *, in_esi), in_esi, 0u, edx, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
            t26 = machine_edx;
            edx = t26;
E_102f6d3e: ;
        }
    }
    else
    {
E_102f6d22:
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (20), (uint32_t)(1u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(in_esi));
        t25 = machine_edx;
        edx = t25;
E_102f6d2f: ;
    }
E_102f6d45:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (396))) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (396));
    loc_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_102f6d59;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (396));
E_102f6d51:
    if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (64)) == 0u)
    {
    loc_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
        goto L_102f6d5d;
    }
    loc_8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) & 0xffffff00u);
L_102f6d59: ;
E_102f6d59:
    loc_8 = (loc_8 & 0xffffff00u) | 1u;
L_102f6d5d: ;
E_102f6d5d:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t28 = (D3DX_jinit_d_coef_controller(in_esi, XI_CAST(unsigned char *, in_esi), loc_8, in_edi, in_esi, edi, edx, 0u, 0u, edi, edx, 0u, in_esi, loc_8, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t29 = machine_edx;
    eax = t28;
    edx = t29;
    loc_14 = loc_8;
E_102f6d66:
    if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (65)) != 0u)
    {
        ecx = loc_14;
    }
    else
    {
        ecx = loc_14;
E_102f6d6d:
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (D3DX_jinit_d_main_controller(ecx, XI_CAST(unsigned char *, in_esi), 0u, in_edi, 0u, ecx, edi, edx, 0u, 0u, edi, edx, 0u, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t30 = machine_edx;
        edx = t30;
E_102f6d74:
        ecx = 0u;
    }
E_102f6d76:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (4))) + (24))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t31 = in_ecx;
    t32 = machine_edx;
    ecx = t31;
    edx = t32;
E_102f6d7d:
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (396))) + (8))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t33 = machine_edx;
    edx = t33;
E_102f6d87:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (8)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, in_esi) + (8));
E_102f6d90:
        if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (64)) == 0u)
        {
E_102f6d95:
            if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (396))) + (16)) != 0u)
            {
E_102f6da0:
                if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (200)) == 0u)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32));
                }
                else
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, in_esi) + (32));
E_102f6dab:
                    eax = eax * 3u + 2u;
                }
E_102f6daf:
                xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(0u));
                t34 = xi_ld32(XI_PTR(unsigned char *, in_esi) + (280)) * eax;
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (8))) + (8), (uint32_t)(t34));
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (8))) + (12), (uint32_t)(0u));
                t35 = (xi_ld8(XI_PTR(unsigned char *, in_esi) + (90)) != 0u) + 2u;
                xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, in_esi) + (8))) + (16), (uint32_t)(t35));
                xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (12)) + 1u));
            }
        }
    }
E_102f6dda:
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
L_102f6ce1: ;
E_102f6ce1:
    if (xi_ld32(XI_PTR(unsigned char *, in_esi) + (116)) == 0u) goto L_102f6cec;
E_102f6ce6:
    xi_st8(XI_PTR(unsigned char *, in_esi) + (89), (uint8_t)(1u));
    goto L_102f6ca0;
L_102f6cec: ;
E_102f6cec:
    if (xi_ld8(XI_PTR(unsigned char *, in_esi) + (80)) == 0u) goto L_102f6c9c;
E_102f6cf1:
    xi_st8(XI_PTR(unsigned char *, in_esi) + (90), (uint8_t)(1u));
    goto L_102f6ca0;
}
