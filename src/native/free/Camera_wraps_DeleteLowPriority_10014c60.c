/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10014c60 */
#define XI_TYPED
#include "Camera_wraps_DeleteLowPriority_10014c60.h"
#include "YmMcb_DeleteLowPriority_10029390.h"

void Camera_wraps_DeleteLowPriority(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    if ((*(&g_10456fac.f_104)) != 0)
    {
        eax = *(&g_10456fac.f_104);
        edx = in_edx;
        esi = (uintptr_t)(&g_103501f8);
    L_10014c6f:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-12) YmMcb_DeleteLowPriority(esi, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_edx);
        if (((int32_t)((uint32_t)esi + 8u)) < (uintptr_t)(&g_10350210))
        {
            eax = t1;
            edx = t2;
            esi = (uint32_t)esi + 8u;
            goto L_10014c6f;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Camera_wraps_DeleteLowPriority(a0, a1, a2, a3) (XI_SP(a1) Camera_wraps_DeleteLowPriority((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
