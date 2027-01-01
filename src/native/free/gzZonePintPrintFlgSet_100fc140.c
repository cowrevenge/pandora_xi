/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100fc140 */
#define XI_TYPED
#include "gzZonePintPrintFlgSet_100fc140.h"

uint32_t gzZonePintPrintFlgSet(uintptr_t ptr, uint32_t param)
{
    if (ptr == 0)
    {
        return 0u;
    }
    ((struct o_100fbeb0_v211 *)ptr)->f_3c408 = (uint8_t)((uint8_t)param);
    return ((uint32_t)ptr & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define gzZonePintPrintFlgSet(a0, a1) gzZonePintPrintFlgSet((uintptr_t)(uintptr_t)(a0), (a1))
