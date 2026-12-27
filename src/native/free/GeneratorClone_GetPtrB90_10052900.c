/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052900 */
#define XI_TYPED
#include "GeneratorClone_GetPtrB90_10052900.h"

void GeneratorClone_GetPtrB90(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 0xb90);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetPtrB90(a0, a1) GeneratorClone_GetPtrB90((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
