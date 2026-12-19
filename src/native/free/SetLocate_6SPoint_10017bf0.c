/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10017bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SetLocate_6SPoint_10017bf0.h"

void SetLocate_6SPoint(unsigned char *self)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    t1 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(0x10329f34u));
    if (t1 != 0u)
    {
        eax = t1;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (8), (uint32_t)(0u));
    }
    return;
}
