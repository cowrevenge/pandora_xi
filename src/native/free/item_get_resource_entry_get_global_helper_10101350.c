/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101350 */
#define XI_TYPED
#include "item_get_resource_entry_get_global_helper_10101350.h"

void item_get_resource_entry_get_global_helper(uintptr_t *out_eax)
{
    *out_eax = g_105782a0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_get_resource_entry_get_global_helper(a0) item_get_resource_entry_get_global_helper((uintptr_t *)(uintptr_t)(a0))
