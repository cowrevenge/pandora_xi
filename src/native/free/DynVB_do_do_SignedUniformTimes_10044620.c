/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DynVB_do_do_SignedUniformTimes_10044620.h"

uint32_t DynVB_do_do_SignedUniformTimes(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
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
    uint32_t t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    pnx_gcall(0x10044590u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg1));
    t1 = machine_edx;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (8));
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (32))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (16)))) + xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (48)));
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d4));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (36))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (20)))) + xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (52)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d6));
    d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (40))) + xi_fr(pnx_fcw, d3 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (24)))) + xi_fr(pnx_fcw, d5 * (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)))) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (56)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)((float)d7));
    *out_edx = t1;
    return arg1;
    return 0u;
}
