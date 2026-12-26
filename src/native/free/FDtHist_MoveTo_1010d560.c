/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_MoveTo_1010d560.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtHist_GotoNext_1010d5b0.h"
#include "FDtHist_addNode_1010d3e0.h"
#include "FDtHist_wraps_LinkedText_10111650.h"

uint32_t FDtHist_MoveTo(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((FDtHist_CurNode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 == 0u) goto L_1010d5a1;
    eax = t1;
    edx = t2;
    if (arg1 == 0u) goto L_1010d591;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t3 = FDtHist_wraps_LinkedText(XI_CAST(unsigned char *, eax), arg1, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u) goto L_1010d5a1;
    eax = t3;
    edx = t4;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = (uint32_t)(uintptr_t)(FDtHist_addNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, arg2, 0u, 0u, edx, 0u, (pnx_esp - 0xcu), arg2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)));
    return t5;
L_1010d591: ;
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (uint32_t)(uintptr_t)(FDtHist_GotoNext((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx)));
    return t6;
L_1010d5a1: ;
    return 0u;
    return eax;
}
