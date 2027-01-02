/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e2c0 */
#define XI_TYPED
#include "GeneratorClone_ReturnThisB_1004e2c0.h"

void GeneratorClone_ReturnThisB(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_ReturnThisB(a0, a1) GeneratorClone_ReturnThisB((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
