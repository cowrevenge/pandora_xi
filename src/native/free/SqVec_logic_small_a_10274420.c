/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10274420.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqVec_logic_small_a_10274420.h"

uint32_t SqVec_logic_small_a(uint32_t *dst, uint32_t src, uint32_t *out_eax, uint32_t *out_edx)
{
*out_eax = src;

    uint32_t first = xi_ld32(XI_PTR(unsigned char *, src) + (0));
    *out_edx = first;
    *(uint32_t *)((char *)(dst) + 0u) = (uint32_t)(first);
;

    uint32_t second = xi_ld32(XI_PTR(unsigned char *, src) + (4));
    *out_eax = second;
    *(uint32_t *)((char *)(dst) + 4u) = (uint32_t)(second);
;

    return second;
    return 0u;
}
