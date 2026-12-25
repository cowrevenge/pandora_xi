/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_free_list_101dc1d0.h"
#include "operator_delete_10311bf0.h"

void YkWndBank_free_list(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    if (xi_ld32(self + (84)) == 0u)
    {
        eax = xi_ld32(self + (84));
    }
    else
    {
        eax = xi_ld32(self + (84));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
        xi_st32(self + (84), (uint32_t)(0u));
        eax = t1;
    }
    return;
}
