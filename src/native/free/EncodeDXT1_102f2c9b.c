/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2c9b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "EncodeDXT1_102f2c9b.h"
#include "D3DX_dxtn_fpu_set_truncate_102f22ef.h"
#include "Decode565_102f21af.h"
#include "Encode565_102f2331.h"
#include "OptimizeRGB_102f2730.h"

uint32_t EncodeDXT1(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[824];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 784;
double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d108;
    double d109;
    double d110;
    double d111;
    double d112;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d25;
    double d27;
    double d28;
    double d29;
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
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    double d96;
    double d97;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_18_f;
    double loc_1c_f;
    double loc_20_f;
    uint32_t loc_24;
    double loc_24_f;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_2d8;
    uint32_t loc_2dc;
    uint32_t loc_2e0;
    double loc_34_f;
    double loc_38_f;
    uint32_t loc_4;
    double loc_44_f;
    double loc_48_f;
    double loc_4c_f;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    double loc_8_f;
    uint32_t loc_a0;
    uint32_t loc_a4;
    uint32_t loc_a8;
    uint32_t loc_ac;
    uint32_t loc_b0;
    uint32_t loc_b4;
    uint32_t loc_b8;
    uint32_t loc_bc;
    uint32_t loc_c;
    uint32_t loc_c0;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t113;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t24;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t68;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    double x0;
    double x1;
    double x2;
    double x3;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f2cb2u: in_eax = machine_eax; ecx = in_ecx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cb2;
    case 0x102f2cbau: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cba;
    case 0x102f2cc9u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cc9;
    case 0x102f2ccau: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cca;
    case 0x102f2cd0u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cd0;
    case 0x102f2cd5u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cd5;
    case 0x102f2ceau: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cea;
    case 0x102f2cf8u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cf8;
    case 0x102f2cffu: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-736)); in_esi = xi_ld32(pnx_sp0 + (-732)); in_ebx = xi_ld32(pnx_sp0 + (-728)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-728)); *out_edi = xi_ld32(pnx_sp0 + (-736)); *out_esi = xi_ld32(pnx_sp0 + (-732)); goto E_102f2cff;
    case 0x102f2d11u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f2d11;
    case 0x102f2dbau: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102f2dba;
    case 0x102f2dbdu: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102f2dbd;
    case 0x102f2e95u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f2e95;
    case 0x102f2ec4u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f2ec4;
    case 0x102f2ed0u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f2ed0;
    case 0x102f2ed6u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f2ed6;
    case 0x102f2f05u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f2f05;
    case 0x102f2f3eu: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f2f3e;
    case 0x102f2f73u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f2f73;
    case 0x102f2f77u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f2f77;
    case 0x102f2f79u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2f79;
    case 0x102f2fb7u: eax = machine_eax; ecx = in_ecx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_c0 = xi_ld32(pnx_sp0 + (-192)); loc_bc = xi_ld32(pnx_sp0 + (-188)); loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_b4 = xi_ld32(pnx_sp0 + (-180)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac = xi_ld32(pnx_sp0 + (-172)); loc_a8 = xi_ld32(pnx_sp0 + (-168)); loc_a4 = xi_ld32(pnx_sp0 + (-164)); loc_a0 = xi_ld32(pnx_sp0 + (-160)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); goto E_102f2fb7;
    case 0x102f2fd9u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f2fd9;
    case 0x102f302cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f302c;
    case 0x102f3039u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f3039;
    case 0x102f3044u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102f3044;
    case 0x102f3049u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102f3049;
    case 0x102f305cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_102f305c;
    case 0x102f3066u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f3066;
    case 0x102f3070u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f3070;
    case 0x102f30ceu: ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_102f30ce;
    case 0x102f30e4u: ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_102f30e4;
    case 0x102f30f8u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); goto E_102f30f8;
    case 0x102f310du: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f310d;
    case 0x102f315cu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f315c;
    case 0x102f31e2u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102f31e2;
    case 0x102f31fbu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102f31fb;
    case 0x102f3201u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102f3201;
    case 0x102f320eu: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f320e;
    case 0x102f3225u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f3225;
    case 0x102f3227u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102f3227;
    case 0x102f3253u: eax = machine_eax; ecx = in_ecx; edx = in_edx; in_eax = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f3253;
    case 0x102f3484u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102f3484;
    case 0x102f3495u: eax = machine_eax; ecx = in_ecx; edx = in_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_2e0 = xi_ld32(pnx_sp0 + (-736)); loc_2dc = xi_ld32(pnx_sp0 + (-732)); loc_2d8 = xi_ld32(pnx_sp0 + (-728)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102f3495;
    default: break;
    }
E_102f2c9b:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-728), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-732), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-736), (uint32_t)(in_edi));
    if (arg_0x8 == 0u) goto L_102f2cf8;
E_102f2cb2:
    xi_st32(pnx_sp0 + (-740), (uint32_t)(0x10u));
    eax = in_eax;
    ecx = in_eax + 0xcu;
    esi = 0u;
    edi = 0x10u;
L_102f2cba: ;
E_102f2cba:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x10329a08u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
E_102f2cc9:
        esi = esi + 1u;
    }
E_102f2cca:
    if (edi != 1u)
    {
        ecx = ecx + 0x10u;
        edi = edi - 1u;
        goto L_102f2cba;
    }
E_102f2cd0:
    if (esi != 0x10u) goto L_102f2cea;
E_102f2cd5:
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg1) + (2)) | 0xffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0xffffffffu));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)(0u));
    loc_4 = in_ebp;
    loc_2d8 = in_ebx;
    loc_2dc = in_esi;
    loc_2e0 = in_edi;
L_102f3495: ;
E_102f3495:
    *out_ebx = loc_2d8;
    *out_esi = loc_2dc;
    *out_edi = loc_2e0;
    *out_ebp = loc_4;
    return 0u;
L_102f2cea: ;
E_102f2cea:
    t1 = -(0u < esi) + 4u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    loc_10 = t1;
L_102f2cff: ;
E_102f2cff:
    xi_st32(pnx_sp0 + (-740), (uint32_t)(0x40u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-468));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (-756), xi_ld32(pnx_sp0 + (-724)));
    (D3DX_dxtn_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
    t2 = in_edx;
    edx = t2;
E_102f2d11:
    t3 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-460)) - in_eax;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t3));
    t4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-456)) - in_eax;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t4));
    t5 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-452)) - in_eax;
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t5));
    t6 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-428)) - in_eax;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t6));
    t7 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424)) - in_eax;
    xi_st32(pnx_sp0 + (-180), (uint32_t)(t7));
    t8 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-420)) - in_eax;
    xi_st32(pnx_sp0 + (-172), (uint32_t)(t8));
    t9 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412)) - in_eax;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t9));
    t10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-408)) - in_eax;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t10));
    t11 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-404)) - in_eax;
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t11));
    t12 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-396)) - in_eax;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t12));
    t13 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-392)) - in_eax;
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t13));
    arg_0x8 = (uint32_t)(edx);
    t14 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388)) - in_eax;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t14));
    t15 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-468)) - in_eax;
    xi_st32(pnx_sp0 + (-168), (uint32_t)(t15));
    eax = in_eax + 8u;
    ecx = 0u;
    esi = t15;
    loc_58 = t3;
    loc_b8 = t4;
    loc_c0 = t5;
    loc_5c = t6;
    loc_b4 = t7;
    loc_ac = t8;
    loc_28 = t9;
    loc_bc = t10;
    loc_a4 = t11;
    loc_2c = t12;
    loc_a0 = t13;
    loc_b0 = t14;
    loc_a8 = t15;
L_102f2dbd: ;
E_102f2dbd:
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-468)))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d16));
    d17 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-464)))));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d17));
    d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax + esi)) + (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d18));
    d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d16 * (double)(XI_GLOBAL(uint32_t, 0x10346164u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d19));
    xi_st32(pnx_sp0 + (-196), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d19)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d19)));
    d20 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d19) * (double)(XI_GLOBAL(uint32_t, 0x1034617cu)));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d20));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-724))), (uint32_t)((float)d20));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d17 * (double)(XI_GLOBAL(uint32_t, 0x10346160u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d21));
    xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d21)));
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d21)));
    d22 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d21) * (double)(XI_GLOBAL(uint32_t, 0x10346178u)));
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)d22));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720))), (uint32_t)((float)d22));
    d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d18 * (double)(XI_GLOBAL(uint32_t, 0x10346164u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)d23));
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d23)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d23)));
    t24 = arg_0x8 & 3u;
    d25 = xi_fr(pnx_fcw, (double)(int32_t)(uint32_t)xi_fist32(pnx_fcw, (double)(float)d23) * (double)(XI_GLOBAL(uint32_t, 0x1034617cu)));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t24));
    t26 = arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - in_eax - 0x2d4u), (uint32_t)((float)d25));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - in_eax - 0x2d0u), (uint32_t)((float)1.0));
    d27 = (double)(float)xi_fr(pnx_fcw, (double)(float)d17 - (double)(float)d22);
    xi_stf32(pnx_sp0 + (-56), (float)((float)d27));
    d28 = (double)(float)xi_fr(pnx_fcw, (double)(float)d18 - d25);
    xi_stf32(pnx_sp0 + (-52), (float)((float)d28));
    if ((t26 & 3u) == 3u)
    {
        loc_20_f = (double)(float)d16;
        loc_1c_f = (double)(float)d17;
        loc_18_f = (double)(float)d18;
        loc_8_f = (double)(float)d22;
        loc_24_f = (double)(float)d20;
        loc_c = t24;
        loc_38_f = d27;
        loc_34_f = d28;
        x3 = xi_fr(pnx_fcw, (double)(float)d18 - d25);
        x2 = xi_fr(pnx_fcw, (double)(float)d17 - (double)(float)d22);
        x1 = xi_fr(pnx_fcw, (double)(float)d16 - (double)(float)d20);
        x0 = d25;
    }
    else
    {
        loc_20_f = (double)(float)d16;
        loc_1c_f = (double)(float)d17;
        loc_18_f = (double)(float)d18;
        loc_8_f = (double)(float)d22;
        loc_24_f = (double)(float)d20;
        loc_c = t24;
        loc_38_f = d27;
        loc_34_f = d28;
        x3 = xi_fr(pnx_fcw, (double)(float)d18 - d25);
        x2 = xi_fr(pnx_fcw, (double)(float)d17 - (double)(float)d22);
        x1 = xi_fr(pnx_fcw, (double)(float)d16 - (double)(float)d20);
        x0 = d25;
E_102f2e95:
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x10348408u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_58)));
        d30 = (double)(XI_GLOBAL(uint32_t, 0x10348408u));
        xi_stf32(XI_PTR(unsigned char *, eax + loc_58), (uint32_t)((float)d29));
        d31 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * d30) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_b8)));
        xi_stf32(XI_PTR(unsigned char *, eax + loc_b8), (uint32_t)((float)d31));
        d32 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x3 * d30) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_c0)));
        xi_stf32(XI_PTR(unsigned char *, eax + loc_c0), (uint32_t)((float)d32));
    }
E_102f2ec4:
    if (ecx >= 0xc0u) goto L_102f2f73;
E_102f2ed0:
    if (loc_c != 0u)
    {
E_102f2ed6:
        d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x10348404u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_5c)));
        d34 = (double)(XI_GLOBAL(uint32_t, 0x10348404u));
        xi_stf32(XI_PTR(unsigned char *, eax + loc_5c), (uint32_t)((float)d33));
        d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * d34) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_b4)));
        xi_stf32(XI_PTR(unsigned char *, eax + loc_b4), (uint32_t)((float)d35));
        d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x3 * d34) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_ac)));
        xi_stf32(XI_PTR(unsigned char *, eax + loc_ac), (uint32_t)((float)d36));
    }
E_102f2f05:
    d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x10348400u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_28)));
    d38 = (double)(XI_GLOBAL(uint32_t, 0x10348400u));
    xi_stf32(XI_PTR(unsigned char *, eax + loc_28), (uint32_t)((float)d37));
    d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 * d38) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_bc)));
    xi_stf32(XI_PTR(unsigned char *, eax + loc_bc), (uint32_t)((float)d39));
    d40 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x3 * d38) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_a4)));
    xi_stf32(XI_PTR(unsigned char *, eax + loc_a4), (uint32_t)((float)d40));
    if (loc_c == 3u) goto L_102f2f77;
E_102f2f3e:
    d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_2c)));
    xi_stf32(XI_PTR(unsigned char *, eax + loc_2c), (uint32_t)((float)d41));
    d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_38_f * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_a0)));
    xi_stf32(XI_PTR(unsigned char *, eax + loc_a0), (uint32_t)((float)d42));
    d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, eax + loc_b0)));
    xi_stf32(XI_PTR(unsigned char *, eax + loc_b0), (uint32_t)((float)d43));
L_102f2f79: ;
E_102f2f79:
    arg_0x8 = (uint32_t)(arg_0x8 + 1u);
    d44 = xi_fr(pnx_fcw, loc_24_f * (double)(XI_GLOBAL(uint32_t, 0x103cd420u)));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-724))), (uint32_t)((float)d44));
    d45 = xi_fr(pnx_fcw, loc_8_f * (double)(XI_GLOBAL(uint32_t, 0x103cd424u)));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720))), (uint32_t)((float)d45));
    d46 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x103cd428u)));
    xi_stf32(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - in_eax - 0x2d4u), (uint32_t)((float)d46));
    if (ecx + 0x10u < 0x100u)
    {
        eax = eax + 0x10u;
        ecx = ecx + 0x10u;
        goto L_102f2dba;
    }
    ecx = ecx + 0x10u;
E_102f2fb7:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (8), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b262cu))));
    pnx_fcw = arg_0x8;
    t47 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-740), (uint32_t)(t47));
    xi_st32(pnx_sp0 + (-744), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-724))));
    xi_st32(pnx_sp0 + (-748), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))));
    xi_st32(pnx_sp0 + (-752), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-720)) - in_eax;
    xi_st32(pnx_sp0 + (724), xi_ld32(pnx_sp0 + (-736)));
    t48 = (OptimizeRGB(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-724)), t47, in_ecx, edi, in_edx, esi, in_fswx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), ebx, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-724)), t47, &pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t49 = in_edx;
    eax = t48;
    edx = t49;
E_102f2fd9:
    d50 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-76)) * (double)(XI_GLOBAL(uint32_t, 0x103cd430u)));
    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d50));
    d51 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-72)) * (double)(XI_GLOBAL(uint32_t, 0x103cd434u)));
    xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)d51));
    d52 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-68)) * (double)(XI_GLOBAL(uint32_t, 0x103cd438u)));
    xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d52));
    d53 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)(XI_GLOBAL(uint32_t, 0x103cd430u)));
    xi_stf32(pnx_sp0 + (-60), (float)((float)(double)(float)d53));
    d54 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)(XI_GLOBAL(uint32_t, 0x103cd434u)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d54));
    d55 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-24)) * (double)(XI_GLOBAL(uint32_t, 0x103cd438u)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d55));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (736), xi_ld32(pnx_sp0 + (-736)));
    t56 = Encode565(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-212))), eax, 0u, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t57 = in_edx;
    eax = t56;
    edx = t57;
E_102f302c:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (736), xi_ld32(pnx_sp0 + (-736)));
    t58 = Encode565(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60))), eax, 0u, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx);
    t59 = in_edx;
    edx = t59;
    esi = eax;
    eax = t58;
E_102f3039:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    if (xi_ld32(pnx_sp0 + (-16)) != 4u)
    {
        edi = eax;
        loc_2c = eax;
        goto L_102f305c;
    }
    edi = eax;
    loc_2c = eax;
E_102f3044:
    if ((uint16_t)esi != (uint16_t)edi) goto L_102f305c;
E_102f3049:
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)esi));
    xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)edi));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_2d8 = xi_ld32(pnx_sp0 + (-728));
    loc_2dc = xi_ld32(pnx_sp0 + (-732));
    loc_2e0 = xi_ld32(pnx_sp0 + (-736));
    goto L_102f3495;
L_102f2cf8: ;
E_102f2cf8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(4u));
    loc_10 = 4u;
    goto L_102f2cff;
L_102f2dba: ;
E_102f2dba:
    esi = loc_a8;
    goto L_102f2dbd;
L_102f2f73: ;
E_102f2f73:
L_102f2f77: ;
E_102f2f77:
    goto L_102f2f79;
L_102f305c: ;
E_102f305c:
    xi_st32(pnx_sp0 + (736), xi_ld32(pnx_sp0 + (-736)));
    (Decode565(XI_CAST(unsigned char *, esi), (uint32_t)(uintptr_t)(pnx_sp0 + (-212)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t60 = in_edx;
    edx = t60;
E_102f3066:
    xi_st32(pnx_sp0 + (736), xi_ld32(pnx_sp0 + (-736)));
    t61 = (Decode565(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-60)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    eax = t61;
E_102f3070:
    d62 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-212)) * (double)(XI_GLOBAL(uint32_t, 0x103cd420u)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d62));
    d63 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-208)) * (double)(XI_GLOBAL(uint32_t, 0x103cd424u)));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d63));
    d64 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-204)) * (double)(XI_GLOBAL(uint32_t, 0x103cd428u)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d64));
    d65 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-60)) * (double)(XI_GLOBAL(uint32_t, 0x103cd420u)));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)d65));
    d66 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-56)) * (double)(XI_GLOBAL(uint32_t, 0x103cd424u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)d66));
    d67 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-52)) * (double)(XI_GLOBAL(uint32_t, 0x103cd428u)));
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d67));
    if (xi_ld32(pnx_sp0 + (-16)) == 3u != -((uint16_t)edi < (uint16_t)esi) + 1u)
    {
E_102f30e4:
        xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)esi));
        xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)edi));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
    }
    else
    {
E_102f30ce:
        xi_st16(XI_PTR(unsigned char *, arg1) + (0), (uint16_t)((uint16_t)esi));
        xi_st16(XI_PTR(unsigned char *, arg1) + (2), (uint16_t)((uint16_t)edi));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32));
    }
E_102f30f8:
    t68 = xi_ld32(pnx_sp0 + (-16));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    if (t68 != 3u)
    {
        eax = t68;
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) - (double)xi_ldf32(pnx_sp0 + (-156)));
E_102f315c:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103483e4u));
        d76 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a84cu)) * x0) + (double)xi_ldf32(pnx_sp0 + (-156)));
        xi_stf32(pnx_sp0 + (-124), (float)((float)(double)(float)d76));
        d77 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a84cu)) * xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-136)) - (double)xi_ldf32(pnx_sp0 + (-152)))) + (double)xi_ldf32(pnx_sp0 + (-152)));
        d78 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-136)) - (double)xi_ldf32(pnx_sp0 + (-152)));
        xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d77));
        d79 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-132)) - (double)xi_ldf32(pnx_sp0 + (-148)));
        arg_0x8 = xi_as_u32((float)((float)d79));
        d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a84cu)) * d79) + (double)xi_ldf32(pnx_sp0 + (-148)));
        xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d80));
        d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032a84cu)) * xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-128)) - (double)xi_ldf32(pnx_sp0 + (-144)))) + (double)xi_ldf32(pnx_sp0 + (-144)));
        d82 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-128)) - (double)xi_ldf32(pnx_sp0 + (-144)));
        xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d81));
        d83 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032b6d4u))) + (double)xi_ldf32(pnx_sp0 + (-156)));
        xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d83));
        d84 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d78 * (double)(XI_GLOBAL(uint32_t, 0x1032b6d4u))) + (double)xi_ldf32(pnx_sp0 + (-152)));
        xi_stf32(pnx_sp0 + (-104), (float)((float)(double)(float)d84));
        d85 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d79 * (double)(XI_GLOBAL(uint32_t, 0x1032b6d4u))) + (double)xi_ldf32(pnx_sp0 + (-148)));
        xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d85));
        d86 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d82 * (double)(XI_GLOBAL(uint32_t, 0x1032b6d4u))) + (double)xi_ldf32(pnx_sp0 + (-144)));
        xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d86));
        loc_24 = 0x103483e4u;
        x2 = d79;
        x1 = d78;
    }
    else
    {
        eax = t68;
        x0 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-140)) - (double)xi_ldf32(pnx_sp0 + (-156)));
E_102f310d:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103483f4u));
        d69 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)) * x0) + (double)xi_ldf32(pnx_sp0 + (-156)));
        xi_stf32(pnx_sp0 + (-124), (float)((float)(double)(float)d69));
        d70 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-136)) - (double)xi_ldf32(pnx_sp0 + (-152)));
        d71 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d70 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u))) + (double)xi_ldf32(pnx_sp0 + (-152)));
        xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d71));
        d72 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-132)) - (double)xi_ldf32(pnx_sp0 + (-148)));
        d73 = (double)(XI_GLOBAL(uint32_t, 0x10329a08u));
        arg_0x8 = xi_as_u32((float)((float)d72));
        d74 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d72 * d73) + (double)xi_ldf32(pnx_sp0 + (-148)));
        xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d74));
        d75 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-128)) - (double)xi_ldf32(pnx_sp0 + (-144))) * d73) + (double)xi_ldf32(pnx_sp0 + (-144)));
        xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d75));
        loc_24 = 0x103483f4u;
        x2 = d73;
        x1 = d70;
    }
E_102f31e2:
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)x0));
    d87 = (double)xi_as_f32(arg_0x8);
    arg_0x8 = (uint32_t)(eax - 1u);
    if ((int32_t)(eax - 1u) >= 0)
    {
        eax = eax - 1u;
        loc_20_f = (double)(float)x0;
        x2 = (double)(int32_t)arg_0x8;
        x0 = x1;
        x1 = d87;
    }
    else
    {
        eax = eax - 1u;
        loc_20_f = (double)(float)x0;
        x2 = (double)(int32_t)arg_0x8;
        x0 = x1;
        x1 = d87;
E_102f31fb:
        x2 = xi_fr(pnx_fcw, x2 + (double)(XI_GLOBAL(uint32_t, 0x10345da4u)));
    }
E_102f3201:
    xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x2));
    if (xi_ld16(pnx_sp0 + (-40)) == xi_ld16(pnx_sp0 + (-44)))
    {
        loc_8_f = (double)(float)x2;
E_102f3225:
        x2 = 0.0;
    }
    else
    {
        loc_8_f = (double)(float)x2;
E_102f320e:
        x2 = xi_fr(pnx_fcw, loc_8_f / xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * x1) + xi_fr(pnx_fcw, x0 * x0)) + xi_fr(pnx_fcw, loc_20_f * loc_20_f)));
    }
E_102f3227:
    xi_st32(pnx_sp0 + (-740), (uint32_t)(0x40u));
    d88 = (double)(float)xi_fr(pnx_fcw, loc_20_f * x2);
    xi_stf32(pnx_sp0 + (-32), (float)((float)d88));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-468));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    d89 = (double)(float)xi_fr(pnx_fcw, x2 * x0);
    xi_stf32(pnx_sp0 + (-28), (float)((float)d89));
    d90 = (double)(float)xi_fr(pnx_fcw, x2 * x1);
    xi_stf32(pnx_sp0 + (-24), (float)((float)d90));
    *out_edx = 0u;
    xi_st32(pnx_sp0 + (736), xi_ld32(pnx_sp0 + (-724)));
    (D3DX_dxtn_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
    t91 = in_edx;
    edx = t91;
E_102f3253:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-468))));
    t92 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-464)) - in_eax;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t92));
    t93 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-448)) - in_eax;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t93));
    t94 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-416)) - in_eax;
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t94));
    arg_0x8 = (uint32_t)(edx);
    t95 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-384)) - in_eax;
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t95));
    eax = t95;
    ecx = in_eax + 4u;
    loc_c = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-468));
    loc_2c = t92;
    loc_58 = t93;
    loc_54 = t94;
    loc_50 = t95;
L_102f329e: ;
E_102f329e:
    if (xi_ld32(pnx_sp0 + (-16)) != 3u) goto L_102f32c2;
E_102f32a4:
    d96 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8));
    if (!(d96 < (double)(XI_GLOBAL(uint32_t, 0x10329a08u)))) goto L_102f32c2;
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d96, (double)(XI_GLOBAL(uint32_t, 0x10329a08u)), (*pnx_top), 0u, in_fswx);
E_102f32b4:
    edx = edx >> 2u | 0xc0000000u;
L_102f3470: ;
E_102f3470:
    arg_0x8 = (uint32_t)(arg_0x8 + 1u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 0x10u));
    if (arg_0x8 < 0x10u)
    {
        ecx = ecx + 0x10u;
        loc_c = loc_c + 0x10u;
        goto L_102f329e;
    }
E_102f3484:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (8), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b262cu))));
    pnx_fcw = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(edx));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_2d8 = xi_ld32(pnx_sp0 + (-728));
    loc_2dc = xi_ld32(pnx_sp0 + (-732));
    loc_2e0 = xi_ld32(pnx_sp0 + (-736));
    goto L_102f3495;
L_102f32c2: ;
E_102f32c2:
    d97 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103cd420u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4))) + (double)xi_ldf32(XI_PTR(unsigned char *, loc_c) + (0)));
    xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)d97));
    d98 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103cd424u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-168)))));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d98));
    d99 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x103cd428u)) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_2c)));
    xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d99));
    d100 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d97 - (double)xi_ldf32(pnx_sp0 + (-156))) * (double)xi_ldf32(pnx_sp0 + (-32))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d99 - (double)xi_ldf32(pnx_sp0 + (-148))) * (double)xi_ldf32(pnx_sp0 + (-24)))) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d98 - (double)xi_ldf32(pnx_sp0 + (-152))) * (double)xi_ldf32(pnx_sp0 + (-28))));
    if (!(d100 <= (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (loc_2c & 0xffff0000u) | (uint16_t)xi_fsw(d100, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        loc_4c_f = (double)(float)d97;
        loc_48_f = (double)(float)d98;
        loc_44_f = (double)(float)d99;
        x0 = d100;
E_102f3328:
        d101 = (double)xi_ldf32(pnx_sp0 + (-8));
        if (xi_fsw(x0, d101, (*pnx_top), 1u, in_fswx) >> 8u & 1u)
        {
E_102f3339:
            d102 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
            xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)d102));
            xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d102)));
            eax = xi_ld32(XI_PTR(unsigned char *, xi_fist32(pnx_fcw, (double)(float)d102) * 4u + xi_ld32(pnx_sp0 + (-36))));
        }
        else
        {
E_102f3332:
            eax = 1u;
        }
    }
    else
    {
        loc_4c_f = (double)(float)d97;
        loc_48_f = (double)(float)d98;
        loc_44_f = (double)(float)d99;
        x0 = d100;
E_102f3322:
        eax = 0u;
    }
E_102f3351:
    d103 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_48_f - (double)xi_ldf32(XI_PTR(unsigned char *, eax * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))))) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - in_eax - 0x2ccu)));
    d104 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_4c_f - (double)xi_ldf32(XI_PTR(unsigned char *, eax * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-156))))) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - in_eax - 0x2ccu)));
    xi_stf32(pnx_sp0 + (-56), (float)((float)(double)(float)d103));
    d105 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_44_f - (double)xi_ldf32(XI_PTR(unsigned char *, eax * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))))) * (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - in_eax - 0x2ccu)));
    xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)d105));
    if ((arg_0x8 & 3u) == 3u)
    {
        edx = edx >> 2u | eax << 0x1eu;
        eax = eax << 4u;
        ebx = arg_0x8 & 3u;
        loc_38_f = (double)(float)d103;
        loc_34_f = (double)(float)d105;
        x1 = d103;
        x0 = d104;
    }
    else
    {
        edx = edx >> 2u | eax << 0x1eu;
        ebx = arg_0x8 & 3u;
        loc_38_f = (double)(float)d103;
        loc_34_f = (double)(float)d105;
        x1 = d103;
        x0 = d104;
E_102f338d:
        d106 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10348408u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-184)))));
        xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-184))), (uint32_t)((float)d106));
        d107 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10348408u)) * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-192)))));
        xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-192))), (uint32_t)((float)d107));
        d108 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * (double)(XI_GLOBAL(uint32_t, 0x10348408u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_58)));
        xi_stf32(XI_PTR(unsigned char *, ecx + loc_58), (uint32_t)((float)d108));
        eax = ecx + loc_58;
    }
E_102f33c1:
    if (arg_0x8 >= 0xcu) goto L_102f346c;
E_102f33cb:
    if (ebx != 0u)
    {
E_102f33cf:
        d109 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10348404u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-180)))));
        xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-180))), (uint32_t)((float)d109));
        d110 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x10348404u)) * x1) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-172)))));
        xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-172))), (uint32_t)((float)d110));
        d111 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * (double)(XI_GLOBAL(uint32_t, 0x10348404u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_54)));
        xi_stf32(XI_PTR(unsigned char *, ecx + loc_54), (uint32_t)((float)d111));
    }
E_102f3403:
    d112 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10348400u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-188)))));
    xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-188))), (uint32_t)((float)d112));
    t113 = xi_ld32(pnx_sp0 + (-164));
    d114 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x10348400u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-164)))));
    xi_stf32(XI_PTR(unsigned char *, ecx + t113), (uint32_t)((float)d114));
    d115 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * (double)(XI_GLOBAL(uint32_t, 0x10348400u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - in_eax - 0x190u)));
    xi_stf32(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - in_eax - 0x190u), (uint32_t)((float)d115));
    if (ebx == 3u)
    {
        eax = ecx + t113;
        goto L_102f346e;
    }
E_102f3437:
    d116 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-160)))));
    xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-160))), (uint32_t)((float)d116));
    d117 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_38_f * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-176)))));
    xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(pnx_sp0 + (-176))), (uint32_t)((float)d117));
    d118 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * (double)(XI_GLOBAL(uint32_t, 0x1032a9f0u))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + loc_50)));
    xi_stf32(XI_PTR(unsigned char *, ecx + loc_50), (uint32_t)((float)d118));
    eax = ecx + loc_50;
    goto L_102f3470;
L_102f346c: ;
E_102f346c:
L_102f346e: ;
E_102f346e:
    goto L_102f3470;
    return eax;
}
