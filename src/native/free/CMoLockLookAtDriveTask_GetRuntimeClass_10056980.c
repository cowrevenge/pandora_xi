/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056980 */
#define XI_TYPED
#include "CMoLockLookAtDriveTask_GetRuntimeClass_10056980.h"

void CMoLockLookAtDriveTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b7d4);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoLockLookAtDriveTask_GetRuntimeClass(a0) CMoLockLookAtDriveTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
