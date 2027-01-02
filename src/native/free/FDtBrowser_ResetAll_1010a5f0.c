/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a5f0 */
#define XI_TYPED
#include "FDtBrowser_ResetAll_1010a5f0.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

void FDtBrowser_ResetAll(struct o_1010a5f0_0 *self, uint32_t arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    struct o_1010a230_v3 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    if (self->f_8f0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = self->f_8f0;
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-12) FDtHist_dtor(0u, (uintptr_t)edi, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        t4 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    self->f_8f0 = 0;
    (XI_AT(-12) FDtDataSet_fn_1010c950((struct o_1010c950_0 *)self, (*out_eax)));
    self->f_8e8 = 0u;
    self->f_8ec = arg1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_ResetAll(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) (XI_SP(a7) FDtBrowser_ResetAll((struct o_1010a5f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
