/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010d5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_GotoNext_1010d5b0.h"
#include "FDtHist_GetDefaultNode_1010f240.h"

uint32_t FDtHist_GotoNext(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(FDtHist_GetDefaultNode((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = machine_edx;
    if (t1 == 0u) goto L_1010d5d0;
    eax = t1;
    edx = t2;
    t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x1010d3e0u)(t3, arg1);
    return t4;
L_1010d5d0: ;
    return 0u;
    return eax;
}
