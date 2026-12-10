/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10027640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_float_math_small_10027640.h"

uint32_t YmCameraManager_float_math_small(uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, sqrt(xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0)) * (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (0))) + xi_fr(pnx_fcw, d1 * d1)))));
    return arg1;
    return 0u;
}
