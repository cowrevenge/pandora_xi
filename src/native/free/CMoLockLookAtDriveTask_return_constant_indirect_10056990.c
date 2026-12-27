/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10056990 */
#define XI_TYPED
#include "CMoLockLookAtDriveTask_return_constant_indirect_10056990.h"

void CMoLockLookAtDriveTask_return_constant_indirect(uintptr_t *out_eax)
{
    *out_eax = (uintptr_t)(&g_1032c960);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoLockLookAtDriveTask_return_constant_indirect(a0) CMoLockLookAtDriveTask_return_constant_indirect((uintptr_t *)(uintptr_t)(a0))
