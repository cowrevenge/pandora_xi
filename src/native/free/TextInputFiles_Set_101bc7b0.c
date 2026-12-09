/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101bc7b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_Set_101bc7b0.h"

uint32_t TextInputFiles_Set(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
if ((int32_t)arg2 >= 0) goto L_101bc7bd;
    return arg2 & 0xffffff00u;
L_101bc7bd: ;
    xi_st32(self + (8), (uint32_t)(arg2));
    xi_st32(self + (16), (uint32_t)(arg2));
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (12), (uint32_t)(arg1));
    xi_st8(self + (20), (uint8_t)((uint8_t)arg3));
    xi_st8(self + (21), (uint8_t)((uint8_t)(arg3 >> 8u)));
    xi_st8(self + (22), (uint8_t)((uint8_t)(arg3 >> 0x10u)));
    xi_st8(self + (23), (uint8_t)(arg3 >> 0x18u));
    return (((arg3 & 0xffff0000u) | arg3 >> 0x10u) & 0xffffff00u) | 1u;
    return 0u;
}
