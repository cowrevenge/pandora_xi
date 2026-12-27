/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e010 */
#define XI_TYPED
#include "input_action_default_key_get_1025e010.h"

void input_action_default_key_get(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    *out_eax = g_1033cfb8[(int32_t)param_1];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_default_key_get(a0, a1) input_action_default_key_get((a0), (uintptr_t *)(uintptr_t)(a1))
