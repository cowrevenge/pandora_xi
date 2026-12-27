/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100845e0 */
#define XI_TYPED
#include "XiActor_GetFaceTarget_100845e0.h"

/* not converted yet: XiAtelBuff_GetFaceTarget */
#ifdef XI_JUDGE32
#include "XiAtelBuff_GetFaceTarget_10098360.h"
#define XiAtelBuff_GetFaceTarget(a0, a1) (XiAtelBuff_GetFaceTarget)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void XiAtelBuff_GetFaceTarget(uintptr_t, uintptr_t *);
#endif
uint32_t XiActor_GetFaceTarget(struct o_100845e0_0 *self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    struct o_100845e0_v0 *obj = self->f_70;
    if (obj == 0)
    {
        return 0u;
    }
    uint32_t result = (XiAtelBuff_GetFaceTarget((uintptr_t)obj, &pnx_callee_eax), 0u);
    *out_edx = (*out_edx);
    return result;
    return 0u;
}

#undef XiAtelBuff_GetFaceTarget

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_GetFaceTarget(a0, a1, a2, a3, a4) XiActor_GetFaceTarget((struct o_100845e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
