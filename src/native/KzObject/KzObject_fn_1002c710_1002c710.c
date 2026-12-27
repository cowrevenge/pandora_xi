/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c710 */
#define XI_TYPED
#include "KzObject_fn_1002c710_1002c710.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

/* not converted yet: KzObject_KzObject_set_parts_flag_on */
#ifdef XI_JUDGE32
#include "KzObject_KzObject_set_parts_flag_on_1002b3f0.h"
#ifdef XI_STACK
#define KzObject_KzObject_set_parts_flag_on(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(KzObject_KzObject_set_parts_flag_on)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4)))
#else
#define KzObject_KzObject_set_parts_flag_on(sp, a0, a1, a2, a4) ((uintptr_t)(uint32_t)(KzObject_KzObject_set_parts_flag_on)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t KzObject_KzObject_set_parts_flag_on(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define KzObject_KzObject_set_parts_flag_on(sp, ...) (KzObject_KzObject_set_parts_flag_on)(__VA_ARGS__)
#endif
uintptr_t KzObject_fn_1002c710(uintptr_t ecx_in, uintptr_t eax, uintptr_t edx, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    void **p;
    void *ecx;
    uintptr_t arg0;
    uintptr_t result;
    p = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack(ecx_in, &pnx_callee_eax), ((void **)pnx_callee_eax));
    ecx = *p;
    if (ecx == 0)
    {
        return 0;
    }
    arg0 = arg_0x4;
    result = KzObject_KzObject_set_parts_flag_on(-8, (uintptr_t)ecx, arg0, 0u, out_edx);
    return result;
    return 0u;
}

#undef KzObject_KzObject_set_parts_flag_on

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002c710(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KzObject_fn_1002c710((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
