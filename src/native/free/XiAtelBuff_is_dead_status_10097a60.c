/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097a60 */
#define XI_TYPED
#include "XiAtelBuff_is_dead_status_10097a60.h"

uintptr_t XiAtelBuff_is_dead_status(struct o_10084370_v0 *self, uintptr_t edx, uintptr_t *out_edx)
{
    uint32_t v = self->f_170;
    *out_edx = (*out_edx);
    if ((v == 2u) || (v == 3u))
    {
        return (v & 0xFFFFFF00u) | 1u;
    }
    return v & 0xFFFFFF00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_is_dead_status(a0, a1, a2) ((uint32_t)(uintptr_t)XiAtelBuff_is_dead_status((struct o_10084370_v0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
