/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006a9d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_forward_indirect_shared_step_1006a9d0.h"
#include "YmFreeMem_prefixed_10028700.h"
#include "operator_delete_10311bf0.h"

void Gfx_forward_indirect_shared_step(unsigned char *self, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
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
    if (xi_ld32(self + (24)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        if (xi_ld32(self + (28)) == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            eax = xi_ld32(self + (28));
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
            operator_delete(eax, eax);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            xi_st32(self + (28), (uint32_t)(0u));
            ecx = t1;
            edx = t2;
        }
        t3 = xi_ld32(self + (24));
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (YmFreeMem_prefixed(XI_CAST(unsigned char *, t3), edx, t3), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        ecx = t4;
        edx = t5;
    }
    if (xi_ld32(self + (4)) != 0u)
    {
        eax = xi_ld32(self + (4));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(eax));
        t7 = (*out_ecx);
        xi_st32(self + (4), (uint32_t)(0u));
        ecx = t7;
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
