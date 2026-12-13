/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8eda.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionInverse_102d8eda.h"
#include "WithinEpsilon_102d6203.h"

uint32_t c_D3DXQuaternionInverse(uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d11;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d3;
    double d4;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t5;
    double x0;
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (0));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (4));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (8));
    d4 = (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x8) + (12));
    t5 = arg_0x8;
    arg_0x8 = (float)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * d1) + xi_fr(pnx_fcw, d2 * d2)) + xi_fr(pnx_fcw, d3 * d3)) + xi_fr(pnx_fcw, d4 * d4)));
    d6 = (double)arg_0x8;
    if ((xi_fsw(d6, (double)(XI_GLOBAL(uint32_t, 0x10345db8u)), (*pnx_top), 0u, in_fswx) >> 8u & 0x41u) != 0u)
    {
        edx = t5;
        goto L_102d8f75;
    }
    edx = t5;
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)-d7));
    d8 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)-d8));
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (8));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)-d9));
    t10 = xi_ld32(XI_PTR(unsigned char *, edx) + (12));
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(t10));
    d11 = (double)(float)(double)arg_0x8;
    *out_ecx = arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t12 = WithinEpsilon(cow_f2bits(d11), cow_f2bits((double)(float)1.0), cow_f2bits(d11), cow_f2bits((double)(float)1.0), &pnx_callee_st, &pnx_callee_top, 0u);
    t13 = in_ecx;
    t14 = in_edx;
    if (t12 != 0u)
    {
        ecx = t13;
        edx = t14;
        goto L_102d8f88;
    }
    ecx = t13;
    edx = t14;
    d15 = xi_fr(pnx_fcw, 1.0 / (double)arg_0x8);
    d16 = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (0)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)((float)d16));
    d17 = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (4)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)((float)d17));
    d18 = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (8)));
    xi_stf32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)((float)d18));
    x0 = xi_fr(pnx_fcw, d15 * (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (12)));
L_102d8f85: ;
    xi_stf32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)((float)x0));
L_102d8f88: ;
    *out_edx = edx;
    return ecx;
L_102d8f75: ;
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)0.0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)0.0));
    ecx = arg1;
    x0 = 0.0;
    goto L_102d8f85;
    return 0u;
}
