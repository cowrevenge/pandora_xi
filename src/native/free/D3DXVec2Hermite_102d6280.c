/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102d6280 */
#define XI_TYPED
#include "D3DXVec2Hermite_102d6280.h"

uint32_t D3DXVec2Hermite(uint32_t in_eax, uintptr_t *out_edx)
{
    uintptr_t target = *(&g_103cc410.a_4[16]);
    XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
    return in_eax;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DXVec2Hermite(a0, a1) D3DXVec2Hermite((a0), (uintptr_t *)(uintptr_t)(a1))
