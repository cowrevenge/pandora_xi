/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_wraps_SetText_wrapper_10216630.h"

void FaqWndMainW_wraps_SetText_wrapper()
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x102169e0u)(0x19u);
    }
    return;
}
