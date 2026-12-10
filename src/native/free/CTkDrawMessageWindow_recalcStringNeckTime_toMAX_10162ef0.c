/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162ef0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"

void CTkDrawMessageWindow_recalcStringNeckTime_toMAX(unsigned char *self)
{
const uint32_t a = (uint32_t)(int32_t)(int16_t)xi_ld16(self + (84));
    const uint32_t b = (uint32_t)(int32_t)(int16_t)xi_ld16(self + (78));
    const uint32_t product = (uint32_t)(a * b);

    xi_st32(self + (52), (uint32_t)(product));
}
