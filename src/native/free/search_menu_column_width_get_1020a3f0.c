/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020a3f0 */
#define XI_TYPED
#include "search_menu_column_width_get_1020a3f0.h"

uint32_t search_menu_column_width_get(uintptr_t param_1)
{
    uint8_t *addr = &g_10385970[(int32_t)((uint32_t)param_1)];
    return ((uint32_t)param_1 & 0xFFFFFF00u) | ((uint32_t)(*addr));
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define search_menu_column_width_get(a0) search_menu_column_width_get((uintptr_t)(uintptr_t)(a0))
