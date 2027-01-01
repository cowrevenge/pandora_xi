/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dde90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MD5Init_100dde90.h"

uint32_t MD5Init(uint32_t *param_1)
{
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1)), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 8u), (uint32_t)(0x67452301u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0xcu), (uint32_t)(0xefcdab89u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x10u), (uint32_t)(0x98badcfeu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(param_1) + 0x14u), (uint32_t)(0x10325476u));
    return (uint32_t)(uintptr_t)(param_1);
}
