/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1016dfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_MapLocation_CheckChips_1016dfd0.h"

void KO_MapLocation_CheckChips(unsigned char *self, uint32_t arg5, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d2;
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
    double d47;
    double d48;
    double d49;
    double d5;
    double d50;
    double d51;
    double d52;
    double d58;
    double d6;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    double loc_10_f;
    double loc_14_f;
    double loc_18_f;
    double loc_1c_f;
    double loc_20_f;
    double loc_24_f;
    double loc_28_f;
    double loc_2c_f;
    double loc_30_f;
    double loc_34_f;
    double loc_38_f;
    double loc_3c_f;
    double loc_40_f;
    double loc_44_f;
    double loc_48_f;
    double loc_4_f;
    double loc_50_f;
    double loc_54_f;
    double loc_8_f;
    double loc_c_f;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t59;
    uint32_t t60;
    double x0;
    double x1;
    double x2;
    double x3;
    double x4;

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u)) < 1020)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u));
        if (xi_ld8(XI_PTR(unsigned char *, arg_0x8 + 0xa4u)) & 1u)
        {
            eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg_0x10));
            edx = arg_0x8;
            ebx = arg_0xc;
            ebp = arg_0x10;
            esi = xi_ld32(XI_PTR(unsigned char *, arg_0xc));
            d16 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 4u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x30u)));
            d17 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 4u))));
            d18 = (double)(float)xi_fr(pnx_fcw, d17 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x34u)));
            d19 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x28u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x18u))));
            d20 = (double)(float)xi_fr(pnx_fcw, d19 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x38u)));
            d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x20u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u))));
            d22 = (double)(float)xi_fr(pnx_fcw, d21 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x30u)));
            d23 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x24u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x14u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu))));
            d24 = (double)(float)xi_fr(pnx_fcw, d23 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x34u)));
            d25 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x28u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x18u))));
            d26 = (double)(float)xi_fr(pnx_fcw, d25 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x38u)));
            d27 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 4u))));
            d28 = (double)(float)xi_fr(pnx_fcw, d27 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x30u)));
            d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu))));
            d30 = (double)(float)xi_fr(pnx_fcw, d29 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x34u)));
            eax = esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu;
            loc_24_f = (double)(float)d16;
            loc_20_f = d18;
            loc_1c_f = d20;
            loc_18_f = d22;
            loc_14_f = d24;
            loc_10_f = d26;
            loc_c_f = d28;
            loc_8_f = d30;
            x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x18u)));
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x28u))));
        }
        else
        {
            eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg_0x10));
            edx = arg_0x8;
            ebx = arg_0xc;
            ebp = arg_0x10;
            esi = xi_ld32(XI_PTR(unsigned char *, arg_0xc));
            d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 8u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x30u)));
            d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 4u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 8u))));
            d3 = (double)(float)xi_fr(pnx_fcw, d2 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x34u)));
            d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x28u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (eax & 0x7fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x18u))));
            d5 = (double)(float)xi_fr(pnx_fcw, d4 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x38u)));
            d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 8u))));
            d7 = (double)(float)xi_fr(pnx_fcw, d6 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x30u)));
            d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 8u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 4u))));
            d9 = (double)(float)xi_fr(pnx_fcw, d8 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x34u)));
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x28u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 2u)) & 0x3fffu) * 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u))));
            d11 = (double)(float)xi_fr(pnx_fcw, d10 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x38u)));
            d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x20u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x10u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx))));
            d13 = (double)(float)xi_fr(pnx_fcw, d12 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x30u)));
            d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x24u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x14u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu))));
            d15 = (double)(float)xi_fr(pnx_fcw, d14 + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x34u)));
            eax = esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu;
            loc_24_f = (double)(float)d1;
            loc_20_f = d3;
            loc_1c_f = d5;
            loc_18_f = d7;
            loc_14_f = d9;
            loc_10_f = d11;
            loc_c_f = d13;
            loc_8_f = d15;
            x1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 8u)));
            x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x28u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + (xi_ld16(XI_PTR(unsigned char *, ebp + 4u)) & 0x3fffu) * 0xcu + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x18u))));
        }
        d31 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 + x1) + (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x38u)));
        d32 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_24_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4))) + xi_fr(pnx_fcw, loc_20_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x10u)))) + xi_fr(pnx_fcw, loc_1c_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x20u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x30u)));
        d33 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_20_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x14u))) + xi_fr(pnx_fcw, loc_1c_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x24u)))) + xi_fr(pnx_fcw, loc_24_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 4u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)));
        d34 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_1c_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x28u))) + xi_fr(pnx_fcw, loc_24_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 8u)))) + xi_fr(pnx_fcw, loc_20_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x18u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x38u)));
        d35 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_18_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4))) + xi_fr(pnx_fcw, loc_10_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x20u)))) + xi_fr(pnx_fcw, loc_14_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x10u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x30u)));
        d36 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x24u))) + xi_fr(pnx_fcw, loc_14_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x14u)))) + xi_fr(pnx_fcw, loc_18_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 4u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)));
        d37 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_10_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x28u))) + xi_fr(pnx_fcw, loc_14_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x18u)))) + xi_fr(pnx_fcw, loc_18_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 8u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x38u)));
        d38 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_c_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4))) + xi_fr(pnx_fcw, d31 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x20u)))) + xi_fr(pnx_fcw, loc_8_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x10u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x30u)));
        d39 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x24u))) + xi_fr(pnx_fcw, loc_8_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x14u)))) + xi_fr(pnx_fcw, loc_c_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 4u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x34u)));
        d40 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d31 * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x28u))) + xi_fr(pnx_fcw, loc_8_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x18u)))) + xi_fr(pnx_fcw, loc_c_f * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 8u)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4 + 0x38u)));
        if (!(d32 < d35))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, d35, (*pnx_top), 0u, in_fswx);
            edi = arg_0x4;
            loc_4_f = d31;
            loc_3c_f = d32;
            loc_38_f = d33;
            loc_34_f = d34;
            loc_30_f = d35;
            loc_2c_f = d36;
            loc_28_f = d37;
            loc_48_f = d38;
            loc_44_f = d39;
            loc_40_f = d40;
            if ((xi_fsw(loc_30_f, loc_48_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(loc_30_f, loc_48_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
                x0 = loc_30_f;
            }
            else
            {
                eax = xi_fsw(loc_30_f, loc_48_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
                x0 = loc_48_f;
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d32, d35, (*pnx_top), 0u, in_fswx);
            edi = arg_0x4;
            loc_4_f = d31;
            loc_3c_f = d32;
            loc_38_f = d33;
            loc_34_f = d34;
            loc_30_f = d35;
            loc_2c_f = d36;
            loc_28_f = d37;
            loc_48_f = d38;
            loc_44_f = d39;
            loc_40_f = d40;
            if ((xi_fsw(loc_3c_f, loc_48_f, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(loc_3c_f, loc_48_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
                x0 = loc_3c_f;
            }
            else
            {
                eax = xi_fsw(loc_3c_f, loc_48_f, (*pnx_top), 0u, in_fswx) & 0x4100u;
                x0 = loc_48_f;
            }
        }
        if (!(loc_38_f < loc_2c_f))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_38_f, loc_2c_f, (*pnx_top), 1u, in_fswx);
            if ((xi_fsw(loc_2c_f, loc_44_f, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(loc_2c_f, loc_44_f, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x1 = loc_2c_f;
            }
            else
            {
                eax = xi_fsw(loc_2c_f, loc_44_f, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x1 = loc_44_f;
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_38_f, loc_2c_f, (*pnx_top), 1u, in_fswx);
            if ((xi_fsw(loc_38_f, loc_44_f, (*pnx_top), 1u, in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(loc_38_f, loc_44_f, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x1 = loc_38_f;
            }
            else
            {
                eax = xi_fsw(loc_38_f, loc_44_f, (*pnx_top), 1u, in_fswx) & 0x4100u;
                x1 = loc_44_f;
            }
        }
        if (!(loc_34_f < loc_28_f))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_34_f, loc_28_f, (*pnx_top), 2u, in_fswx);
            if ((xi_fsw(loc_28_f, loc_40_f, (*pnx_top), 2u, in_fswx) & 0x4100u) == 0u)
            {
                eax = cow_f2bits(loc_40_f);
            }
            else
            {
                eax = cow_f2bits(loc_28_f);
            }
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(loc_34_f, loc_28_f, (*pnx_top), 2u, in_fswx);
            if ((xi_fsw(loc_34_f, loc_40_f, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
            {
                eax = cow_f2bits(loc_34_f);
            }
            else
            {
                eax = cow_f2bits(loc_40_f);
            }
        }
        arg_0xc = eax;
        if ((xi_fsw(loc_3c_f, loc_30_f, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_3c_f, loc_30_f, (*pnx_top), 2u, in_fswx) & 0x4100u;
            goto L_1016e471;
        }
        eax = xi_fsw(loc_3c_f, loc_30_f, (*pnx_top), 2u, in_fswx) & 0x4100u;
        if ((xi_fsw(loc_3c_f, loc_48_f, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_3c_f, loc_48_f, (*pnx_top), 2u, in_fswx) & 0x4100u;
            goto L_1016e488;
        }
        eax = xi_fsw(loc_3c_f, loc_48_f, (*pnx_top), 2u, in_fswx) & 0x4100u;
        x2 = loc_3c_f;
L_1016e48c: ;
        if ((xi_fsw(loc_38_f, loc_2c_f, (*pnx_top), 3u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_38_f, loc_2c_f, (*pnx_top), 3u, in_fswx) & 0x4100u;
            goto L_1016e4b4;
        }
        eax = xi_fsw(loc_38_f, loc_2c_f, (*pnx_top), 3u, in_fswx) & 0x4100u;
        if ((xi_fsw(loc_38_f, loc_44_f, (*pnx_top), 3u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_38_f, loc_44_f, (*pnx_top), 3u, in_fswx) & 0x4100u;
            goto L_1016e4cb;
        }
        eax = xi_fsw(loc_38_f, loc_44_f, (*pnx_top), 3u, in_fswx) & 0x4100u;
        x3 = loc_38_f;
L_1016e4cf: ;
        if ((xi_fsw(loc_34_f, loc_28_f, (*pnx_top), 4u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_34_f, loc_28_f, (*pnx_top), 4u, in_fswx) & 0x4100u;
            goto L_1016e4f7;
        }
        eax = xi_fsw(loc_34_f, loc_28_f, (*pnx_top), 4u, in_fswx) & 0x4100u;
        if ((xi_fsw(loc_34_f, loc_40_f, (*pnx_top), 4u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(loc_34_f, loc_40_f, (*pnx_top), 4u, in_fswx) & 0x4100u;
            goto L_1016e50e;
        }
        eax = xi_fsw(loc_34_f, loc_40_f, (*pnx_top), 4u, in_fswx) & 0x4100u;
        x4 = loc_34_f;
L_1016e512: ;
        d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 + x0) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        arg_0x10 = xi_as_u32((float)((float)d41));
        d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, x3 + x1) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        arg_0x4 = xi_as_u32((float)((float)d42));
        d43 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) + x4) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        d44 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, x4 - (double)xi_as_f32(arg_0xc)) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        d45 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x2 - x0) * (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5)));
        arg_0xc = xi_as_u32((float)((float)d45));
        d46 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x3 - x1) * (double)(XI_GLOBAL(float, 0x10329a08u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5 + 4u)));
        arg_0x8 = xi_as_u32((float)((float)d46));
        d47 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x10) - -(double)xi_as_f32(arg_0xc));
        if (!(d47 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d47, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
            loc_50_f = d43;
            loc_54_f = d44;
            d48 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) - -(double)xi_as_f32(arg_0x8));
            if (!(d48 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
            {
                eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d48, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                d49 = xi_fr(pnx_fcw, loc_50_f - xi_fr(pnx_fcw, -(double)xi_ldf32(XI_PTR(unsigned char *, arg5)) - loc_54_f));
                if (!(d49 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
                {
                    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d49, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                    d50 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0xc) - (double)xi_as_f32(arg_0x10));
                    if (!(d50 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
                    {
                        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d50, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                        d51 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x8) - (double)xi_as_f32(arg_0x4));
                        if (!(d51 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
                        {
                            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d51, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
                            d52 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, loc_54_f + (double)xi_ldf32(XI_PTR(unsigned char *, arg5 + 8u))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg5))) - loc_50_f);
                            if (!(d52 <= (double)(XI_GLOBAL(float, 0x103295d8u))))
                            {
                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34120u), (uint32_t)(ecx + 1u));
                                t53 = ecx * 0x68u + (uint32_t)(uintptr_t)(self) + 0x1a120u;
                                xi_st32(XI_PTR(unsigned char *, t53), (uint32_t)(cow_f2bits(loc_3c_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 4u), (uint32_t)(cow_f2bits(loc_38_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 8u), (uint32_t)(cow_f2bits(loc_34_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0xcu), (uint32_t)(cow_f2bits(loc_30_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x10u), (uint32_t)(cow_f2bits(loc_2c_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x14u), (uint32_t)(cow_f2bits(loc_28_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x18u), (uint32_t)(cow_f2bits(loc_48_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x1cu), (uint32_t)(cow_f2bits(loc_44_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x20u), (uint32_t)(cow_f2bits(loc_40_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x30u), (uint32_t)(cow_f2bits(loc_24_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x34u), (uint32_t)(cow_f2bits(loc_20_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x38u), (uint32_t)(cow_f2bits(loc_1c_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x3cu), (uint32_t)(cow_f2bits(loc_18_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x40u), (uint32_t)(cow_f2bits(loc_14_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x44u), (uint32_t)(cow_f2bits(loc_10_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x48u), (uint32_t)(cow_f2bits(loc_c_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x4cu), (uint32_t)(cow_f2bits(loc_8_f)));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x50u), (uint32_t)(cow_f2bits(loc_4_f)));
                                t54 = xi_ld16(XI_PTR(unsigned char *, ebp + 6u));
                                t55 = xi_ld16(XI_PTR(unsigned char *, ebp + 4u));
                                t56 = xi_ld16(XI_PTR(unsigned char *, ebp + 2u));
                                t57 = xi_ld16(XI_PTR(unsigned char *, ebp));
                                xi_st32(XI_PTR(unsigned char *, t53 + 0x60u), (uint32_t)(edx));
                                xi_st8(XI_PTR(unsigned char *, t53 + 0x64u), (uint8_t)((uint8_t)((uint8_t)((uint8_t)((t54 >> 0xfu) * 2u | t55 >> 0xfu) * 2u | t56 >> 0xfu) * 2u | t57 >> 0xfu)));
                                d58 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x98u)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x8cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu + 4u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x80u)) * (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) + (xi_ld16(XI_PTR(unsigned char *, ebp + 6u)) & 0x7fffu) * 0xcu))));
                                t59 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
                                t60 = xi_ld16(XI_PTR(unsigned char *, ebp + 6u));
                                xi_stf32(XI_PTR(unsigned char *, t53 + 0x54u), (float)((float)d58));
                                d61 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x9cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, t59 + (t60 & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x84u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t59 + (t60 & 0x7fffu) * 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x90u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t59 + (t60 & 0x7fffu) * 0xcu + 4u))));
                                xi_stf32(XI_PTR(unsigned char *, t53 + 0x58u), (float)((float)d61));
                                d62 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0xa0u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t59 + (t60 & 0x7fffu) * 0xcu + 8u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x88u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t59 + (t60 & 0x7fffu) * 0xcu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edx + 0x94u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t59 + (t60 & 0x7fffu) * 0xcu + 4u))));
                                xi_stf32(XI_PTR(unsigned char *, t53 + 0x5cu), (float)((float)d62));
                                d63 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi)) * (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x54u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x20u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x5cu)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x10u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x58u))));
                                xi_stf32(XI_PTR(unsigned char *, t53 + 0x24u), (float)((float)d63));
                                d64 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x24u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x5cu))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x14u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x58u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 4u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x54u))));
                                xi_stf32(XI_PTR(unsigned char *, t53 + 0x28u), (float)((float)d64));
                                d65 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x5cu)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x28u))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x58u)) * (double)xi_ldf32(XI_PTR(unsigned char *, edi + 0x18u)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, edi + 8u)) * (double)xi_ldf32(XI_PTR(unsigned char *, t53 + 0x54u))));
                                xi_stf32(XI_PTR(unsigned char *, t53 + 0x2cu), (float)((float)d65));
                            }
                        }
                    }
                }
            }
        }
    }
    return;
L_1016e471: ;
    if ((xi_fsw(loc_30_f, loc_48_f, (*pnx_top), 2u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_30_f, loc_48_f, (*pnx_top), 2u, in_fswx) & 0x4100u;
        goto L_1016e488;
    }
    eax = xi_fsw(loc_30_f, loc_48_f, (*pnx_top), 2u, in_fswx) & 0x4100u;
    x2 = loc_30_f;
    goto L_1016e48c;
L_1016e488: ;
    x2 = loc_48_f;
    goto L_1016e48c;
L_1016e4b4: ;
    if ((xi_fsw(loc_2c_f, loc_44_f, (*pnx_top), 3u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_2c_f, loc_44_f, (*pnx_top), 3u, in_fswx) & 0x4100u;
        goto L_1016e4cb;
    }
    eax = xi_fsw(loc_2c_f, loc_44_f, (*pnx_top), 3u, in_fswx) & 0x4100u;
    x3 = loc_2c_f;
    goto L_1016e4cf;
L_1016e4cb: ;
    x3 = loc_44_f;
    goto L_1016e4cf;
L_1016e4f7: ;
    if ((xi_fsw(loc_28_f, loc_40_f, (*pnx_top), 4u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(loc_28_f, loc_40_f, (*pnx_top), 4u, in_fswx) & 0x4100u;
        goto L_1016e50e;
    }
    eax = xi_fsw(loc_28_f, loc_40_f, (*pnx_top), 4u, in_fswx) & 0x4100u;
    x4 = loc_28_f;
    goto L_1016e512;
L_1016e50e: ;
    x4 = loc_40_f;
    goto L_1016e512;
    return;
}
