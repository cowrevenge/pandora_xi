/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101117e0 */
#define XI_TYPED
#include "FDtSelectionNode_ctor_101117e0.h"

/* not converted yet: FDtCondition_ctor */
#ifdef XI_JUDGE32
#include "FDtCondition_ctor_1010a6b0.h"
#define FDtCondition_ctor(a0, a1, a2, a3) (FDtCondition_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void FDtCondition_ctor(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: FDtSlot_ctor */
#ifdef XI_JUDGE32
#include "FDtSlot_ctor_10110e30.h"
#define FDtSlot_ctor(a0, a1, a2, a3, a4, a5, a6) (FDtSlot_ctor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
extern void FDtSlot_ctor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FDtSelectionNode_ctor(struct o_101117c0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = param_2;
    *out_esi = (uint32_t)(*out_ecx);
    (FDtSlot_ctor((uintptr_t)param_1, param_2, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    (FDtCondition_ctor(in_esi + 108u, 0u, out_eax, out_edx), (uint32_t)(*out_eax));
    param_1->f_0 = (void *)c_10332efc;
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef FDtCondition_ctor
#undef FDtSlot_ctor

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_ctor(a0, a1, a2, a3, a4, a5, a6) FDtSelectionNode_ctor((struct o_101117c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
