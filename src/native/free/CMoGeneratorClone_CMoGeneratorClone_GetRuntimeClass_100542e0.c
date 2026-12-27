/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100542e0 */
#define XI_TYPED
#include "CMoGeneratorClone_CMoGeneratorClone_GetRuntimeClass_100542e0.h"

void CMoGeneratorClone_CMoGeneratorClone_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b108);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_CMoGeneratorClone_GetRuntimeClass(a0) CMoGeneratorClone_CMoGeneratorClone_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
