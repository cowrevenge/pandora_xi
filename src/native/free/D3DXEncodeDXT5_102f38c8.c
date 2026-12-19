/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f38c8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXEncodeDXT5_102f38c8.h"
#include "D3DX_dxtn_fpu_set_truncate_102f22ef.h"
#include "EncodeDXT1_102f2c9b.h"

uint32_t D3DXEncodeDXT5(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x6, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[264];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 224;
double d16;
    double d17;
    double d18;
    double d22;
    double d23;
    double d27;
    double d28;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_10_f;
    uint32_t loc_14;
    double loc_18_f;
    double loc_1c_f;
    uint32_t loc_40;
    double loc_40_f;
    double loc_44_f;
    uint32_t loc_8;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_c;
    double loc_c_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t29;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f38f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f38f3;
    case 0x102f38f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f38f7;
    case 0x102f3937u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f3937;
    case 0x102f393cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f393c;
    case 0x102f3946u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f3946;
    case 0x102f3949u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f3949;
    case 0x102f3956u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f3956;
    case 0x102f3966u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f3966;
    case 0x102f396bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f396b;
    case 0x102f396fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f396f;
    case 0x102f397fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f397f;
    case 0x102f3994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f3994;
    case 0x102f39a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f39a4;
    case 0x102f39a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f39a6;
    case 0x102f39b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); in_edi = xi_ld32(pnx_sp0 + (-176)); in_esi = xi_ld32(pnx_sp0 + (-172)); in_ebx = xi_ld32(pnx_sp0 + (-168)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-168)); *out_edi = xi_ld32(pnx_sp0 + (-176)); *out_esi = xi_ld32(pnx_sp0 + (-172)); goto E_102f39b3;
    case 0x102f39cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_102f39cf;
    case 0x102f39d9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102f39d9;
    case 0x102f39e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102f39e5;
    case 0x102f39f1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102f39f1;
    case 0x102f39fdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102f39fd;
    case 0x102f3a09u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102f3a09;
    case 0x102f3a11u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102f3a11;
    case 0x102f3a1bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102f3a1b;
    case 0x102f3a2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f3a2d;
    case 0x102f3a35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f3a35;
    case 0x102f3a9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3a9d;
    case 0x102f3aa1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3aa1;
    case 0x102f3aaau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3aaa;
    case 0x102f3ab7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3ab7;
    case 0x102f3abcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3abc;
    case 0x102f3acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3acf;
    case 0x102f3adeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3ade;
    case 0x102f3ae4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3ae4;
    case 0x102f3af1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3af1;
    case 0x102f3af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3af7;
    case 0x102f3b0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3b0c;
    case 0x102f3b1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3b1f;
    case 0x102f3b2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3b2d;
    case 0x102f3b3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3b3c;
    case 0x102f3b42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3b42;
    case 0x102f3b4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3b4f;
    case 0x102f3b55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3b55;
    case 0x102f3b6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3b6a;
    case 0x102f3b71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3b71;
    case 0x102f3b7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3b7c;
    case 0x102f3b82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3b82;
    case 0x102f3b92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3b92;
    case 0x102f3b9du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3b9d;
    case 0x102f3b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3b9f;
    case 0x102f3bb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); goto E_102f3bb1;
    case 0x102f3bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3bb9;
    case 0x102f3bceu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3bce;
    case 0x102f3bd4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3bd4;
    case 0x102f3bf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3bf8;
    case 0x102f3c00u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3c00;
    case 0x102f3c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3c13;
    case 0x102f3c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3c17;
    case 0x102f3c1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3c1b;
    case 0x102f3c25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3c25;
    case 0x102f3c2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3c2d;
    case 0x102f3c46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3c46;
    case 0x102f3c48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3c48;
    case 0x102f3c4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3c4b;
    case 0x102f3c50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3c50;
    case 0x102f3c68u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3c68;
    case 0x102f3c83u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3c83;
    case 0x102f3c93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3c93;
    case 0x102f3c98u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3c98;
    case 0x102f3c9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3c9c;
    case 0x102f3cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3cac;
    case 0x102f3cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3cc1;
    case 0x102f3cd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f3cd1;
    case 0x102f3cd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3cd3;
    case 0x102f3ce1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3ce1;
    case 0x102f3ce4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3ce4;
    case 0x102f3d05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3d05;
    case 0x102f3d10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3d10;
    case 0x102f3d12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102f3d12;
    default: break;
    }
E_102f38c8:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (12));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x10u));
    t2 = arg_0x8;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-196), xi_ld32(pnx_sp0 + (-164)));
    (D3DX_dxtn_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
    ebx = t2 + 0xcu;
E_102f38f3:
    edx = 0u;
    edi = ebx;
    loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
    loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
L_102f38f7: ;
E_102f38f7:
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edi) + (0)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d3));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * (double)(XI_GLOBAL(float, 0x10329a20u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d4));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d4)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d4)));
    d5 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d4) * (double)(XI_GLOBAL(float, 0x10329e94u)));
    xi_stf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), (float)((float)d5));
    if (!(d5 < loc_c_f))
    {
        eax = ((uint32_t)xi_fist32(pnx_fcw, (double)(float)d4) & 0xffff0000u) | (uint16_t)xi_fsw(d5, loc_c_f, (*pnx_top), 1u, in_fswx);
        ecx = edx << 2u;
        loc_18_f = (double)(float)d3;
        x0 = d5;
E_102f393c:
        if ((xi_fsw(x0, loc_10_f, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u)
        {
E_102f3946:
            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x0));
            loc_10_f = (double)(float)x0;
        }
    }
    else
    {
        ecx = edx << 2u;
        loc_18_f = (double)(float)d3;
        x0 = d5;
E_102f3937:
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x0));
        loc_c_f = (double)(float)x0;
    }
E_102f3949:
    if ((edx & 3u) == 3u)
    {
        esi = edx & 3u;
        x0 = xi_fr(pnx_fcw, loc_18_f - x0);
    }
    else
    {
        esi = edx & 3u;
        x0 = xi_fr(pnx_fcw, loc_18_f - x0);
E_102f3956:
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10348408u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)))));
        xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))), (float)((float)d6));
    }
E_102f3966:
    if (edx >= 0xcu) goto L_102f39a4;
E_102f396b:
    if (esi != 0u)
    {
E_102f396f:
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10348404u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)))));
        xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))), (float)((float)d7));
    }
E_102f397f:
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10348400u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), (float)((float)d8));
    if (esi == 3u) goto L_102f39a4;
E_102f3994:
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), (float)((float)d9));
L_102f39a6: ;
E_102f39a6:
    if (edx + 1u < 0x10u)
    {
        edx = edx + 1u;
        edi = edi + 0x10u;
        goto L_102f38f7;
    }
    edx = edx + 1u;
E_102f39b3:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b262cu))));
    pnx_fcw = (uint16_t)(XI_GLOBAL(uint32_t, 0x109b262cu));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0u));
    t10 = arg_0x4 + 8u;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t10));
    *out_edx = edx;
    t11 = arg_0x8;
    t12 = arg_0x4;
    t13 = (XI_GLOBAL(uint32_t, 0x109b262cu));
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-176)));
    t14 = EncodeDXT1(0u, t10, 0u, t11, in_ebp, ebx, edi, esi, in_fswx, t11, ebx, edi, esi, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
    esi = t12;
    loc_b8 = xi_ld32(pnx_sp0 + (-184));
E_102f39cf:
    if ((int32_t)eax >= 0)
    {
E_102f39d9:
        d16 = (double)xi_ldf32(pnx_sp0 + (-12));
        if (1.0 != d16)
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(1.0, d16, (*pnx_top), 0u, in_fswx);
            goto L_102f39f1;
        }
E_102f39e5:
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)) | 0xffu));
        xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (1)) | 0xffu));
L_102f3aaa: ;
E_102f3aaa:
        edi = esi + 2u;
        eax = 0u;
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
L_102f3d10: ;
E_102f3d10:
        eax = 0u;
    }
E_102f3d12:
    *out_ebx = xi_ld32(pnx_sp0 + (-168));
    *out_esi = xi_ld32(pnx_sp0 + (-172));
    *out_edi = xi_ld32(pnx_sp0 + (-176));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return eax;
L_102f39a4: ;
E_102f39a4:
    goto L_102f39a6;
L_102f39f1: ;
E_102f39f1:
    d17 = (double)xi_ldf32(pnx_sp0 + (-12));
    if (0.0 == d17) goto L_102f3a11;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(0.0, d17, (*pnx_top), 0u, in_fswx);
E_102f39fd:
    d18 = (double)xi_ldf32(pnx_sp0 + (-16));
    if (1.0 == d18) goto L_102f3a11;
E_102f3a09:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(8u));
    arg_0x8 = (uint32_t)(8u);
    edi = 8u;
L_102f3a1b: ;
E_102f3a1b:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-184), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))));
    xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-192), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_ecx = 0u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-168)));
    t19 = pnx_gcall(0x102f242bu, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-176))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-172))));
    t20 = (*out_ecx);
    t21 = (*out_edx);
    eax = t19;
    ecx = t20;
    edx = t21;
E_102f3a2d:
    xi_st32(pnx_sp0 + (168), xi_ld32(pnx_sp0 + (-164)));
    (D3DX_dxtn_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
E_102f3a35:
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-8)) * (double)(XI_GLOBAL(float, 0x10329a20u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d22));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d22)));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) * (double)(XI_GLOBAL(float, 0x10329a20u))) + (double)(XI_GLOBAL(float, 0x10329a08u)));
    arg_0x4 = xi_as_u32((float)((float)d23));
    t24 = (uint32_t)xi_fist32(pnx_fcw, (double)xi_as_f32(arg_0x4));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t24));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b262cu))));
    t25 = (uint32_t)xi_fist32(pnx_fcw, (double)(float)d22);
    pnx_fcw = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t25);
    t26 = arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)t24);
    d27 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(float, 0x10329e94u)));
    d28 = xi_fr(pnx_fcw, (double)(int32_t)t26 * (double)(XI_GLOBAL(float, 0x10329e94u)));
    arg_0x4 = xi_as_u32((float)((float)d27));
    if (edi != 8u)
    {
        eax = t25;
        ecx = t24;
        edx = (uint8_t)t24;
        x1 = d27;
        x0 = d28;
        goto L_102f3ab7;
    }
    eax = t25;
    ecx = t24;
    edx = (uint8_t)t24;
    x1 = d27;
    x0 = d28;
E_102f3a9d:
    if ((uint8_t)eax != (uint8_t)ecx) goto L_102f3b1f;
E_102f3aa1:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)ecx));
    goto L_102f3aaa;
L_102f3a11: ;
E_102f3a11:
    arg_0x8 = (uint32_t)(6u);
    edi = arg_0x8;
    goto L_102f3a1b;
L_102f3ab7: ;
E_102f3ab7:
    if (edi != 6u) goto L_102f3b1f;
E_102f3abc:
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)eax));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)x0));
    t29 = arg_0x4;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t29));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)ecx));
    eax = 1u;
    loc_44_f = (double)(float)x0;
    loc_40 = t29;
L_102f3acf: ;
E_102f3acf:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(5u));
    arg_0x4 = (uint32_t)(5u - eax);
    if ((int32_t)(5u - eax) >= 0)
    {
        x0 = (double)(int32_t)arg_0x4;
    }
    else
    {
        x0 = (double)(int32_t)arg_0x4;
E_102f3ade:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
E_102f3ae4:
    arg_0x4 = (uint32_t)(eax);
    if ((int32_t)eax >= 0)
    {
        x1 = (double)(int32_t)arg_0x4;
        x0 = xi_fr(pnx_fcw, x0 * loc_44_f);
    }
    else
    {
        x1 = (double)(int32_t)arg_0x4;
        x0 = xi_fr(pnx_fcw, x0 * loc_44_f);
E_102f3af1:
        x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
E_102f3af7:
    d30 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, x1 * cow_bits2f(loc_40))) * (double)(XI_GLOBAL(float, 0x1032a39cu)));
    xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (float)((float)d30));
    if (eax + 1u < 5u)
    {
        eax = eax + 1u;
        goto L_102f3acf;
    }
    eax = eax + 1u;
E_102f3b0c:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1034842cu));
    xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)1.0));
    loc_14 = 0x1034842cu;
L_102f3b71: ;
E_102f3b71:
    arg_0x4 = (uint32_t)(edi - 1u);
    if ((int32_t)(edi - 1u) >= 0)
    {
        x0 = (double)(int32_t)arg_0x4;
    }
    else
    {
        x0 = (double)(int32_t)arg_0x4;
E_102f3b7c:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
E_102f3b82:
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)x0));
    d32 = (double)xi_ldf32(pnx_sp0 + (-64));
    if (loc_44_f == d32)
    {
        loc_1c_f = (double)(float)x0;
E_102f3b9d:
        x0 = 0.0;
    }
    else
    {
        loc_1c_f = (double)(float)x0;
E_102f3b92:
        x0 = xi_fr(pnx_fcw, loc_1c_f / xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) - loc_44_f));
    }
E_102f3b9f:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(0x10u));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)x0));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164));
    eax = 0u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-164)));
    (D3DX_dxtn_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
E_102f3bb1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ebx));
    eax = 0u;
    ecx = esi + 3u;
    loc_c = ebx;
L_102f3bb9: ;
E_102f3bb9:
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(eax + 8u));
    if (eax >= eax + 8u)
    {
        edx = 0u;
        loc_8 = eax + 8u;
    }
    else
    {
        ebx = eax;
        loc_8 = eax + 8u;
E_102f3bce:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_c));
        edx = 0u;
        loc_10 = loc_c;
L_102f3bd4: ;
E_102f3bd4:
        d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ebx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-164)))) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_10) + (0)));
        arg_0x4 = xi_as_u32((float)((float)d33));
        d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d33 - (double)xi_ldf32(pnx_sp0 + (-68))) * (double)xi_ldf32(pnx_sp0 + (-24)));
        if (!(d34 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (loc_10 & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            esi = ebx << 2u;
            x0 = d34;
            goto L_102f3c1b;
        }
        eax = (loc_10 & 0xffff0000u) | (uint16_t)xi_fsw(d34, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        esi = ebx << 2u;
        x0 = d34;
E_102f3bf8:
        if (arg_0x8 != 6u) goto L_102f3c17;
E_102f3c00:
        d35 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        d36 = (double)xi_as_f32(arg_0x4);
        if (xi_fsw(d35, d36, (*pnx_top), 0u, in_fswx) >> 8u & 1u) goto L_102f3c17;
E_102f3c13:
        xi_st32(pnx_sp0 + (-180), (uint32_t)(6u));
        loc_b4 = 6u;
L_102f3c48: ;
E_102f3c48:
        eax = loc_b4;
L_102f3c68: ;
E_102f3c68:
        if ((ebx & 3u) == 3u)
        {
            edx = edx >> 3u | eax << 0x15u;
            edi = ebx & 3u;
            x0 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)))));
        }
        else
        {
            edx = edx >> 3u | eax << 0x15u;
            edi = ebx & 3u;
            x0 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - (double)xi_ldf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68)))));
E_102f3c83:
            d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10348408u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160)))));
            xi_stf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))), (float)((float)d41));
            eax = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
        }
E_102f3c93:
        if (ebx >= 0xcu) goto L_102f3cd1;
E_102f3c98:
        if (edi != 0u)
        {
E_102f3c9c:
            d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10348404u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)))));
            xi_stf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))), (float)((float)d42));
        }
E_102f3cac:
        d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10348400u)) * x0) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148)))));
        xi_stf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))), (float)((float)d43));
        if (edi == 3u)
        {
            eax = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
            goto L_102f3cd1;
        }
E_102f3cc1:
        d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144)))));
        xi_stf32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144))), (float)((float)d44));
        eax = esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-144));
L_102f3cd3: ;
E_102f3cd3:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 0x10u));
        if (ebx + 1u < loc_8)
        {
            ebx = ebx + 1u;
            loc_10 = loc_10 + 0x10u;
            goto L_102f3bd4;
        }
E_102f3ce1:
        arg_0x4 = (uint32_t)(edx);
    }
E_102f3ce4:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 0x80u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (1), (uint8_t)(arg_0x6));
    xi_st8(XI_PTR(unsigned char *, ecx) + (-1), (uint8_t)((uint8_t)edx));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)(edx >> 8u)));
    if (loc_8 < 0x10u)
    {
        eax = loc_8;
        ecx = ecx + 3u;
        loc_c = loc_c + 0x80u;
        goto L_102f3bb9;
    }
E_102f3d05:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (8), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b262cu))));
    pnx_fcw = arg_0x8;
    goto L_102f3d10;
L_102f3b1f: ;
E_102f3b1f:
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)eax));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)x1));
    xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)x0));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)ecx));
    eax = 1u;
    loc_44_f = (double)(float)x1;
    loc_40_f = (double)(float)x0;
L_102f3b2d: ;
E_102f3b2d:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(7u));
    arg_0x4 = (uint32_t)(7u - eax);
    if ((int32_t)(7u - eax) >= 0)
    {
        x0 = (double)(int32_t)arg_0x4;
    }
    else
    {
        x0 = (double)(int32_t)arg_0x4;
E_102f3b3c:
        x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
E_102f3b42:
    arg_0x4 = (uint32_t)(eax);
    if ((int32_t)eax >= 0)
    {
        x1 = (double)(int32_t)arg_0x4;
        x0 = xi_fr(pnx_fcw, x0 * loc_44_f);
    }
    else
    {
        x1 = (double)(int32_t)arg_0x4;
        x0 = xi_fr(pnx_fcw, x0 * loc_44_f);
E_102f3b4f:
        x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
E_102f3b55:
    d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + xi_fr(pnx_fcw, x1 * loc_40_f)) * (double)(XI_GLOBAL(float, 0x10346184u)));
    xi_stf32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), (float)((float)d31));
    if (eax + 1u < 7u)
    {
        eax = eax + 1u;
        goto L_102f3b2d;
    }
    eax = eax + 1u;
E_102f3b6a:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1034840cu));
    loc_14 = 0x1034840cu;
    goto L_102f3b71;
L_102f3c17: ;
E_102f3c17:
    eax = 0u;
    goto L_102f3c68;
L_102f3c1b: ;
E_102f3c1b:
    d37 = (double)xi_ldf32(pnx_sp0 + (-28));
    if (xi_fsw(x0, d37, (*pnx_top), 1u, in_fswx) >> 8u & 1u) goto L_102f3c50;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d37, (*pnx_top), 1u, in_fswx);
E_102f3c25:
    if (arg_0x8 != 6u) goto L_102f3c4b;
E_102f3c2d:
    d38 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-64)) + (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    d39 = (double)arg_0x4;
    if (!(d38 <= d39)) goto L_102f3c4b;
E_102f3c46:
    xi_st32(pnx_sp0 + (-180), (uint32_t)(7u));
    loc_b4 = 7u;
    goto L_102f3c48;
L_102f3c4b: ;
E_102f3c4b:
    eax = 1u;
    goto L_102f3c68;
L_102f3c50: ;
E_102f3c50:
    d40 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d40));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d40)));
    eax = xi_ld32(XI_PTR(unsigned char *, xi_fist32(pnx_fcw, (double)(float)d40) * 4u + xi_ld32(pnx_sp0 + (-20))));
    goto L_102f3c68;
L_102f3cd1: ;
E_102f3cd1:
    goto L_102f3cd3;
    return eax;
}
