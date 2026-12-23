/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a19f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmTask_dtor_inner_step_inner_step_101a19f0.h"

void YmTask_dtor_inner_step_inner_step(uint32_t arg1, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
if (arg1 != 0u)
    {
        if (arg1 == (XI_GLOBAL(uint32_t, 0x10662798u)))
        {
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
            XI_GLOBAL(uint32_t, 0x10662798u) = (uint32_t)(0u);
;
        }
    }
    return;
}
