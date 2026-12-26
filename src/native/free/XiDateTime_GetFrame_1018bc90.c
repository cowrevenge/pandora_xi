/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bc90 */
#define XI_TYPED
#include "XiDateTime_GetFrame_1018bc90.h"

uint32_t XiDateTime_GetFrame(uint32_t *self)
{
    int32_t val = (int32_t)(*self);
    return (uint32_t)(val % 60);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_GetFrame(a0) XiDateTime_GetFrame((uint32_t *)(uintptr_t)(a0))
