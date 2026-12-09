/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10146930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_Set_10146930.h"

void TargetMenu_Set(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
xi_st16(self + (0), (uint16_t)((uint16_t)arg1));
    xi_st16(self + (2), (uint16_t)((uint16_t)arg2));
    xi_st16(self + (4), (uint16_t)((uint16_t)arg3));
    xi_st16(self + (6), (uint16_t)((uint16_t)arg4));
    return;
}
