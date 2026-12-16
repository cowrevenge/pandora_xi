/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b87e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeEnableGameTimer_100b87e0.h"
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"

void XiEvent_CodeEnableGameTimer(unsigned char *self, uint32_t in_eax, uint32_t in_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    if ((XI_GLOBAL(uint32_t, 0x104886dau)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104886dau));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (EnableGameTimer_10XiDateTimeFv_native(), 0u);
        XI_GLOBAL(uint32_t, 0x1065cb20u) = (uint8_t)(0u);
;
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    return;
}
