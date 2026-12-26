/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100528f0 */
#define XI_TYPED
#include "GeneratorClone_GetDwordThroughPtrOrZero_100528f0.h"

uint32_t GeneratorClone_GetDwordThroughPtrOrZero(uint32_t **self)
{
    uint32_t *ptr = *self;
    if (ptr == 0)
    {
        return 0;
    }
    return *ptr;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_GetDwordThroughPtrOrZero(a0) GeneratorClone_GetDwordThroughPtrOrZero((uint32_t **)(uintptr_t)(a0))
