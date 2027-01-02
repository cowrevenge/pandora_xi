/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063100 */
#define XI_TYPED
#include "LockConstrainDriveTask_dtor_thunk_10063100.h"
#include "LockConstrainDriveTask_dtor_1005f660.h"

uintptr_t LockConstrainDriveTask_dtor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    void *in0_ecx = ((void *)(*out_ecx));
    void *self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) LockConstrainDriveTask_dtor((struct o_1005f660_0 *)(((struct o_10057fb0_v24426 *)((unsigned char *)self - XI_BY(52, 104)))), arg_0x4, in_edx, &pnx_callee_eax, out_ecx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockConstrainDriveTask_dtor_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) LockConstrainDriveTask_dtor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4))))
