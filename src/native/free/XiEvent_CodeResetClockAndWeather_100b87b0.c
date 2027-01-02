/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b87b0 */
#define XI_TYPED
#include "XiEvent_CodeResetClockAndWeather_100b87b0.h"
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"
#include "XiEvent_reset_place_and_weather_100940f0.h"

void XiEvent_CodeResetClockAndWeather(struct o_100afcf0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_104886da == 0u)
    {
        eax = (in_eax & 0xffffff00u) | g_104886da;
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | g_104886da;
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) EnableGameTimer_10XiDateTimeFv_native()), 0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        g_1065cb20 = (uint8_t)0u;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    ((XI_AT(-8) XiEvent_reset_place_and_weather(eax, edx, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeResetClockAndWeather(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiEvent_CodeResetClockAndWeather((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
