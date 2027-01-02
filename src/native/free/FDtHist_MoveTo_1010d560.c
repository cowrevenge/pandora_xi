/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010d560 */
#define XI_TYPED
#include "FDtHist_MoveTo_1010d560.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtHist_GotoNext_1010d5b0.h"
#include "FDtHist_addNode_1010d3e0.h"
#include "FDtHist_wraps_LinkedText_10111650.h"

uintptr_t FDtHist_MoveTo(void *self, uint32_t arg1, uint32_t arg2, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1010d560_v3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (FDtHist_CurNode((struct o_1010d220_0 *)self, &pnx_callee_eax), ((struct o_1010d560_v3 *)pnx_callee_eax));
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        goto L_1010d5a1;
    }
    eax = (uintptr_t)t1;
    edx = t2;
    if (arg1 == 0u)
    {
        goto L_1010d591;
    }
    *out_edx = edx;
    t3 = FDtHist_wraps_LinkedText(((struct o_1010d560_v3 *)eax), arg1, (*out_edx), out_edx);
    t4 = (*out_edx);
    if (t3 == 0)
    {
        goto L_1010d5a1;
    }
    eax = t3;
    edx = t4;
    t5 = (XI_AT(-16) FDtHist_addNode((struct o_1010d3e0_0 *)self, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, arg2, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx));
    return t5;
L_1010d591:;
    t6 = (XI_AT(-12) FDtHist_GotoNext(self, arg2, (*out_edx), out_edx));
    return t6;
L_1010d5a1:;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtHist_MoveTo(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a4) FDtHist_MoveTo((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5))))
