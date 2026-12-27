/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056940 */
#define XI_TYPED
#include "CMoPathDriveActorTask_GetRuntimeClass_10056940.h"

void CMoPathDriveActorTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b7bc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoPathDriveActorTask_GetRuntimeClass(a0) CMoPathDriveActorTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
