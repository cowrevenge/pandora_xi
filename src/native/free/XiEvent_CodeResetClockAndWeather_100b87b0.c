/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b87b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeResetClockAndWeather_100b87b0.h"
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"
#include "XiEvent_reset_place_and_weather_100940f0.h"

void XiEvent_CodeResetClockAndWeather(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((XI_GLOBAL(uint8_t, 0x104886dau)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104886dau));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104886dau));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = (EnableGameTimer_10XiDateTimeFv_native((pnx_esp - 0x4u)), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1065cb20u) = (uint8_t)(0u);
;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    (XiEvent_reset_place_and_weather(eax, edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 1u)));
    return;
}
