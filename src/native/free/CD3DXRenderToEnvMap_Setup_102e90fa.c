/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e90fa.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_Setup_102e90fa.h"
#include "CD3DXRenderToEnvMap_Project_102e9000.h"

uint32_t CD3DXRenderToEnvMap_Setup(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[892];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 852;
double d10;
    double d103;
    double d105;
    double d106;
    double d107;
    double d109;
    double d11;
    double d110;
    double d111;
    double d112;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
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
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d41;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d5;
    double d54;
    double d55;
    double d57;
    double d58;
    double d59;
    double d6;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d7;
    double d76;
    double d77;
    double d78;
    double d79;
    double d8;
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
    double d92;
    double d93;
    double d94;
    double d95;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    double loc_104_f;
    uint32_t loc_10c;
    double loc_120_f;
    double loc_134_f;
    double loc_138_f;
    double loc_13c_f;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_314;
    uint32_t loc_318;
    uint32_t loc_31c;
    uint32_t loc_4;
    uint32_t loc_48;
    double loc_4c_f;
    double loc_50_f;
    double loc_54_f;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_8;
    double loc_84_f;
    uint32_t loc_88;
    uint32_t loc_8c;
    double loc_90_f;
    double loc_94_f;
    double loc_98_f;
    double loc_9c_f;
    double loc_ac_f;
    uint32_t loc_b0;
    double loc_b8_f;
    double loc_bc_f;
    uint32_t loc_c;
    double loc_c0_f;
    uint32_t t1;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t104;
    uint32_t t108;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
    uint32_t t118;
    uint32_t t119;
    uint32_t t120;
    uint32_t t121;
    uint32_t t122;
    uint32_t t123;
    uint32_t t124;
    uint32_t t125;
    uint32_t t126;
    uint32_t t127;
    uint32_t t128;
    uint32_t t129;
    uint32_t t130;
    uint32_t t131;
    uint32_t t132;
    uint32_t t133;
    uint32_t t134;
    uint32_t t135;
    uint32_t t136;
    uint32_t t137;
    uint32_t t138;
    uint32_t t2;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t56;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    double x0;
    double x1;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e9130u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-796)); in_esi = xi_ld32(pnx_sp0 + (-792)); in_ebx = xi_ld32(pnx_sp0 + (-788)); loc_10c = xi_ld32(pnx_sp0 + (-268)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-88))); loc_24 = xi_ld32(pnx_sp0 + (-36)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-788)); *out_edi = xi_ld32(pnx_sp0 + (-796)); *out_esi = xi_ld32(pnx_sp0 + (-792)); goto E_102e9130;
    case 0x102e913cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e913c;
    case 0x102e9147u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9147;
    case 0x102e9156u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9156;
    case 0x102e915cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e915c;
    case 0x102e9164u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9164;
    case 0x102e918fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e918f;
    case 0x102e9199u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9199;
    case 0x102e91a0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e91a0;
    case 0x102e91a7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e91a7;
    case 0x102e91aeu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e91ae;
    case 0x102e91b5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e91b5;
    case 0x102e91bcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e91bc;
    case 0x102e926fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e926f;
    case 0x102e9322u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9322;
    case 0x102e93d5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e93d5;
    case 0x102e9488u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9488;
    case 0x102e953bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e953b;
    case 0x102e95e9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e95e9;
    case 0x102e95efu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e95ef;
    case 0x102e95fau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e95fa;
    case 0x102e9601u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9601;
    case 0x102e9608u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9608;
    case 0x102e9612u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9612;
    case 0x102e9619u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9619;
    case 0x102e961eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e961e;
    case 0x102e9631u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9631;
    case 0x102e9634u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9634;
    case 0x102e9647u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9647;
    case 0x102e964eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e964e;
    case 0x102e9661u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9661;
    case 0x102e9664u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9664;
    case 0x102e9674u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9674;
    case 0x102e9676u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9676;
    case 0x102e967du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e967d;
    case 0x102e9690u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9690;
    case 0x102e969fu: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e969f;
    case 0x102e96a2u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e96a2;
    case 0x102e96b5u: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e96b5;
    case 0x102e96bcu: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e96bc;
    case 0x102e96cbu: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e96cb;
    case 0x102e96ceu: eax = (*out_eax); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e96ce;
    case 0x102e96dau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e96da;
    case 0x102e96e6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e96e6;
    case 0x102e96f0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e96f0;
    case 0x102e96f7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e96f7;
    case 0x102e970au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e970a;
    case 0x102e970du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e970d;
    case 0x102e9720u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9720;
    case 0x102e9727u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9727;
    case 0x102e973au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e973a;
    case 0x102e973du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e973d;
    case 0x102e9749u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9749;
    case 0x102e9752u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9752;
    case 0x102e9765u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9765;
    case 0x102e9768u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9768;
    case 0x102e977bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e977b;
    case 0x102e9782u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9782;
    case 0x102e9795u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9795;
    case 0x102e9798u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9798;
    case 0x102e97a4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e97a4;
    case 0x102e97adu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e97ad;
    case 0x102e97c7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e97c7;
    case 0x102e97c9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e97c9;
    case 0x102e97d5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e97d5;
    case 0x102e97e1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e97e1;
    case 0x102e97ecu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e97ec;
    case 0x102e97f3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e97f3;
    case 0x102e97fcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e97fc;
    case 0x102e9838u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9838;
    case 0x102e9843u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9843;
    case 0x102e9846u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9846;
    case 0x102e9849u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9849;
    case 0x102e9850u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9850;
    case 0x102e987eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e987e;
    case 0x102e98afu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e98af;
    case 0x102e98f2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e98f2;
    case 0x102e9927u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9927;
    case 0x102e992au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e992a;
    case 0x102e9941u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9941;
    case 0x102e994bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e994b;
    case 0x102e9951u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9951;
    case 0x102e997fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e997f;
    case 0x102e998cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e998c;
    case 0x102e9992u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9992;
    case 0x102e99adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_bc_f = xi_ldf32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e99ad;
    case 0x102e99b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_bc_f = xi_ldf32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e99b7;
    case 0x102e99bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_bc_f = xi_ldf32(pnx_sp0 + (-188)); loc_b8_f = xi_ldf32(pnx_sp0 + (-184)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e99bd;
    case 0x102e9a90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9a90;
    case 0x102e9aa8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9aa8;
    case 0x102e9ad9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102e9ad9;
    case 0x102e9ae1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9ae1;
    case 0x102e9b95u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9b95;
    case 0x102e9b9cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9b9c;
    case 0x102e9ba3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9ba3;
    case 0x102e9bb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9bb4;
    case 0x102e9c0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9c0a;
    case 0x102e9c10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9c10;
    case 0x102e9c12u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9c12;
    case 0x102e9c1fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9c1f;
    case 0x102e9c49u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9c49;
    case 0x102e9c52u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9c52;
    case 0x102e9c60u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9c60;
    case 0x102e9c7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9c7b;
    case 0x102e9c85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9c85;
    case 0x102e9c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102e9c8b;
    case 0x102e9ccfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9ccf;
    case 0x102e9cf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e9cf7;
    case 0x102e9d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9d01;
    case 0x102e9d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9d07;
    case 0x102e9d8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9d8d;
    case 0x102e9da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9da5;
    case 0x102e9dd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9dd6;
    case 0x102e9ddcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9ddc;
    case 0x102e9defu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9def;
    case 0x102e9df5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9df5;
    case 0x102e9dfbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9dfb;
    case 0x102e9e05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9e05;
    case 0x102e9e0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9e0b;
    case 0x102e9e2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9e2c;
    case 0x102e9e3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102e9e3a;
    case 0x102e9e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9e40;
    case 0x102e9e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9e4a;
    case 0x102e9e52u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9e52;
    case 0x102e9e55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9e55;
    case 0x102e9e5cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9e5c;
    case 0x102e9e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9e6b;
    case 0x102e9ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9ec3;
    case 0x102e9ec9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9ec9;
    case 0x102e9ef7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9ef7;
    case 0x102e9efcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9efc;
    case 0x102e9f33u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9f33;
    case 0x102e9f40u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9f40;
    case 0x102e9f47u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9f47;
    case 0x102e9f4eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9f4e;
    case 0x102e9f6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9f6b;
    case 0x102e9f74u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9f74;
    case 0x102e9f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9f76;
    case 0x102e9faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9faa;
    case 0x102e9faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9fae;
    case 0x102e9fbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9fbf;
    case 0x102e9fc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9fc3;
    case 0x102e9fdcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9fdc;
    case 0x102e9fe2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e9fe2;
    case 0x102e9ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_102e9ff1;
    case 0x102e9ff5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e9ff5;
    case 0x102e9ffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_102e9ffb;
    case 0x102ea00eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102ea00e;
    case 0x102ea020u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); x1 = xi_st(pnx_st, pnx_top, 0); x0 = xi_st(pnx_st, pnx_top, 1); (*pnx_top) = ((*pnx_top) + 2u) & 7u; goto E_102ea020;
    case 0x102ea024u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ea024;
    case 0x102ea026u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_31c = xi_ld32(pnx_sp0 + (-796)); loc_318 = xi_ld32(pnx_sp0 + (-792)); loc_314 = xi_ld32(pnx_sp0 + (-788)); loc_13c_f = xi_ldf32(pnx_sp0 + (-316)); loc_138_f = xi_ldf32(pnx_sp0 + (-312)); loc_134_f = xi_ldf32(pnx_sp0 + (-308)); loc_120_f = xi_ldf32(pnx_sp0 + (-288)); loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_104_f = xi_ldf32(pnx_sp0 + (-260)); loc_c0_f = xi_ldf32(pnx_sp0 + (-192)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_ac_f = xi_ldf32(pnx_sp0 + (-172)); loc_9c_f = xi_ldf32(pnx_sp0 + (-156)); loc_98_f = xi_ldf32(pnx_sp0 + (-152)); loc_94_f = xi_ldf32(pnx_sp0 + (-148)); loc_90_f = xi_ldf32(pnx_sp0 + (-144)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84_f = xi_ldf32(pnx_sp0 + (-132)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102ea026;
    default: break;
    }
E_102e90fa:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-788), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-792), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-796), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (1120));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    t2 = (xi_ld32(self + (1120)) != 2u) + 1u;
    xi_st32(pnx_sp0 + (-268), (uint32_t)(t2));
    if ((xi_ld32(self + (1120)) != 2u) + 1u == 0u)
    {
        loc_4 = in_ebp;
        loc_314 = in_ebx;
        loc_318 = in_esi;
        loc_31c = in_edi;
        goto L_102ea024;
    }
    ecx = t1;
    loc_24 = t1;
    loc_10c = t2;
E_102e9130:
    loc_4 = in_ebp;
    loc_58 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_314 = in_ebx;
    loc_318 = in_esi;
    loc_31c = in_edi;
    loc_20 = 0u;
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    x0 = (double)(XI_GLOBAL(float, 0x1032a3f0u));
L_102e913c: ;
E_102e913c:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    loc_10 = 0u;
    loc_14 = 0u;
    loc_2c = 0u;
L_102e9147: ;
E_102e9147:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    loc_28 = 0u;
    loc_48 = 0u;
    loc_5c = 0u;
L_102e915c: ;
E_102e915c:
    if (loc_2c == 0u)
    {
        ebx = loc_5c;
    }
    else
    {
        ebx = loc_5c;
E_102e9164:
        xi_st32(XI_PTR(unsigned char *, ebx * 0x10u + loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + 0x58u), (uint32_t)(loc_28));
        xi_st32(XI_PTR(unsigned char *, ebx * 0x10u + loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + 0x60u), (uint32_t)(loc_48));
        ecx = loc_58;
    }
E_102e918f:
    if (ebx == 0u) goto L_102e953b;
    eax = ebx;
E_102e9199:
    if (eax == 1u) goto L_102e9488;
    eax = eax - 1u;
E_102e91a0:
    if (eax == 1u) goto L_102e93d5;
    eax = eax - 1u;
E_102e91a7:
    if (eax == 1u) goto L_102e9322;
    eax = eax - 1u;
E_102e91ae:
    if (eax == 1u) goto L_102e926f;
    eax = eax - 1u;
E_102e91b5:
    if (eax != 1u) goto L_102e95ef;
E_102e91bc:
    xi_stf32(pnx_sp0 + (-388), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-384), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-380), (float)((float)(double)(float)1.0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-388));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-676), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-672), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-668), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-364), (float)((float)(double)(float)0.0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-676));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-360), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-356), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-580), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-576), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-572), (float)((float)(double)(float)1.0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-364));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-328), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-324), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-320), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-580));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-328));
L_102e95e9: ;
E_102e95e9:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-168));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
L_102e95ef: ;
E_102e95ef:
    if (loc_24 == 2u) goto L_102e97ad;
    eax = loc_24 - 2u;
E_102e95fa:
    if (eax == 1u) goto L_102e96e6;
    eax = eax - 1u;
E_102e9601:
    if (eax != 1u) goto L_102e97c7;
E_102e9608:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    if (loc_20 == 0u)
    {
        eax = loc_20;
        goto L_102e9676;
    }
    eax = loc_20;
E_102e9612:
    if (eax != 1u)
    {
        loc_b0 = 0u;
        goto L_102e97c7;
    }
    eax = eax - 1u;
E_102e9619:
    if (ebx == 5u) goto L_102e967d;
E_102e961e:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    d3 = (double)xi_ldf32(pnx_sp0 + (-60));
    if ((xi_fsw(d3, x1, (*pnx_top), 2u, in_fswx) >> 8u & 0x41u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, x1, (*pnx_top), 2u, in_fswx);
        loc_18 = 4u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d3, x1, (*pnx_top), 2u, in_fswx);
E_102e9631:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        loc_18 = 0u;
    }
E_102e9634:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xcu));
    d4 = (double)xi_ldf32(pnx_sp0 + (-120));
    if ((xi_fsw(d4, x1, (*pnx_top), 2u, in_fswx) >> 8u & 0x41u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, x1, (*pnx_top), 2u, in_fswx);
        loc_8 = 0xcu;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d4, x1, (*pnx_top), 2u, in_fswx);
E_102e9647:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
        loc_8 = 0x10u;
    }
E_102e964e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    d5 = (double)xi_ldf32(pnx_sp0 + (-48));
    if ((xi_fsw(d5, x1, (*pnx_top), 2u, in_fswx) >> 8u & 0x41u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, x1, (*pnx_top), 2u, in_fswx);
        loc_1c = 4u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, x1, (*pnx_top), 2u, in_fswx);
E_102e9661:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        loc_1c = 0u;
    }
E_102e9664:
    d6 = (double)xi_ldf32(pnx_sp0 + (-108));
    if ((xi_fsw(d6, x1, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) != 0u) goto L_102e9749;
E_102e9674:
L_102e96da: ;
E_102e96da:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xcu));
    loc_b0 = 0u;
    loc_c = 0xcu;
L_102e97c9: ;
E_102e97c9:
    if (loc_1c != loc_c)
    {
E_102e97d5:
        if (loc_18 != loc_8)
        {
E_102e97e1:
            if (loc_b0 == 0u)
            {
E_102e9c49:
                if (loc_2c != 0u)
                {
E_102e9c52:
                    if (loc_1c <= loc_c)
                    {
                        edi = loc_1c;
E_102e9c60:
                        d76 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) - (double)xi_ldf32(pnx_sp0 + (-56)));
                        xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d76));
                        d77 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) - (double)xi_ldf32(pnx_sp0 + (-52)));
                        xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d77));
                        d78 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) - (double)xi_ldf32(pnx_sp0 + (-48)));
                        xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d78));
                        edx = 0u;
                        loc_98_f = (double)(float)d76;
                        loc_90_f = (double)(float)d77;
                        loc_84_f = (double)(float)d78;
L_102e9c7b: ;
E_102e9c7b:
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
                        if ((int32_t)edi >= 0)
                        {
                            x1 = (double)(int32_t)edi;
                        }
                        else
                        {
                            x1 = (double)(int32_t)edi;
E_102e9c85:
                            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
                        }
E_102e9c8b:
                        d79 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
                        xi_stf32(pnx_sp0 + (-260), (float)((float)(double)(float)d79));
                        d80 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_98_f * d79) + (double)xi_ldf32(pnx_sp0 + (-56)));
                        xi_stf32(pnx_sp0 + (-316), (float)((float)(double)(float)d80));
                        d81 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_90_f * d79) + (double)xi_ldf32(pnx_sp0 + (-52)));
                        xi_stf32(pnx_sp0 + (-312), (float)((float)(double)(float)d81));
                        d82 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_84_f * d79) + (double)xi_ldf32(pnx_sp0 + (-48)));
                        xi_stf32(pnx_sp0 + (-308), (float)((float)(double)(float)d82));
                        if (loc_18 <= loc_8)
                        {
                            esi = loc_18;
                            loc_104_f = (double)(float)d79;
                            loc_13c_f = (double)(float)d80;
                            loc_138_f = (double)(float)d81;
                            loc_134_f = (double)(float)d82;
E_102e9ccf:
                            d83 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-128)) - (double)xi_ldf32(pnx_sp0 + (-68)));
                            xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d83));
                            d84 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-124)) - (double)xi_ldf32(pnx_sp0 + (-64)));
                            xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d84));
                            d85 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) - (double)xi_ldf32(pnx_sp0 + (-60)));
                            xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d85));
                            d86 = (double)(float)xi_fr(pnx_fcw, 1.0 - loc_104_f);
                            xi_stf32(pnx_sp0 + (-76), (float)((float)d86));
                            loc_4c_f = d86;
                            loc_94_f = (double)(float)d83;
                            loc_9c_f = (double)(float)d84;
                            loc_ac_f = (double)(float)d85;
L_102e9cf7: ;
E_102e9cf7:
                            xi_st32(pnx_sp0 + (-192), (uint32_t)(esi));
                            if ((int32_t)esi >= 0)
                            {
                                x0 = (double)(int32_t)esi;
                            }
                            else
                            {
                                x0 = (double)(int32_t)esi;
E_102e9d01:
                                x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
                            }
E_102e9d07:
                            d87 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
                            xi_st32(pnx_sp0 + (-800), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-664))));
                            xi_stf32(pnx_sp0 + (-264), (float)((float)(double)(float)d87));
                            xi_st32(pnx_sp0 + (-804), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-688))));
                            d88 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * d87) + (double)xi_ldf32(pnx_sp0 + (-60)));
                            d89 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_9c_f * d87) + (double)xi_ldf32(pnx_sp0 + (-64)));
                            d90 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_94_f * d87) + (double)xi_ldf32(pnx_sp0 + (-68)));
                            xi_stf32(pnx_sp0 + (-752), (float)((float)(double)(float)d88));
                            d91 = (double)(float)xi_fr(pnx_fcw, d90 + loc_13c_f);
                            xi_stf32(pnx_sp0 + (-784), (float)((float)d91));
                            d92 = xi_fr(pnx_fcw, d91 - (double)xi_ldf32(pnx_sp0 + (-168)));
                            xi_stf32(pnx_sp0 + (-664), (float)((float)(double)(float)d92));
                            d93 = xi_fr(pnx_fcw, d89 + loc_138_f);
                            d94 = xi_fr(pnx_fcw, d93 - (double)xi_ldf32(pnx_sp0 + (-164)));
                            xi_stf32(pnx_sp0 + (-660), (float)((float)(double)(float)d94));
                            d95 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d88 + loc_134_f) - (double)xi_ldf32(pnx_sp0 + (-160)));
                            xi_stf32(pnx_sp0 + (-656), (float)((float)(double)(float)d95));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (-824), xi_ld32(pnx_sp0 + (-796)));
                            pnx_gcall(0x102d64b1u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-688))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-664))));
                            t96 = (*out_edx);
                            edx = t96;
E_102e9d8d:
                            t97 = xi_ld32(pnx_sp0 + (-32));
                            xi_st32(pnx_sp0 + (-800), (uint32_t)(t97));
                            t98 = xi_ld32(pnx_sp0 + (-36));
                            xi_st32(pnx_sp0 + (-804), (uint32_t)(t98));
                            xi_st32(pnx_sp0 + (-808), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-688))));
                            t99 = xi_ld32(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-812), (uint32_t)(t99));
                            *out_ecx = xi_ld32(pnx_sp0 + (-88));
                            *out_edx = edx;
                            t100 = xi_ld32(pnx_sp0 + (-88));
                            xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
                            (CD3DXRenderToEnvMap_Project(t99, (uint32_t)(uintptr_t)(pnx_sp0 + (-688)), t98, t97, pnx_st, pnx_top, 0u), 0u);
                            t101 = (*out_ecx);
                            t102 = (*out_edx);
                            ecx = t101;
                            edx = t102;
E_102e9da5:
                            d103 = xi_fr(pnx_fcw, 1.0 - (double)xi_ldf32(pnx_sp0 + (-264)));
                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (12), (uint32_t)(0xffffffffu));
                            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (16), (float)((float)d103));
                            t104 = xi_ld32(pnx_sp0 + (-16));
                            d105 = (double)xi_ldf32(pnx_sp0 + (-76));
                            xi_stf32(XI_PTR(unsigned char *, t104) + (20), (float)((float)d105));
                            d106 = (double)xi_ldf32(pnx_sp0 + (-680));
                            if (!(d106 < (double)(XI_GLOBAL(float, 0x103295d8u))))
                            {
                                eax = (t104 & 0xffff0000u) | (uint16_t)xi_fsw(d106, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                                goto L_102e9ddc;
                            }
                            eax = (t104 & 0xffff0000u) | (uint16_t)xi_fsw(d106, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
E_102e9dd6:
                            if (xi_ld32(pnx_sp0 + (-32)) == 0u) goto L_102e9df5;
L_102e9ddc: ;
E_102e9ddc:
                            d107 = (double)xi_ldf32(pnx_sp0 + (-680));
                            if ((xi_fsw(d107, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u) goto L_102e9e2c;
E_102e9def:
                            if (xi_ld32(pnx_sp0 + (-32)) != 1u) goto L_102e9e2c;
L_102e9df5: ;
E_102e9df5:
                            if (xi_ld32(pnx_sp0 + (-36)) == 4u)
                            {
E_102e9dfb:
                                xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (12), (uint32_t)(0xffffffu));
                            }
E_102e9e05:
                            if (xi_ld32(pnx_sp0 + (-36)) == 3u)
                            {
E_102e9e0b:
                                t108 = xi_ld32(pnx_sp0 + (-16));
                                d109 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (0)) * (double)(XI_GLOBAL(float, 0x10329990u)));
                                d110 = (double)(XI_GLOBAL(float, 0x10329990u));
                                xi_stf32(XI_PTR(unsigned char *, t108) + (0), (float)((float)d109));
                                d111 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t108) + (4)) * d110);
                                xi_stf32(XI_PTR(unsigned char *, t108) + (4), (float)((float)d111));
                                d112 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t108) + (8)) * d110);
                                xi_stf32(XI_PTR(unsigned char *, t108) + (8), (float)((float)d112));
                            }
L_102e9e2c: ;
E_102e9e2c:
                            t113 = xi_ld32(pnx_sp0 + (-16)) + 0x18u;
                            xi_st32(pnx_sp0 + (-16), (uint32_t)(t113));
                            if (esi + 1u <= xi_ld32(pnx_sp0 + (-8)))
                            {
                                esi = esi + 1u;
                                loc_4 = xi_ld32(pnx_sp0 + (-4));
                                loc_58 = xi_ld32(pnx_sp0 + (-88));
                                loc_314 = xi_ld32(pnx_sp0 + (-788));
                                loc_318 = xi_ld32(pnx_sp0 + (-792));
                                loc_31c = xi_ld32(pnx_sp0 + (-796));
                                loc_24 = xi_ld32(pnx_sp0 + (-36));
                                loc_20 = xi_ld32(pnx_sp0 + (-32));
                                loc_10c = xi_ld32(pnx_sp0 + (-268));
                                loc_10 = t113;
                                loc_14 = xi_ld32(pnx_sp0 + (-20));
                                loc_2c = xi_ld32(pnx_sp0 + (-44));
                                loc_28 = xi_ld32(pnx_sp0 + (-40));
                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                                loc_5c = xi_ld32(pnx_sp0 + (-92));
                                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                loc_18 = xi_ld32(pnx_sp0 + (-24));
                                loc_8 = xi_ld32(pnx_sp0 + (-8));
                                loc_1c = xi_ld32(pnx_sp0 + (-28));
                                loc_c = xi_ld32(pnx_sp0 + (-12));
                                loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                                loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                                loc_84_f = (double)xi_ldf32(pnx_sp0 + (-132));
                                loc_4c_f = (double)xi_ldf32(pnx_sp0 + (-76));
                                loc_13c_f = (double)xi_ldf32(pnx_sp0 + (-316));
                                loc_138_f = (double)xi_ldf32(pnx_sp0 + (-312));
                                loc_134_f = (double)xi_ldf32(pnx_sp0 + (-308));
                                loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                                loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                                loc_ac_f = (double)xi_ldf32(pnx_sp0 + (-172));
                                loc_64 = xi_ld32(pnx_sp0 + (-100));
                                loc_60 = xi_ld32(pnx_sp0 + (-96));
                                loc_8c = xi_ld32(pnx_sp0 + (-140));
                                loc_88 = xi_ld32(pnx_sp0 + (-136));
                                goto L_102e9cf7;
                            }
                            loc_10 = t113;
E_102e9e3a:
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_58 = xi_ld32(pnx_sp0 + (-88));
                            loc_314 = xi_ld32(pnx_sp0 + (-788));
                            loc_318 = xi_ld32(pnx_sp0 + (-792));
                            loc_31c = xi_ld32(pnx_sp0 + (-796));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_10c = xi_ld32(pnx_sp0 + (-268));
                            loc_14 = xi_ld32(pnx_sp0 + (-20));
                            loc_2c = xi_ld32(pnx_sp0 + (-44));
                            loc_28 = xi_ld32(pnx_sp0 + (-40));
                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                            loc_5c = xi_ld32(pnx_sp0 + (-92));
                            loc_b0 = xi_ld32(pnx_sp0 + (-176));
                            loc_18 = xi_ld32(pnx_sp0 + (-24));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                            loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                            loc_84_f = (double)xi_ldf32(pnx_sp0 + (-132));
                            loc_64 = xi_ld32(pnx_sp0 + (-100));
                            loc_60 = xi_ld32(pnx_sp0 + (-96));
                            loc_8c = xi_ld32(pnx_sp0 + (-140));
                            loc_88 = xi_ld32(pnx_sp0 + (-136));
                            x0 = (double)(XI_GLOBAL(float, 0x1032a3f0u));
                        }
E_102e9e40:
                        if (edi + 1u <= loc_c)
                        {
                            edi = edi + 1u;
                            goto L_102e9c7b;
                        }
                    }
E_102e9e4a:
                    if (loc_1c < loc_c)
                    {
                        edi = loc_1c;
E_102e9e52:
                        esi = loc_8;
L_102e9e55: ;
E_102e9e55:
                        if (loc_18 < esi)
                        {
                            edx = loc_18;
E_102e9e5c:
                            eax = (esi - edx + 1u) * (edi - loc_1c) - edx;
L_102e9e6b: ;
E_102e9e6b:
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (0), (uint16_t)((uint16_t)(eax + edx + loc_28)));
                            t114 = xi_ld16(XI_PTR(unsigned char *, loc_14) + (0));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (2), (uint16_t)((uint16_t)(esi + ((t114 & 0xffff0000u) | (uint16_t)(t114 - (uint16_t)loc_18)) + 1u)));
                            t115 = xi_ld16(XI_PTR(unsigned char *, loc_14) + (0));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (4), (uint16_t)((uint16_t)(t115 + 1u)));
                            t116 = xi_ld16(XI_PTR(unsigned char *, loc_14) + (4));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (6), (uint16_t)((uint16_t)t116));
                            t117 = xi_ld16(XI_PTR(unsigned char *, loc_14) + (2));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (8), (uint16_t)((uint16_t)t117));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (10), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, loc_14) + (2)) + 1u)));
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 0xcu));
                            if (edx + 1u < esi)
                            {
                                edx = edx + 1u;
                                loc_14 = loc_14 + 0xcu;
                                goto L_102e9e6b;
                            }
                            loc_14 = loc_14 + 0xcu;
                        }
E_102e9ec3:
                        if (edi + 1u < loc_c)
                        {
                            edi = edi + 1u;
                            goto L_102e9e55;
                        }
                    }
                }
E_102e9ec9:
                t118 = loc_48 + (loc_c * 6u - loc_1c * 6u) * (loc_8 - loc_18);
                xi_st32(pnx_sp0 + (-72), (uint32_t)(t118));
                t119 = loc_28 + (loc_c - loc_1c + 1u) * (loc_8 - loc_18 + 1u);
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t119));
                ecx = loc_1c * 6u;
                loc_28 = t119;
                loc_48 = t118;
            }
            else
            {
                eax = loc_b0;
E_102e97ec:
                if (eax == 1u)
                {
E_102e97f3:
                    if (loc_2c != 0u)
                    {
E_102e97fc:
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 >> 1u));
                        d19 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-128)) - (double)xi_ldf32(pnx_sp0 + (-68)));
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
                        xi_stf32(pnx_sp0 + (-148), (float)((float)(double)(float)d19));
                        d20 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-124)) - (double)xi_ldf32(pnx_sp0 + (-64)));
                        xi_stf32(pnx_sp0 + (-156), (float)((float)(double)(float)d20));
                        d21 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-120)) - (double)xi_ldf32(pnx_sp0 + (-60)));
                        xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d21));
                        d22 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-116)) - (double)xi_ldf32(pnx_sp0 + (-56)));
                        xi_stf32(pnx_sp0 + (-152), (float)((float)(double)(float)d22));
                        d23 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-112)) - (double)xi_ldf32(pnx_sp0 + (-52)));
                        xi_stf32(pnx_sp0 + (-144), (float)((float)(double)(float)d23));
                        d24 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-108)) - (double)xi_ldf32(pnx_sp0 + (-48)));
                        xi_stf32(pnx_sp0 + (-132), (float)((float)(double)(float)d24));
                        loc_8 = loc_8 >> 1u;
                        loc_68 = 0u;
                        loc_94_f = (double)(float)d19;
                        loc_9c_f = (double)(float)d20;
                        loc_ac_f = (double)(float)d21;
                        loc_98_f = (double)(float)d22;
                        loc_90_f = (double)(float)d23;
                        loc_84_f = (double)(float)d24;
L_102e9838: ;
E_102e9838:
                        if (loc_68 == 0u) goto L_102e98f2;
                        eax = loc_68;
E_102e9843:
                        if (eax == 1u) goto L_102e98af;
                        eax = eax - 1u;
E_102e9846:
                        if (eax == 1u) goto L_102e987e;
                        eax = eax - 1u;
E_102e9849:
                        if (eax != 1u) goto L_102e992a;
E_102e9850:
                        xi_stf32(pnx_sp0 + (-232), (float)((float)(double)(float)0.0));
                        xi_stf32(pnx_sp0 + (-228), (float)((float)(double)(float)1.0));
                        xi_st32(pnx_sp0 + (-100), (uint32_t)(cow_f2bits((double)(float)0.0)));
                        xi_stf32(pnx_sp0 + (-240), (float)((float)(double)(float)0.0));
                        xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits((double)(float)1.0)));
                        xi_stf32(pnx_sp0 + (-236), (float)((float)(double)(float)0.0));
                        xi_st32(pnx_sp0 + (-140), (uint32_t)(cow_f2bits((double)(float)0.0)));
                        eax = cow_f2bits((double)(float)0.0);
                        loc_64 = cow_f2bits((double)(float)0.0);
                        loc_60 = cow_f2bits((double)(float)1.0);
                        loc_8c = cow_f2bits((double)(float)0.0);
L_102e9927: ;
E_102e9927:
                        xi_st32(pnx_sp0 + (-136), (uint32_t)(eax));
                        loc_88 = eax;
L_102e992a: ;
E_102e992a:
                        d25 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_8c) - cow_bits2f(loc_64));
                        xi_stf32(pnx_sp0 + (-288), (float)((float)d25));
                        d26 = (double)(float)xi_fr(pnx_fcw, cow_bits2f(loc_88) - cow_bits2f(loc_60));
                        xi_stf32(pnx_sp0 + (-192), (float)((float)d26));
                        ebx = 0u;
                        loc_120_f = d25;
                        loc_c0_f = d26;
L_102e9941: ;
E_102e9941:
                        xi_st32(pnx_sp0 + (-76), (uint32_t)(ebx));
                        if ((int32_t)ebx >= 0)
                        {
                            x1 = (double)(int32_t)ebx;
                        }
                        else
                        {
                            x1 = (double)(int32_t)ebx;
E_102e994b:
                            x1 = xi_fr(pnx_fcw, x1 + (double)(XI_GLOBAL(float, 0x10345da4u)));
                        }
E_102e9951:
                        d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_120_f * xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x1032a9f0u)))) + cow_bits2f(loc_64));
                        d28 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(float, 0x1032a9f0u)));
                        xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d27));
                        d29 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c0_f * d28) + cow_bits2f(loc_60));
                        xi_stf32(pnx_sp0 + (-80), (float)((float)d29));
                        if (loc_8 == 0u)
                        {
                            loc_54_f = (double)(float)d27;
                            loc_50_f = d29;
                        }
                        else
                        {
                            eax = loc_8;
                            loc_54_f = (double)(float)d27;
                            loc_50_f = d29;
E_102e997f:
                            xi_st32(pnx_sp0 + (-76), (uint32_t)(eax - 1u));
                            if ((int32_t)(eax - 1u) >= 0)
                            {
                                x0 = (double)(int32_t)(eax - 1u);
                            }
                            else
                            {
                                x0 = (double)(int32_t)(eax - 1u);
E_102e998c:
                                x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
                            }
E_102e9992:
                            xi_stf32(pnx_sp0 + (-76), (float)((float)(double)(float)x0));
                            d30 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) - loc_54_f);
                            xi_stf32(pnx_sp0 + (-184), (float)((float)(double)(float)d30));
                            d31 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329a08u)) - loc_50_f);
                            xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d31));
                            edx = 0u;
                            esi = 0u;
                            loc_4c_f = (double)(float)x0;
                            loc_b8_f = (double)(float)d30;
                            loc_bc_f = (double)(float)d31;
L_102e99ad: ;
E_102e99ad:
                            xi_st32(pnx_sp0 + (-180), (uint32_t)(esi));
                            if ((int32_t)esi >= 0)
                            {
                                x0 = (double)(int32_t)esi;
                            }
                            else
                            {
                                x0 = (double)(int32_t)esi;
E_102e99b7:
                                x0 = xi_fr(pnx_fcw, x0 + (double)(XI_GLOBAL(float, 0x10345da4u)));
                            }
E_102e99bd:
                            xi_st32(pnx_sp0 + (-800), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-616))));
                            xi_st32(pnx_sp0 + (-804), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-748))));
                            d32 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032a3ccu)) * xi_fr(pnx_fcw, x0 / loc_4c_f));
                            xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d32));
                            d33 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_94_f * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 * loc_b8_f) + loc_54_f)) + (double)xi_ldf32(pnx_sp0 + (-68)));
                            xi_stf32(pnx_sp0 + (-204), (float)((float)(double)(float)d33));
                            d34 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_9c_f * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 * loc_b8_f) + loc_54_f)) + (double)xi_ldf32(pnx_sp0 + (-64)));
                            xi_stf32(pnx_sp0 + (-200), (float)((float)(double)(float)d34));
                            d35 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * xi_fr(pnx_fcw, xi_fr(pnx_fcw, d32 * loc_b8_f) + loc_54_f)) + (double)xi_ldf32(pnx_sp0 + (-60)));
                            xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d35));
                            d36 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_98_f * xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d32 * loc_bc_f) + loc_50_f)) + (double)xi_ldf32(pnx_sp0 + (-56)));
                            xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)d36));
                            d37 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_90_f * xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d32 * loc_bc_f) + loc_50_f)) + (double)xi_ldf32(pnx_sp0 + (-52)));
                            xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d37));
                            d38 = xi_fr(pnx_fcw, x0 / loc_4c_f);
                            d39 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_84_f * xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d32 * loc_bc_f) + loc_50_f)) + (double)xi_ldf32(pnx_sp0 + (-48)));
                            d40 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * loc_b8_f) + loc_54_f);
                            xi_stf32(pnx_sp0 + (-304), (float)((float)d40));
                            d41 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d38 * loc_bc_f) + loc_50_f);
                            xi_stf32(pnx_sp0 + (-300), (float)((float)d41));
                            d42 = (double)(float)xi_fr(pnx_fcw, (double)(float)d36 + (double)(float)d33);
                            xi_stf32(pnx_sp0 + (-592), (float)((float)d42));
                            d43 = (double)(float)xi_fr(pnx_fcw, (double)(float)d37 + (double)(float)d34);
                            xi_stf32(pnx_sp0 + (-588), (float)((float)d43));
                            d44 = xi_fr(pnx_fcw, d42 - (double)xi_ldf32(pnx_sp0 + (-168)));
                            xi_stf32(pnx_sp0 + (-616), (float)((float)(double)(float)d44));
                            d45 = xi_fr(pnx_fcw, d43 - (double)xi_ldf32(pnx_sp0 + (-164)));
                            xi_stf32(pnx_sp0 + (-612), (float)((float)(double)(float)d45));
                            d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d39 + (double)(float)d35) - (double)xi_ldf32(pnx_sp0 + (-160)));
                            xi_stf32(pnx_sp0 + (-608), (float)((float)(double)(float)d46));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
                            pnx_gcall(0x102d64b1u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-748))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-616))));
                            t47 = (*out_edx);
                            edx = t47;
E_102e9a90:
                            t48 = xi_ld32(pnx_sp0 + (-32));
                            xi_st32(pnx_sp0 + (-800), (uint32_t)(t48));
                            t49 = xi_ld32(pnx_sp0 + (-36));
                            xi_st32(pnx_sp0 + (-804), (uint32_t)(t49));
                            xi_st32(pnx_sp0 + (-808), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-748))));
                            t50 = xi_ld32(pnx_sp0 + (-16));
                            xi_st32(pnx_sp0 + (-812), (uint32_t)(t50));
                            *out_ecx = xi_ld32(pnx_sp0 + (-88));
                            *out_edx = edx;
                            t51 = xi_ld32(pnx_sp0 + (-88));
                            xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
                            (CD3DXRenderToEnvMap_Project(t50, (uint32_t)(uintptr_t)(pnx_sp0 + (-748)), t49, t48, pnx_st, pnx_top, 0u), 0u);
                            t52 = (*out_ecx);
                            t53 = (*out_edx);
                            ecx = t52;
                            edx = t53;
E_102e9aa8:
                            d54 = xi_fr(pnx_fcw, 1.0 - (double)xi_ldf32(pnx_sp0 + (-304)));
                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (12), (uint32_t)(0xffffffffu));
                            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (16), (float)((float)d54));
                            d55 = xi_fr(pnx_fcw, 1.0 - (double)xi_ldf32(pnx_sp0 + (-300)));
                            xi_stf32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (20), (float)((float)d55));
                            t56 = xi_ld32(pnx_sp0 + (-16)) + 0x18u;
                            xi_st32(pnx_sp0 + (-16), (uint32_t)(t56));
                            if (esi + 1u < xi_ld32(pnx_sp0 + (-8)))
                            {
                                esi = esi + 1u;
                                loc_4 = xi_ld32(pnx_sp0 + (-4));
                                loc_58 = xi_ld32(pnx_sp0 + (-88));
                                loc_314 = xi_ld32(pnx_sp0 + (-788));
                                loc_318 = xi_ld32(pnx_sp0 + (-792));
                                loc_31c = xi_ld32(pnx_sp0 + (-796));
                                loc_24 = xi_ld32(pnx_sp0 + (-36));
                                loc_20 = xi_ld32(pnx_sp0 + (-32));
                                loc_10c = xi_ld32(pnx_sp0 + (-268));
                                loc_10 = t56;
                                loc_14 = xi_ld32(pnx_sp0 + (-20));
                                loc_2c = xi_ld32(pnx_sp0 + (-44));
                                loc_28 = xi_ld32(pnx_sp0 + (-40));
                                loc_48 = xi_ld32(pnx_sp0 + (-72));
                                loc_5c = xi_ld32(pnx_sp0 + (-92));
                                loc_b0 = xi_ld32(pnx_sp0 + (-176));
                                loc_18 = xi_ld32(pnx_sp0 + (-24));
                                loc_8 = xi_ld32(pnx_sp0 + (-8));
                                loc_1c = xi_ld32(pnx_sp0 + (-28));
                                loc_c = xi_ld32(pnx_sp0 + (-12));
                                loc_68 = xi_ld32(pnx_sp0 + (-104));
                                loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                                loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                                loc_ac_f = (double)xi_ldf32(pnx_sp0 + (-172));
                                loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                                loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                                loc_84_f = (double)xi_ldf32(pnx_sp0 + (-132));
                                loc_64 = xi_ld32(pnx_sp0 + (-100));
                                loc_60 = xi_ld32(pnx_sp0 + (-96));
                                loc_8c = xi_ld32(pnx_sp0 + (-140));
                                loc_88 = xi_ld32(pnx_sp0 + (-136));
                                loc_120_f = (double)xi_ldf32(pnx_sp0 + (-288));
                                loc_c0_f = (double)xi_ldf32(pnx_sp0 + (-192));
                                loc_4c_f = (double)xi_ldf32(pnx_sp0 + (-76));
                                loc_54_f = (double)xi_ldf32(pnx_sp0 + (-84));
                                loc_50_f = (double)xi_ldf32(pnx_sp0 + (-80));
                                loc_b8_f = (double)xi_ldf32(pnx_sp0 + (-184));
                                loc_bc_f = (double)xi_ldf32(pnx_sp0 + (-188));
                                goto L_102e99ad;
                            }
                            loc_10 = t56;
E_102e9ad9:
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_58 = xi_ld32(pnx_sp0 + (-88));
                            loc_314 = xi_ld32(pnx_sp0 + (-788));
                            loc_318 = xi_ld32(pnx_sp0 + (-792));
                            loc_31c = xi_ld32(pnx_sp0 + (-796));
                            loc_24 = xi_ld32(pnx_sp0 + (-36));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                            loc_10c = xi_ld32(pnx_sp0 + (-268));
                            loc_14 = xi_ld32(pnx_sp0 + (-20));
                            loc_2c = xi_ld32(pnx_sp0 + (-44));
                            loc_28 = xi_ld32(pnx_sp0 + (-40));
                            loc_48 = xi_ld32(pnx_sp0 + (-72));
                            loc_5c = xi_ld32(pnx_sp0 + (-92));
                            loc_b0 = xi_ld32(pnx_sp0 + (-176));
                            loc_18 = xi_ld32(pnx_sp0 + (-24));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                            loc_68 = xi_ld32(pnx_sp0 + (-104));
                            loc_94_f = (double)xi_ldf32(pnx_sp0 + (-148));
                            loc_9c_f = (double)xi_ldf32(pnx_sp0 + (-156));
                            loc_ac_f = (double)xi_ldf32(pnx_sp0 + (-172));
                            loc_98_f = (double)xi_ldf32(pnx_sp0 + (-152));
                            loc_90_f = (double)xi_ldf32(pnx_sp0 + (-144));
                            loc_84_f = (double)xi_ldf32(pnx_sp0 + (-132));
                            loc_64 = xi_ld32(pnx_sp0 + (-100));
                            loc_60 = xi_ld32(pnx_sp0 + (-96));
                            loc_8c = xi_ld32(pnx_sp0 + (-140));
                            loc_88 = xi_ld32(pnx_sp0 + (-136));
                            loc_120_f = (double)xi_ldf32(pnx_sp0 + (-288));
                            loc_c0_f = (double)xi_ldf32(pnx_sp0 + (-192));
                            loc_54_f = (double)xi_ldf32(pnx_sp0 + (-84));
                            loc_50_f = (double)xi_ldf32(pnx_sp0 + (-80));
                            x0 = (double)(XI_GLOBAL(float, 0x1032a3f0u));
                        }
E_102e9ae1:
                        d57 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_ac_f * loc_54_f) + (double)xi_ldf32(pnx_sp0 + (-60)));
                        d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_9c_f * loc_54_f) + (double)xi_ldf32(pnx_sp0 + (-64)));
                        d59 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_94_f * loc_54_f) + (double)xi_ldf32(pnx_sp0 + (-68)));
                        xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d57));
                        d60 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_90_f * loc_50_f) + (double)xi_ldf32(pnx_sp0 + (-52)));
                        d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_98_f * loc_50_f) + (double)xi_ldf32(pnx_sp0 + (-56)));
                        xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d60));
                        d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_84_f * loc_50_f) + (double)xi_ldf32(pnx_sp0 + (-48)));
                        xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)d62));
                        d63 = (double)(float)xi_fr(pnx_fcw, d61 + d59);
                        xi_stf32(pnx_sp0 + (-772), (float)((float)d63));
                        d64 = xi_fr(pnx_fcw, d63 - (double)xi_ldf32(pnx_sp0 + (-168)));
                        xi_stf32(pnx_sp0 + (-640), (float)((float)(double)(float)d64));
                        d65 = xi_fr(pnx_fcw, (double)(float)d60 + d58);
                        d66 = xi_fr(pnx_fcw, d65 - (double)xi_ldf32(pnx_sp0 + (-164)));
                        xi_stf32(pnx_sp0 + (-636), (float)((float)(double)(float)d66));
                        d67 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(float)d62 + (double)(float)d57) - (double)xi_ldf32(pnx_sp0 + (-160)));
                        xi_stf32(pnx_sp0 + (-632), (float)((float)(double)(float)d67));
                        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-640));
                        edi = loc_10;
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                        d68 = (double)(XI_GLOBAL(float, 0x10329a08u));
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                        xi_st32(XI_PTR(unsigned char *, loc_10) + (12), (uint32_t)(0xffffffffu));
                        xi_stf32(XI_PTR(unsigned char *, loc_10) + (16), (float)((float)d68));
                        d69 = (double)(XI_GLOBAL(float, 0x10329a08u));
                        xi_stf32(XI_PTR(unsigned char *, loc_10) + (20), (float)((float)d69));
                        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 0x18u));
                        if (ebx + 1u <= loc_c)
                        {
                            ebx = ebx + 1u;
                            loc_10 = loc_10 + 0x18u;
                            goto L_102e9941;
                        }
                        loc_10 = loc_10 + 0x18u;
E_102e9b95:
                        if (loc_c == 0u) goto L_102e9c12;
                        esi = 0u;
L_102e9b9c: ;
E_102e9b9c:
                        if (loc_8 != 0u)
                        {
E_102e9ba3:
                            eax = (esi + (loc_c + 1u) * loc_68) * (loc_8 + 1u);
                            edx = 0u;
L_102e9bb4: ;
E_102e9bb4:
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (0), (uint16_t)((uint16_t)(eax + edx + loc_28)));
                            t70 = xi_ld16(XI_PTR(unsigned char *, loc_14) + (0));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (2), (uint16_t)((uint16_t)(((t70 & 0xffff0000u) | (uint16_t)(t70 + (uint16_t)loc_8)) + 1u)));
                            t71 = xi_ld16(XI_PTR(unsigned char *, loc_14) + (0));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (4), (uint16_t)((uint16_t)(t71 + 1u)));
                            t72 = xi_ld16(XI_PTR(unsigned char *, loc_14) + (4));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (6), (uint16_t)((uint16_t)t72));
                            t73 = xi_ld16(XI_PTR(unsigned char *, loc_14) + (2));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (8), (uint16_t)((uint16_t)t73));
                            xi_st16(XI_PTR(unsigned char *, loc_14) + (10), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, loc_14) + (2)) + 1u)));
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 0xcu));
                            if (edx + 1u < loc_8)
                            {
                                edx = edx + 1u;
                                loc_14 = loc_14 + 0xcu;
                                goto L_102e9bb4;
                            }
                            ecx = loc_14;
                            loc_14 = loc_14 + 0xcu;
                        }
E_102e9c0a:
                        if (esi + 1u < loc_c)
                        {
                            esi = esi + 1u;
                            goto L_102e9b9c;
                        }
E_102e9c10:
L_102e9c12: ;
E_102e9c12:
                        xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68 + 1u));
                        if (loc_68 + 1u < 4u)
                        {
                            loc_68 = loc_68 + 1u;
                            goto L_102e9838;
                        }
                    }
E_102e9c1f:
                    t74 = loc_28 + (loc_c * 4u + 4u) * (loc_8 + 1u);
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t74));
                    t75 = loc_48 + loc_c * loc_8 * 0x18u;
                    xi_st32(pnx_sp0 + (-72), (uint32_t)(t75));
                    ecx = loc_48;
                    loc_28 = t74;
                    loc_48 = t75;
                }
            }
        }
    }
L_102e9ef7: ;
E_102e9ef7:
    if (loc_2c != 0u)
    {
E_102e9efc:
        t120 = loc_28 - xi_ld32(XI_PTR(unsigned char *, loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + loc_5c * 0x10u + 0x58u));
        t121 = xi_ld32(XI_PTR(unsigned char *, loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + loc_5c * 0x10u + 0x60u));
        xi_st32(XI_PTR(unsigned char *, loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + loc_5c * 0x10u + 0x5cu), (uint32_t)(t120));
        xi_st32(XI_PTR(unsigned char *, loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + loc_5c * 0x10u + 0x64u), (uint32_t)(loc_48 - t121));
        ecx = loc_48 - t121;
    }
E_102e9f33:
    xi_st32(pnx_sp0 + (-92), (uint32_t)(loc_5c + 1u));
    if (loc_5c + 1u < 6u)
    {
        loc_5c = loc_5c + 1u;
        goto L_102e9156;
    }
E_102e9f40:
    if (loc_2c == 0u) goto L_102e9f76;
    eax = loc_2c;
E_102e9f47:
    if (eax != 1u) goto L_102e9ffb;
E_102e9f4e:
    t122 = xi_ld32(XI_PTR(unsigned char *, loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + 0x50u));
    xi_st32(pnx_sp0 + (-800), (uint32_t)(t122));
    *out_edx = 0u;
    t123 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + 0x50u))) + (0));
    xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t123) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t123), (uint32_t)(uintptr_t)(t122));
    t124 = (*out_ecx);
    t125 = (*out_edx);
    ecx = t124;
    edx = t125;
    esi = loc_20 * 0x68u + loc_24 * 0xd0u + loc_58;
E_102e9f6b:
    t126 = xi_ld32(XI_PTR(unsigned char *, esi) + (84));
    xi_st32(pnx_sp0 + (-800), (uint32_t)(t126));
    xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (84))) + (0))) + (48))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t126));
    t127 = (*out_ecx);
    ecx = t127;
E_102e9f74:
L_102e9ff5: ;
E_102e9ff5:
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_58 = xi_ld32(pnx_sp0 + (-88));
    loc_314 = xi_ld32(pnx_sp0 + (-788));
    loc_318 = xi_ld32(pnx_sp0 + (-792));
    loc_31c = xi_ld32(pnx_sp0 + (-796));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_10c = xi_ld32(pnx_sp0 + (-268));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_64 = xi_ld32(pnx_sp0 + (-100));
    loc_60 = xi_ld32(pnx_sp0 + (-96));
    loc_8c = xi_ld32(pnx_sp0 + (-140));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    x0 = (double)(XI_GLOBAL(float, 0x1032a3f0u));
L_102e9ffb: ;
E_102e9ffb:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c + 1u));
    if (loc_2c + 1u < 2u)
    {
        loc_2c = loc_2c + 1u;
        x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
        goto L_102e9147;
    }
    x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
E_102ea00e:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 1u));
    if (loc_20 + 1u < loc_10c)
    {
        loc_20 = loc_20 + 1u;
        goto L_102e913c;
    }
E_102ea020:
L_102ea024: ;
E_102ea024:
    eax = 0u;
L_102ea026: ;
E_102ea026:
    *out_ebx = loc_314;
    *out_esi = loc_318;
    *out_edi = loc_31c;
    *out_ebp = loc_4;
    return eax;
L_102e9156: ;
E_102e9156:
    x1 = (double)(XI_GLOBAL(float, 0x103295d8u));
    goto L_102e915c;
L_102e926f: ;
E_102e926f:
    xi_stf32(pnx_sp0 + (-712), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-708), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-704), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-412), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-712));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-408), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-404), (float)((float)(double)(float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-604), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-600), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-412));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-596), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-436), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-432), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-428), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-700), (float)((float)(double)(float)0.0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-604));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-696), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-692), (float)((float)(double)(float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-436));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-700));
    goto L_102e95e9;
L_102e9322: ;
E_102e9322:
    xi_stf32(pnx_sp0 + (-460), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-456), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-452), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-628), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-460));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-624), (float)((float)(double)(float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-620), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-484), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-480), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-628));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-476), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-736), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-732), (float)((float)(double)(float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-728), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-508), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-504), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-484));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-500), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-736));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-508));
    goto L_102e95e9;
L_102e93d5: ;
E_102e93d5:
    xi_stf32(pnx_sp0 + (-652), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-648), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-644), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-532), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-652));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-528), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-524), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-724), (float)((float)(double)(float)0.0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-532));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-720), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-716), (float)((float)(double)(float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-556), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-552), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-548), (float)((float)(double)(float)1.0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-724));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-340), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-336), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-332), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-556));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-340));
    goto L_102e95e9;
L_102e9488: ;
E_102e9488:
    xi_stf32(pnx_sp0 + (-352), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-348), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-344), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-352));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-376), (float)((float)(double)(float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-372), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-368), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-400), (float)((float)(double)(float)x0));
    xi_stf32(pnx_sp0 + (-396), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-376));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-392), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-424), (float)((float)(double)(float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-420), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-416), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-448), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-400));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-444), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-440), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-424));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-448));
    goto L_102e95e9;
L_102e953b: ;
E_102e953b:
    xi_stf32(pnx_sp0 + (-472), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-468), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-464), (float)((float)(double)(float)1.0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-472));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-68));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-496), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-492), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-488), (float)((float)(double)(float)x0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-520), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-516), (float)((float)(double)(float)x0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-496));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-512), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-544), (float)((float)(double)(float)1.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-540), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-536), (float)((float)(double)(float)0.0));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-520));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-568), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-564), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_stf32(pnx_sp0 + (-560), (float)((float)(double)(float)0.0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-544));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-116));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-568));
    goto L_102e95e9;
L_102e9676: ;
E_102e9676:
    xi_st32(pnx_sp0 + (-800), (uint32_t)(4u));
    if (ebx != 4u) goto L_102e9690;
    ecx = 4u;
L_102e967d: ;
E_102e967d:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    loc_b0 = 0u;
    loc_18 = 0u;
    loc_8 = 0u;
    loc_1c = 0u;
    loc_c = 0u;
    goto L_102e9ef7;
L_102e9690: ;
E_102e9690:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
    d7 = (double)xi_ldf32(pnx_sp0 + (-60));
    if (d7 < x1)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, x1, (*pnx_top), 2u, in_fswx);
        loc_18 = 4u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d7, x1, (*pnx_top), 2u, in_fswx);
E_102e969f:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        loc_18 = 0u;
    }
E_102e96a2:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xcu));
    d8 = (double)xi_ldf32(pnx_sp0 + (-120));
    if (d8 < x1)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, x1, (*pnx_top), 2u, in_fswx);
        loc_8 = 0xcu;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d8, x1, (*pnx_top), 2u, in_fswx);
E_102e96b5:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
        loc_8 = 0x10u;
    }
E_102e96bc:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    d9 = (double)xi_ldf32(pnx_sp0 + (-48));
    if (d9 < x1)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, x1, (*pnx_top), 2u, in_fswx);
        loc_1c = 4u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, x1, (*pnx_top), 2u, in_fswx);
E_102e96cb:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        loc_1c = 0u;
    }
E_102e96ce:
    d10 = (double)xi_ldf32(pnx_sp0 + (-108));
    if (!(d10 < x1))
    {
        ecx = 4u;
        goto L_102e9749;
    }
    ecx = 4u;
    goto L_102e96da;
L_102e96e6: ;
E_102e96e6:
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    if (loc_20 == 0u)
    {
        eax = loc_20;
        goto L_102e9752;
    }
    eax = loc_20;
E_102e96f0:
    if (eax != 1u)
    {
        loc_b0 = 0u;
        goto L_102e97c7;
    }
    eax = eax - 1u;
E_102e96f7:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(7u));
    d11 = (double)xi_ldf32(pnx_sp0 + (-60));
    if ((xi_fsw(d11, x1, (*pnx_top), 2u, in_fswx) >> 8u & 0x41u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, x1, (*pnx_top), 2u, in_fswx);
        loc_18 = 7u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, x1, (*pnx_top), 2u, in_fswx);
E_102e970a:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        loc_18 = 0u;
    }
E_102e970d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(9u));
    d12 = (double)xi_ldf32(pnx_sp0 + (-120));
    if ((xi_fsw(d12, x1, (*pnx_top), 2u, in_fswx) >> 8u & 0x41u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, x1, (*pnx_top), 2u, in_fswx);
        loc_8 = 9u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, x1, (*pnx_top), 2u, in_fswx);
E_102e9720:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
        loc_8 = 0x10u;
    }
E_102e9727:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    d13 = (double)xi_ldf32(pnx_sp0 + (-48));
    if ((xi_fsw(d13, x1, (*pnx_top), 2u, in_fswx) >> 8u & 0x41u) == 0u)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, x1, (*pnx_top), 2u, in_fswx);
        loc_1c = 7u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, x1, (*pnx_top), 2u, in_fswx);
E_102e973a:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        loc_1c = 0u;
    }
E_102e973d:
    d14 = (double)xi_ldf32(pnx_sp0 + (-108));
    if ((xi_fsw(d14, x1, (*pnx_top), 1u, in_fswx) >> 8u & 0x41u) == 0u) goto L_102e97a4;
L_102e9749: ;
E_102e9749:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10u));
    loc_b0 = 0u;
    loc_c = 0x10u;
    goto L_102e97c9;
L_102e9752: ;
E_102e9752:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(7u));
    d15 = (double)xi_ldf32(pnx_sp0 + (-60));
    if (d15 < x1)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, x1, (*pnx_top), 2u, in_fswx);
        loc_18 = 7u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, x1, (*pnx_top), 2u, in_fswx);
E_102e9765:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        loc_18 = 0u;
    }
E_102e9768:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(9u));
    d16 = (double)xi_ldf32(pnx_sp0 + (-120));
    if (d16 < x1)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, x1, (*pnx_top), 2u, in_fswx);
        loc_8 = 9u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d16, x1, (*pnx_top), 2u, in_fswx);
E_102e977b:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
        loc_8 = 0x10u;
    }
E_102e9782:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
    d17 = (double)xi_ldf32(pnx_sp0 + (-48));
    if (d17 < x1)
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, x1, (*pnx_top), 2u, in_fswx);
        loc_1c = 7u;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d17, x1, (*pnx_top), 2u, in_fswx);
E_102e9795:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        loc_1c = 0u;
    }
E_102e9798:
    d18 = (double)xi_ldf32(pnx_sp0 + (-108));
    if (!(d18 < x1)) goto L_102e9749;
L_102e97a4: ;
E_102e97a4:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(9u));
    loc_b0 = 0u;
    loc_c = 9u;
    goto L_102e97c9;
L_102e97ad: ;
E_102e97ad:
    xi_st32(pnx_sp0 + (-800), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(ebx == 4u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x10u));
    loc_b0 = ebx == 4u;
    loc_18 = 0u;
    loc_1c = 0u;
    loc_8 = 0x10u;
    loc_c = 0x10u;
L_102e97c7: ;
E_102e97c7:
    goto L_102e97c9;
L_102e987e: ;
E_102e987e:
    xi_stf32(pnx_sp0 + (-256), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-252), (float)((float)(double)(float)1.0));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(cow_f2bits((double)(float)1.0)));
    xi_stf32(pnx_sp0 + (-224), (float)((float)(double)(float)0.0));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits((double)(float)1.0)));
    xi_stf32(pnx_sp0 + (-220), (float)((float)(double)(float)1.0));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(cow_f2bits((double)(float)0.0)));
    eax = cow_f2bits((double)(float)1.0);
    loc_64 = cow_f2bits((double)(float)1.0);
    loc_60 = cow_f2bits((double)(float)1.0);
    loc_8c = cow_f2bits((double)(float)0.0);
    goto L_102e9927;
L_102e98af: ;
E_102e98af:
    xi_stf32(pnx_sp0 + (-284), (float)((float)(double)(float)1.0));
    xi_stf32(pnx_sp0 + (-280), (float)((float)(double)(float)0.0));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(cow_f2bits((double)(float)1.0)));
    xi_stf32(pnx_sp0 + (-296), (float)((float)(double)(float)1.0));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits((double)(float)0.0)));
    xi_stf32(pnx_sp0 + (-292), (float)((float)(double)(float)1.0));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(cow_f2bits((double)(float)1.0)));
    eax = cow_f2bits((double)(float)1.0);
    loc_64 = cow_f2bits((double)(float)1.0);
    loc_60 = cow_f2bits((double)(float)0.0);
    loc_8c = cow_f2bits((double)(float)1.0);
    goto L_102e9927;
L_102e98f2: ;
E_102e98f2:
    xi_stf32(pnx_sp0 + (-276), (float)((float)(double)(float)0.0));
    xi_stf32(pnx_sp0 + (-272), (float)((float)(double)(float)0.0));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(cow_f2bits((double)(float)0.0)));
    xi_stf32(pnx_sp0 + (-248), (float)((float)(double)(float)1.0));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(cow_f2bits((double)(float)0.0)));
    xi_stf32(pnx_sp0 + (-244), (float)((float)(double)(float)0.0));
    xi_st32(pnx_sp0 + (-140), (uint32_t)(cow_f2bits((double)(float)1.0)));
    eax = cow_f2bits((double)(float)0.0);
    loc_64 = cow_f2bits((double)(float)0.0);
    loc_60 = cow_f2bits((double)(float)0.0);
    loc_8c = cow_f2bits((double)(float)1.0);
    goto L_102e9927;
L_102e9f76: ;
E_102e9f76:
    t128 = loc_20 * 0x68u + loc_24 * 0xd0u + loc_58 + 0x50u;
    xi_st32(pnx_sp0 + (-800), (uint32_t)(t128));
    xi_st32(pnx_sp0 + (-804), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-808), (uint32_t)(0x142u));
    xi_st32(pnx_sp0 + (-812), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-816), (uint32_t)(loc_28 * 0x18u));
    t129 = xi_ld32(XI_PTR(unsigned char *, loc_58) + (8));
    xi_st32(pnx_sp0 + (-820), (uint32_t)(t129));
    *out_eax = t129;
    xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
    t130 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, loc_58) + (8))) + (0))) + (92))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(loc_28 * 0x18u), (uint32_t)(uintptr_t)(t129), (uint32_t)(uintptr_t)(loc_28 * 0x18u), 8u, 0x142u, 1u, (uint32_t)(uintptr_t)(t128));
    eax = t130;
    ebx = loc_58;
    esi = loc_20 * 0x68u + loc_24 * 0xd0u + loc_58;
    edi = t128;
E_102e9faa:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_314 = xi_ld32(pnx_sp0 + (-788));
        loc_318 = xi_ld32(pnx_sp0 + (-792));
        loc_31c = xi_ld32(pnx_sp0 + (-796));
        goto L_102ea026;
    }
E_102e9fae:
    xi_st32(pnx_sp0 + (-800), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-804), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-808), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-812), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-816), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
    *out_eax = 0u;
    xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
    t131 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0))) + (0))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), 0u);
    eax = t131;
E_102e9fbf:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_314 = xi_ld32(pnx_sp0 + (-788));
        loc_318 = xi_ld32(pnx_sp0 + (-792));
        loc_31c = xi_ld32(pnx_sp0 + (-796));
        goto L_102ea026;
    }
E_102e9fc3:
    xi_st32(pnx_sp0 + (-800), (uint32_t)(esi + 0x54u));
    xi_st32(pnx_sp0 + (-804), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-808), (uint32_t)(0x65u));
    xi_st32(pnx_sp0 + (-812), (uint32_t)(8u));
    t132 = xi_ld32(pnx_sp0 + (-72)) * 2u;
    xi_st32(pnx_sp0 + (-816), (uint32_t)(t132));
    t133 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-820), (uint32_t)(t133));
    *out_eax = t133;
    *out_edx = t132;
    xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
    t134 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (96))), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t133), (uint32_t)(uintptr_t)(t132), 8u, 0x65u, 1u, (uint32_t)(uintptr_t)(esi + 0x54u));
    t135 = (*out_edx);
    eax = t134;
    edx = t135;
    esi = esi + 0x54u;
E_102e9fdc:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_314 = xi_ld32(pnx_sp0 + (-788));
        loc_318 = xi_ld32(pnx_sp0 + (-792));
        loc_31c = xi_ld32(pnx_sp0 + (-796));
        goto L_102ea026;
    }
E_102e9fe2:
    xi_st32(pnx_sp0 + (-800), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-804), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    xi_st32(pnx_sp0 + (-808), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-812), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-816), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    t136 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    xi_st32(pnx_sp0 + (796), xi_ld32(pnx_sp0 + (-796)));
    t137 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t136) + (44))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), 0u);
    t138 = (*out_ecx);
    eax = t137;
    ecx = t138;
E_102e9ff1:
    if ((int32_t)eax < 0)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_314 = xi_ld32(pnx_sp0 + (-788));
        loc_318 = xi_ld32(pnx_sp0 + (-792));
        loc_31c = xi_ld32(pnx_sp0 + (-796));
        goto L_102ea026;
    }
    goto L_102e9ff5;
    return eax;
}
