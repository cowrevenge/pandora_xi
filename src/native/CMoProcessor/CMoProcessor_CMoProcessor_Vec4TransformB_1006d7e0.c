/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006d7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoProcessor_CMoProcessor_Vec4TransformB_1006d7e0.h"

void CMoProcessor_CMoProcessor_Vec4TransformB(uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    ;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (12));
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (8));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4));
    d4 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48))), xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))))), xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16))))), xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d4));
    d6 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52))), xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36))))), xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20))))), xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56))), xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40))))), xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24))))), xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d7));
    d8 = xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, xi_faddp(xi_fr(pnx_fcw, d1 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (60))), xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (44))))), xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (28))))), xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (12)))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)d8));
    return;
}
