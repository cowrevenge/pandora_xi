/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CApp_ctor_inner_step_inner_step_10008e70.h"

void CApp_ctor_inner_step_inner_step(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if ((XI_GLOBAL(uint8_t, 0x10455c38u)) != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x1045654cu)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045654cu));
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329130u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax));
            XI_GLOBAL(uint32_t, 0x1045654cu) = (uint32_t)(0u);
;
        }
    }
    return;
}
