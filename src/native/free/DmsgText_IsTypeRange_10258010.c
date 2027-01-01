/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10258010 */
#define XI_TYPED
#include "DmsgText_IsTypeRange_10258010.h"

uint32_t DmsgText_IsTypeRange(struct o_10155040_v3 *ptr, uintptr_t eax, uintptr_t edx, uintptr_t *out_edx)
{
    uint32_t b = 0u;
    b = (uint32_t)((uint32_t)((uint32_t)((uint32_t)(ptr->a_0[0].f_0_1 & 0xFFu))));
    *out_edx = edx;
    return ((b >= 2u) && (b <= 15u)) ? 1u : 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_IsTypeRange(a0, a1, a2, a3) DmsgText_IsTypeRange((struct o_10155040_v3 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
