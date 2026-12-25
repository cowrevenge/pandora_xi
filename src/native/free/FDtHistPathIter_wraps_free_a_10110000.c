/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110000.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtHistPathIter_wraps_free_a_10110000.h"
#include "FDtHistPathIter_wraps_free_a_10110000.h"
#include "operator_delete_10311bf0.h"

void FDtHistPathIter_wraps_free_a(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    if (xi_ld32(self + (0)) == 0u)
    {
        eax = xi_ld32(self + (0));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (0));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    xi_st32(self + (0), (uint32_t)(0xefefefefu));
    if (xi_ld32(self + (8)) != 0u)
    {
        esi = xi_ld32(self + (8));
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = (FDtHistPathIter_wraps_free_a(XI_CAST(unsigned char *, esi), edx, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        pnx_gcall_at(pnx_esp, 0x101086b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
    }
    return;
}
