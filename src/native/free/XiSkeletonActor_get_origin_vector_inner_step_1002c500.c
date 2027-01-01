/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c500 */
#define XI_TYPED
#include "XiSkeletonActor_get_origin_vector_inner_step_1002c500.h"
#include "KzObject_do_get_member_ptr_for_SetAttack_1002c520.h"

void XiSkeletonActor_get_origin_vector_inner_step(uintptr_t param_1, uint32_t param_2, uintptr_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    struct o_10025060_1 *in0_ecx = ((struct o_10025060_1 *)(*out_ecx));
    struct o_10025060_1 *self = in0_ecx;
    (XI_AT(-16) KzObject_do_get_member_ptr_for_SetAttack((struct o_100231c0_0 *)self, param_2, param_3, param_4, param_2, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_get_origin_vector_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) XiSkeletonActor_get_origin_vector_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
