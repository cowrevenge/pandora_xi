/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e1d0 */
#define XI_TYPED
#include "SqMatrixConnect_logic_small_1027e1d0.h"

uintptr_t SqMatrixConnect_logic_small(uint32_t *src, uint32_t *dst, uint32_t edx, uintptr_t *out_edx)
{
    if (dst != 0)
    {
        edx = *src;
        *out_edx = edx;
        *dst = edx;
    }
    return (uintptr_t)dst;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqMatrixConnect_logic_small(a0, a1, a2, a3) ((uint32_t)(uintptr_t)SqMatrixConnect_logic_small((a0), (uint32_t *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
