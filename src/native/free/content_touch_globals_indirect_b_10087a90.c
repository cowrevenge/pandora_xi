/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10087a90 */
#define XI_TYPED
#include "content_touch_globals_indirect_b_10087a90.h"

uint32_t content_touch_globals_indirect_b(uint32_t param, uintptr_t ecx, uint32_t eax, uint32_t edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uint8_t mask = g_10480980.f_0_1;
    uint8_t arg = (uint8_t)param;
    uint32_t result = (eax & 0xFFFFFF00u) | ((uint32_t)(((mask & arg) != 0) ? 1u : 0u));
    *out_edx = edx;
    *out_ecx = (uint32_t)((uint32_t)(((uint32_t)ecx & 0xFFFFFF00u) | ((uint32_t)arg)));
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define content_touch_globals_indirect_b(a0, a1, a2, a3, a4, a5) content_touch_globals_indirect_b((a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
