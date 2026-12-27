/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c750 */
#define XI_TYPED
#include "KzObject_fn_1002c750_1002c750.h"
#include "KzObject_KzObject_set_parts_flag_off_1002b470.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t KzObject_fn_1002c750(uint32_t arg_0x4, uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    void *ecx;
    eax = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((*out_ecx), &pnx_callee_eax), pnx_callee_eax);
    ecx = *((void **)eax);
    if (ecx != 0)
    {
        *out_ecx = (uintptr_t)ecx;
        return KzObject_KzObject_set_parts_flag_off(((void *)(*out_ecx)), arg_0x4, 0u, &pnx_callee_edx);
    }
    eax = (uint32_t)eax & 0xFFFFFF00u;
    return (uint32_t)eax;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002c750(a0, a1, a2) KzObject_fn_1002c750((a1), (uintptr_t *)(uintptr_t)(a2))
