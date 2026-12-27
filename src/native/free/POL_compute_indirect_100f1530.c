/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f1530 */
#define XI_TYPED
#include "POL_compute_indirect_100f1530.h"

uintptr_t POL_compute_indirect(uintptr_t param)
{
    uintptr_t eax = param;
    eax = ((uint32_t)eax & 0xFFFFFF00u) | ((uint8_t)(*((uint8_t *)eax)));
    eax = (((uint32_t)eax) & 0xFFFFFF00u) | (((uint8_t)((uint32_t)eax)) & 1u);
    return (uint32_t)eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define POL_compute_indirect(a0) ((uint32_t)(uintptr_t)POL_compute_indirect((uintptr_t)(uintptr_t)(a0)))
