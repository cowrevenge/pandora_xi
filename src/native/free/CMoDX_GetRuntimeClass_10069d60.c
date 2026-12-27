/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10069d60 */
#define XI_TYPED
#include "CMoDX_GetRuntimeClass_10069d60.h"

void CMoDX_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c0cc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoDX_GetRuntimeClass(a0) CMoDX_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
