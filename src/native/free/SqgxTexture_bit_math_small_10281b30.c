/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10281b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqgxTexture_bit_math_small_10281b30.h"

uint32_t SqgxTexture_bit_math_small(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099d628u + arg1 * 0x28u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1099d62cu + arg1 * 0x28u));
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t2));
    *out_edx = arg2;
    return t2;
    return 0u;
}
