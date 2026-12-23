/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008e70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CApp_ctor_inner_step_inner_step_10008e70.h"

void CApp_ctor_inner_step_inner_step(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((XI_GLOBAL(uint8_t, 0x10455c38u)) != 0u)
    {
        if ((XI_GLOBAL(uint32_t, 0x1045654cu)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1045654cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329130u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(eax));
            XI_GLOBAL(uint32_t, 0x1045654cu) = (uint32_t)(0u);
;
        }
    }
    return;
}
