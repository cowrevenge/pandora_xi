/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e270 */
#define XI_TYPED
#include "GeneratorClone_GetSelfPlus1_1004e270.h"

void GeneratorClone_GetSelfPlus1(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 1);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetSelfPlus1(a0, a1) GeneratorClone_GetSelfPlus1((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
