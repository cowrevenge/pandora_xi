/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a30 */
#define XI_TYPED
#include "YmParentTask_Suspend_10074a30.h"

uintptr_t YmParentTask_Suspend(struct o_10074a30_0 *self, uintptr_t eax0, uintptr_t ebp0, uintptr_t ebx0, uintptr_t edi0, uintptr_t esi0, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t addr = 0u;
    uintptr_t esi = (uintptr_t)self->f_24;
    if (esi != 0)
    {
        for (; ; )
        {
            YmParentTask_Suspend((struct o_10074a30_0 *)((struct o_100747f0_v35 *)esi), 0u, 0u, 0u, 0u, (uintptr_t)((struct o_100747f0_v35 *)esi), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
            esi = (uintptr_t)((struct o_100747f0_v35 *)esi)->f_28;
            if (esi == 0)
            {
                break;
            }
        }
    }
    {
        addr = (uintptr_t)(&self->p_22);
        uint16_t v = (uint16_t)(*((uint16_t *)addr));
        *((uint16_t *)addr) = (uint16_t)((uint16_t)(v + 1u));
    }
    *out_eax = eax0;
    *out_esi = esi0;
    *out_edi = edi0;
    *out_ebx = ebx0;
    *out_ebp = ebp0;
    return eax0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmParentTask_Suspend(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)YmParentTask_Suspend((struct o_10074a30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
