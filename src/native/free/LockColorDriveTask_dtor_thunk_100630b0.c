/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100630b0 */
#define XI_TYPED
#include "LockColorDriveTask_dtor_thunk_100630b0.h"
#include "LockColorDriveTask_dtor_1005f3f0.h"

void LockColorDriveTask_dtor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) LockColorDriveTask_dtor((struct o_1005f3f0_0 *)((struct o_10057fb0_v24426 *)(*out_ecx)), (*out_edx), in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockColorDriveTask_dtor_thunk(a0, a1, a2, a3) (XI_SP(a1) LockColorDriveTask_dtor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
