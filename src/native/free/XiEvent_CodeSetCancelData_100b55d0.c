/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b55d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetCancelData_100b55d0.h"

void XiEvent_CodeSetCancelData(unsigned char *self, uint32_t in_eax)
{
uint32_t eax;

    if ((XI_GLOBAL(uint32_t, 0x10488b00u)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x10488b00u));
        goto L_100b55e8;
    }
    XI_GLOBAL(uint32_t, 0x104886b8u) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    return;
L_100b55e8: ;
    XI_GLOBAL(uint32_t, 0x104886b8u) = (uint8_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x10485a70u) = (uint8_t)(1u);
;
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    return;
}
