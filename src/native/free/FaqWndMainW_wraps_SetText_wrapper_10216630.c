/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_wraps_SetText_wrapper_10216630.h"
#include "TargetMenu_SetText_wrapper_102169e0.h"

void FaqWndMainW_wraps_SetText_wrapper()
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        (TargetMenu_SetText_wrapper(XI_CAST(unsigned char *, ecx), 0x19u, 0u, 0u, &pnx_callee_edx), 0u);
    }
    return;
}
