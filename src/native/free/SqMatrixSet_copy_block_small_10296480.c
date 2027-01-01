/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10296480 */
#define XI_TYPED
#include "SqMatrixSet_copy_block_small_10296480.h"

uint32_t SqMatrixSet_copy_block_small(uintptr_t dst, uintptr_t src, uint32_t in_df, uint32_t in_eax, uintptr_t *out_ecx)
{
    if (in_df)
    {
        for (uint32_t i = 0u; i < 9u; ++i)
        {
            ((struct o_100013c0_t3 *)dst)->f_0 = ((struct o_100013c0_t3 *)src)->f_0;
            dst = (uint32_t)dst - (4u);
            src = (uint32_t)src - (4u);
        }
    }
    else
    {
        for (uint32_t i = 0u; i < 9u; ++i)
        {
            ((struct o_100013c0_t3 *)dst)->f_0 = ((struct o_100013c0_t3 *)src)->f_0;
            dst = (uint32_t)dst + (4u);
            src = (uint32_t)src + (4u);
        }
    }
    *out_ecx = 0u;
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixSet_copy_block_small(a0, a1, a2, a3, a4) SqMatrixSet_copy_block_small((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4))
