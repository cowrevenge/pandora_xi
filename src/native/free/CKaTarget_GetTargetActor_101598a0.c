/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101598a0 */
#define XI_TYPED
#include "CKaTarget_GetTargetActor_101598a0.h"

uint32_t CKaTarget_GetTargetActor(struct x_CTkInputCtrl *self, uint32_t saved_edx, uint32_t *out_edx)
{
    uint32_t result;
    if (self->f_20 == 0u)
    {
        result = 0u;
    }
    else
    {
        result = self->f_c;
    }
    *out_edx = saved_edx;
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_GetTargetActor(a0, a1, a2) CKaTarget_GetTargetActor((struct x_CTkInputCtrl *)(uintptr_t)(a0), (a1), (a2))
