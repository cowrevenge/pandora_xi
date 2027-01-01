/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100555b0 */
#define XI_TYPED
#include "CMoOtTask_OnMove_shared_step_100555b0.h"

/* not converted yet: CXiSkeletonActor_do_IsFloatClassAccepted */
#ifdef XI_JUDGE32
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"
#ifdef XI_STACK
#define CXiSkeletonActor_do_IsFloatClassAccepted(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (CXiSkeletonActor_do_IsFloatClassAccepted)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9))
#else
#define CXiSkeletonActor_do_IsFloatClassAccepted(sp, a0, a1, a2, a3, a5, a6, a7, a8, a9) (CXiSkeletonActor_do_IsFloatClassAccepted)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void CXiSkeletonActor_do_IsFloatClassAccepted(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *);
#define CXiSkeletonActor_do_IsFloatClassAccepted(sp, ...) (CXiSkeletonActor_do_IsFloatClassAccepted)(__VA_ARGS__)
#endif
void CMoOtTask_OnMove_shared_step(struct o_100555b0_0 *self, uintptr_t arg, uint32_t arg_0x4, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_edx = 0u;
    uint32_t t1;
    t1 = (uint32_t)arg;
    arg = (uintptr_t)(&self->f_34);
    self->f_34 = t1;
    *out_eax = (CXiSkeletonActor_do_IsFloatClassAccepted(0, (uintptr_t)g_1047bc94, reg_edi, reg_esi, 0u, (uintptr_t)((struct o_100555b0_v4 *)arg), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    return;
}

#undef CXiSkeletonActor_do_IsFloatClassAccepted

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_OnMove_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) CMoOtTask_OnMove_shared_step((struct o_100555b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (uintptr_t *)(uintptr_t)(a4)))
