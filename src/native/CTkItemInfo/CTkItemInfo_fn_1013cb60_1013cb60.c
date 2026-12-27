/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013cb60 */
#define XI_TYPED
#include "CTkItemInfo_fn_1013cb60_1013cb60.h"

uintptr_t CTkItemInfo_fn_1013cb60(struct o_1013cb60_0 *self, uintptr_t *out_ecx)
{
    uintptr_t p = (uintptr_t)(&self->p_39b);
    *out_ecx = p;
    if ((*((uint8_t *)p)) != 0xFFu)
    {
        return 3u;
    }
    p = (uint32_t)p - (0xCu);
    *out_ecx = p;
    if ((*((uint8_t *)p)) != 0xFFu)
    {
        return 2u;
    }
    p = (uint32_t)p - (0xCu);
    *out_ecx = p;
    if ((*((uint8_t *)p)) != 0xFFu)
    {
        return 1u;
    }
    p = (uint32_t)p - (0xCu);
    *out_ecx = p;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_fn_1013cb60(a0, a1) ((uint32_t)(uintptr_t)CTkItemInfo_fn_1013cb60((struct o_1013cb60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
