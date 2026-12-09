/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndImage_SetAlphaAuto_101efad0.h"

void YkWndImage_SetAlphaAuto(unsigned char *self, uint32_t arg1, uint32_t arg2)
{
xi_st8(self + (20), (uint8_t)(xi_ld8(self + (20)) | 0x20u));
    xi_st16(self + (168), (uint16_t)((uint16_t)arg1));
    if ((uint8_t)arg2 != 0u) goto L_101efaf2;
    xi_st8(self + (164), (uint8_t)(1u));
    return;
L_101efaf2: ;
    xi_st8(self + (164), (uint8_t)((uint8_t)arg2));
    return;
}
