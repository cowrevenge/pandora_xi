/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1004e380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "float_to_int_fast_1004e380.h"

uint32_t float_to_int_fast(uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = xi_fr(pnx_fcw, (double)xi_as_f32(arg_0x4) + cow_bits2f(0x4b000000u));
    arg_0x4 = xi_as_u32((float)((float)d1));
    return arg_0x4 - 0x4b000000u;
    return 0u;
}
