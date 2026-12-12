/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10257bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_BindDataAndMark_10257bf0.h"

void DmsgText_BindDataAndMark(unsigned char *self, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x10257c10u)(arg1);
    xi_st8(self + (8), (uint8_t)(1u));
    return;
}
