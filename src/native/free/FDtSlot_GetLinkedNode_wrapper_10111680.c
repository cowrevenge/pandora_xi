/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSlot_GetLinkedNode_wrapper_10111680.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_fn_10110b10_10110b10.h"

uint32_t FDtSlot_GetLinkedNode_wrapper(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    if (arg1 == 0u) goto L_101116a1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((FDtHist_wraps_LinkedText_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (t1 == 0u)
    {
        edx = t2;
        goto L_1011169c;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (FDtSubSlot_fn_10110b10(XI_CAST(uint32_t *, eax), &pnx_callee_eax), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return t3;
L_1011169c: ;
    *out_edx = edx;
    return 0u;
L_101116a1: ;
    return xi_ld32(self + (100));
    return eax;
}
