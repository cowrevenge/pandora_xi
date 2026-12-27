/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043db0 */
#define XI_TYPED
#include "free_dt__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv_thunk_10043db0_10043db0.h"

/* not converted yet: CMoSchOp0DTask_ScalarDeletingDtor */
#ifdef XI_JUDGE32
#include "CMoSchOp0DTask_ScalarDeletingDtor_10043a90.h"
#ifdef XI_STACK
#define CMoSchOp0DTask_ScalarDeletingDtor(sp, a0, a1, a2, a4, a5, a6, a7) (CMoSchOp0DTask_ScalarDeletingDtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define CMoSchOp0DTask_ScalarDeletingDtor(sp, a0, a1, a2, a4, a5, a6, a7) (CMoSchOp0DTask_ScalarDeletingDtor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void CMoSchOp0DTask_ScalarDeletingDtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoSchOp0DTask_ScalarDeletingDtor(sp, ...) (CMoSchOp0DTask_ScalarDeletingDtor)(__VA_ARGS__)
#endif
void free_dt__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv_thunk_10043db0(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    (CMoSchOp0DTask_ScalarDeletingDtor(0, (uintptr_t)((struct o_10043db0_2 *)(*out_ecx)), (uint32_t)(*out_edx), 0u, &pnx_callee_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    return;
    return;
}

#undef CMoSchOp0DTask_ScalarDeletingDtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define free_dt__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv_thunk_10043db0(a0, a1, a2, a3) (XI_SP(a1) free_dt__Q215YmSchedulerTask39DoorAngleDriveTask_3033ymschdecript_cppFv_thunk_10043db0((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
