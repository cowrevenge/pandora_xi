/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_logic_small_1028f480.h"

void SqsnScene_logic_small(uint32_t arg1, uint32_t arg2, float arg_0xc, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    d1 = (double)arg_0xc;
    xi_stf32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1) + (72))), (uint32_t)((float)d1));
    *out_edx = arg2 * 0xbu;
    return;
}
