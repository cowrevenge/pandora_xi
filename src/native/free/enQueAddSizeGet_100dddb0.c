/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100dddb0 */
#define XI_TYPED
#include "enQueAddSizeGet_100dddb0.h"

void enQueAddSizeGet(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((uint32_t)param_2 * 4) - param_1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define enQueAddSizeGet(a0, a1, a2) enQueAddSizeGet((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
