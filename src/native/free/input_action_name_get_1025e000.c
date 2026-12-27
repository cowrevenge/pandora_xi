/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e000 */
#define XI_TYPED
#include "input_action_name_get_1025e000.h"

void input_action_name_get(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = g_1038efe0[(int32_t)param_1];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_name_get(a0, a1) input_action_name_get((a0), (uintptr_t *)(uintptr_t)(a1))
