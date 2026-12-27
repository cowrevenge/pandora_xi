/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002ac50 */
#define XI_TYPED
#include "KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack_1002ac50.h"

/* not converted yet: KzMotionQueList_KzMotionQueList_remove_by_id */
#ifdef XI_JUDGE32
#include "KzMotionQueList_KzMotionQueList_remove_by_id_1001b0b0.h"
#ifdef XI_STACK
#define KzMotionQueList_KzMotionQueList_remove_by_id(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, ...) (KzMotionQueList_KzMotionQueList_remove_by_id)((struct KzMotionQueList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define KzMotionQueList_KzMotionQueList_remove_by_id(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, ...) (KzMotionQueList_KzMotionQueList_remove_by_id)((struct KzMotionQueList *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void KzMotionQueList_KzMotionQueList_remove_by_id(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KzMotionQueList_KzMotionQueList_remove_by_id(sp, ...) (KzMotionQueList_KzMotionQueList_remove_by_id)(__VA_ARGS__)
#endif
void KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    *out_eax = param_2;
    (KzMotionQueList_KzMotionQueList_remove_by_id(-8, (uintptr_t)((struct o_1002ac50_4 *)(*out_ecx)), (uint32_t)(*out_eax), 0u, 0u, 0u, (uint32_t)(*out_edx), 0u, out_eax, &pnx_callee_ebx, &pnx_callee_edi, out_edx, (uint32_t)(*out_eax)), (*out_eax));
    return;
}

#undef KzMotionQueList_KzMotionQueList_remove_by_id

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack(a0, a1, a2, a3, a4, a5) (XI_SP(a2) KzObject_KzObject_call_helper_for_XiSkeletonActor_SetAttack((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
