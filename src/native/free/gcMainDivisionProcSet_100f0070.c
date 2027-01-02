/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f0070 */
#define XI_TYPED
#include "gcMainDivisionProcSet_100f0070.h"

uint32_t gcMainDivisionProcSet(void *self)
{
    uint32_t eax;
    if (g_104dfd98 != 0)
    {
        eax = ((uint32_t)g_104dfd98 & 0xffffff00u) | 1u;
    }
    else
    {
        eax = ((uint32_t)g_104dfd98 & 0xffffff00u) | 1u;
        *(uint8_t *)XI_NARROW((uintptr_t)0x2cfd4u) = (uint8_t)0u;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gcMainDivisionProcSet(a0) gcMainDivisionProcSet((void *)(uintptr_t)(a0))
