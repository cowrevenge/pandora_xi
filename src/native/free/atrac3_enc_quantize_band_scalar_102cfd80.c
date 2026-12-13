/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102cfd80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_enc_quantize_band_scalar_102cfd80.h"

uint32_t atrac3_enc_quantize_band_scalar(uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d11;
    double d13;
    double d14;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d24;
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
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t15;
    uint32_t t2;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    t1 = arg_0x8 * 0x2bu << 0x10u;
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10344e4cu + (t1 >> 0x17u) * 0xcu + arg_0x4 * 0xcu - arg_0x8 * 4u)) - (t1 & 0x7f800000u);
    t3 = arg_0x10;
    t4 = arg_0x4;
    arg_0x8 = (uint32_t)(t2);
    if (t4 != 1u)
    {
        ecx = t3;
        ebx = t4;
        edi = t3 + arg_0xc * 4u;
        goto L_102cfecd;
    }
    eax = 6u;
    ecx = t3;
    edi = t3 + arg_0xc * 4u;
L_102cfdd9: ;
    d5 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d7 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d8 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    arg_0x4 = xi_as_u32((float)((float)d9));
    t10 = arg_0x4;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    arg_0x10 = xi_as_u32((float)((float)d11));
    t12 = arg_0x10;
    d13 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (24))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    arg_0xc = xi_as_u32((float)((float)d13));
    d14 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (28))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    t15 = xi_ld32(XI_PTR(unsigned char *, 0x10344cf0u + (cow_f2bits(d5) & 1u) * 0x20u + (cow_f2bits(d6) & 1u) * 0x10u + (cow_f2bits(d7) & 1u) * 8u + (cow_f2bits(d8) & 1u) * 4u)) + xi_ld32(XI_PTR(unsigned char *, 0x10344cf0u + (t10 & 1u) * 0x20u + (t12 & 1u) * 0x10u + (cow_f2bits(d14) & 1u) * 4u + (arg_0xc & 1u) * 8u));
    if (ecx + 0x20u != edi)
    {
        eax = eax + t15;
        ecx = ecx + 0x20u;
        goto L_102cfdd9;
    }
    eax = eax + t15;
    edx = t15;
    *out_edx = edx;
    return eax;
L_102cfecd: ;
    eax = 6u;
    edx = xi_ld32(XI_PTR(unsigned char *, 0x103cc0c8u + ebx * 8u));
    esi = xi_ld32(XI_PTR(unsigned char *, 0x10344e9cu + ebx * 4u));
L_102cfedb: ;
    d16 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d17 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d18 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d19 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d20 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (16))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    d21 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (20))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    arg_0xc = xi_as_u32((float)((float)d21));
    d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (24))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    arg_0x10 = xi_as_u32((float)((float)d22));
    t23 = arg_0x10;
    d24 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (28))) + (double)(XI_GLOBAL(uint32_t, 0x10343990u)));
    arg_0x4 = xi_as_u32((float)((float)d24));
    t25 = xi_ld32(XI_PTR(unsigned char *, edx + (t23 & esi) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, edx + (cow_f2bits(d20) & esi) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, edx + (arg_0xc & esi) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, edx + (arg_0x4 & esi) * 8u + 4u));
    t26 = t25 + xi_ld32(XI_PTR(unsigned char *, edx + (cow_f2bits(d17) & esi) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, edx + (cow_f2bits(d18) & esi) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, edx + (cow_f2bits(d19) & esi) * 8u + 4u)) + xi_ld32(XI_PTR(unsigned char *, edx + (cow_f2bits(d16) & esi) * 8u + 4u));
    if (ecx + 0x20u != edi)
    {
        eax = eax + t26;
        ecx = ecx + 0x20u;
        goto L_102cfedb;
    }
    eax = eax + t26;
    *out_edx = edx;
    return eax;
    return eax;
}
