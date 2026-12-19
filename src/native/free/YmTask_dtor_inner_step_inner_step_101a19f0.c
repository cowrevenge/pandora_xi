/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a19f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_inner_step_inner_step_101a19f0.h"

void YmTask_dtor_inner_step_inner_step(uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
if (arg1 != 0u)
    {
        if (arg1 == (XI_GLOBAL(uint32_t, 0x10662798u)))
        {
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
            XI_GLOBAL(uint32_t, 0x10662798u) = (uint32_t)(0u);
;
        }
    }
    return;
}
