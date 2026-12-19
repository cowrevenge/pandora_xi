/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001d1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyModel_Destructor_shared_step_b_1001d1f0.h"

void CYyModel_Destructor_shared_step_b(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (8));
    xi_st32(self + (0), (uint32_t)(0x1032a340u));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_edx = in_edx;
        t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(eax));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(self + (8), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(self + (12)) != 0u)
    {
        eax = xi_ld32(self + (12));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        ecx = t6;
        edx = t7;
    }
    if (xi_ld32(self + (16)) != 0u)
    {
        eax = xi_ld32(self + (16));
        t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(eax));
        t9 = (*out_ecx);
        xi_st32(self + (16), (uint32_t)(0u));
        ecx = t9;
    }
    if (xi_ld32(self + (20)) != 0u)
    {
        eax = xi_ld32(self + (20));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax));
        xi_st32(self + (20), (uint32_t)(0u));
    }
    return;
}
