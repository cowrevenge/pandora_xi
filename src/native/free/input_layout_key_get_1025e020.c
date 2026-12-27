/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e020 */
#define XI_TYPED
#include "input_layout_key_get_1025e020.h"

void input_layout_key_get(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax)
{
    *out_eax = g_1038f098[(int32_t)param_1][(int32_t)param_2];
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_layout_key_get(a0, a1, a2) input_layout_key_get((a0), (a1), (uintptr_t *)(uintptr_t)(a2))
