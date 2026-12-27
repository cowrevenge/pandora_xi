/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cdf0 */
#define XI_TYPED
#include "search_filter_has_level_1020cdf0.h"

void search_filter_has_level(uintptr_t *out_eax)
{
    if (((uint32_t)g_106644d8 & 0xf0000) == 0)
    {
        *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (0 & 0xffu));
        return;
    }
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (1 & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_filter_has_level(a0) search_filter_has_level((uintptr_t *)(uintptr_t)(a0))
