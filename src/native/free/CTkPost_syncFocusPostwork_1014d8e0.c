/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014d8e0 */
#define XI_TYPED
#include "CTkPost_syncFocusPostwork_1014d8e0.h"
#include "SendReqPost_work_100f7b70.h"

void CTkPost_syncFocusPostwork(struct o_1014d8e0_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    if (((int32_t)self->f_18) >= 0)
    {
        eax = self->f_18;
        if (((int32_t)eax) < 8)
        {
            (SendReqPost_work(1u, eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
        }
    }
    self->f_18 = 0xffffffffu;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPost_syncFocusPostwork(a0, a1, a2, a3) CTkPost_syncFocusPostwork((struct o_1014d8e0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
