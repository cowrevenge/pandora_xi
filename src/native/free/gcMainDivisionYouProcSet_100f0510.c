/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0510 */
#define XI_TYPED
#include "gcMainDivisionYouProcSet_100f0510.h"

uint32_t gcMainDivisionYouProcSet(uintptr_t arg1, uintptr_t in_eax)
{
    uintptr_t ecx;
    uint32_t t1;
    if (g_104df770 != 0)
    {
        ecx = g_104df770;
        goto L_100f051d;
    }
    return (uint32_t)in_eax & 0xffffff00u;
L_100f051d:;
    ((struct o_100e19a0_v0 *)ecx)->a_15110[1] = (uint8_t)((struct o_10094190_v347 *)arg1)->f_0;
    ((struct o_100e19a0_v0 *)g_104df770)->a_15110[2] = (uint8_t)((struct o_10094190_v347 *)arg1)->f_1;
    t1 = ((struct o_10094190_v347 *)arg1)->f_2;
    ((struct o_100e19a0_v0 *)g_104df770)->a_15110[3] = (uint8_t)((uint8_t)t1);
    return (((uint32_t)arg1 | t1) & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainDivisionYouProcSet(a0, a1) gcMainDivisionYouProcSet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
