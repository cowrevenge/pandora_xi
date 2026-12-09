/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027abf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqQuat_FromRotationY_1027abf0.h"

void SqQuat_FromRotationY(uint32_t arg1, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)((float)xi_fr(pnx_fcw, sin(d1))));
    xi_stf32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)((float)xi_fr(pnx_fcw, cos(d1))));
    return;
}
