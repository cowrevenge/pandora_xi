/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10258930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgTextSubF_wraps_dtor_10258930.h"
#include "XiString_dtor_1018d250.h"

void DmsgTextSubF_wraps_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
xi_st32(self + (0), (uint32_t)(0x1033ce94u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (XiString_dtor((uint32_t)(uintptr_t)(self + 4u), 0u, (pnx_esp - 0x4u), &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u);
    xi_st32(self + (0), (uint32_t)(0x1033ce88u));
    return;
}
