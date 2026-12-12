/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d560.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_MoveTo_1010d560.h"
#include "FDtHist_CurNode_1010d220.h"
#include "FDtHist_GotoNext_1010d5b0.h"
#include "FDtHist_wraps_LinkedText_10111650.h"

uint32_t FDtHist_MoveTo(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((FDtHist_CurNode((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (t1 == 0u) goto L_1010d5a1;
    eax = t1;
    edx = t2;
    if (arg1 == 0u) goto L_1010d591;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = FDtHist_wraps_LinkedText(XI_CAST(unsigned char *, eax), arg1, edx, edx, &pnx_callee_edx);
    t4 = machine_edx;
    if (t3 == 0u) goto L_1010d5a1;
    eax = t3;
    edx = t4;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1010d3e0u)(eax, arg2);
    return t5;
L_1010d591: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)(FDtHist_GotoNext((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, edx, edx, &pnx_callee_edx));
    return t6;
L_1010d5a1: ;
    return 0u;
    return eax;
}
