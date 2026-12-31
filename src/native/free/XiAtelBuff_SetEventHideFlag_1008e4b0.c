/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1008e4b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_SetEventHideFlag_1008e4b0.h"

void XiAtelBuff_SetEventHideFlag(unsigned char *self, uint32_t arg1)
{
uint32_t t1;

    t1 = (arg1 & 1u) << 0x11u ^ (xi_ld32(self + (288)) & 0xfffdffffu);
    xi_st32(self + (288), (uint32_t)(t1));
    return;
}
