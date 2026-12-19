/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e2480.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step_101e2480.h"

uint32_t YkWndCombine_Recv_inner_step_shared_step_inner_step_shared_step(unsigned char *self)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    for (uint32_t i = 0; i < 8u; ++i)
    {
        xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(0u));
        addr += 4u;
    }

    return 1u;
    return 0u;
}
