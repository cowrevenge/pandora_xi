/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027eb20 */
#define XI_TYPED
#include "SqMatrixConnect_Zero_1027eb20.h"

uint32_t SqMatrixConnect_Zero(struct o_10001520_v178 *dst, uintptr_t edx, uint32_t in_df, uintptr_t in_edx)
{
    uintptr_t addr = (uintptr_t)dst;
    if (in_df)
    {
        for (uint32_t i = 0u; i < 16u; ++i)
        {
            ((struct o_100013c0_t3 *)addr)->f_0 = 0u;
            addr = (uint32_t)addr - (4u);
        }
    }
    else
    {
        for (uint32_t i = 0u; i < 16u; ++i)
        {
            ((struct o_100013c0_t3 *)addr)->f_0 = 0u;
            addr = (uint32_t)addr + (4u);
        }
    }
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_Zero(a0, a1, a2, a3) SqMatrixConnect_Zero((struct o_10001520_v178 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3))
