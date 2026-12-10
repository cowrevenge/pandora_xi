/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6e4c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "c_D3DXMatrixfDeterminant_102d6e4c.h"

void c_D3DXMatrixfDeterminant(uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = arg_0x4;
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (52))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (36))));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (32))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (40))));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (32)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (60))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (48)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (44))));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (36))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (52))));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (60)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (36))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (52)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (44))));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (40)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (60))) - xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (56)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (44))));
    arg_0x4 = (float)((float)d2);
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (20))) - xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (24)))) + xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (28)))) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d7 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (16))) - xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (24)))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (28)))) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (4))));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 + xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (16))) - xi_fr(pnx_fcw, d4 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (20)))) + xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (28)))) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8)))) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (16))) - xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (20)))) + xi_fr(pnx_fcw, (double)arg_0x4 * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (24)))) * (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (12))));
    xi_fpush(pnx_st, pnx_top, d9);
    return;
}
