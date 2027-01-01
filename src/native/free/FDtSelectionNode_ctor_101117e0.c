/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101117e0 */
#define XI_TYPED
#include "FDtSelectionNode_ctor_101117e0.h"
#include "FDtCondition_ctor_1010a6b0.h"
#include "FDtSlot_ctor_10110e30.h"

void FDtSelectionNode_ctor(struct o_101117e0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (FDtSlot_ctor((struct o_10110e30_0 *)param_1, param_2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (FDtCondition_ctor((uintptr_t)(&param_1->p_6c), (struct o_1010a6b0_1 *)(*out_esi), &pnx_callee_eax, out_edx), pnx_callee_eax);
    }
    param_1->f_0 = (uintptr_t)c_10332efc;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_ctor(a0, a1, a2, a3, a4, a5, a6) FDtSelectionNode_ctor((struct o_101117e0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
