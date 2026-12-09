/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1000d6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cpu_touch_globals_indirect_a_1000d6a0.h"

uint32_t cpu_touch_globals_indirect_a(uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
const uint32_t ptr = (XI_GLOBAL(uint32_t, 0x104566E8u));
    const uint32_t result = (ptr & 0xFFFFFF00u) | (uint32_t)(uint8_t)xi_ld8(XI_PTR(unsigned char *, ptr) + (11));

    /* edx is untouched by the original. */
    *out_edx = in_edx;

    return result;
    return 0u;
}
