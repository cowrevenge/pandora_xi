/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100252f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModel_Destructor_shared_step_a_100252f0.h"

void CYyModel_Destructor_shared_step_a(unsigned char *self, uint32_t *out_ecx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = xi_ld32(self + (4));
    xi_st32(self + (0), (uint32_t)(0x1032a460u));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    }
    else
    {
        eax = t1;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(eax));
        t3 = (*out_ecx);
        xi_st32(self + (4), (uint32_t)(0u));
        ecx = t3;
    }
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (8), (uint32_t)(0u));
    }
    return;
}
