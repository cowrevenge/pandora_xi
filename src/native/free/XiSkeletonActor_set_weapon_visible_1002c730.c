/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c730 */
#define XI_TYPED
#include "XiSkeletonActor_set_weapon_visible_1002c730.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: KzObject_fn_1002b430 */
#ifdef XI_JUDGE32
#include "KzObject_fn_1002b430_1002b430.h"
#ifdef XI_STACK
#define KzObject_fn_1002b430(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(KzObject_fn_1002b430)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6)))
#else
#define KzObject_fn_1002b430(sp, a0, a1, a2, a3, a4, a6) ((uintptr_t)(uint32_t)(KzObject_fn_1002b430)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t KzObject_fn_1002b430(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KzObject_fn_1002b430(sp, ...) (KzObject_fn_1002b430)(__VA_ARGS__)
#endif
uintptr_t XiSkeletonActor_set_weapon_visible(uintptr_t edx, uintptr_t in_ecx, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t ecx = in_ecx;
    void **eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(ecx, out_eax), ((void **)(*out_eax)));
    ecx = (uintptr_t)(*eax);
    if (((void *)ecx) == 0)
    {
        *out_edx = (uint32_t)(*out_edx);
        return (uintptr_t)eax;
    }
    uint32_t arg0 = arg_0x4;
    uint32_t arg1 = arg_0x8;
    uint32_t arg2 = arg_0xc;
    arg_0x8 = arg1;
    *out_eax = (uintptr_t)eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = arg1;
    uintptr_t result = ((uint32_t)KzObject_fn_1002b430(-16, (uintptr_t)((void *)(*out_ecx)), arg0, arg1, arg2, (uint32_t)(*out_edx), out_edx));
    *out_edx = (uint32_t)(*out_edx);
    return result;
    return (uintptr_t)(eax);
}

#undef KzObject_fn_1002b430

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_set_weapon_visible(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a2) XiSkeletonActor_set_weapon_visible((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
