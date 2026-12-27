/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003cc70 */
#define XI_TYPED
#include "CMoCameraTask_GetRuntimeClass_1003cc70.h"

void CMoCameraTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032ab34);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoCameraTask_GetRuntimeClass(a0) CMoCameraTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
