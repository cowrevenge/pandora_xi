/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSlot_GetLinkedNode_wrapper_10111680.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_fn_10110b10_10110b10.h"

uint32_t FDtSlot_GetLinkedNode_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 == 0u) goto L_101116a1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((FDtHist_wraps_LinkedText_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_eax), pnx_callee_eax));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1011169c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (FDtSubSlot_fn_10110b10(XI_CAST(uint32_t *, eax), &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    return t3;
L_1011169c: ;
    *out_edx = edx;
    return 0u;
L_101116a1: ;
    return xi_ld32(self + (100));
    return eax;
}
