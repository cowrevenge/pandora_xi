/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100845e0 */
#define XI_TYPED
#include "XiActor_GetFaceTarget_100845e0.h"
#include "XiAtelBuff_GetFaceTarget_10098360.h"

uintptr_t XiActor_GetFaceTarget(struct o_100845e0_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_100845e0_v0 *obj = self->f_70;
    if (obj == 0)
    {
        return 0u;
    }
    uintptr_t result = (XiAtelBuff_GetFaceTarget((struct o_10098360_0 *)obj, &pnx_callee_eax), 0u);
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetFaceTarget(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiActor_GetFaceTarget((struct o_100845e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
