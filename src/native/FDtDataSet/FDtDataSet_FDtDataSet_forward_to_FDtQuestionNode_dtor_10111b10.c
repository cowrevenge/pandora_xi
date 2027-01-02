/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10111b10 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_forward_to_FDtQuestionNode_dtor_10111b10.h"
#include "FDtQuestionNode_dtor_10110ca0.h"

uintptr_t FDtDataSet_FDtDataSet_forward_to_FDtQuestionNode_dtor(struct o_10111b10_0 *param_1, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    param_1->f_0 = (uintptr_t)c_10332f1c;
    {
        pnx_callee_eax = in_eax;
        reg_eax = ((XI_AT(0) FDtQuestionNode_dtor(0u, (struct o_10110ca0_1 *)param_1, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_edi, (struct o_10110ca0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_forward_to_FDtQuestionNode_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) FDtDataSet_FDtDataSet_forward_to_FDtQuestionNode_dtor((struct o_10111b10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
