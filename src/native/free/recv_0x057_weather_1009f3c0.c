/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009f3c0 */
#define XI_TYPED
#include "recv_0x057_weather_1009f3c0.h"

uint32_t recv_0x057_weather(uintptr_t arg3, uint32_t in_edx, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((struct o_1009f3c0_0 *)arg3)->f_4;
    *((uint32_t *)((unsigned char *)&g_104807f5.f_0_4 + 3)) = t1;
    t2 = ((struct o_1009f3c0_0 *)arg3)->f_8;
    g_104807f0.f_0_2 = (uint16_t)((uint16_t)t2);
    t3 = ((struct o_1009f3c0_0 *)arg3)->f_a;
    g_1047faac = (uint16_t)((uint16_t)t3);
    *((uint8_t *)((unsigned char *)&g_104807f5.f_0_4 + 1)) = (uint8_t)1u;
    *out_edx = (in_edx & 0xffff0000u) | t2;
    return (uint32_t)(((((uint32_t)arg3 & 0xffff0000u) | t3) & 0xffffff00u) | 1u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x057_weather(a0, a1, a2) recv_0x057_weather((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
