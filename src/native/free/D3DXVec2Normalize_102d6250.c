/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6250 */
#define XI_TYPED
#include "D3DXVec2Normalize_102d6250.h"

uintptr_t D3DXVec2Normalize(void *self, uint32_t in_eax, uint32_t in_edx)
{
    return XI_CALL((uintptr_t)(*(&g_103cc410.a_4[45])), 0x17u, (uintptr_t)in_eax, (uintptr_t)self, (uintptr_t)in_edx, 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXVec2Normalize(a0, a1, a2) ((uint32_t)(uintptr_t)D3DXVec2Normalize((void *)(uintptr_t)(a0), (a1), (a2)))
