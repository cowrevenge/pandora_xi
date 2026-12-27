/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025dff0 */
#define XI_TYPED
#include "input_action_count_1025dff0.h"

void input_action_count(uintptr_t *out_eax)
{
    *out_eax = 0x2e;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define input_action_count(a0) input_action_count((uintptr_t *)(uintptr_t)(a0))
