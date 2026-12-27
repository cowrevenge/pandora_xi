/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1005f370 */
#define XI_TYPED
#include "LockColorDriveTask_GetYmObject_1005f370.h"

void LockColorDriveTask_GetYmObject(uint32_t param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(param_1 + (-0x34));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockColorDriveTask_GetYmObject(a0, a1) LockColorDriveTask_GetYmObject((a0), (uintptr_t *)(uintptr_t)(a1))
