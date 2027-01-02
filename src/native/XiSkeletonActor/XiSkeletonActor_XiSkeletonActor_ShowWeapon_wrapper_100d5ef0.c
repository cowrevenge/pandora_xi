/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d5ef0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper_100d5ef0.h"
#include "XiSkeletonActor_ShowWeapon_100d5f10.h"

uintptr_t XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper(void *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    eax = in_eax;
    edx = in_edx;
    esi = 0u;
L_100d5efb:;
    *out_eax = eax;
    *out_edx = edx;
    t1 = ((XI_AT(-24) XiSkeletonActor_ShowWeapon((struct o_100d5f10_0 *)self, esi, arg1, (*out_eax), (*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 9)
    {
        eax = t1;
        edx = t2;
        esi = (uint32_t)esi + 1u;
        goto L_100d5efb;
    }
    eax = t1;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) XiSkeletonActor_XiSkeletonActor_ShowWeapon_wrapper((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
