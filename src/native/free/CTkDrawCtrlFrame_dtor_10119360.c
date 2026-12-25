/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10119360.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawCtrlFrame_dtor_10119360.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void CTkDrawCtrlFrame_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4));
        *out_eax = eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = operator_delete(eax, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
        t2 = (*out_edx);
        xi_st32(self + (4), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    CTkObject_dtor(); return;
    return;
}
