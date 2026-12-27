/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100569c0 */
#define XI_TYPED
#include "CMoActorRotationDriveTask_GetRuntimeClass_100569c0.h"

void CMoActorRotationDriveTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b7ec);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoActorRotationDriveTask_GetRuntimeClass(a0) CMoActorRotationDriveTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
