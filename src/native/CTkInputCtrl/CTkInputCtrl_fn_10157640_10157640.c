/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10157640 */
#define XI_TYPED
#include "CTkInputCtrl_fn_10157640_10157640.h"
#include "CKaTarget_GetTargetActor_101598a0.h"

uint32_t CTkInputCtrl_fn_10157640(struct x_CTkInputCtrl *self, uint32_t eax, uint32_t ecx, uint32_t *out_eax)
{
    uint32_t pnx_callee_edx = 0u;
    if ((self->f_5c & 3u) == 0u)
    {
        return 0u;
    }
    uint32_t al = (uint32_t)((uintptr_t)self->f_20);
    if (al == 0u)
    {
        return 0u;
    }
    *out_eax = ((*out_eax) & 0xFFFFFF00u) | al;
    return CKaTarget_GetTargetActor(self, 0u, &pnx_callee_edx);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_fn_10157640(a0, a1, a2, a3) CTkInputCtrl_fn_10157640((struct x_CTkInputCtrl *)(uintptr_t)(a0), (a1), (a2), (a3))
