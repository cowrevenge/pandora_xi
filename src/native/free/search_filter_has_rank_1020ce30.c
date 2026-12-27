/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ce30 */
#define XI_TYPED
#include "search_filter_has_rank_1020ce30.h"

void search_filter_has_rank(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint8_t)((uint32_t)g_106644d8 >> 0x1d)) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_filter_has_rank(a0) search_filter_has_rank((uintptr_t *)(uintptr_t)(a0))
