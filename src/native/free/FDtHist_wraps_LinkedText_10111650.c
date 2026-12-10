/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10111650.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHist_wraps_LinkedText_10111650.h"
#include "FDtHist_wraps_LinkedText_shared_step_101115b0.h"
#include "FDtSubSlot_fn_10110b00_10110b00.h"

uint32_t FDtHist_wraps_LinkedText(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (arg1 == 0u) goto L_1011166c;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (uint32_t)(uintptr_t)((FDtHist_wraps_LinkedText_shared_step((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if (t1 == 0u) goto L_10111679;
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (FDtSubSlot_fn_10110b00(eax, &pnx_callee_eax), 0u);
    return t3;
L_1011166c: ;
    if (xi_ld32(self + (100)) == 0u) goto L_10111679;
    ecx = xi_ld32(self + (100));
    return xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
L_10111679: ;
    return 0u;
    return eax;
}
