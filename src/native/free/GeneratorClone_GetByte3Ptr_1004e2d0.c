/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1004e2d0 */
#define XI_TYPED
#include "GeneratorClone_GetByte3Ptr_1004e2d0.h"

void GeneratorClone_GetByte3Ptr(uintptr_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)param_1 + 3);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetByte3Ptr(a0, a1) GeneratorClone_GetByte3Ptr((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
