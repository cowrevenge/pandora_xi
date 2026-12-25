/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102469c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LobbyThread_forward_indirect_a_shared_step_102469c0.h"
#include "operator_delete_10311bf0.h"

void LobbyThread_forward_indirect_a_shared_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(self + (4)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t1 = (*out_ecx);
        t2 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(0u));
        ecx = t1;
        edx = t2;
    }
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        xi_st32(self + (8), (uint32_t)(0u));
        ecx = t3;
        edx = t4;
    }
    if (xi_ld32(self + (12)) != 0u)
    {
        eax = xi_ld32(self + (12));
        pnx_esp = pnx_sp0_src - 0x4u;
        operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        xi_st32(self + (12), (uint32_t)(0u));
    }
    return;
}
