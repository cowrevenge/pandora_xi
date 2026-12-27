/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cce80 */
#define XI_TYPED
#include "furniture_kind_table_get_101cce80.h"

void furniture_kind_table_get(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)g_10337dec[(int32_t)((uint32_t)param_1)];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define furniture_kind_table_get(a0, a1) furniture_kind_table_get((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
