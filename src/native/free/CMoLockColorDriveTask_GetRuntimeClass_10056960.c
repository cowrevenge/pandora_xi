/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056960 */
#define XI_TYPED
#include "CMoLockColorDriveTask_GetRuntimeClass_10056960.h"

void CMoLockColorDriveTask_GetRuntimeClass(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032b7c8);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoLockColorDriveTask_GetRuntimeClass(a0) CMoLockColorDriveTask_GetRuntimeClass((uintptr_t *)(uintptr_t)(a0))
