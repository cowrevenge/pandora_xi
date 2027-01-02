/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d5b0 */
#define XI_TYPED
#include "FDtHist_GotoNext_1010d5b0.h"
#include "FDtHist_GetDefaultNode_1010f240.h"
#include "FDtHist_addNode_1010d3e0.h"

uintptr_t FDtHist_GotoNext(void *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    struct o_1004e8d0_v14007 *eax;
    uintptr_t edx;
    struct o_1004e8d0_v14007 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    t1 = ((struct o_1004e8d0_v14007 *)FDtHist_GetDefaultNode(self));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_1010d5d0;
    }
    eax = t1;
    edx = t2;
    t3 = eax->f_4;
    t4 = (XI_AT(-16) FDtHist_addNode((struct o_1010d3e0_0 *)self, t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, arg1, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx));
    return t4;
L_1010d5d0:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_GotoNext(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtHist_GotoNext((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
