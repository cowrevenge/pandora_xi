/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c500 */
#define XI_TYPED
#include "XiSkeletonActor_get_origin_vector_inner_step_1002c500.h"

/* not converted yet: KzObject_do_get_member_ptr_for_SetAttack */
#ifdef XI_JUDGE32
#include "KzObject_do_get_member_ptr_for_SetAttack_1002c520.h"
#define KzObject_do_get_member_ptr_for_SetAttack(a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(KzObject_do_get_member_ptr_for_SetAttack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t KzObject_do_get_member_ptr_for_SetAttack(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiSkeletonActor_get_origin_vector_inner_step(uint32_t param_1, uintptr_t param_2, uint32_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = param_4;
    *out_edx = param_3;
    *out_eax = ((uint32_t)KzObject_do_get_member_ptr_for_SetAttack((uintptr_t)((struct o_1002c500_6 *)(*out_ecx)), param_2, param_3, param_4, param_4, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_get_origin_vector_inner_step(a0, a1, a2, a3, a4, a5, a6, a7) XiSkeletonActor_get_origin_vector_inner_step((a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
