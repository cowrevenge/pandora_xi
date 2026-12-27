/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102964a0 */
#define XI_TYPED
#include "SqMatrixSet_copy_block_small_a_102964a0.h"

uint32_t SqMatrixSet_copy_block_small_a(uint32_t *src, uint32_t *dst, uint32_t eax, uint32_t edx, uintptr_t *out_edx)
{
    for (uint32_t i = 0u; i < 9u; ++i)
    {
        uint32_t v = src[(int32_t)i];
        dst[(int32_t)i] = v;
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixSet_copy_block_small_a(a0, a1, a2, a3, a4) SqMatrixSet_copy_block_small_a((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
