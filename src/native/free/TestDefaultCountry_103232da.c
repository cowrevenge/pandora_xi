/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103232da */
#define XI_TYPED
#include "TestDefaultCountry_103232da.h"

uint32_t TestDefaultCountry(uintptr_t self, uintptr_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    eax = (uintptr_t)(&g_103d34a4);
    ecx = self;
L_103232df:;
    if (((uint16_t)arg1) == (*((uint16_t *)eax)))
    {
        goto L_103232f6;
    }
    ecx = ((uint32_t)ecx & 0xffff0000u) | ((uint16_t)arg1);
    if ((uintptr_t)(((uint16_t *)eax) + (1)) < (uintptr_t)(&g_103d34b8))
    {
        eax = (uintptr_t)(((uint16_t *)eax) + (1));
        goto L_103232df;
    }
    return 1u;
L_103232f6:;
    return 0u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TestDefaultCountry(a0, a1) TestDefaultCountry((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
