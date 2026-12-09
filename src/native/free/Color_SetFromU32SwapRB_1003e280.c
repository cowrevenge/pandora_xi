/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003e280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Color_SetFromU32SwapRB_1003e280.h"

void Color_SetFromU32SwapRB(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
xi_st8(self + (2), (uint8_t)((uint8_t)arg1));
    xi_st8(self + (1), (uint8_t)((uint8_t)(arg1 >> 8u)));
    xi_st8(self + (0), (uint8_t)((uint8_t)(arg1 >> 0x10u)));
    xi_st8(self + (3), (uint8_t)(arg1 >> 0x18u));
    *out_edx = arg1 >> 0x10u;
    return;
}
