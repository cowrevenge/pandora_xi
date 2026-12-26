/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b87e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeEnableGameTimer_100b87e0.h"
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"

void XiEvent_CodeEnableGameTimer(unsigned char *self, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    if ((XI_GLOBAL(uint8_t, 0x104886dau)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104886dau));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (EnableGameTimer_10XiDateTimeFv_native((pnx_esp - 0x4u)), 0u);
        XI_GLOBAL(uint8_t, 0x1065cb20u) = (uint8_t)(0u);
;
    }
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    return;
}
