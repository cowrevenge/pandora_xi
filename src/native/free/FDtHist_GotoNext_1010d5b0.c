/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_GotoNext_1010d5b0.h"
#include "FDtHist_GetDefaultNode_1010f240.h"
#include "FDtHist_addNode_1010d3e0.h"

uint32_t FDtHist_GotoNext(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    t1 = FDtHist_GetDefaultNode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_1010d5d0;
    eax = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    t4 = FDtHist_addNode(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t3, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x10u), arg1, &pnx_callee_eax, &pnx_callee_ebp, &reg_ecx, &pnx_callee_edi, out_edx);
    return t4;
L_1010d5d0: ;
    return 0u;
}
