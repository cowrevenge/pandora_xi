/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0590 */
#define XI_TYPED
#include "gcMainDivisionNetStateSet_100f0590.h"

uint32_t gcMainDivisionNetStateSet(uintptr_t arg1, uint32_t in_eax)
{
    uintptr_t ecx;
    uint32_t t1;
    if (g_104df770 != 0)
    {
        ecx = g_104df770;
        goto L_100f059d;
    }
    return in_eax & 0xffffff00u;
L_100f059d:;
    ((struct o_100e19a0_v0 *)ecx)->a_15110[6] = (uint8_t)((struct o_100eb1b0_v3 *)arg1)->f_0;
    t1 = ((struct o_100eb1b0_v3 *)arg1)->f_1;
    ((struct o_100e19a0_v0 *)g_104df770)->a_15110[7] = (uint8_t)((uint8_t)t1);
    return (((uint32_t)arg1 | t1) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainDivisionNetStateSet(a0, a1) gcMainDivisionNetStateSet((uintptr_t)(uintptr_t)(a0), (a1))
