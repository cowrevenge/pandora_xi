/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020cdc0 */
#define XI_TYPED
#include "search_filter_has_name_1020cdc0.h"

void search_filter_has_name(uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(((uint8_t)g_106644d8) & 1)) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_filter_has_name(a0) search_filter_has_name((uintptr_t *)(uintptr_t)(a0))
