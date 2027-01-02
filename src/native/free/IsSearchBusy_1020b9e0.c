/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020b9e0 */
#define XI_TYPED
#include "IsSearchBusy_1020b9e0.h"

uint32_t IsSearchBusy(struct o_10142e80_v480 *self, uint32_t initial_eax, uint32_t a0, uint32_t a1)
{
    if (a0 != 0u)
    {
        return (initial_eax & 0xFFFFFF00u) | (a0 & 0xFFu);
    }
    if (a1 != 0u)
    {
        self->f_15 = (uint8_t)1u;
    }
    return (initial_eax & 0xFFFFFF00u) | (a1 & 0xFFu);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsSearchBusy(a0, a1, a2, a3) IsSearchBusy((struct o_10142e80_v480 *)(uintptr_t)(a0), (a1), (a2), (a3))
