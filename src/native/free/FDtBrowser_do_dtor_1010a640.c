/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010a640 */
#define XI_TYPED
#include "FDtBrowser_do_dtor_1010a640.h"
#include "FDtDataSet_fn_1010c950_1010c950.h"
#include "FDtHist_dtor_1010cf30.h"
#include "operator_delete_10311bf0.h"

void FDtBrowser_do_dtor(struct o_1010a640_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t in0_eax = (*out_eax);
    uintptr_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    struct o_1010a230_v3 *edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100013c0_v172 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (param_1->f_8f0 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        edi = param_1->f_8f0;
        *out_eax = in_eax;
        {
            pnx_callee_eax = (*out_eax);
            t1 = ((XI_AT(-12) FDtHist_dtor(0u, (uintptr_t)edi, reg_ebp, reg_ebx, reg_edi, in_edx, (*out_esi), reg_ebp, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_eax = eax;
        t4 = (uint32_t)(XI_AT(-16) operator_delete((uintptr_t)edi, &pnx_callee_eax, out_ecx));
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
    }
    param_1->f_8f0 = 0;
    (XI_AT(-12) FDtDataSet_fn_1010c950((struct o_1010c950_0 *)param_1, (*out_eax)));
    t6 = (*out_edx);
    edx = t6;
    *out_eax = (uintptr_t)param_1->f_0;
    *out_edx = edx;
    t7 = param_1->f_0;
    t8 = XI_CALL_AT(-8, (uintptr_t)(*(uint32_t *)((unsigned char *)t7 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)param_1, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
    if (eax == 0)
    {
        goto L_1010a689;
    }
    param_1->f_8e8 = 7u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1010a689:;
    param_1->f_8e8 = 6u;
    *out_esi = in_esi;
    reg_edi = in_edi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtBrowser_do_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) FDtBrowser_do_dtor((struct o_1010a640_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
