/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bb70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndMainW_close_and_return_1021bb70.h"
#include "FaqMenu_close_10217c60.h"
#include "FaqWndMainW_close_and_return_inner_step_102174e0.h"

void FaqWndMainW_close_and_return(uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x106646A0u));

    if (self != 0u)
    {
        (FaqMenu_close(0u, (pnx_esp - 0x4u), &pnx_callee_edx), 0u);
    }

    FaqWndMainW_close_and_return_inner_step(0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx);
}
