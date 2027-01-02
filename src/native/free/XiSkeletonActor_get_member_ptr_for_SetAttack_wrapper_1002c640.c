/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c640 */
#define XI_TYPED
#include "XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper_1002c640.h"
#include "KzObject_KzObject_play_motion_with_sound_1002a9f0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uintptr_t XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper(struct o_1001a660_8 *arg0, struct o_10001520_v178 *arg1, uintptr_t arg2, uint32_t edx, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)(XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((*out_ecx), out_eax), ((struct o_100013c0_t3 *)(*out_eax)));
    uint32_t ecx = ((struct o_100013c0_t3 *)(*out_eax))->f_0;
    if (ecx == 0u)
    {
        return (uintptr_t)((struct o_100013c0_t3 *)(*out_eax));
    }
    uint32_t eax = (uint32_t)arg2;
    arg_0xc = eax;
    *out_eax = eax;
    uintptr_t result = (XI_AT(-16) KzObject_KzObject_play_motion_with_sound((struct o_1002a9f0_0 *)(*out_ecx), arg0, (struct o_100013c0_t3 *)arg1, arg2, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    return result;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper((struct o_1001a660_8 *)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
