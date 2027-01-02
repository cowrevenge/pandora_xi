/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100059c0 */
#define XI_TYPED
#include "Input_MapAxisLow_100059c0.h"

uint32_t Input_MapAxisLow(uintptr_t arg1)
{
    if (arg1 == 0xffffffffu)
    {
        goto L_100059f9;
    }
    if (g_10455c35 == 0u)
    {
        goto L_100059f9;
    }
    if ((uint32_t)arg1 <= 0x8cau)
    {
        goto L_100059e6;
    }
    if ((uint32_t)arg1 >= 0x3d86u)
    {
        goto L_100059e6;
    }
    return ((uint32_t)arg1 & 0xffff0000u) | 0x7fu;
L_100059e6:;
    if ((uint32_t)arg1 <= 0x4f1au)
    {
        goto L_100059f9;
    }
    if ((uint32_t)arg1 >= 0x83d6u)
    {
        goto L_100059f9;
    }
    return ((uint32_t)arg1 & 0xffff0000u) | 0xff81u;
L_100059f9:;
    return (uint32_t)arg1 & 0xffff0000u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Input_MapAxisLow(a0) Input_MapAxisLow((uintptr_t)(uintptr_t)(a0))
