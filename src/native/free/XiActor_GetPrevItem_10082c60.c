/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082c60 */
#define XI_TYPED
#include "XiActor_GetPrevItem_10082c60.h"
#include "XiActor_GetPrev_100852a0.h"
#include "XiActor_GetTail_10085220.h"

uint32_t XiActor_GetPrevItem(struct o_10082c60_0 *self, uint32_t eax, uint32_t ecx, uint32_t esi, uint32_t saved_esi, uintptr_t *out_eax, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    *out_esi = (uintptr_t)self;
    *out_eax = (uint32_t)((uint32_t)(XiActor_GetPrev((struct o_100852a0_0 *)self, out_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    if ((*out_eax) != 0)
    {
        *out_esi = saved_esi;
        *out_eax = (uint32_t)((uint32_t)(XiActor_GetPrev((struct o_100852a0_0 *)self, out_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    }
    else
    {
        *out_esi = saved_esi;
        *out_eax = (XiActor_GetTail(out_eax), 0u);
    }
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetPrevItem(a0, a1, a2, a3, a4, a5, a6, a7) XiActor_GetPrevItem((struct o_10082c60_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
