/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178dd0 */
#define XI_TYPED
#include "identity_arg_passthrough_10178dd0.h"

void identity_arg_passthrough(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define identity_arg_passthrough(a0, a1) identity_arg_passthrough((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
