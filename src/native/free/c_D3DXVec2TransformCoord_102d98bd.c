/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d98bd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXVec2TransformCoord_102d98bd.h"
#include "WithinEpsilon_102d6203.h"

void c_D3DXVec2TransformCoord(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ecx, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d6;
    double d7;
    double d8;
    uint32_t edx;
    double loc_8_f;
    uint32_t t4;
    uint32_t t5;
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (16)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (48)));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (20)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (52)));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (28)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (60)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = WithinEpsilon(cow_f2bits((double)(float)(double)(float)d3), cow_f2bits((double)(float)1.0), cow_f2bits((double)(float)(double)(float)d3), cow_f2bits((double)(float)1.0), &pnx_callee_st, &pnx_callee_top, 0u);
    t5 = in_edx;
    if (t4 != 0u)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
        loc_8_f = (double)(float)d3;
        d6 = xi_fr(pnx_fcw, 1.0 / loc_8_f);
        d7 = xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d7));
        d8 = xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4)));
        xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d8));
    }
    *out_edx = edx;
    return;
}
