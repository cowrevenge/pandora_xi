/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027eb30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sq_matrix44_copy_1027eb30.h"

void sq_matrix44_copy(uint32_t dst, uint32_t src, uint32_t in_df)
{
const uint32_t step = in_df ? (uint32_t)-4 : 4u;
    uint32_t s = src;
    uint32_t d = dst;

    for (uint32_t n = 0x10u; n != 0u; --n)
    {
        xi_st32(XI_PTR(unsigned char *, d) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, s) + (0))));
        s += step;
        d += step;
    }
}
