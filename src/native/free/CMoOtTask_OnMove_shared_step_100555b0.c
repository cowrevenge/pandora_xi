/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100555b0 */
#define XI_TYPED
#include "CMoOtTask_OnMove_shared_step_100555b0.h"
#include "CXiSkeletonActor_do_IsFloatClassAccepted_100553c0.h"

void CMoOtTask_OnMove_shared_step(struct o_100555b0_0 *self, uintptr_t arg, uintptr_t arg_0x4, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t in_edx = 0u;
    uintptr_t t1;
    t1 = arg;
    arg = (uintptr_t)(&self->f_34);
    self->f_34 = t1;
    *out_eax = ((XI_AT(0) CXiSkeletonActor_do_IsFloatClassAccepted((struct o_100553c0_0 *)g_1047bc94, reg_edi, reg_esi, 0u, (uintptr_t)((struct o_1002a750_0 *)arg), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax)), pnx_callee_eax);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoOtTask_OnMove_shared_step(a0, a1, a2, a3, a4) (XI_SP(a2) CMoOtTask_OnMove_shared_step((struct o_100555b0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
