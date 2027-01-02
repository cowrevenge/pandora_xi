/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a230 */
#define XI_TYPED
#include "FDtBrowser_dtor_1010a230.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "FDtFileParser_dtor_1010c860.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

void FDtBrowser_dtor(struct o_1010a230_0 *self, uintptr_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    struct o_1010a230_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = self->f_8f0;
    self->f_0 = (uintptr_t)c_10332e34;
    if (t1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = t1;
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t2 = ((XI_AT(-12) FDtHist_dtor(0u, (uintptr_t)edi, reg_ebp, reg_ebx, reg_edi, in_edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t3 = (*out_ecx);
        t4 = (*out_edx);
        *out_edx = t4;
        t5 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    self->f_8f0 = 0;
    *out_eax = eax;
    t7 = (XI_AT(-12) FDtDataSet_fn_1010c950((struct o_1010c950_0 *)self, (*out_eax)));
    t8 = (*out_edx);
    *out_edx = t8;
    {
        pnx_callee_eax = t7;
        *out_edx = t8;
        pnx_callee_esi = reg_esi;
        *out_eax = ((XI_AT(0) FDtFileParser_dtor((struct o_1010c860_0 *)self, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) FDtBrowser_dtor((struct o_1010a230_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
