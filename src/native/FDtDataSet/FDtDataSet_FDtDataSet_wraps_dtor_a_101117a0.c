/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101117a0 */
#define XI_TYPED
#include "FDtDataSet_FDtDataSet_wraps_dtor_a_101117a0.h"
#include "FDtCondition_dtor_1010a6a0.h"
#include "FDtQuestionNode_dtor_10110ca0.h"

void FDtDataSet_FDtDataSet_wraps_dtor_a(struct o_101117a0_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t t1;
    uintptr_t t2;
    self->f_0 = (uintptr_t)c_10332efc;
    *out_edx = in_edx;
    {
        reg_ecx = (uintptr_t)(&self->p_6c);
        t1 = (XI_AT(-8) FDtCondition_dtor(reg_eax, &reg_ecx, out_edx));
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = t1;
        reg_eax = ((XI_AT(0) FDtQuestionNode_dtor(0u, (struct o_10110ca0_1 *)self, reg_ebp, reg_ebx, reg_edi, t2, reg_esi, reg_ebp, reg_edi, (struct o_10110ca0_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_FDtDataSet_wraps_dtor_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) FDtDataSet_FDtDataSet_wraps_dtor_a((struct o_101117a0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7)))
