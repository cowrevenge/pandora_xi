/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a3570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_float_math_small_102a3570.h"

void Sqgx_float_math_small(float arg_0x4, float arg_0x8)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    double d3;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u));
    d2 = (double)arg_0x4;
    xi_stf32(XI_PTR(unsigned char *, t1) + (2512), (uint32_t)((float)d2));
    d3 = (double)arg_0x8;
    xi_stf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2516), (uint32_t)((float)d3));
    return;
}
