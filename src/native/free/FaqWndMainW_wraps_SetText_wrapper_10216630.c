/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10216630.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_wraps_SetText_wrapper_10216630.h"
#include "TargetMenu_SetText_wrapper_102169e0.h"

void FaqWndMainW_wraps_SetText_wrapper(uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    if ((XI_GLOBAL(uint32_t, 0x10664530u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10664530u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (TargetMenu_SetText_wrapper(XI_CAST(unsigned char *, ecx), 0x19u, 0u, (pnx_esp - 0x8u), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    return;
}
