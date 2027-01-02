/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cce70 */
#define XI_TYPED
#include "furniture_size_table_get_101cce70.h"

void furniture_size_table_get(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = g_10337de4[(int32_t)((uint32_t)param_1)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define furniture_size_table_get(a0, a1) furniture_size_table_get((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
