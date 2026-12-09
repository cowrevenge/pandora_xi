/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb3d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_SetRange_101fb3d0.h"

void YkWndTrack_SetRange(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
xi_st16(self + (108), (uint16_t)((uint16_t)arg1));
    xi_st16(self + (110), (uint16_t)((uint16_t)arg2));
    xi_st16(self + (112), (uint16_t)((uint16_t)(arg3 * arg3)));
    xi_st8(self + (100), (uint8_t)(1u));
    return;
}
