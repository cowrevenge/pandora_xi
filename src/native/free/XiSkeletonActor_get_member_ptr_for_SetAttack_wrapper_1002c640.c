/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c640 */
#define XI_TYPED
#include "XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper_1002c640.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: KzObject_KzObject_play_motion_with_sound */
#ifdef XI_JUDGE32
#include "KzObject_KzObject_play_motion_with_sound_1002a9f0.h"
#ifdef XI_STACK
#define KzObject_KzObject_play_motion_with_sound(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(KzObject_KzObject_play_motion_with_sound)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define KzObject_KzObject_play_motion_with_sound(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15, ...) ((uintptr_t)(uint32_t)(KzObject_KzObject_play_motion_with_sound)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t KzObject_KzObject_play_motion_with_sound(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define KzObject_KzObject_play_motion_with_sound(sp, ...) (KzObject_KzObject_play_motion_with_sound)(__VA_ARGS__)
#endif
uintptr_t XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper(uintptr_t arg0, struct o_10001e70_v187 *arg1, uint32_t arg2, uint32_t edx, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx)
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
    uint32_t eax = arg2;
    arg_0xc = eax;
    *out_eax = eax;
    uintptr_t result = ((uint32_t)KzObject_KzObject_play_motion_with_sound(-16, (*out_ecx), arg0, (uintptr_t)arg1, arg2, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi, arg0, (uintptr_t)arg1, arg2));
    return result;
    return eax;
}

#undef KzObject_KzObject_play_motion_with_sound

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_get_member_ptr_for_SetAttack_wrapper((uintptr_t)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (a2), (a3), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
