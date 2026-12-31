/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074ab0 */
#define XI_TYPED
#include "CMoTask_Release_10074ab0.h"

/* not converted yet: CMoTask_DetachAndRecycle */
#ifdef XI_JUDGE32
#include "CMoTask_DetachAndRecycle_10074ad0.h"
#ifdef XI_STACK
#define CMoTask_DetachAndRecycle(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CMoTask_DetachAndRecycle)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define CMoTask_DetachAndRecycle(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(CMoTask_DetachAndRecycle)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t CMoTask_DetachAndRecycle(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CMoTask_DetachAndRecycle(sp, ...) (CMoTask_DetachAndRecycle)(__VA_ARGS__)
#endif
uintptr_t CMoTask_Release(struct o_10074ab0_0 *self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uint32_t flag = self->f_20;
    if (flag != 0u)
    {
        struct o_10001cc0_1 *vtable = self->f_0;
        uint32_t target = vtable->f_18;
        *out_eax = (uintptr_t)vtable;
        XI_CALL_AT(0, (uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)1u);
        *out_eax = (uint32_t)(*out_eax);
        return (*out_eax);
    }
    *out_eax = ((uint32_t)(*out_eax) & 0xFFFFFF00u) | (flag & 0xFFu);
    CMoTask_DetachAndRecycle(-8, (uintptr_t)self, 1u, (*out_eax), 0u, 0u, out_eax, &pnx_callee_edx);
    *out_eax = (uint32_t)(*out_eax);
    return (*out_eax);
    return 0u;
}

#undef CMoTask_DetachAndRecycle

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_Release(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a1) CMoTask_Release((struct o_10074ab0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2))))
