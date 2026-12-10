/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102745d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step_102745d0.h"

void sqshSuQuadMeshSubdivide_step_sqshSuQuadMeshPrepareControlPoints_inner_step(uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (0)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0))) * (double)arg_0x10) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)((float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg3) + (4)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4))) * (double)arg_0x10) + (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)d2));
    return;
}
