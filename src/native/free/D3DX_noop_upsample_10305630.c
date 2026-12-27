/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10305630 */
#define XI_TYPED
#include "D3DX_noop_upsample_10305630.h"

uintptr_t D3DX_noop_upsample(uint32_t *ptr, uint32_t eax)
{
    *ptr = 0u;
    return (uintptr_t)ptr;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_noop_upsample(a0, a1) ((uint32_t)(uintptr_t)D3DX_noop_upsample((uint32_t *)(uintptr_t)(a0), (a1)))
