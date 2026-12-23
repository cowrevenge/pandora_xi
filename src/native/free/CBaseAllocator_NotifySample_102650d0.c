/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102650d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CBaseAllocator_NotifySample_102650d0.h"

void CBaseAllocator_NotifySample(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (52)) != 0u)
    {
        eax = xi_ld32(self + (52));
        t1 = xi_ld32(self + (48));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103291d8u))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(eax), 0u);
        xi_st32(self + (52), (uint32_t)(0u));
    }
    return;
}
