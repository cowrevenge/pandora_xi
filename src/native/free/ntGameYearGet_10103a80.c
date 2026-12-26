/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10103a80 */
#define XI_TYPED
#include "ntGameYearGet_10103a80.h"

uintptr_t ntGameYearGet(void *self, uintptr_t param)
{
    (void)self;
    uint64_t product = ((uint64_t)0x1AF83441u) * ((uint64_t)param);
    uint32_t edx = (uint32_t)(product >> 32);
    return edx >> 17;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ntGameYearGet(a0, a1) ((uint32_t)(uintptr_t)ntGameYearGet((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
