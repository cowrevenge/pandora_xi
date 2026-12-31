/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_BindDataAndMark_10257bf0.h"
#include "DmsgText_BindData_10257c10.h"

void DmsgText_BindDataAndMark(unsigned char *self, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    (DmsgText_BindData((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ecx), 0u);
    xi_st8(self + (8), (uint8_t)(1u));
    return;
}
