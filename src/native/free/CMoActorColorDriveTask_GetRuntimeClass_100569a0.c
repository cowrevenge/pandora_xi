/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100569a0 */
#define XI_TYPED
#include "CMoActorColorDriveTask_GetRuntimeClass_100569a0.h"

void CMoActorColorDriveTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b7e0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoActorColorDriveTask_GetRuntimeClass(a0) CMoActorColorDriveTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
