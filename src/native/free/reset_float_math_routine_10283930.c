/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10283930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "reset_float_math_routine_10283930.h"

uint32_t reset_float_math_routine(float arg_0x4, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    double d3;
    double d5;
    uint32_t t4;
    d1 = (double)arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (736), (float)((float)d1));
    d2 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (740), (float)((float)d2));
    d3 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329990u)) / (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (688))) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (736)));
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (780), (float)((float)d3));
    t4 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x10329990u)) / (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (692))) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (740)));
    xi_stf32(XI_PTR(unsigned char *, t4) + (784), (float)((float)d5));
    return t4;
    return 0u;
}
