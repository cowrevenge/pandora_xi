/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10323f01 */
#define XI_TYPED
#include "free_crtGetStringTypeW_seh_filter_10323f01_10323f01.h"

uint32_t free_crtGetStringTypeW_seh_filter_10323f01(void *self, uint32_t eax, uintptr_t *out_edx)
{
    (void)self;
    *out_edx = (uint32_t)(*out_edx);
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_crtGetStringTypeW_seh_filter_10323f01(a0, a1, a2) free_crtGetStringTypeW_seh_filter_10323f01((void *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
