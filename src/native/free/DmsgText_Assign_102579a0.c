/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102579a0 */
#define XI_TYPED
#include "DmsgText_Assign_102579a0.h"
#include "DmsgText_Bind_102579d0.h"

uintptr_t DmsgText_Assign(struct o_102579a0_0 *self, struct o_102271d0_9 *arg1, uintptr_t arg2, uintptr_t in_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    (XI_AT(-20) DmsgText_Bind(0u, (uintptr_t)self, (struct o_102579d0_2 *)arg1, 0u, 0u, 0u, 0u, in_edx, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if (self->f_4 == 0)
    {
        eax = self->f_4;
    }
    else
    {
        eax = self->f_4;
        self->f_0 = (uintptr_t)arg1;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_Assign(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a4) DmsgText_Assign((struct o_102579a0_0 *)(uintptr_t)(a0), (struct o_102271d0_9 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3))))
