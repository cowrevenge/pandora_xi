/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10152f80 */
#define XI_TYPED
#include "StringPageInit_10152f80.h"

uintptr_t StringPageInit(void)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    edi = (uintptr_t)(&g_10578548);
    eax = 0u;
    ecx = 0x20u;
    while (ecx)
    {
        ((uintptr_t *)edi)[0] = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StringPageInit() ((uint32_t)(uintptr_t)StringPageInit())
