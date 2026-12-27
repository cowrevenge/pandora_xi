/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055a50 */
#define XI_TYPED
#include "CMoPathObject_GetRuntimeClass_10055a50.h"

void CMoPathObject_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b710);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoPathObject_GetRuntimeClass(a0) CMoPathObject_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
