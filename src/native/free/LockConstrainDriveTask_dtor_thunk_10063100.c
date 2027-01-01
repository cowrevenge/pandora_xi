/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063100 */
#define XI_TYPED
#include "LockConstrainDriveTask_dtor_thunk_10063100.h"
#include "LockConstrainDriveTask_dtor_1005f660.h"

void LockConstrainDriveTask_dtor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    (XI_AT(0) LockConstrainDriveTask_dtor((struct o_1005f660_0 *)((struct o_10063100_2 *)(*out_ecx)), (*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockConstrainDriveTask_dtor_thunk(a0, a1, a2, a3) (XI_SP(a1) LockConstrainDriveTask_dtor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
