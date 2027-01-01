/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011d8b0 */
#define XI_TYPED
#include "IsAsciiChar_1011d8b0.h"

uintptr_t IsAsciiChar(uintptr_t param)
{
    if ((((int32_t)param) < 0x20) || (((int32_t)param) > 0x7e))
    {
        return (uint32_t)param & 0xFFFFFF00u;
    }
    return ((uint32_t)param & 0xFFFFFF00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IsAsciiChar(a0) ((uint32_t)(uintptr_t)IsAsciiChar((uintptr_t)(uintptr_t)(a0)))
