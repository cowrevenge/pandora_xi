/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002ac50 */
#define XI_TYPED
#include "KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack_1002ac50.h"
#include "KzMotionQueList_KzMotionQueList_remove_by_id_1001b0b0.h"

void KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_eax = param_2;
    ((XI_AT(-8) KzMotionQueList_KzMotionQueList_remove_by_id((struct o_1001b0b0_0 *)((struct o_1002ac50_4 *)(*out_ecx)), (uint32_t)(*out_eax), 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
