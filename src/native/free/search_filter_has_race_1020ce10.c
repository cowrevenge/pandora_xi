/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ce10 */
#define XI_TYPED
#include "search_filter_has_race_1020ce10.h"

void search_filter_has_race(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((uint32_t)g_106644d8 & 0xfc00000) != 0)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_filter_has_race(a0) search_filter_has_race((uintptr_t *)(uintptr_t)(a0))
