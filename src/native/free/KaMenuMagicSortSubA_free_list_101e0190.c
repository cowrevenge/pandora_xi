/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e0190.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuMagicSortSubA_free_list_101e0190.h"
#include "operator_delete_10311bf0.h"

void KaMenuMagicSortSubA_free_list(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (12)) == 0u)
    {
        eax = xi_ld32(self + (12));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (12));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        t2 = (*out_edx);
        xi_st32(self + (12), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
