/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010c520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtDataSet_close_file_1010c520.h"
#include "NetCellFont_Release_101090a0.h"

void FDtDataSet_close_file(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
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
        t1 = pnx_gcall_at(pnx_esp, 0x10311f70u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
        t2 = (*out_edx);
        xi_st32(self + (0), (uint32_t)(0u));
        eax = t1;
        edx = t2;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_edx = edx;
    NetCellFont_Release((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x1010u), edx, pnx_esp, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
    return;
}
