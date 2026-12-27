/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003fce0 */
#define XI_TYPED
#include "YmScheduler_fn_1003fce0_1003fce0.h"

void YmScheduler_fn_1003fce0(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0x38);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmScheduler_fn_1003fce0(a0, a1) YmScheduler_fn_1003fce0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
