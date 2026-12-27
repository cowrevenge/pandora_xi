/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10055560 */
#define XI_TYPED
#include "CMoOtTask_GetRuntimeClass_10055560.h"

void CMoOtTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b6e8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_GetRuntimeClass(a0) CMoOtTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
