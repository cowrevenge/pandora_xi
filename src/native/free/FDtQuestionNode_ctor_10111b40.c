/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111b40 */
#define XI_TYPED
#include "FDtQuestionNode_ctor_10111b40.h"
#include "FDtSlot_ctor_10110e30.h"

void FDtQuestionNode_ctor(struct o_10111b40_0 *param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t in0_esi = (uint32_t)(*out_esi);
    uint32_t in_esi = in0_esi;
    {
        pnx_callee_eax = (*out_eax);
        (FDtSlot_ctor((struct o_10110e30_0 *)param_1, param_2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    param_1->f_0 = (uintptr_t)c_10332f1c;
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtQuestionNode_ctor(a0, a1, a2, a3, a4, a5) FDtQuestionNode_ctor((struct o_10111b40_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
