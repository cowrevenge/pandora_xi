/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102964a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqMatrixSet_copy_block_small_a_102964a0.h"

uint32_t SqMatrixSet_copy_block_small_a(uint32_t src, uint32_t dst, uint32_t eax, uint32_t edx, uint32_t in_edx, uint32_t *out_edx)
{
for (uint32_t i = 0u; i < 9u; ++i)
    {
        const uint32_t v = xi_ld32(XI_PTR(unsigned char *, src + i * 4u));
        xi_st32(XI_PTR(unsigned char *, dst + i * 4u), (uint32_t)(v));
    }

    /* The original does not modify edx; leave it as it was on entry. */
    *out_edx = in_edx;

    return eax;
    return 0u;
}
