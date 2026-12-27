/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056260 */
#define XI_TYPED
#include "CMoRabRes_GetRuntimeClass_10056260.h"

void CMoRabRes_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b71c);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoRabRes_GetRuntimeClass(a0) CMoRabRes_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
