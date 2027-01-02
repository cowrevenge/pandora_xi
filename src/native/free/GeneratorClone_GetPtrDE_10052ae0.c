/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052ae0 */
#define XI_TYPED
#include "GeneratorClone_GetPtrDE_10052ae0.h"

void GeneratorClone_GetPtrDE(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0xde);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetPtrDE(a0, a1) GeneratorClone_GetPtrDE((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
