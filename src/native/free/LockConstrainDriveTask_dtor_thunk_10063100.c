/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10063100 */
#define XI_TYPED
#include "LockConstrainDriveTask_dtor_thunk_10063100.h"

/* not converted yet: LockConstrainDriveTask_dtor */
#ifdef XI_JUDGE32
#include "LockConstrainDriveTask_dtor_1005f660.h"
#ifdef XI_STACK
#define LockConstrainDriveTask_dtor(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(LockConstrainDriveTask_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define LockConstrainDriveTask_dtor(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(LockConstrainDriveTask_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t LockConstrainDriveTask_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define LockConstrainDriveTask_dtor(sp, ...) (LockConstrainDriveTask_dtor)(__VA_ARGS__)
#endif
void LockConstrainDriveTask_dtor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    LockConstrainDriveTask_dtor(0, (uintptr_t)((struct o_10063100_2 *)(*out_ecx)), (*out_edx), (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, out_edx);
    return;
    return;
}

#undef LockConstrainDriveTask_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define LockConstrainDriveTask_dtor_thunk(a0, a1, a2, a3) (XI_SP(a1) LockConstrainDriveTask_dtor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
