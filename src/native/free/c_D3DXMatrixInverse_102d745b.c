/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d745b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXMatrixInverse_102d745b.h"
#include "free_finite_10314508_10314508.h"

void c_D3DXMatrixInverse(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edx)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
double d10;
    double d12;
    double d13;
    double d14;
    double d15;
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
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d58;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    double loc_14_f;
    double loc_24_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    double loc_34_f;
    double loc_38_f;
    double loc_40_f;
    double loc_44_f;
    double loc_48_f;
    double loc_4c_f;
    double loc_50_f;
    double loc_54_f;
    double loc_58_f;
    double loc_60_d;
    double loc_8_f;
    double loc_c_f;
    uint32_t t1;
    uint32_t t11;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t5;
    uint32_t t56;
    uint32_t t57;
    uint32_t t6;
    uint32_t t7;
    double x0;
    ;
    switch (pnx_entry)
    {
    case 0x102d773bu: ecx = in_ecx; in_edx = machine_edx; loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102d773b;
    case 0x102d773du: ecx = in_ecx; in_edx = machine_edx; loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102d773d;
    case 0x102d7753u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_60_d = xi_ldf64(pnx_sp0 + (-96)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102d7753;
    case 0x102d775du: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_60_d = xi_ldf64(pnx_sp0 + (-96)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102d775d;
    case 0x102d77e4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; loc_60_d = xi_ldf64(pnx_sp0 + (-96)); loc_58_f = xi_ldf32(pnx_sp0 + (-88)); loc_54_f = xi_ldf32(pnx_sp0 + (-84)); loc_50_f = xi_ldf32(pnx_sp0 + (-80)); loc_4c_f = xi_ldf32(pnx_sp0 + (-76)); loc_48_f = xi_ldf32(pnx_sp0 + (-72)); loc_44_f = xi_ldf32(pnx_sp0 + (-68)); loc_40_f = xi_ldf32(pnx_sp0 + (-64)); loc_38_f = xi_ldf32(pnx_sp0 + (-56)); loc_34_f = xi_ldf32(pnx_sp0 + (-52)); loc_30_f = xi_ldf32(pnx_sp0 + (-48)); loc_2c_f = xi_ldf32(pnx_sp0 + (-44)); loc_28_f = xi_ldf32(pnx_sp0 + (-40)); loc_24_f = xi_ldf32(pnx_sp0 + (-36)); loc_14_f = xi_ldf32(pnx_sp0 + (-20)); loc_c_f = xi_ldf32(pnx_sp0 + (-12)); loc_8_f = xi_ldf32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102d77e4;
    default: break;
    }
E_102d745b:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (16));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (20));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (32));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (36));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (48));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg_0xc) + (52));
    t7 = arg_0xc;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t2) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0))) - xi_fr(pnx_fcw, cow_bits2f(t1) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4))));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (4));
    d10 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0xc) + (0));
    arg_0xc = (uint32_t)(t6);
    t11 = xi_ld32(XI_PTR(unsigned char *, t7) + (56));
    d12 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t4) * d10) - xi_fr(pnx_fcw, cow_bits2f(t3) * d9));
    d13 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * d10) - xi_fr(pnx_fcw, cow_bits2f(t5) * d9));
    d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t4) * cow_bits2f(t1)) - xi_fr(pnx_fcw, cow_bits2f(t3) * cow_bits2f(t2)));
    d15 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) * cow_bits2f(t1)) - xi_fr(pnx_fcw, cow_bits2f(t5) * cow_bits2f(t2)));
    t16 = xi_ld32(XI_PTR(unsigned char *, t7) + (60));
    d17 = (double)xi_as_f32(arg_0xc);
    arg_0xc = (uint32_t)(t16);
    d18 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d17 * cow_bits2f(t3)) - xi_fr(pnx_fcw, cow_bits2f(t5) * cow_bits2f(t4)));
    d19 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, t7) + (24));
    d20 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, t7) + (28));
    d21 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, t7) + (40));
    d22 = (double)(float)(double)xi_ldf32(XI_PTR(unsigned char *, t7) + (44));
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (8));
    d24 = (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (24));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d24 * d12);
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (40));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d25 * (double)(float)d8);
    d26 = (double)(float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d14) - xi_fr(pnx_fcw, d24 * d12)), xi_fr(pnx_fcw, d25 * (double)(float)d8)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, cow_bits2f(t11) * (double)(float)d8);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d23 * d15);
    d27 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * d13) - xi_fr(pnx_fcw, cow_bits2f(t11) * (double)(float)d8)) - xi_fr(pnx_fcw, d23 * d15));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d25 * d13);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, cow_bits2f(t11) * d12);
    d28 = (double)(float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d18) - xi_fr(pnx_fcw, d25 * d13)), xi_fr(pnx_fcw, cow_bits2f(t11) * d12)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, cow_bits2f(t11) * d14);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d24 * d18);
    d29 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d25 * d15) - xi_fr(pnx_fcw, cow_bits2f(t11) * d14)) - xi_fr(pnx_fcw, d24 * d18));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)(float)d8 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (44)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d14 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12)));
    d30 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (28))) - xi_fr(pnx_fcw, (double)(float)d8 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (44)))) - xi_fr(pnx_fcw, d14 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d13 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (28)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)(float)d8 * (double)xi_as_f32(arg_0xc));
    d31 = (double)(float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12))) - xi_fr(pnx_fcw, d13 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (28)))), xi_fr(pnx_fcw, (double)(float)d8 * (double)xi_as_f32(arg_0xc))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d12 * (double)xi_as_f32(arg_0xc));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d18 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12)));
    d32 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d13 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (44))) - xi_fr(pnx_fcw, d12 * (double)xi_as_f32(arg_0xc))) - xi_fr(pnx_fcw, d18 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12))));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (44)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d14 * (double)xi_as_f32(arg_0xc));
    d33 = (double)(float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d18 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (28))) - xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (44)))), xi_fr(pnx_fcw, d14 * (double)xi_as_f32(arg_0xc))));
    d34 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (28))) - xi_fr(pnx_fcw, d24 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12))));
    d35 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * d22) - xi_fr(pnx_fcw, d21 * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12))));
    t36 = xi_ld32(XI_PTR(unsigned char *, t7) + (16));
    t37 = xi_ld32(XI_PTR(unsigned char *, t7) + (32));
    t38 = xi_ld32(XI_PTR(unsigned char *, t7) + (36));
    t39 = xi_ld32(XI_PTR(unsigned char *, t7) + (48));
    t40 = xi_ld32(XI_PTR(unsigned char *, t7) + (52));
    t41 = xi_ld32(XI_PTR(unsigned char *, t7) + (0));
    d42 = (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (20));
    d43 = (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (4));
    d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d21 * (double)xi_as_f32(arg_0xc)) - xi_fr(pnx_fcw, cow_bits2f(t11) * d22));
    d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * (double)xi_as_f32(arg_0xc)) - xi_fr(pnx_fcw, cow_bits2f(t11) * d20));
    d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d23 * (double)xi_as_f32(arg_0xc)) - xi_fr(pnx_fcw, cow_bits2f(t11) * (double)xi_ldf32(XI_PTR(unsigned char *, t7) + (12))));
    arg_0xc = (uint32_t)(t40);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d34 * cow_bits2f(t38));
    d47 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d19 * d22) - xi_fr(pnx_fcw, d21 * d20));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d47 * d43);
    d48 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * d42) - xi_fr(pnx_fcw, d34 * cow_bits2f(t38))) - xi_fr(pnx_fcw, d47 * d43));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d46 * d42);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d34 * (double)arg_0xc);
    d49 = (double)(float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * d43) - xi_fr(pnx_fcw, d46 * d42)), xi_fr(pnx_fcw, d34 * (double)arg_0xc)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d35 * (double)arg_0xc);
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d44 * d43);
    d50 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * cow_bits2f(t38)) - xi_fr(pnx_fcw, d35 * (double)arg_0xc)) - xi_fr(pnx_fcw, d44 * d43));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d45 * cow_bits2f(t38));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, d47 * (double)arg_0xc);
    d51 = (double)(float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d44 * d42) - xi_fr(pnx_fcw, d45 * cow_bits2f(t38))), xi_fr(pnx_fcw, d47 * (double)arg_0xc)));
    arg_0xc = (float)((float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, d47 * cow_bits2f(t41)) - xi_fr(pnx_fcw, d35 * cow_bits2f(t36))), xi_fr(pnx_fcw, d34 * cow_bits2f(t37)))));
    d52 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d46 * cow_bits2f(t36)) - xi_fr(pnx_fcw, d34 * cow_bits2f(t39))) - xi_fr(pnx_fcw, d45 * cow_bits2f(t41)));
    d53 = (double)(float)xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_fr(pnx_fcw, cow_bits2f(t41) * d44) - xi_fr(pnx_fcw, d46 * cow_bits2f(t37))), xi_fr(pnx_fcw, d35 * cow_bits2f(t39))));
    d54 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d45 * cow_bits2f(t37)) - xi_fr(pnx_fcw, d47 * cow_bits2f(t39))) - xi_fr(pnx_fcw, d44 * cow_bits2f(t36)));
    if (arg2 == 0u)
    {
        ecx = t39;
        loc_24_f = d53;
        loc_8_f = d52;
        loc_14_f = d48;
        loc_30_f = d33;
        loc_38_f = d51;
        loc_34_f = d54;
        loc_2c_f = d50;
        loc_28_f = d49;
        loc_58_f = d26;
        loc_54_f = d27;
        loc_50_f = d28;
        loc_4c_f = d29;
        loc_48_f = d30;
        loc_44_f = d31;
        loc_40_f = d32;
        x0 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d48 * cow_bits2f(t39)), xi_fr(pnx_fcw, d49 * cow_bits2f(t37)))), xi_fr(pnx_fcw, d50 * cow_bits2f(t36)))), xi_fr(pnx_fcw, d51 * cow_bits2f(t41))));
    }
    else
    {
        ecx = t39;
        loc_24_f = d53;
        loc_8_f = d52;
        loc_14_f = d48;
        loc_30_f = d33;
        loc_38_f = d51;
        loc_34_f = d54;
        loc_2c_f = d50;
        loc_28_f = d49;
        loc_58_f = d26;
        loc_54_f = d27;
        loc_50_f = d28;
        loc_4c_f = d29;
        loc_48_f = d30;
        loc_44_f = d31;
        loc_40_f = d32;
        x0 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d48 * cow_bits2f(t39)), xi_fr(pnx_fcw, d49 * cow_bits2f(t37)))), xi_fr(pnx_fcw, d50 * cow_bits2f(t36)))), xi_fr(pnx_fcw, d51 * cow_bits2f(t41))));
E_102d773b:
        xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)x0));
    }
E_102d773d:
    d55 = (double)(float)xi_fr(pnx_fcw, 1.0 / x0);
    *out_eax = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-84)));

    t56 = free_finite_10314508(cow_dlo(d55));
    t57 = machine_edx;
    eax = t56;
    edx = t57;
    loc_c_f = d55;
    loc_60_d = d55;
E_102d7753:
    if (eax != 0u)
    {
E_102d775d:
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)xi_fr(pnx_fcw, loc_38_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)xi_fr(pnx_fcw, loc_2c_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)xi_fr(pnx_fcw, loc_28_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)xi_fr(pnx_fcw, loc_14_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)((float)xi_fr(pnx_fcw, loc_34_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)((float)xi_fr(pnx_fcw, loc_24_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)((float)xi_fr(pnx_fcw, loc_8_f * loc_c_f)));
        d58 = xi_fr(pnx_fcw, (double)arg_0xc * loc_c_f);
        xi_stf32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)((float)d58));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (32), (uint32_t)((float)xi_fr(pnx_fcw, loc_30_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (36), (uint32_t)((float)xi_fr(pnx_fcw, loc_40_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (40), (uint32_t)((float)xi_fr(pnx_fcw, loc_44_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (44), (uint32_t)((float)xi_fr(pnx_fcw, loc_48_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (48), (uint32_t)((float)xi_fr(pnx_fcw, loc_4c_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (52), (uint32_t)((float)xi_fr(pnx_fcw, loc_50_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (56), (uint32_t)((float)xi_fr(pnx_fcw, loc_54_f * loc_c_f)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (60), (uint32_t)((float)xi_fr(pnx_fcw, loc_58_f * loc_c_f)));
        eax = arg1;
    }
E_102d77e4:
    *out_edx = edx;
    return;
}
