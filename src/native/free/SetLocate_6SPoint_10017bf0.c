/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetLocate_6SPoint_10017bf0.h"

void SetLocate_6SPoint(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    t1 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(0x10329f34u));
    if (t1 != 0u)
    {
        eax = t1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (8), (uint32_t)(0u));
    }
    return;
}
