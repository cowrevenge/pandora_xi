/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e61f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "known_logic_small_100e61f0.h"

uint32_t known_logic_small(uint32_t arg1, uint32_t arg3, uint32_t *out_edx)
{
uint32_t t1;
    uint32_t t2;

    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184139), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(XI_PTR(unsigned char *, arg1) + (184143), (uint32_t)(t2));
    xi_st8(XI_PTR(unsigned char *, arg1) + (184147), (uint8_t)(1u));
    *out_edx = t1;
    return (arg1 & 0xffffff00u) | 1u;
    return 0u;
}
