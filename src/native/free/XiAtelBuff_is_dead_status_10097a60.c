/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10097a60 */
#define XI_TYPED
#include "XiAtelBuff_is_dead_status_10097a60.h"

uint32_t XiAtelBuff_is_dead_status(struct o_10084370_v0 *self, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t v = self->f_170;
    *out_edx = (uint32_t)(*out_edx);
    if ((v == 2u) || (v == 3u))
    {
        return ((uint32_t)v & 0xFFFFFF00u) | 1u;
    }
    return (uint32_t)v & 0xFFFFFF00u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_is_dead_status(a0, a1, a2) XiAtelBuff_is_dead_status((struct o_10084370_v0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
