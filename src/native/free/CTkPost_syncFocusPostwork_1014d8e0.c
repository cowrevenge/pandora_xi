/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d8e0 */
#define XI_TYPED
#include "CTkPost_syncFocusPostwork_1014d8e0.h"
#include "SendReqPost_work_100f7b70.h"

uintptr_t CTkPost_syncFocusPostwork(struct o_1014d8e0_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax = 0u;
    if (((int32_t)self->a_0[6].f_0) >= 0)
    {
        eax = self->a_0[6].f_0;
        if (((int32_t)eax) < 8)
        {
            ((XI_AT(-12) SendReqPost_work(1u, eax, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    self->a_0[6].f_0 = 0xffffffffu;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_syncFocusPostwork(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CTkPost_syncFocusPostwork((struct o_1014d8e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
