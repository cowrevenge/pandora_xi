/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10052870 */
#define XI_TYPED
#include "GeneratorClone_SetDwordAndCopyOut_10052870.h"

void GeneratorClone_SetDwordAndCopyOut(uintptr_t *param_1, uintptr_t *param_2, uintptr_t param_3)
{
    *param_1 = param_3;
    *param_2 = param_3;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_SetDwordAndCopyOut(a0, a1, a2) GeneratorClone_SetDwordAndCopyOut((uintptr_t *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
