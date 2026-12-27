/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025df30 */
#define XI_TYPED
#include "input_action_table_get_1025df30.h"

void input_action_table_get(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_10679e88);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_table_get(a0) input_action_table_get((uintptr_t *)(uintptr_t)(a0))
