/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d6b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cpu_has_simd_flag_1000d6b0.h"

uint32_t cpu_has_simd_flag()
{
const uint32_t p = (XI_GLOBAL(uint32_t, 0x104566E8u));
    return (p & 0xFFFFFF00u) | (uint32_t)(uint8_t)xi_ld8(XI_PTR(unsigned char *, p) + (12));
    return 0u;
}
