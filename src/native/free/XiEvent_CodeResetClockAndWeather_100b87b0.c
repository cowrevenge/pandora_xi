/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b87b0 */
#define XI_TYPED
#include "XiEvent_CodeResetClockAndWeather_100b87b0.h"
#include "EnableGameTimer_10XiDateTimeFv_native_1018c4d0.h"

/* not converted yet: XiEvent_reset_place_and_weather */
#ifdef XI_JUDGE32
#include "XiEvent_reset_place_and_weather_100940f0.h"
#ifdef XI_STACK
#define XiEvent_reset_place_and_weather(sp, a0, a1, a2, a4, a5, a6, a7) (XiEvent_reset_place_and_weather)((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(xi_my + (sp)), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#else
#define XiEvent_reset_place_and_weather(sp, a0, a1, a2, a4, a5, a6, a7) (XiEvent_reset_place_and_weather)((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
#endif
#else
extern void XiEvent_reset_place_and_weather(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiEvent_reset_place_and_weather(sp, ...) (XiEvent_reset_place_and_weather)(__VA_ARGS__)
#endif

void XiEvent_CodeResetClockAndWeather(struct o_100afec0_0 *self, uint32_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if (g_104886da == 0u)
    {
        eax = (uintptr_t)((in_eax & 0xffffff00u) | g_104886da);
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = (uintptr_t)((in_eax & 0xffffff00u) | g_104886da);
        *out_edx = in_edx;
        t1 = ((XI_AT(-4) EnableGameTimer_10XiDateTimeFv_native()), (uintptr_t)0u);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        g_1065cb20 = (uint8_t)0u;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
    (XiEvent_reset_place_and_weather(-8, eax, edx, (uintptr_t)0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    self->f_256 = (uint16_t)((uint16_t)(self->f_256 + 1u));
    return;
}

#undef XiEvent_reset_place_and_weather

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeResetClockAndWeather(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiEvent_CodeResetClockAndWeather((struct o_100afec0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))