/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101077e0 */
#define XI_TYPED
#include "FFWCaSetQueryLevel_101077e0.h"

uint32_t FFWCaSetQueryLevel(uintptr_t arg1, uint32_t arg2, uintptr_t arg3)
{
    uintptr_t eax;
    uintptr_t t1;
    if (((uint32_t)((struct o_101077e0_0 *)arg1)->f_0 & 0x10u) != 0u)
    {
        goto L_1010782a;
    }
    eax = ((struct o_101077e0_0 *)arg1)->f_0;
    t1 = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0x10u));
    ((struct o_101077e0_0 *)arg1)->f_0 = t1;
    ((struct o_101077e0_0 *)arg1)->f_1c = (uint16_t)((uint8_t)arg2);
    if (((uint8_t)arg3) <= ((uint8_t)arg2))
    {
        goto L_10107818;
    }
    ((struct o_101077e0_0 *)arg1)->f_1e = (uint16_t)((uint8_t)arg3);
    return 1u;
L_10107818:;
    ((struct o_101077e0_0 *)arg1)->f_1e = (uint16_t)((uint8_t)arg2);
    return 1u;
L_1010782a:;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFWCaSetQueryLevel(a0, a1, a2) FFWCaSetQueryLevel((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2))
