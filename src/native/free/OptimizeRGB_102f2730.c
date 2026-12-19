/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f2730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "OptimizeRGB_102f2730.h"
#include "D3DX_dxtn_fpu_set_truncate_102f22ef.h"

void OptimizeRGB(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[284];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 244;
double d10;
    double d11;
    double d12;
    double d13;
    double d19;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d26;
    double d27;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d47;
    double d48;
    double d49;
    double d5;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d67;
    double d68;
    double d69;
    double d7;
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
    double d9;
    double d90;
    double d91;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_10_f;
    uint32_t loc_14;
    double loc_14_f;
    uint32_t loc_1c;
    double loc_1c_f;
    double loc_20_f;
    uint32_t loc_24;
    double loc_24_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    double loc_34_f;
    double loc_3c_f;
    double loc_40_f;
    double loc_44_f;
    uint32_t loc_48;
    double loc_48_f;
    double loc_50_f;
    double loc_54_f;
    double loc_58_f;
    double loc_5c_f;
    double loc_64_f;
    uint32_t loc_68;
    uint32_t loc_6c;
    double loc_74_f;
    double loc_78_f;
    double loc_7c_f;
    uint32_t loc_84;
    uint32_t loc_c;
    double loc_c_f;
    uint32_t t1;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t2;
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
    uint32_t t58;
    uint32_t t6;
    uint32_t t65;
    uint32_t t66;
    uint32_t t8;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    double x1;
    double x2;
    double x3;
    ;
;
    switch (pnx_entry)
    {
    case 0x102f2741u: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f2741;
    case 0x102f2751u: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f2751;
    case 0x102f275fu: in_eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102f275f;
    case 0x102f278cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f278c;
    case 0x102f2799u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2799;
    case 0x102f279fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f279f;
    case 0x102f27acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27ac;
    case 0x102f27b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27b2;
    case 0x102f27beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27be;
    case 0x102f27c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27c3;
    case 0x102f27d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27d0;
    case 0x102f27d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27d6;
    case 0x102f27e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27e0;
    case 0x102f27e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27e5;
    case 0x102f27f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27f1;
    case 0x102f27f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27f6;
    case 0x102f27fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f27fb;
    case 0x102f2839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102f2839;
    case 0x102f2861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x2 = xi_st(pnx_st, pnx_top, 0); x1 = xi_st(pnx_st, pnx_top, 1); x0 = xi_st(pnx_st, pnx_top, 2); (*pnx_top) = ((*pnx_top) + 3u) & 7u; goto E_102f2861;
    case 0x102f28b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f28b9;
    case 0x102f2926u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102f2926;
    case 0x102f292fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f292f;
    case 0x102f293cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f293c;
    case 0x102f2942u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f2942;
    case 0x102f2948u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f2948;
    case 0x102f294fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f294f;
    case 0x102f295eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f295e;
    case 0x102f2963u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f2963;
    case 0x102f296fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f296f;
    case 0x102f297fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f297f;
    case 0x102f29a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f29a3;
    case 0x102f29b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f29b5;
    case 0x102f29bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_ebx = xi_ld32(pnx_sp0 + (-208)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_7c_f = xi_ldf32(pnx_sp0 + (-124)); loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_74_f = xi_ldf32(pnx_sp0 + (-116)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebx = xi_ld32(pnx_sp0 + (-208)); goto E_102f29bb;
    case 0x102f29c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102f29c3;
    case 0x102f29cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f29cd;
    case 0x102f29d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f29d1;
    case 0x102f29deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f29de;
    case 0x102f2a15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2a15;
    case 0x102f2a4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f2a4d;
    case 0x102f2a95u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2a95;
    case 0x102f2ac0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2ac0;
    case 0x102f2ac5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2ac5;
    case 0x102f2ae2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2ae2;
    case 0x102f2b7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2b7f;
    case 0x102f2b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2b8f;
    case 0x102f2bb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2bb7;
    case 0x102f2bc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2bc7;
    case 0x102f2befu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2bef;
    case 0x102f2bfeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2bfe;
    case 0x102f2c0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2c0d;
    case 0x102f2c1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2c1c;
    case 0x102f2c2bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2c2b;
    case 0x102f2c3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2c3a;
    case 0x102f2c49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2c49;
    case 0x102f2c56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2c56;
    case 0x102f2c58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102f2c58;
    case 0x102f2c5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_78_f = xi_ldf32(pnx_sp0 + (-120)); loc_64_f = xi_ldf32(pnx_sp0 + (-100)); loc_5c_f = xi_ldf32(pnx_sp0 + (-92)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_3c_f = xi_ldf32(pnx_sp0 + (-60)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_20_f = xi_ldf32(pnx_sp0 + (-32)); loc_1c_f = xi_ldf32(pnx_sp0 + (-28)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_10_f = xi_ldf32(pnx_sp0 + (-16)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102f2c5e;
    case 0x102f2c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f2c8d;
    case 0x102f2c8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102f2c8e;
    default: break;
    }
E_102f2730:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = arg_0x10;
    if (t1 != 3u)
    {
E_102f2751:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103483bcu));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103483acu));
        loc_6c = 0x103483bcu;
        loc_68 = 0x103483acu;
    }
    else
    {
E_102f2741:
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0x103483d8u));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(0x103483ccu));
        loc_6c = 0x103483d8u;
        loc_68 = 0x103483ccu;
    }
E_102f275f:
    xi_st32(pnx_sp0 + (-200), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(in_edi));
    xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)0.0));
    esi = 0x103cd420u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0x10u));
    t2 = arg_0xc + 8u;
    xi_st32(pnx_sp0 + (-132), (uint32_t)(t2));
    eax = in_eax;
    ecx = t2;
    edx = 0x10u;
    esi = t2;
    loc_84 = t2;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    x0 = 0.0;
L_102f278c: ;
E_102f278c:
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8));
    if (!(d3 < cow_bits2f(loc_14)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, cow_bits2f(loc_14), (*pnx_top), 1u, in_fswx);
    }
    else
    {
E_102f2799:
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-8));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t4));
        eax = t4;
        loc_14 = t4;
    }
E_102f279f:
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
    if (!(d5 < cow_bits2f(loc_10)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, cow_bits2f(loc_10), (*pnx_top), 1u, in_fswx);
    }
    else
    {
E_102f27ac:
        t6 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t6));
        eax = t6;
        loc_10 = t6;
    }
E_102f27b2:
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) < cow_bits2f(loc_c)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), cow_bits2f(loc_c), (*pnx_top), 1u, in_fswx);
    }
    else
    {
E_102f27be:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        loc_c = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
E_102f27c3:
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8));
    if ((xi_fsw(d7, cow_bits2f(loc_24), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, cow_bits2f(loc_24), (*pnx_top), 1u, in_fswx);
    }
    else
    {
E_102f27d0:
        t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (-8));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t8));
        eax = t8;
        loc_24 = t8;
    }
E_102f27d6:
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
    if (!(x0 < d9))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d9, (*pnx_top), 1u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x0, d9, (*pnx_top), 1u, in_fswx);
E_102f27e0:
        x0 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4));
    }
E_102f27e5:
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), cow_bits2f(loc_1c), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)), cow_bits2f(loc_1c), (*pnx_top), 1u, in_fswx);
    }
    else
    {
E_102f27f1:
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        loc_1c = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    }
E_102f27f6:
    if (edx != 1u)
    {
        ecx = ecx + 0x10u;
        edx = edx - 1u;
        goto L_102f278c;
    }
    edx = edx - 1u;
E_102f27fb:
    xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)x0));
    d10 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_24) - cow_bits2f(loc_14));
    xi_stf32(pnx_sp0 + (-68), (float)((float)d10));
    d11 = (double)(float)xi_fr(pnx_fcw, x0 - cow_bits2f(loc_10));
    xi_stf32(pnx_sp0 + (-64), (float)((float)d11));
    d12 = xi_fr(pnx_fcw, cow_bits2f(loc_1c) - cow_bits2f(loc_c));
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d12) + xi_fr(pnx_fcw, d11 * d11)) + xi_fr(pnx_fcw, d10 * d10));
    xi_stf32(pnx_sp0 + (-72), (float)((float)(double)(float)d13));
    if (!(d13 < (double)(XI_GLOBAL(float, 0x1032ac8cu))))
    {
        loc_20_f = (double)(float)x0;
        loc_44_f = d10;
        loc_40_f = d11;
        loc_48_f = (double)(float)d13;
        x2 = d13;
        x1 = d12;
E_102f2861:
        d19 = (double)(float)xi_fr(pnx_fcw, loc_44_f * xi_fr(pnx_fcw, 1.0 / x2));
        xi_stf32(pnx_sp0 + (-124), (float)((float)d19));
        d20 = (double)(float)xi_fr(pnx_fcw, loc_40_f * xi_fr(pnx_fcw, 1.0 / x2));
        xi_stf32(pnx_sp0 + (-120), (float)((float)d20));
        d21 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, 1.0 / x2) * x1);
        xi_stf32(pnx_sp0 + (-116), (float)((float)d21));
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_24) + cow_bits2f(loc_14)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d22));
        d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + cow_bits2f(loc_10)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d23));
        d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(loc_1c) + cow_bits2f(loc_c)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)d24));
        xi_stf32(pnx_sp0 + (-40), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)0.0));
        eax = esi;
        ecx = 0x10u;
        loc_7c_f = d19;
        loc_78_f = d20;
        loc_74_f = d21;
        loc_58_f = (double)(float)d22;
        loc_54_f = (double)(float)d23;
        loc_50_f = (double)(float)d24;
        loc_28_f = (double)(float)0.0;
        loc_2c_f = (double)(float)0.0;
        loc_30_f = (double)(float)0.0;
        x1 = 0.0;
L_102f28b9: ;
E_102f28b9:
        d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-8)) - loc_58_f) * loc_7c_f);
        xi_stf32(pnx_sp0 + (-68), (float)((float)(double)(float)d25));
        d26 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4)) - loc_54_f) * loc_78_f);
        xi_stf32(pnx_sp0 + (-64), (float)((float)(double)(float)d26));
        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d26 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - loc_50_f) * loc_74_f)) + (double)(float)d25);
        d28 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d26 + (double)(float)d25) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - loc_50_f) * loc_74_f));
        d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0)) - loc_50_f) * loc_74_f);
        d30 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d28 * d28) + loc_30_f);
        xi_stf32(pnx_sp0 + (-48), (float)((float)d30));
        d31 = xi_fr(pnx_fcw, (double)(float)d25 - (double)(float)d26);
        d32 = xi_fr(pnx_fcw, d31 + d29);
        d33 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 * d32) + loc_2c_f);
        xi_stf32(pnx_sp0 + (-44), (float)((float)d33));
        d34 = xi_fr(pnx_fcw, d31 - d29);
        d35 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d34 * d34) + loc_28_f);
        xi_stf32(pnx_sp0 + (-40), (float)((float)d35));
        if (ecx != 1u)
        {
            eax = eax + 0x10u;
            ecx = ecx - 1u;
            loc_28_f = d35;
            loc_2c_f = d33;
            loc_30_f = d30;
            x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, d27 * d27));
            goto L_102f28b9;
        }
        eax = eax + 0x10u;
        x1 = xi_fr(pnx_fcw, x1 + xi_fr(pnx_fcw, d27 * d27));
E_102f2926:
        xi_st32(pnx_sp0 + (-208), (uint32_t)(in_ebx));
        xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)x1));
        edx = 1u;
        ebx = 0u;
L_102f292f: ;
E_102f292f:
        d36 = (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52))));
        if (!(x1 < d36))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, d36, (*pnx_top), 2u, in_fswx);
            ecx = edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(x1, d36, (*pnx_top), 2u, in_fswx);
            ecx = edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
E_102f293c:
            ebx = edx;
            x1 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0));
        }
E_102f2942:
        if (edx + 1u < 4u)
        {
            edx = edx + 1u;
            goto L_102f292f;
        }
        edx = edx + 1u;
E_102f2948:
        if ((ebx & 2u) != 0u)
        {
E_102f294f:
            xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x0));
            xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_10));
            xi_stf32(pnx_sp0 + (-32), (float)((float)(double)(float)cow_bits2f(loc_10)));
            eax = loc_10;
            loc_20_f = (double)(float)cow_bits2f(loc_10);
            x0 = cow_bits2f(loc_10);
        }
E_102f295e:
        if (ebx & 1u)
        {
E_102f2963:
            xi_stf32(pnx_sp0 + (-28), (float)((float)(double)(float)cow_bits2f(loc_c)));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_1c));
            eax = loc_1c;
            loc_c = loc_1c;
        }
E_102f296f:
        if (!(loc_48_f < (double)(XI_GLOBAL(float, 0x10330250u))))
        {
E_102f29a3:
            t42 = arg_0x10 - 1u;
            t43 = arg_0x10;
            arg_0x10 = (uint32_t)(t42);
            if ((int32_t)(t43 - 1u) >= 0)
            {
                eax = t42;
                ebx = t43;
                x0 = (double)(int32_t)arg_0x10;
            }
            else
            {
                eax = t42;
                ebx = t43;
                x0 = (double)(int32_t)arg_0x10;
E_102f29b5:
                x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
            }
E_102f29bb:
            xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)x0));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-216), xi_ld32(pnx_sp0 + (-208)));

            t44 = (D3DX_dxtn_fpu_set_truncate(XI_CAST(unsigned char *, ecx), pnx_fcw, &pnx_fcw), 0u);
            t45 = (*out_edx);
            eax = t44;
            edx = t45;
E_102f29c3:
            t46 = xi_ld32(pnx_sp0 + (-72));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
            loc_48 = 0u;
            loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
            loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
            loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
            loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
            loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
            loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
            x0 = (double)(XI_GLOBAL(float, 0x103483a8u));
L_102f29cd: ;
E_102f29cd:
            if (ebx != 0u)
            {
E_102f29d1:
                eax = xi_ld32(pnx_sp0 + (-108));
                ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192));
                edx = xi_ld32(pnx_sp0 + (-104)) - xi_ld32(pnx_sp0 + (-108));
                esi = ebx;
L_102f29de: ;
E_102f29de:
                d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_14_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) + xi_fr(pnx_fcw, loc_24_f * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))));
                xi_stf32(XI_PTR(unsigned char *, ecx) + (-4), (float)((float)d47));
                d48 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-16)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-32)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))));
                xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (float)((float)d48));
                d49 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-28)) * (double)xi_ldf32(XI_PTR(unsigned char *, eax + edx))));
                xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (float)((float)d49));
                if (esi != 1u)
                {
                    eax = eax + 4u;
                    ecx = ecx + 0x10u;
                    esi = esi - 1u;
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
                    loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
                    loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
                    loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
                    loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
                    loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
                    goto L_102f29de;
                }
                eax = eax + 4u;
                loc_48 = xi_ld32(pnx_sp0 + (-72));
                loc_14_f = (double)xi_ldf32(pnx_sp0 + (-20));
                loc_10_f = (double)xi_ldf32(pnx_sp0 + (-16));
                loc_c_f = (double)xi_ldf32(pnx_sp0 + (-12));
                loc_24_f = (double)xi_ldf32(pnx_sp0 + (-36));
                loc_20_f = (double)xi_ldf32(pnx_sp0 + (-32));
                loc_1c_f = (double)xi_ldf32(pnx_sp0 + (-28));
            }
E_102f2a15:
            d50 = (double)(float)xi_fr(pnx_fcw, loc_20_f - loc_10_f);
            xi_stf32(pnx_sp0 + (-64), (float)((float)d50));
            d51 = xi_fr(pnx_fcw, loc_1c_f - loc_c_f);
            d52 = xi_fr(pnx_fcw, loc_24_f - loc_14_f);
            d53 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d51 * d51) + xi_fr(pnx_fcw, d50 * d50)) + xi_fr(pnx_fcw, d52 * d52));
            if (d53 < (double)(XI_GLOBAL(float, 0x10330250u)))
            {
                x3 = d53;
                x2 = d51;
                x1 = d52;
                goto L_102f2c58;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d53, (double)(XI_GLOBAL(float, 0x10330250u)), (*pnx_top), 4u, in_fswx);
            loc_40_f = d50;
            x3 = d53;
            x2 = d51;
            x1 = d52;
E_102f2a4d:
            d54 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-96)) / x3);
            d55 = (double)(float)xi_fr(pnx_fcw, d54 * x1);
            xi_stf32(pnx_sp0 + (-68), (float)((float)d55));
            d56 = (double)(float)xi_fr(pnx_fcw, loc_40_f * d54);
            xi_stf32(pnx_sp0 + (-64), (float)((float)d56));
            d57 = (double)(float)xi_fr(pnx_fcw, d54 * x2);
            xi_stf32(pnx_sp0 + (-60), (float)((float)d57));
            xi_stf32(pnx_sp0 + (-44), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-48), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-52), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-80), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)0.0));
            xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)0.0));
            t58 = xi_ld32(pnx_sp0 + (-132));
            arg_0x10 = xi_as_u32((float)((float)0.0));
            ecx = t58;
            esi = 0x10u;
            loc_40_f = d56;
            loc_44_f = d55;
            loc_3c_f = d57;
            loc_2c_f = (double)(float)0.0;
            loc_30_f = (double)(float)0.0;
            loc_34_f = (double)(float)0.0;
            loc_50_f = (double)(float)0.0;
            loc_54_f = (double)(float)0.0;
            loc_58_f = (double)(float)0.0;
            loc_5c_f = (double)(float)0.0;
L_102f2a95: ;
E_102f2a95:
            d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)) - loc_10_f) * loc_40_f) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)) - loc_14_f) * loc_44_f)) + xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)) - loc_c_f) * loc_3c_f));
            xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d59));
            d60 = (double)xi_ldf32(pnx_sp0 + (-96));
            if (xi_fsw(d59, d60, (*pnx_top), 1u, in_fswx) >> 8u & 1u)
            {
                loc_64_f = (double)(float)d59;
E_102f2ac5:
                d61 = xi_fr(pnx_fcw, loc_64_f + (double)(XI_GLOBAL(float, 0x10329a08u)));
                xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d61));
                xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)xi_fist32(pnx_fcw, (double)(float)d61)));
                edx = (uint32_t)xi_fist32(pnx_fcw, (double)(float)d61);
                x0 = (double)(XI_GLOBAL(float, 0x103483a8u));
            }
            else
            {
E_102f2ac0:
                edx = ebx - 1u;
            }
E_102f2ae2:
            xi_st32(pnx_sp0 + (-212), (uint32_t)(0x10u));
            d62 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-4)));
            d63 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)))) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (-8)));
            xi_stf32(pnx_sp0 + (-120), (float)((float)(double)(float)d62));
            d64 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(pnx_sp0 + (-108)))) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
            t65 = xi_ld32(pnx_sp0 + (-104));
            t66 = xi_ld32(pnx_sp0 + (-108));
            d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d64 * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(pnx_sp0 + (-108))))) + (double)xi_as_f32(arg_0x10));
            d68 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(pnx_sp0 + (-104)))) * (double)(XI_GLOBAL(float, 0x1032a3bcu)));
            d69 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx * 0x10u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-188)))) - (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
            arg_0x10 = xi_as_u32((float)((float)d67));
            d70 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d64 * d63) + loc_58_f);
            xi_stf32(pnx_sp0 + (-88), (float)((float)d70));
            d71 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d64 * (double)(float)d62) + loc_54_f);
            xi_stf32(pnx_sp0 + (-84), (float)((float)d71));
            d72 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d64 * d69) + loc_50_f);
            xi_stf32(pnx_sp0 + (-80), (float)((float)d72));
            d73 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d68 * (double)xi_ldf32(XI_PTR(unsigned char *, edx * 4u + t65))) + loc_5c_f);
            xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d73));
            d74 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d68 * d63) + loc_34_f);
            xi_stf32(pnx_sp0 + (-52), (float)((float)d74));
            d75 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d62 * d68) + loc_30_f);
            xi_stf32(pnx_sp0 + (-48), (float)((float)d75));
            d76 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d68 * d69) + loc_2c_f);
            xi_stf32(pnx_sp0 + (-44), (float)((float)d76));
            if (esi != 1u)
            {
                eax = edx * 4u + t65;
                ecx = ecx + 0x10u;
                esi = esi - 1u;
                loc_2c_f = d76;
                loc_30_f = d75;
                loc_34_f = d74;
                loc_50_f = d72;
                loc_54_f = d71;
                loc_58_f = d70;
                loc_5c_f = (double)(float)d73;
                goto L_102f2a95;
            }
            eax = edx * 4u + t65;
            edx = edx * 4u + t66;
            loc_2c_f = d76;
            loc_30_f = d75;
            loc_34_f = d74;
            loc_50_f = d72;
            loc_54_f = d71;
            loc_58_f = d70;
            loc_5c_f = (double)(float)d73;
E_102f2b7f:
            d77 = (double)xi_as_f32(arg_0x10);
            if ((xi_fsw(d77, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d77, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d77, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_102f2b8f:
                d78 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_58_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / (double)xi_as_f32(arg_0x10))) + loc_14_f);
                d79 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / (double)xi_as_f32(arg_0x10));
                xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)d78));
                d80 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_54_f * d79) + loc_10_f);
                xi_stf32(pnx_sp0 + (-16), (float)((float)d80));
                d81 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d79 * loc_50_f) + loc_c_f);
                xi_stf32(pnx_sp0 + (-12), (float)((float)d81));
                loc_14_f = (double)(float)d78;
                loc_10_f = d80;
                loc_c_f = d81;
            }
E_102f2bb7:
            if ((xi_fsw(loc_5c_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u)
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_5c_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
            }
            else
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_5c_f, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
E_102f2bc7:
                d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_34_f * xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / loc_5c_f)) + loc_24_f);
                d83 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3f0u)) / loc_5c_f);
                xi_stf32(pnx_sp0 + (-36), (float)((float)(double)(float)d82));
                d84 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_30_f * d83) + loc_20_f);
                xi_stf32(pnx_sp0 + (-32), (float)((float)d84));
                d85 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d83 * loc_2c_f) + loc_1c_f);
                xi_stf32(pnx_sp0 + (-28), (float)((float)d85));
                loc_24_f = (double)(float)d82;
                loc_20_f = d84;
                loc_1c_f = d85;
            }
E_102f2bef:
            d86 = xi_fr(pnx_fcw, loc_58_f * loc_58_f);
            if (!(d86 < x0))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d86, x0, (*pnx_top), 1u, in_fswx);
                goto L_102f2c49;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d86, x0, (*pnx_top), 1u, in_fswx);
E_102f2bfe:
            d87 = xi_fr(pnx_fcw, loc_54_f * loc_54_f);
            if (!(d87 < x0))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d87, x0, (*pnx_top), 1u, in_fswx);
                goto L_102f2c49;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d87, x0, (*pnx_top), 1u, in_fswx);
E_102f2c0d:
            d88 = xi_fr(pnx_fcw, loc_50_f * loc_50_f);
            if (!(d88 < x0))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d88, x0, (*pnx_top), 1u, in_fswx);
                goto L_102f2c49;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d88, x0, (*pnx_top), 1u, in_fswx);
E_102f2c1c:
            d89 = xi_fr(pnx_fcw, loc_34_f * loc_34_f);
            if (!(d89 < x0))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d89, x0, (*pnx_top), 1u, in_fswx);
                goto L_102f2c49;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d89, x0, (*pnx_top), 1u, in_fswx);
E_102f2c2b:
            d90 = xi_fr(pnx_fcw, loc_30_f * loc_30_f);
            if (!(d90 < x0))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d90, x0, (*pnx_top), 1u, in_fswx);
                goto L_102f2c49;
            }
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d90, x0, (*pnx_top), 1u, in_fswx);
E_102f2c3a:
            d91 = xi_fr(pnx_fcw, loc_2c_f * loc_2c_f);
            if (d91 < x0) goto L_102f2c5e;
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d91, x0, (*pnx_top), 1u, in_fswx);
L_102f2c49: ;
E_102f2c49:
            xi_st32(pnx_sp0 + (-72), (uint32_t)(loc_48 + 1u));
            if (loc_48 + 1u < 8u)
            {
                loc_48 = loc_48 + 1u;
                goto L_102f29cd;
            }
E_102f2c56:
L_102f2c5e: ;
E_102f2c5e:
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (16), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b262cu))));
            pnx_fcw = arg_0x10;
            t92 = arg_0x4;
            xi_st32(XI_PTR(unsigned char *, t92) + (0), (uint32_t)(cow_f2bits(loc_14_f)));
            t93 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(XI_PTR(unsigned char *, t92) + (4), (uint32_t)(t93));
            t94 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(XI_PTR(unsigned char *, t92) + (8), (uint32_t)(t94));
            t95 = xi_ld32(pnx_sp0 + (-36));
            t96 = arg_0x8;
            xi_st32(XI_PTR(unsigned char *, t96) + (0), (uint32_t)(t95));
            t97 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(XI_PTR(unsigned char *, t96) + (4), (uint32_t)(t97));
            eax = t96;
        }
        else
        {
E_102f297f:
            t37 = arg_0x4;
            xi_st32(XI_PTR(unsigned char *, t37) + (0), (uint32_t)(loc_14));
            t38 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(XI_PTR(unsigned char *, t37) + (4), (uint32_t)(t38));
            t39 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(XI_PTR(unsigned char *, t37) + (8), (uint32_t)(t39));
            t40 = arg_0x8;
            t41 = xi_ld32(pnx_sp0 + (-36));
            xi_stf32(XI_PTR(unsigned char *, t40) + (4), (float)((float)x0));
            xi_st32(XI_PTR(unsigned char *, t40) + (0), (uint32_t)(t41));
            eax = t40;
        }
E_102f2c8d:
        ebx = xi_ld32(pnx_sp0 + (-208));
    }
    else
    {
        x2 = d13;
        x1 = d12;
E_102f2839:
        t14 = arg_0x4;
        xi_st32(XI_PTR(unsigned char *, t14) + (0), (uint32_t)(loc_14));
        t15 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(XI_PTR(unsigned char *, t14) + (4), (uint32_t)(t15));
        t16 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(XI_PTR(unsigned char *, t14) + (8), (uint32_t)(t16));
        t17 = arg_0x8;
        t18 = xi_ld32(pnx_sp0 + (-36));
        xi_stf32(XI_PTR(unsigned char *, t17) + (4), (float)((float)x0));
        xi_st32(XI_PTR(unsigned char *, t17) + (0), (uint32_t)(t18));
        eax = t17;
        ebx = in_ebx;
    }
E_102f2c8e:
    t98 = xi_ld32(pnx_sp0 + (-28));
    t99 = xi_ld32(pnx_sp0 + (-204));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t98));
    *out_ebx = ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-200));
    *out_edi = t99;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return;
L_102f2c58: ;
E_102f2c58:
    goto L_102f2c5e;
}
