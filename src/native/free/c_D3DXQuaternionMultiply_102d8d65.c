/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d8d65.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXQuaternionMultiply_102d8d65.h"

uint32_t c_D3DXQuaternionMultiply(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
double d1;
    double d2;
    double d3;
    double d4;
    ;

    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)));
    pnx_st[(*pnx_top) & 7u] = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d4));
    *out_edx = arg2;
    return arg1;
    return 0u;
}
