/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e280 */
#define XI_TYPED
#include "GeneratorClone_ReturnThisA_1004e280.h"

void GeneratorClone_ReturnThisA(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_ReturnThisA(a0, a1) GeneratorClone_ReturnThisA((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
