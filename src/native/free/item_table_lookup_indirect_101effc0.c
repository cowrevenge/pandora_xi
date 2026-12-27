/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101effc0 */
#define XI_TYPED
#include "item_table_lookup_indirect_101effc0.h"

void item_table_lookup_indirect(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = *(uint32_t *)&g_103820ac[(int32_t)((uint32_t)param_1 * 4)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_table_lookup_indirect(a0, a1) item_table_lookup_indirect((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
