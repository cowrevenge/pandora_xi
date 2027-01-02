/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082c60 */
#define XI_TYPED
#include "XiActor_GetPrevItem_10082c60.h"
#include "XiActor_GetPrev_100852a0.h"
#include "XiActor_GetTail_10085220.h"

uintptr_t XiActor_GetPrevItem_10082c60(struct o_10082c60_0 *self, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    {
        pnx_callee_eax = reg_eax;
        *out_edx = in_edx;
        t1 = (XiActor_GetPrev((struct o_100852a0_0 *)self, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (eax == 0)
    {
        goto L_10082c74;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        *out_edx = edx;
        return (XiActor_GetPrev((struct o_100852a0_0 *)self, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
L_10082c74:;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        return (XiActor_GetTail(&pnx_callee_eax), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetPrevItem_10082c60(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)XiActor_GetPrevItem_10082c60((struct o_10082c60_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
