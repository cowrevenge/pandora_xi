/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_BindDataAndMark_10257bf0.h"
#include "DmsgText_BindData_10257c10.h"

void DmsgText_BindDataAndMark(unsigned char *self, uint32_t arg1)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (DmsgText_BindData((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, 0u, 0u, &pnx_callee_ecx), 0u);
    xi_st8(self + (8), (uint8_t)(1u));
    return;
}
