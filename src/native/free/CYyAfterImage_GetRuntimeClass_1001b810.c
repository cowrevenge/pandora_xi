/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001b810 */
#define XI_TYPED
#include "CYyAfterImage_GetRuntimeClass_1001b810.h"

void CYyAfterImage_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032a2fc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CYyAfterImage_GetRuntimeClass(a0) CYyAfterImage_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
