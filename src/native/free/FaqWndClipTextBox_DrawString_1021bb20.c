/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqWndClipTextBox_DrawString_1021bb20.h"

void FaqWndClipTextBox_DrawString(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx)
{
uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    t1 = (in_eax & 0xffffff00u) | xi_ld8(self + (15));
    t2 = (in_edx & 0xffffff00u) | xi_ld8(self + (14));
    t3 = ((t1 & 0xffff0000u) | (uint8_t)arg4) * 0xeu;
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021b3f0u)(arg1, arg2, arg3, t3, t2, t1);
    return;
}
