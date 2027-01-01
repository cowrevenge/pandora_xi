/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0570 */
#define XI_TYPED
#include "gcMainDivisionSubStateSet_100f0570.h"

uint32_t gcMainDivisionSubStateSet(uint8_t *param)
{
    uintptr_t eax;
    if (g_104df770 != 0)
    {
        eax = g_104df770;
        goto L_100f057c;
    }
    eax = g_104df770;
    return (uint32_t)eax & 0xffffff00u;
L_100f057c:;
    ((struct o_100e19a0_v0 *)eax)->a_15110[5] = (uint8_t)(*param);
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainDivisionSubStateSet(a0) gcMainDivisionSubStateSet((uint8_t *)(uintptr_t)(a0))
