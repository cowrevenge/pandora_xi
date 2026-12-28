/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100cf200 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_SetAttack_100cf200.h"
#include "KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack_1002ac50.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_SetAttack(struct o_100cf200_0 *self, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t arg_0x4, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t adjusted_self = (uintptr_t)(&self->p_674);
    *out_eax = (uintptr_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(adjusted_self, out_eax), ((uint32_t *)(*out_eax)));
    uint32_t loaded_ecx = *((uint32_t *)(*out_eax));
    if (loaded_ecx != 0)
    {
        uint32_t arg1 = arg_0x4;
        *out_eax = ((XI_AT(-64) KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack(loaded_ecx, arg1, out_eax, &pnx_callee_ecx, &pnx_callee_edx)), (*out_eax));
    }
    return (*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_SetAttack(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_XiSkeletonActor_SetAttack((struct o_100cf200_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6))))
