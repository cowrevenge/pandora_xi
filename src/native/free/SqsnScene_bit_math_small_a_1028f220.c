/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f220.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_bit_math_small_a_1028f220.h"

void SqsnScene_bit_math_small_a(uint32_t arg1, uint32_t arg2, float arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d2;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    d2 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0x30u + t1 + 0x18u), (uint32_t)((float)d2));
    *out_edx = t1;
    return;
}
