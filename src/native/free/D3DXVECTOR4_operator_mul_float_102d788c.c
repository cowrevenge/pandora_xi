/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d788c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXVECTOR4_operator_mul_float_102d788c.h"

void D3DXVECTOR4_operator_mul_float(unsigned char *self, uint32_t arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(self + (0)));
    d2 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(self + (4)));
    d3 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(self + (8)));
    d4 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)xi_ldf32(self + (12)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d3));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d4));
    return;
}
