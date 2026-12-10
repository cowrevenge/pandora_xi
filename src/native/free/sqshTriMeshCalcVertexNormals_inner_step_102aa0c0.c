/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aa0c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshTriMeshCalcVertexNormals_inner_step_102aa0c0.h"

void sqshTriMeshCalcVertexNormals_inner_step(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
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
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d8;
    double d9;
    uint32_t t7;

    d1 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)))) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)))));
    d2 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 4u)));
    d3 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 8u)));
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 4u)))) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 8u)))));
    d5 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)))) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)))));
    d6 = (double)(float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 8u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 8u)))) - xi_fr(pnx_fcw, d5 * d3));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg4) + (88));
    d8 = xi_fr(pnx_fcw, (double)(float)d4 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (88)))));
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d5 * d2) - xi_fr(pnx_fcw, d1 * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 4u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + xi_ld32(XI_PTR(unsigned char *, arg4) + (84)) + 4u)))));
    xi_stf32(XI_PTR(unsigned char *, arg1 * 0xcu + t7), (uint32_t)((float)d8));
    d10 = xi_fr(pnx_fcw, d6 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + t7 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, arg1 * 0xcu + t7 + 4u), (uint32_t)((float)d10));
    d11 = xi_fr(pnx_fcw, d9 + (double)xi_ldf32(XI_PTR(unsigned char *, arg1 * 0xcu + t7 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, arg1 * 0xcu + t7 + 8u), (uint32_t)((float)d11));
    d12 = xi_fr(pnx_fcw, (double)(float)d4 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0xcu + t7)));
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0xcu + t7), (uint32_t)((float)d12));
    d13 = xi_fr(pnx_fcw, d6 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0xcu + t7 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0xcu + t7 + 4u), (uint32_t)((float)d13));
    d14 = xi_fr(pnx_fcw, d9 + (double)xi_ldf32(XI_PTR(unsigned char *, arg2 * 0xcu + t7 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0xcu + t7 + 8u), (uint32_t)((float)d14));
    d15 = xi_fr(pnx_fcw, (double)(float)d4 + (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + t7)));
    xi_stf32(XI_PTR(unsigned char *, arg3 * 0xcu + t7), (uint32_t)((float)d15));
    d16 = xi_fr(pnx_fcw, d6 + (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + t7 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, arg3 * 0xcu + t7 + 4u), (uint32_t)((float)d16));
    d17 = xi_fr(pnx_fcw, d9 + (double)xi_ldf32(XI_PTR(unsigned char *, arg3 * 0xcu + t7 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, arg3 * 0xcu + t7 + 8u), (uint32_t)((float)d17));
    return;
}
