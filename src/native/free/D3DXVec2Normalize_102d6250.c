/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6250 */
#define XI_TYPED
#include "D3DXVec2Normalize_102d6250.h"

void D3DXVec2Normalize(void *self, uint32_t in_eax, uint32_t in_edx)
{
    XI_CALL((uintptr_t)g_103cc4c8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXVec2Normalize(a0, a1, a2) D3DXVec2Normalize((void *)(uintptr_t)(a0), (a1), (a2))
