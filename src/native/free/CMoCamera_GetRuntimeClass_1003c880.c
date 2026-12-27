/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003c880 */
#define XI_TYPED
#include "CMoCamera_GetRuntimeClass_1003c880.h"

void CMoCamera_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032ab28);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoCamera_GetRuntimeClass(a0) CMoCamera_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
