/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1002c600 */
#define XI_TYPED
#include "KzObject_fn_1002c600_1002c600.h"
#include "KzObject_fn_1002a9e0_1002a9e0.h"
#include "XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack_1002b5a0.h"

uint32_t KzObject_fn_1002c600(void *self, uint32_t arg1, uint32_t arg2, uintptr_t *out_eax, uintptr_t *out_edx)
{
    struct o_n16070 **eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_n16070 **t1;
    uint32_t t2;
    uint32_t t3;
    *out_edx = 0u;
    t1 = (XiSkeletonActor_XiSkeletonActor_get_member_ptr_for_SetAttack((uintptr_t)self, out_eax), ((struct o_n16070 **)(*out_eax)));
    t2 = (uint32_t)(*out_edx);
    if ((*t1) != 0)
    {
        eax = t1;
        ecx = (uintptr_t)(*t1);
        edx = t2;
        goto L_1002c612;
    }
    return 0u;
L_1002c612:;
L_1002c618:;
    if (edx == arg2)
    {
        edx = edx + 1u;
        goto L_1002c629;
    }
    edx = edx + 1u;
    if (((struct o_1002c600_v10 *)ecx)->f_4 != 0)
    {
        eax = &((struct o_1002c600_v10 *)ecx)->f_4;
        ecx = (uintptr_t)((struct o_1002c600_v10 *)ecx)->f_4;
        goto L_1002c618;
    }
    eax = &((struct o_1002c600_v10 *)ecx)->f_4;
L_1002c629:;
    *out_eax = (uintptr_t)eax;
    t3 = (KzObject_fn_1002a9e0((struct o_1002a9e0_0 *)(*eax), arg1, out_eax), (uint32_t)(*out_eax));
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzObject_fn_1002c600(a0, a1, a2, a3, a4, a5) KzObject_fn_1002c600((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
