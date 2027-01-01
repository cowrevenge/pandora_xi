/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028ed00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqsnScene_SetItemByte18_1028ed00.h"

void SqsnScene_SetItemByte18(uint32_t param_1, uint32_t param_2, uint32_t param_3, uint32_t *out_eax)
{
    xi_st8(XI_PTR(unsigned char *, param_2 * 0x2cu + xi_ld32(XI_PTR(unsigned char *, param_1 + 0x48u)) + 0x18u), (uint8_t)((uint8_t)param_3));
    return;
}
