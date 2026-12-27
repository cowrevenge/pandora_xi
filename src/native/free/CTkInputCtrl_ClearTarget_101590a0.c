/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101590a0 */
#define XI_TYPED
#include "CTkInputCtrl_ClearTarget_101590a0.h"

/* not converted yet: CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor */
#ifdef XI_JUDGE32
#include "CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor_10158590.h"
#ifdef XI_STACK
#define CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(sp, a0, a1, a2, a4, a5) (CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor)((struct CTkInputCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(sp, a0, a1, a2, a4, a5) (CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor)((struct CTkInputCtrl *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(sp, ...) (CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor)(__VA_ARGS__)
#endif
void CTkInputCtrl_ClearTarget(struct o_101590a0_0 *param_1, uintptr_t in_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    (CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor(-4, (uintptr_t)param_1, in_eax, (*out_edx), &pnx_callee_eax, &pnx_callee_edx), 0u);
    param_1->f_53 = (uint8_t)1;
    return;
}

#undef CTkInputCtrl_CTkInputCtrl_ClearTargetIfHasActor

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkInputCtrl_ClearTarget(a0, a1, a2, a3) (XI_SP(a2) CTkInputCtrl_ClearTarget((struct o_101590a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
