/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ce20 */
#define XI_TYPED
#include "search_filter_has_nation_1020ce20.h"

void search_filter_has_nation(uintptr_t *out_eax)
{
    *out_eax = g_106644d8;
    *out_eax = (uint32_t)(((uint8_t)((uint32_t)g_106644d8 >> 0x1c)) & 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_filter_has_nation(a0) search_filter_has_nation((uintptr_t *)(uintptr_t)(a0))
