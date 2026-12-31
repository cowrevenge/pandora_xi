/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10043e20 */
#define XI_TYPED
#include "YmTask_DisintegrateByBSP_10043e20.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool */
#ifdef XI_JUDGE32
#include "YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool_10043e40.h"
#ifdef XI_STACK
#define YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool(sp, a0, a1, a3, a4) (YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
#define YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool(sp, a0, a1, a3, a4) (YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#endif
#else
extern void YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool(sp, ...) (YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool)(__VA_ARGS__)
#endif
void YmTask_DisintegrateByBSP(struct o_10043e20_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool(-8, (uintptr_t)param_1, (*out_eax), &pnx_callee_ecx, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef YmTask_YmTask_forward_to_DynVB_ReturnBuffersToPool

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_DisintegrateByBSP(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) YmTask_DisintegrateByBSP((struct o_10043e20_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
