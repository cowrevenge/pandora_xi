/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101117c0 */
#define XI_TYPED
#include "FDtSelectionNode_FDtSelectionNode_deleting_dtor_a_101117c0.h"
#include "FDtDataSet_FDtDataSet_wraps_dtor_a_101117a0.h"
#include "GNHeap_free_filled_10108600.h"

void FDtSelectionNode_FDtSelectionNode_deleting_dtor_a(struct o_101117c0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    (XI_AT(-8) FDtDataSet_FDtDataSet_wraps_dtor_a((struct o_101117a0_0 *)param_1, reg_ebp, (uint32_t)reg_ebx, (uint32_t)reg_edi, (*out_edx), (uint32_t)(*out_esi), out_edx));
    t1 = 0u;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (param_2 & 1u)
    {
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (XI_AT(-12) GNHeap_free_filled(0u, (uintptr_t)param_1, 0u, reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t4 = (*out_edx);
        edx = t4;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtSelectionNode_FDtSelectionNode_deleting_dtor_a(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FDtSelectionNode_FDtSelectionNode_deleting_dtor_a((struct o_101117c0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
