/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ec50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_SetEntryField8_1028ec50.h"

uint32_t SqsnScene_SetEntryField8(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    xi_st32(XI_PTR(unsigned char *, arg2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x48u)) + 8u), (uint32_t)(arg3));
    return arg3;
}
