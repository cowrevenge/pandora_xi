/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028f240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_SetItemDword28_1028f240.h"

void SqsnScene_SetItemDword28(uint32_t arg1, uint32_t arg2, uint32_t arg3)
{
    xi_st32(XI_PTR(unsigned char *, arg2 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u)) + 0x28u), (uint32_t)(arg3));
    return;
}
