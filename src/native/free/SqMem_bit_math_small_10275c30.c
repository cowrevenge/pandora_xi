/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMem_bit_math_small_10275c30.h"

uint32_t SqMem_bit_math_small(uint32_t param_1)
{
    uint32_t reg_edx = 0u;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + param_1 * 0x60u));
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1099cef8u + param_1 * 0x60u));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1099cf4cu + param_1 * 0x60u));
    xi_st32(XI_PTR(unsigned char *, 0x1099cf50u + param_1 * 0x60u), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, 0x1099cf54u + param_1 * 0x60u), (uint32_t)(t2 + t3));
    reg_edx = t2 + t3;
    return 0x1099cef8u + param_1 * 0x60u;
}
