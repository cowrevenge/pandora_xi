/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b87b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeResetClockAndWeather_100b87b0.h"

void XiEvent_CodeResetClockAndWeather(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint32_t, 0x104886dau)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104886dau));
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x104886dau));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = ((uint32_t (*)(void))(uintptr_t)0x1018c4d0u)();
        t2 = in_ecx;
        t3 = machine_edx;
        XI_GLOBAL(uint32_t, 0x1065cb20u) = (uint8_t)(0u);
;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    ((uint32_t (*)(void))(uintptr_t)0x100940f0u)();
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    return;
}
