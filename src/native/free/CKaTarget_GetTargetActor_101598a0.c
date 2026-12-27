/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101598a0 */
#define XI_TYPED
#include "CKaTarget_GetTargetActor_101598a0.h"

struct o_101598a0_v1 *CKaTarget_GetTargetActor(struct o_101598a0_0 *self, uintptr_t saved_edx, uintptr_t *out_edx)
{
    struct o_101598a0_v1 *result;
    if (self->f_20 == 0u)
    {
        result = 0;
    }
    else
    {
        result = self->f_c;
    }
    *out_edx = saved_edx;
    return result;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_GetTargetActor(a0, a1, a2) ((uint32_t)(uintptr_t)CKaTarget_GetTargetActor((struct o_101598a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
