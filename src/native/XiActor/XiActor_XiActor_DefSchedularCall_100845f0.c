/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100845f0 */
#define XI_TYPED
#include "XiActor_XiActor_DefSchedularCall_100845f0.h"

/* not converted yet: XiAtelBuff_DefSchedularCall */
#ifdef XI_JUDGE32
#include "XiAtelBuff_DefSchedularCall_1008f250.h"
#ifdef XI_STACK
#define XiAtelBuff_DefSchedularCall(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(XiAtelBuff_DefSchedularCall)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#else
#define XiAtelBuff_DefSchedularCall(sp, a0, a1, a3, a4, a5) ((uintptr_t)(uint32_t)(XiAtelBuff_DefSchedularCall)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t XiAtelBuff_DefSchedularCall(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_DefSchedularCall(sp, ...) (XiAtelBuff_DefSchedularCall)(__VA_ARGS__)
#endif
uint32_t XiActor_XiActor_DefSchedularCall(struct o_100845f0_0 *self, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t ecx = 0u;
    ecx = (uintptr_t)self->f_70;
    if (((struct o_100845f0_v0 *)ecx) == 0)
    {
        return 0u;
    }
    *out_ecx = (uintptr_t)((struct o_100845f0_v0 *)ecx);
    return ((uint32_t)XiAtelBuff_DefSchedularCall(-4, (uintptr_t)((struct o_100845f0_v0 *)ecx), 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    return 0u;
}

#undef XiAtelBuff_DefSchedularCall

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiActor_XiActor_DefSchedularCall(a0, a1, a2) (XI_SP(a1) XiActor_XiActor_DefSchedularCall((struct o_100845f0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
